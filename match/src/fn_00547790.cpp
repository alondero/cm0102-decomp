#include "match.h"


u32 fn_00547790(u32 first, u32 second)
{
    if (!first || !second) {
        return 0;
    }
    if (*(u32 *)(second + 0x9b) == first || *(u32 *)(second + 0x9f) == first || *(u32 *)(second + 0xa3) == first) {
        return 1;
    }
    return 0;
}
