#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 Cup::choose_entrant_clubs()
{
    s32 self = (s32)this;
    char unused[256];
    char unused_2[256];
    s16 value;
    char *allocate_2;
    Club *club;
    Club **club_2;
    s32 count = 0;
    *(s16 *)(self + 62) = 60;
    s32 clubs_list = allocate(240);
    if (clubs_list == 0) {
        REPORT_ERROR(intertoto_cup_source, 353);
        return 0;
    }
    club = clubs;
    s16 club_count_2 = 0;
    if (club_count > 0) {
        club_2 = (Club **)clubs_list;
        while (1) {
            if (count < *(s16 *)(self + 62)) {
                if (club->euro_flag == INTER_TOTO_CUP) {
                    *club_2 = club;
                    count++;
                    club_2++;
                }
                club_count_2++;
                club++;
                if (club_count_2 >= club_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 value_2 = *(s16 *)(self + 62);
    if (count < value_2) {
        REPORT_ERROR(intertoto_cup_source, 370);
        return 0;
    }
    allocate_2 = (char *)allocate(value_2 * 6);
    *(s32 *)(self + 167) = (s32)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(intertoto_cup_source, 380);
        return -1;
    }
    s16 value_3 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            s32 value_4 = value_3 * 6;
            value = value_3 + 1;
            *(s32 *)(value_4 + *(s32 *)(self + 167)) = ((s32 *)clubs_list)[value_3];
            *(s8 *)(value_4 + *(s32 *)(self + 167) + 4) = *(s8 *)(((s32 *)clubs_list)[value_3] + 479);
            *(s8 *)(value_4 + *(s32 *)(self + 167) + 5) = 0;
            value_3 = value;
        } while (value < *(s16 *)(self + 62));
    }
    here::fn_00945333(*(s32 *)(self + 167), *(s16 *)(self + 62), 6, (u32)compare_entrants);
    free_memory(clubs_list);
    return count == *(s16 *)(self + 62);
}
