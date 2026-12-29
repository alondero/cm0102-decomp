#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::relegate_into_sub_groups()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
        s32 values[200];
    } frame;
    s32 candidate_count;
    Club **club;
    Competition *division;
    Club *linked_club;
    char *text;
    Club *club_2;
    Nation *nation;
    Competition *division_2;
    club_2 = clubs;
    s32 club_total = club_count - nation_count * 2;
    s32 count = 0;
    s32 value = A_LOWER_DIVISION;
    s32 relegated = 0;
    if (club_total > 0) {
        candidate_count = 0;
        do {
            division_2 = club_2->division;
            if (division_2 != 0 && *(s32 *)division_2 == value) {
                nation = club_2->nation;
                if (nation != 0 && *(s32 *)nation == SPAIN) {
                    frame.values[(s16)candidate_count++] = (s32)club_2;
                    if ((s16)candidate_count == 200) {
                        break;
                    }
                }
            }
            count++;
            club_2++;
        } while (count < club_total);
    } else {
        candidate_count = 0;
    }
    s8 group = -1;
    s32 value_2 = 255;
    s32 value_3 = 0;
    do {
        text = (char *)(g_00adadfc);
        s32 value_4 = SPANISH_SECOND_DIVISION_B;
        if (group != -1) {
            s32 value_5 = group;
            text = (char *)*(s32 *)(((s32 *)text)[value_4] + 12);
            value_4 = value_5;
        }
        s32 league = ((s32 *)text)[value_4];
        s16 value_6 = *(s16 *)(league + 62);
        if (value_6 == 19) {
            value_3 = 1;
        }
        s32 count_2 = 0;
        if (value_6 > 0) {
            do {
                s32 value_7 = *(s32 *)(league + 177) + count_2 * 59;
                if (*(s8 *)(value_7 + 55) == 3) {
                    relegate_club((Club *)*(s32 *)value_7, &competitions[value], 1);
                    relegated++;
                    *(s32 *)(*(s32 *)(*(s32 *)(league + 177) + count_2 * 59) + 96) = 0;
                    value = A_LOWER_DIVISION;
                }
                count_2++;
            } while (count_2 < *(s16 *)(league + 62));
            group = value_2;
        }
        group++;
        value_2 = (u8)group;
    } while (group < 3);
    if (value_3 != 0) {
        relegated++;
    }
    s16 count_3 = relegated;
    if ((s16)candidate_count < (s16)relegated) {
        REPORT_ERROR(spa_first_source, 951);
        return;
    }
    here::fn_004afbd0((u32)frame.values, candidate_count, relegated);
    club = (Club **)frame.values;
    for (s32 k = 0; k < (s16)candidate_count; k = k + 1, club = club + 1) {
        if (count_3 == 0) {
            break;
        }
        linked_club = get_linked_club(*club, (Person *)&frame.out_info, 1);
        if (linked_club != 0 && frame.out_info == 0) {
            division = linked_club->division;
            if (division != 0 && *(s32 *)division == SPANISH_SECOND_DIVISION_B) {
                continue;
            }
        }
        move_club_to_division(*club, &competitions[SPANISH_SECOND_DIVISION_B], 1);
        count_3--;
    }
}
