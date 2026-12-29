#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::move_reserve_league_clubs()
{
    u8 whole_frame[512];
    char *text;
    Club **entry;
    Club *club;
    Competition *division;
    s32 count = 0;
    s32 list = allocate(club_count * 4);
    if (list == 0) {
        REPORT_ERROR(tur_first_source, 636);
        return;
    }
    club = clubs;
    for (s32 i = 0; i < club_count; i = i + 1, club = club + 1) {
        division = club->division;
        if (division != 0 && club->nation != 0 && *(s32 *)division == TURKISH_LOWER_DIVISION) {
            ((s32 *)list)[(s16)count++] = (s32)club;
        }
    }
    if ((s16)count >= 10) {
        here::fn_004afbd0(list, count, 10);
        s32 left = 10;
        entry = (Club **)list;
        do {
            move_club_to_division(*entry, &competitions[TURKISH_2_DIVISION_CATEGORY_B], 1);
            entry = entry + 1;
            left = left - 1;
        } while (left != 0);
        s8 group = -1;
        s32 value = 255;
        do {
            text = (char *)(g_00adadfc);
            s32 value_2 = TURKISH_2_DIVISION_CATEGORY_B;
            if (group != -1) {
                s32 value_3 = group;
                text = (char *)*(s32 *)(((s32 *)text)[value_2] + 12);
                value_2 = value_3;
            }
            s32 league = ((s32 *)text)[value_2];
            s32 i_2 = 0;
            if (*(s16 *)(league + 62) > 0) {
                do {
                    s32 team = *(s32 *)(league + 177) + i_2 * 59;
                    if (*(s8 *)(team + 55) == 3) {
                        relegate_club((Club *)*(s32 *)team, &competitions[TURKISH_LOWER_DIVISION], 1);
                        group = value;
                        *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + i_2 * 59) + 96) = 0;
                    }
                    i_2 = i_2 + 1;
                } while (i_2 < *(s16 *)(league + 62));
            }
            group = group + 1;
            value = (u8)group;
        } while (group < 4);
        free_memory(list);
        return;
    }
    free_memory(list);
}
