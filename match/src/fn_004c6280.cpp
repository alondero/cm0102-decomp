#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s16 ContractManager2::list_south_american_clubs(s32 out_list)
{
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    s16 count = 0;
    s32 list = allocate(club_count * 12);
    *(s32 *)out_list = list;
    if (list == 0) {
        REPORT_ERROR(conmebol_seeding_source, 187);
        return 0;
    }
    s16 count_2 = 0;
    clubs_2 = clubs;
    if (club_count > 0) {
        do {
            if (clubs_2->nation != 0 && is_human_club(clubs_2) == 0 && (*(s32 *)clubs_2->nation == g_009cf3d0 || clubs_2->nation->continent != 0 && *(s32 *)clubs_2->nation->continent == g_009cfa1c)) {
                clubs_2->euro_flag = -1;
                *(s32 *)(list + count * 12) = (s32)clubs_2;
                *(s32 *)(list + count * 12 + 4) = *(s32 *)clubs_2->nation;
                *(s8 *)(list + count * 12 + 8) = clubs_2->reputation / 500;
                if (clubs_2->last_division != 0) {
                    *(s16 *)(list + count * 12 + 9) = clubs_2->last_division->reputation;
                    *(s8 *)(list + count * 12 + 11) = clubs_2->last_position;
                    if (clubs_2->last_division->nation == 0 || clubs_2->last_division->nation->league_selected == 0) {
                        clubs_2->last_division = 0;
                        clubs_2->last_position = 0;
                    }
                } else {
                    *(s16 *)(list + count * 12 + 9) = -1;
                    *(s8 *)(list + count * 12 + 11) = 127;
                }
                count++;
            }
            clubs_2++;
            count_2++;
        } while (count_2 < club_count);
    } else {
        count = 0;
    }
    here::fn_00945333(list, count, 12, (u32)compare_club_entries);
    return count;
}
