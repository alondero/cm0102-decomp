#include "match.h"


u32 fn_005477d0(u32 first, u32 second)
{
    if (!first || !second) {
        return 0;
    }
    if (*(u32 *)(second + 0xa7) == first || *(u32 *)(second + 0xab) == first || *(u32 *)(second + 0xaf) == first) {
        return 1;
    }
    return 0;
}
