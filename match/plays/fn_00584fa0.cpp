#include "game.h"

u32 EuropeanCup::collect_seeded_entrants()
{
    u8 whole_frame[512];
    EuropeanCup *self = this;
    Club *club;
    self->qualified_count = 71;
    self->field_38 = 71;
    s32 value = self->qualified;
    s32 value_2 = 0;
    s16 value_3 = 0;
    s16 count = 0;
    if (value != 0) {
        free_memory(value);
    }
    s32 allocate_2 = allocate(self->qualified_count * 6);
    self->qualified = allocate_2;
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
                        *(s32 *)(self->qualified + value_6) = (s32)club;
                        *(s8 *)(self->qualified + value_6 + 5) = 0;
                        *(s8 *)(self->qualified + value_6 + 4) = 7;
                        pot_one++;
                        value_6 += 6;
                    }
                } else if (euro_seeding == 2) {
                    if (value_2 < 108) {
                        *(s32 *)(value_2 + self->qualified + 96) = (s32)club;
                        *(s8 *)(value_2 + self->qualified + 101) = 0;
                        *(s8 *)(value_2 + self->qualified + 100) = 8;
                        pot_two++;
                        value_2 += 6;
                    }
                } else if (euro_seeding == 3) {
                    if (value_5 < 114) {
                        *(s32 *)(value_5 + self->qualified + 204) = (s32)club;
                        *(s8 *)(value_5 + self->qualified + 209) = 0;
                        *(s8 *)(value_5 + self->qualified + 208) = 13;
                        pot_three++;
                        value_5 += 6;
                    }
                } else if (euro_seeding == 4 && value_4 < 108) {
                    *(s32 *)(value_4 + self->qualified + 318) = (s32)club;
                    *(s8 *)(value_4 + self->qualified + 323) = 0;
                    *(s8 *)(value_4 + self->qualified + 322) = 0;
                    pot_four++;
                    value_4 += 6;
                }
            }
            club++;
            count++;
        } while (count < club_count);
        value_3 = 0;
    }
    if (pot_one + pot_two + pot_three + pot_four != self->qualified_count) {
        self->qualified_count = value_3;
        return 0;
    }
    return 1;
}
