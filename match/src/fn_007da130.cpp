#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

s32 compare_transfer_dates(s32 first, s32 second)
{
    ClubScreens *date;
    if (first == 0) {
        return 1;
    }
    if (second == 0) {
        return -1;
    }
    date = (ClubScreens *)(first + 29);
    if (((T *)date)->fn_00456770(*(s32 *)(second + 29), *(s32 *)(second + 33)) != 0) {
        return -1;
    }
    return ((T *)date)->fn_00456740(*(s32 *)(second + 29), *(s32 *)(second + 33)) != 0;
}
