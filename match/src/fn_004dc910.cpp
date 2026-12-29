#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s32 fn_00456770(s32, s32);
};

u32 compare_contract_entries(s32 left, s32 right)
{
    ClubScreens *club_screens_2;
    club_screens_2 = (ClubScreens *)(left + 4);
    if (((T *)club_screens_2)->fn_00456770(*(s32 *)(right + 4), *(s32 *)(right + 8)) != 0) {
        return -1;
    }
    if (((T *)club_screens_2)->fn_00456740(*(s32 *)(right + 4), *(s32 *)(right + 8)) != 0) {
        return 1;
    }
    return *(s8 *)(left + 12) - *(s8 *)(right + 12);
}
