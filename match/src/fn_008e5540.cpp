#include "game.h"
struct D8 { s32 a, b; };
struct T {
    s32 fn_00456740(D8);
    s32 fn_00456770(D8);
};

u32 compare_entries_by_date(s32 first, s32 second)
{
    if (((T *)(*(s32 *)first + 29))->fn_00456770(*(D8 *)(*(s32 *)second + 29)) != 0) {
        return -1;
    }
    return ((T *)(*(s32 *)first + 29))->fn_00456740(*(D8 *)(*(s32 *)second + 29)) != 0;
}
