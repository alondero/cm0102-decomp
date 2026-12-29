#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

u32 compare_release_dates(ClubScreens *left, s32 right)
{
    if (((T *)left)->fn_00456770(*(s32 *)right, *(s32 *)(right + 4)) != 0) {
        return -1;
    }
    return ((T *)left)->fn_00456740(*(s32 *)right, *(s32 *)(right + 4)) != 0;
}
