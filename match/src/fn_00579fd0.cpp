#include "game.h"
extern "C" u8 g_00de1f54[];

s32 EurSuperCup::count_club_loan(s32 transfer)
{
    s32 value = *(s32 *)(transfer + 8);
    s32 value_2 = (s32)clubs + value;
    s32 value_3 = value * 580 + value_2;
    s32 result = value_3;
    s32 value_4 = *(s32 *)(value_3 + 83);
    if (value_4 != 0) {
        if (*(s32 *)value_4 == g_009cf2e4) {
            s32 result_2 = *(s32 *)result * 16 + *(s32 *)(*(s32 *)g_00de1f54 + 2332);
            *(s8 *)result_2 += 1;
            return result_2;
        }
    }
    return result;
}
