#include "game.h"
extern "C" s32 g_00adadfc;
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

void League::promote_second_division_clubs()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
        s32 values[200];
    } frame;
    s32 unused_3;
    s32 saved_count;
    s32 candidate_count;
    s32 i;
    Club **club;
    s16 count;
    s32 relegated_count;
    s8 count_2;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *text;
    s32 count_3;
    s32 unused_4;
    s32 value_5;
    s32 value_6;
    s32 index;
    Club *club_2;
    s32 value_7;
    Competition *division;
    Club *linked_club;
    Competition *division_2;
    Nation *nation;
    club_2 = clubs;
    value_5 = A_LOWER_DIVISION;
    relegated_count = 0;
    index = 0;
    if (club_count - nation_count * 2 > 0) {
        candidate_count = 0;
        do {
            nation = club_2->nation;
            if (nation != 0 && *(s32 *)nation == GERMANY) {
                division_2 = club_2->division;
                if (division_2 == 0 || *(s32 *)division_2 == value_5) {
                    linked_club = get_linked_club(club_2, (Person *)&frame.out_info, 1);
                    value_5 = A_LOWER_DIVISION;
                    if (linked_club != 0 && frame.out_info == 0) {
                        division = linked_club->division;
                        if (division != 0) {
                            value_7 = *(s32 *)division;
                            if (value_7 == GERMAN_REGIONAL || value_7 == value_5) {
                                goto L11_l;
                            }
                        } else {
                            goto L11_l;
                        }
                    }
                    frame.values[(s16)candidate_count++] = (s32)club_2;
                    if ((s16)candidate_count == 200) {
                        break;
                    }
                }
            }
        L11_l:;
            ;
            index++;
            club_2++;
        } while (index < club_count - nation_count * 2);
    } else {
        candidate_count = 0;
    }
    count_2 = -1;
    value = 255;
    saved_count = candidate_count;
    do {
        text = (char *)(g_00adadfc);
        value_3 = GERMAN_REGIONAL;
        if (count_2 != -1) {
            value_4 = count_2;
            text = (char *)*(s32 *)(((s32 *)text)[value_3] + 12);
            value_3 = value_4;
        }
        value_2 = ((s32 *)text)[value_3];
        count_3 = 0;
        if (*(s16 *)(value_2 + 62) > 0) {
            do {
                value_6 = *(s32 *)(value_2 + 177) + count_3 * 59;
                if (*(s8 *)(value_6 + 55) == 3) {
                    relegate_club((Club *)*(s32 *)value_6, &competitions[value_5], 1);
                    relegated_count++;
                    *(s32 *)(*(s32 *)(*(s32 *)(value_2 + 177) + count_3 * 59) + 96) = 0;
                    value_5 = A_LOWER_DIVISION;
                    count_2 = value;
                }
                count_3++;
            } while (count_3 < *(s16 *)(value_2 + 62));
            saved_count = candidate_count;
        }
        count_2++;
        value = (u8)count_2;
    } while (count_2 < 1);
    if (*(s16 *)(*(s32 *)(g_00adadfc + GERMAN_REGIONAL * 4) + 62) == 19) {
        relegated_count--;
    }
    count = relegated_count;
    if ((s16)saved_count < (s16)relegated_count) {
        REPORT_ERROR(ger_first_source, 984);
        return;
    }
    here::fn_004afbd0((u32)frame.values, saved_count, relegated_count);
    club = (Club **)frame.values;
    for (i = 0; i < (s16)saved_count; i = i + 1, club = club + 1) {
        if (count == 0) {
            break;
        }
        move_club_to_division(*club, &competitions[GERMAN_REGIONAL], 1);
        count--;
    }
}
