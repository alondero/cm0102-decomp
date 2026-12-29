#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

void League::rank_head_to_head(char *table)
{
    u8 whole_frame[512];
    char *mini_table;
    mini_table = (char *)allocate_zeroed(this->team_count, 59);
    if (mini_table == 0) {
        REPORT_ERROR(league_source, 381);
        return;
    }
    for (s16 i = 0; i < this->team_count; i++) {
        s32 value = i * 59;
        *(s32 *)(value + (s32)mini_table) = *(s32 *)(value + (s32)table);
        s16 count = 0;
        s16 value_2 = i;
        if (this->team_count > 0) {
            do {
                if (value_2 != count) {
                    s32 value_3 = count * 59 + (s32)table;
                    if (*(s16 *)(value + (s32)table + 25) == *(s16 *)(value_3 + 25)) {
                        s32 value_4 = this->team_count - 1;
                        s16 count_2 = 0;
                        if (value_4 > 0) {
                            s32 value_5 = *(s32 *)(value + (s32)table + 5);
                            s32 value_6 = *(s32 *)value_3;
                            s32 value_7 = 0;
                            do {
                                if (*(s32 *)(value_5 + value_7 * 14) == value_6) {
                                    s32 value_8 = count_2 * 14;
                                    *(s8 *)(value + (s32)mini_table + 17) += *(s8 *)(value_5 + value_8 + 4);
                                    *(s8 *)(value + (s32)mini_table + 18) += *(s8 *)(value_8 + *(s32 *)(value + (s32)table + 5) + 5);
                                    *(s8 *)(value + (s32)mini_table + 19) += *(s8 *)(value_8 + *(s32 *)(value + (s32)table + 5) + 6);
                                    *(s8 *)(value + (s32)mini_table + 20) += *(s8 *)(value_8 + *(s32 *)(value + (s32)table + 5) + 7);
                                    *(s16 *)(value + (s32)mini_table + 21) += *(s16 *)(value_8 + *(s32 *)(value + (s32)table + 5) + 8);
                                    *(s16 *)(value + (s32)mini_table + 23) += *(s16 *)(value_8 + *(s32 *)(value + (s32)table + 5) + 10);
                                    *(s16 *)(value + (s32)mini_table + 25) += *(s16 *)(value_8 + *(s32 *)(value + (s32)table + 5) + 12);
                                    break;
                                }
                                count_2++;
                                value_7 = count_2;
                            } while (value_7 < value_4);
                        }
                    }
                }
                count++;
                value_2 = i;
            } while (count < this->team_count);
        }
    }
    here::fn_00945333((s32)mini_table, this->team_count, 59, (u32)compare_table_stats);
    s16 team_count = this->team_count;
    s8 count_3 = team_count;
    s16 count_4 = 0;
    if (team_count > 0) {
        do {
            for (s16 j = 0; j < this->team_count; j++) {
                if (*(s32 *)(count_4 * 59 + (s32)mini_table) == *(s32 *)(j * 59 + (s32)table)) {
                    *(s8 *)(j * 59 + (s32)table + 4) = count_3;
                    break;
                }
            }
            s32 value_9 = count_4 + 1;
            if (value_9 < this->team_count && compare_table_stats(count_4 * 59 + (s32)mini_table, value_9 * 59 + (s32)mini_table) != 0) {
                count_3--;
            }
            count_4++;
        } while (count_4 < this->team_count);
    }
    free_memory((s32)mini_table);
}
