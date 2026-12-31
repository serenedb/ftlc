#include <linux/mman.h>
#include <sys/syscall.h>
static_assert(sizeof(cachestat_range) == 16);
static_assert(sizeof(cachestat) == 40);
int main() {
    cachestat_range range{0, 4096};
    cachestat stats{};
    return range.off + stats.nr_cache;
}
