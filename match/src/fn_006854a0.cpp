#include "game.h"
struct Bits0_1 {
    u8 field : 1;
};

u32 League::has_won_title(Person *club, Preferences *match)
{
    NewsObject2 *table;
    s32 count;
    s16 matches_per_team;
    s16 value;
    NewsObject2 *news_object2;
    s8 points_for_win;
    s16 team_count;
    s32 value_2;
    s16 i;
    s8 value_3;
    s32 value_4;
    s16 j;
    char *table_entries;
    s16 team_count_2;
    if (*(s8 *)((s32)match + 66) == -1 && has_club_league_table(*(s32 *)this->competition) != 0 && ((Bits0_1 *)(s32)&this->field_d9)->field != 0 && this->round_count >= 24) {
        team_count_2 = this->team_count;
        table_entries = this->table_entries;
        for (j = 0; j < team_count_2; j++) {
            if (*(s32 *)(j * 59 + (s32)table_entries) == (s32)club) {
                value_4 = (s32)table_entries + j * 59;
                if (value_4 != 0) {
                    value_3 = *(s8 *)(value_4 + 55);
                    if (value_3 != 5 && value_3 != 2 && value_3 != 3 && value_3 != -2 && value_3 != -4 && value_3 != -5) {
                        table = copy_table();
                        if (table != 0) {
                            add_result_to_table((s32)match, (s32)table, this->team_count, 0, 0, 0);
                            clear_table(table);
                            team_count = this->team_count;
                            for (i = 0; i < this->team_count; i++) {
                                if (*(s32 *)(i * 59 + (s32)table) == (s32)club) {
                                    value_2 = i * 59 + (s32)table;
                                    goto L21_l;
                                }
                            }
                            value_2 = 0;
                        L21_l:;
                            ;
                            if (*(s8 *)(value_2 + 4) != 0) {
                                ;
                                free_table(table);
                                return 0;
                            }
                            count = 1;
                            if (team_count > 1) {
                                matches_per_team = this->matches_per_team;
                                points_for_win = this->points_for_win;
                                do {
                                    news_object2 = (NewsObject2 *)((s16)count * 59 + (s32)table);
                                    value = news_object2->field_11;
                                    if ((s16)((matches_per_team - value) * points_for_win + news_object2->field_19) >= table->field_19 && (table->field_11 != matches_per_team || value != matches_per_team)) {
                                        free_table(table);
                                        return 0;
                                    }
                                    count++;
                                } while ((s16)count < this->team_count);
                            }
                            free_table(table);
                            return 1;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
        }
    }
    return 0;
}
