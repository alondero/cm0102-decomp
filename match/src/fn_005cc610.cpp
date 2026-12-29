#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 compare_friendly_date(s32 left, s32 right)
{
    ClubScreens *date;
    date = (ClubScreens *)(left + 3);
    if (((T *)date)->fn_00456770(*(s32 *)(right + 3), *(s32 *)(right + 7)) != 0) {
        return -1;
    }
    return ((T *)date)->fn_00456740(*(s32 *)(right + 3), *(s32 *)(right + 7)) != 0;
}
