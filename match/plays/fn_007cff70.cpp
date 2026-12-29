#include "game.h"
extern "C" s32 g_00adadfc;
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::swap_in_regional_clubs()
{
    u8 whole_frame[512];
    Club **slot;
    s32 target;
    Club *club;
    Competition *division;
    Nation *nation;
    s32 league = *(s32 *)(g_00adadfc + PORTUGUESE_SECOND_DIVISION_B * 4);
    s32 count = 0;
    s32 i = 0;
    s8 down_count = 0;
    s32 clubs_list = allocate(club_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(por_prm_source, 750);
        return;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0) {
                nation = club->nation;
                if (nation != 0 && *(s32 *)nation == PORTUGAL) {
                    s32 division_id = *(s32 *)division;
                    if (division_id == PORTUGUESE_THIRD_DIVISION || division_id == A_LOWER_DIVISION) {
                        ((s32 *)clubs_list)[(s16)count++] = (s32)club;
                    }
                }
            }
            i = i + 1;
            club = club + 1;
        } while (i < club_count);
        if ((s16)count != 0) {
            s8 group = -1;
            do {
                if (group == -1) {
                    target = league;
                } else {
                    target = ((s32 *)*(s32 *)(league + 12))[group];
                }
                for (s32 j = 0; j < *(s16 *)(target + 62); j = j + 1) {
                    s32 entry = *(s32 *)(target + 177) + j * 59;
                    if (*(s8 *)(entry + 55) == 3) {
                        relegate_club((Club *)*(s32 *)entry, (Competition *)(PORTUGUESE_THIRD_DIVISION * 36 + PORTUGUESE_THIRD_DIVISION * 72 + (s32)competitions - PORTUGUESE_THIRD_DIVISION), 1);
                        down_count = down_count + 1;
                    }
                }
                group = group + 1;
            } while (group < 2);
            if (down_count > (s16)count) {
                REPORT_ERROR(por_prm_source, 800);
                return;
            }
            here::fn_004afbd0(clubs_list, count, down_count);
            s32 left = down_count;
            if (left > 0) {
                slot = (Club **)clubs_list;
                do {
                    move_club_to_division(*slot, &competitions[PORTUGUESE_SECOND_DIVISION_B], 1);
                    slot = slot + 1;
                    left = left - 1;
                } while (left != 0);
            }
            free_memory(clubs_list);
            return;
        }
    }
    free_memory(clubs_list);
    REPORT_ERROR(por_prm_source, 769);
}
