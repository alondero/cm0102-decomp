#include "match.h"
/* strncmp: compares at most `count` letters; -1, 0 or 1. */
extern "C" s32 fn_00946fa0(const u8 *a, const u8 *b, u32 count)
{
    for (; count != 0; count--, a++, b++) {
        if (*a != *b) {
            return *a < *b ? -1 : 1;
        }
        if (*a == 0) {
            break;
        }
    }
    return 0;
}
