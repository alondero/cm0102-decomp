#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

u32 compare_bookings(s32 first, s32 second)
{
    ClubScreens *first_date;
    first_date = (ClubScreens *)(first + 4);
    if (((T *)first_date)->fn_00456770(*(s32 *)(second + 4), *(s32 *)(second + 8)) != 0) {
        return -1;
    }
    if (((T *)first_date)->fn_00456740(*(s32 *)(second + 4), *(s32 *)(second + 8)) != 0) {
        return 1;
    }
    return *(s32 *)first - *(s32 *)second;
}
