#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 compare_dates(ClubScreens *first, s32 second)
{
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    if (((T *)first)->fn_00456770(*(s32 *)second, *(s32 *)(second + 4)) != 0) {
        return -1;
    }
    return ((T *)first)->fn_00456740(*(s32 *)second, *(s32 *)(second + 4)) != 0;
}
