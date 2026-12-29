#include "game.h"
extern "C" u8 g_00adadfc[];
namespace here {
    void fn_004afbd0(s32, s16, s32);
}

u32 Cup::pick_champion_cup_entrants()
{
    s32 self = (s32)this;
    Club *club[12];
    Club *club_2[200];
    Club *club_3[200];
    Club *club_4[200];
    s32 value;
    Club *clubs_2;
    Nation *nation;
    Competition *division;
    s8 home_count = 0;
    home_count = 0;
    *(s16 *)(self + 62) = 8;
    clubs_2 = clubs;
    u8 first_count = 0;
    u8 second_count = 0;
    u8 third_count = 0;
    s32 other_comp = ((s32 *)*(s32 *)g_00adadfc)[US_OPEN_CUP];
    for (s32 index = 0; index < club_count; index++) {
        if (is_human_club(&clubs_2[index]) != 0) {
            break;
        }
        nation = clubs_2[index].nation;
        if (nation != 0) {
            s32 value_2 = *(s32 *)nation;
            if (value_2 == MEXICO) {
                if (first_count < 200) {
                    club_3[first_count] = &clubs_2[index];
                    first_count++;
                }
            } else {
                division = clubs_2[index].division;
                if (division != 0 && *(s32 *)division == AMERICAN_MAJOR_LEAGUE) {
                    if (home_count < 12) {
                        club[home_count++] = &clubs_2[index];
                    }
                } else {
                    if (value_2 != UNITED_STATES && nation->region == 7) {
                        if (second_count < 200) {
                            club_2[second_count] = &clubs_2[index];
                            second_count++;
                        }
                    } else {
                        if (nation->region == 6 && third_count < 200) {
                            club_4[third_count++] = &clubs_2[index];
                        }
                    }
                }
            }
        }
    }
    here::fn_004afbd0((u32)club_3, first_count, 2);
    here::fn_004afbd0((u32)club_2, second_count, 3);
    here::fn_004afbd0((u32)club_4, third_count, 1);
    here::fn_004afbd0((u32)club, home_count, 1);
    *(s32 *)(*(s32 *)(self + 167) + 12) = (s32)club_3[0];
    *(s32 *)(*(s32 *)(self + 167) + 18) = (s32)club_3[1];
    *(s32 *)(*(s32 *)(self + 167) + 24) = (s32)club_2[0];
    *(s32 *)(*(s32 *)(self + 167) + 30) = (s32)club_2[1];
    *(s32 *)(*(s32 *)(self + 167) + 36) = (s32)club_2[2];
    *(s32 *)(*(s32 *)(self + 167) + 42) = (s32)club_4[0];
    if (other_comp == 0) {
        *(s32 *)*(s32 *)(self + 167) = (s32)club[0];
        *(s32 *)(*(s32 *)(self + 167) + 6) = (s32)club[1];
    } else {
        *(s32 *)*(s32 *)(self + 167) = (s32)get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 0);
        *(s32 *)(*(s32 *)(self + 167) + 6) = (s32)get_latest_placed_club((Competition *)*(s32 *)(other_comp + 4), 0);
        if (*(s32 *)*(s32 *)(self + 167) == *(s32 *)(*(s32 *)(self + 167) + 6)) {
            *(s32 *)*(s32 *)(self + 167) = (s32)get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 1);
        }
    }
    s32 value_3 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            value = value_3 + 1;
            *(s8 *)(*(s32 *)(self + 167) + value_3 * 6 + 4) = 0;
            *(s8 *)(*(s32 *)(self + 167) + value_3 * 6 + 5) = 0;
            value_3 = value;
        } while (value < *(s16 *)(self + 62));
    }
    return 1;
}
