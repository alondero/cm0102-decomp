#include "game.h"
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

s32 NirCup::choose_nir_cup_entrants()
{
    s32 self = (s32)this;
    Club *club[30];
    char unused[256];
    char unused_2[256];
    Club *all_clubs;
    Competition *division;
    s32 seeded_count = 0;
    s32 other_count = 0;
    *(s16 *)(self + 62) = 32;
    s32 entry_list = allocate(192);
    *(s32 *)(self + 167) = entry_list;
    if (entry_list == 0) {
        REPORT_ERROR(nir_cup_source, 285);
        return -1;
    }
    all_clubs = clubs;
    for (s32 i = 0; i < club_count - nation_count * 2; i++) {
        division = all_clubs[i].division;
        if (division != 0) {
            if ((s16)seeded_count < 30 && *(s32 *)division == NORTHERN_IRELAND_LOWER_DIVISION) {
                club[(s16)seeded_count++] = &all_clubs[i];
            } else {
                if (all_clubs[i].division != 0) {
                    if (*(s32 *)division == NORTHERN_IRELAND_PREMIER_DIVISION || *(s32 *)division == NORTHERN_IRELAND_FIRST_DIVISION) {
                        other_count++;
                        *(s32 *)(other_count * 6 + *(s32 *)(self + 167) + 66) = (s32)&all_clubs[i];
                        *(s8 *)(other_count * 6 + *(s32 *)(self + 167) + 71) = 0;
                        *(s8 *)(other_count * 6 + *(s32 *)(self + 167) + 70) = 1;
                    }
                }
            }
        }
    }
    here::fn_004afbd0((u32)club, seeded_count, 12);
    for (s32 j = 0; j < 12; j++) {
        *(s32 *)(j * 6 + *(s32 *)(self + 167)) = (s32)club[j];
        *(s8 *)(j * 6 + *(s32 *)(self + 167) + 5) = 0;
        *(s8 *)(j * 6 + *(s32 *)(self + 167) + 4) = 2;
    }
    return 1;
}
