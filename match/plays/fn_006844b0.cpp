#include "game.h"

u32 League::build_round_robin_grid(char *grid, s32 team_count)
{
    s32 value;
    s32 *count;
    s32 *count_2;
    s32 *pointer;
    s32 *count_3;
    if (team_count >= 1) {
        count_3 = (s32 *)(grid + 4);
        s32 count_4 = team_count;
        do {
            s32 count_5 = 1;
            if (team_count > 1) {
                do {
                    count_5++;
                    ((s32 *)*count_3)[count_5 - 1] = 0;
                } while (count_5 < team_count);
            }
            count_3++;
            count_4--;
        } while (count_4 != 0);
    }
    s32 value_2 = team_count - 1;
    pointer = (s32 *)grid;
    s32 count_6 = -1;
    for (s32 i = 1; i < team_count; i = i + 1, pointer = pointer + 1) {
        if (i <= team_count / 2) {
            ((s32 *)pointer[1])[value_2] = team_count;
            ((s32 *)((s32 *)grid)[team_count])[value_2] = count_6;
        } else {
            ((s32 *)pointer[1])[value_2] = -team_count;
            ((s32 *)((s32 *)grid)[team_count])[value_2] = i;
        }
        if (value_2 == team_count - 2) {
            value_2 = 1;
        } else if (value_2 == team_count - 1) {
            value_2 = 2;
        } else {
            value_2 += 2;
        }
        count_6--;
    }
    s32 value_3 = team_count - 1;
    if (value_3 >= 2) {
        s32 count_7 = -value_3;
        count = (s32 *)((s32)grid + value_3 * 4);
        s32 value_4 = value_3;
        do {
            value = value_3 - 1;
            s32 value_5 = (value_4 + count_7) % 2;
            s32 count_8 = 1;
            if (team_count >= 1) {
                s32 count_9 = -1;
                count_2 = (s32 *)(grid + 4);
                s32 count_10 = value;
                s32 value_6 = count_7;
                do {
                    s32 value_7 = *count_2;
                    s32 value_8 = value_7 + count_10 * 4;
                    if (((s32 *)value_7)[count_10] == 0) {
                        if (value_5 != 0) {
                            *(s32 *)value_8 = value_3;
                            ((s32 *)*count)[count_10] = count_9;
                        } else {
                            *(s32 *)value_8 = value_6;
                            ((s32 *)*count)[count_10] = count_8;
                        }
                        value_5 = -value_5 + 1;
                    }
                    value_4 = team_count - 1;
                    if (count_10 == value_4) {
                        count_10 = 1;
                    } else {
                        count_10++;
                    }
                    count_8++;
                    count_9--;
                    count_2++;
                    value_6 = count_7;
                } while (count_8 <= team_count);
            }
            count_7++;
            count--;
            value_3 = value;
        } while (value >= 2);
    }
    return 1;
}
