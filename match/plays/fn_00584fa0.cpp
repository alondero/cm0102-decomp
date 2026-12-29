#include "game.h"

u32 EuropeanCup::collect_seeded_entrants()
{
    u8 whole_frame[512];
    s32 self = (s32)this;
    Club *club;
    *(s16 *)(self + 54) = 71;
    *(s16 *)(self + 56) = 71;
    s32 value = *(s32 *)(self + 20);
    s32 value_2 = 0;
    s16 value_3 = 0;
    s16 count = 0;
    if (value != 0) {
        free_memory(value);
    }
    s32 allocate_2 = allocate(*(s16 *)(self + 54) * 6);
    *(s32 *)(self + 20) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(european_cup_source, 1102);
        return 0;
    }
    club = clubs;
    s32 pot_four = 0;
    s32 pot_three = 0;
    s32 pot_two = 0;
    s32 pot_one = 0;
    if (club_count > 0) {
        s32 value_4 = 0;
        s32 value_5 = 0;
        s32 value_6 = 0;
        pot_four = 0;
        pot_three = 0;
        pot_two = 0;
        pot_one = 0;
        do {
            if (club->euro_flag == EUROPEAN_CHAMPIONS_CUP) {
                s8 euro_seeding = club->euro_seeding;
                if (euro_seeding == 1) {
                    if (value_6 < 96) {
                        *(s32 *)(*(s32 *)(self + 20) + value_6) = (s32)club;
                        *(s8 *)(*(s32 *)(self + 20) + value_6 + 5) = 0;
                        *(s8 *)(*(s32 *)(self + 20) + value_6 + 4) = 7;
                        pot_one++;
                        value_6 += 6;
                    }
                } else if (euro_seeding == 2) {
                    if (value_2 < 108) {
                        *(s32 *)(value_2 + *(s32 *)(self + 20) + 96) = (s32)club;
                        *(s8 *)(value_2 + *(s32 *)(self + 20) + 101) = 0;
                        *(s8 *)(value_2 + *(s32 *)(self + 20) + 100) = 8;
                        pot_two++;
                        value_2 += 6;
                    }
                } else if (euro_seeding == 3) {
                    if (value_5 < 114) {
                        *(s32 *)(value_5 + *(s32 *)(self + 20) + 204) = (s32)club;
                        *(s8 *)(value_5 + *(s32 *)(self + 20) + 209) = 0;
                        *(s8 *)(value_5 + *(s32 *)(self + 20) + 208) = 13;
                        pot_three++;
                        value_5 += 6;
                    }
                } else if (euro_seeding == 4 && value_4 < 108) {
                    *(s32 *)(value_4 + *(s32 *)(self + 20) + 318) = (s32)club;
                    *(s8 *)(value_4 + *(s32 *)(self + 20) + 323) = 0;
                    *(s8 *)(value_4 + *(s32 *)(self + 20) + 322) = 0;
                    pot_four++;
                    value_4 += 6;
                }
            }
            club++;
            count++;
        } while (count < club_count);
        value_3 = 0;
    }
    if (pot_one + pot_two + pot_three + pot_four != *(s16 *)(self + 54)) {
        *(s16 *)(self + 54) = value_3;
        return 0;
    }
    return 1;
}
