#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

void sort_clubs_by_strength(s32 clubs_2, s32 count)
{
    u8 whole_frame[512];
    s32 *count_2;
    s32 *count_3;
    s32 *count_4;
    Club *club;
    s32 value = count * 4;
    s32 strengths = allocate(value);
    if (strengths == 0) {
        REPORT_ERROR(comp_util_source, 0x292d);
        return;
    }
    memset((s32 *)strengths, 96, value);
    if (count > 0) {
        s32 value_2 = clubs_2 - strengths;
        count_4 = (s32 *)strengths;
        s32 count_5 = count;
        do {
            club = (Club *)*(s32 *)(value_2 + (s32)count_4);
            if (club != 0) {
                *count_4 = estimate_club_strength(club);
            } else {
                *count_4 = 0;
            }
            count_4++;
            count_5--;
        } while (count_5 != 0);
    }
    if (count - 1 > 0) {
        s32 value_3 = 1;
        count_2 = (s32 *)strengths;
        while (1) {
            if (value_3 < count) {
                s32 value_4 = clubs_2 - strengths;
                count_3 = count_2 + 1;
                s32 count_6 = count - value_3;
                do {
                    s32 value_5 = *count_2;
                    s32 value_6 = *count_3;
                    if (value_5 < value_6) {
                        *count_2 = value_6;
                        *count_3 = value_5;
                        s32 value_7 = *(s32 *)((s32)count_2 + value_4);
                        *(s32 *)((s32)count_2 + value_4) = *(s32 *)((s32)count_3 + value_4);
                        *(s32 *)((s32)count_3 + value_4) = value_7;
                    }
                    count_3++;
                    count_6--;
                } while (count_6 != 0);
            }
            s32 value_8 = value_3 + 1;
            count_2++;
            if (value_3 >= count - 1) {
                break;
            }
            value_3 = value_8;
        }
    }
    free_memory(strengths);
}
