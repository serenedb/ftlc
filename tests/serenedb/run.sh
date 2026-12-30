#!/usr/bin/env bash
set -euo pipefail

compiler=$(realpath "$1")
cd "$(dirname "$0")"/../..
tmp=$(mktemp -d)
trap 'rm -rf "$tmp"' EXIT
export FTLC_CACHE_DIR="$tmp/cache"

check() {
    timeout 20 "$compiler" --cache=off -std=c++26 -j2 -O0 "$@" -o "$tmp/out"
    timeout 5 "$tmp/out"
}

for file in tests/serenedb/*.cpp; do
    check "$file"
done
for pair in "partial/a partial/b" "partial/one partial/two" "partial/empty partial/function" "headers/default headers/changed"; do
    read -r first second <<<"$pair"
    check "tests/serenedb/$first.cpp" "tests/serenedb/$second.cpp"
    check "tests/serenedb/$second.cpp" "tests/serenedb/$first.cpp"
done
check tests/serenedb/groups.ftlcmd
check tests/serenedb/units/{base,repeated}.cpp
check tests/serenedb/units/{unused,member}.cpp
check tests/serenedb/units/{call,caller}.cpp
check tests/serenedb/units/{state,skip,read}.cpp
check tests/serenedb/units/{refs.cpp,c.c}
check tests/serenedb/units/pointers.{cpp,c}
check tests/serenedb/units/{poly.cpp,derived.cpp,c.c}
check tests/serenedb/units/{termios,enum}.cpp
check tests/serenedb/units/{enum,termios}.cpp
cp -r tests/serenedb/units "$tmp"
cd "$tmp"
printf '%s\n' '-DVALUE=19 -I. units/first.c units/second.c' '-DVALUE=38 units/third.cpp' >groups.ftlcmd
build() {
    timeout 20 "$compiler" --cache -j2 -O0 groups.ftlcmd -o out
    local result=0
    timeout 5 ./out || result=$?
    test "$result" = "${1:-0}"
}
build
build
printf '#define OFFSET 2\n' >units/value.h
build 1
printf '%s\n' '-DVALUE=19 -I. units/first.c units/second.c' '-DVALUE=39 units/third.cpp' >groups.ftlcmd
build
