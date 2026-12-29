#include "game.h"
struct T {
    void send_period_winner_news(s32, s32);  // fn_005f7330
};
SLOT(26, V68_0, void, (s32, s8, s32, s32, s32));

s8 League::make_split_fixtures_hol_first()
{
    s8 value;
    char *table_entries;
    s8 *pointer;
    update_table_status();
    if (*(s8 *)&this->entry_list == 0) {
        value = 1;
    } else if (*(s8 *)((s32)this + 239) == 0) {
        value = 2;
    } else if (*(s8 *)((s32)this + 240) == 0) {
        value = 3;
    } else {
        s8 result = *(s8 *)((s32)this + 241);
        if (result == 0) {
            value = 4;
        } else {
            return result;
        }
    }
    s32 current_stage = value;
    s32 current_stage_2 = current_stage - 1;
    if ((s32)this->current_stage >= current_stage_2) {
        s32 team_count = this->team_count;
        s32 result_2 = 0;
        if (team_count > 0) {
            s32 value_2 = *(s32 *)(((s32 *)this->child_stages)[current_stage - 1] + 177);
            pointer = (s8 *)(value_2 + 55);
            do {
                if (*pointer == 1) {
                    s32 value_3 = *(s32 *)(value_2 + result_2 * 59);
                    if (value_3 != 0) {
                        s32 count = 0;
                        if (team_count > 0) {
                            table_entries = this->table_entries;
                            s32 value_4 = (s32)table_entries;
                            do {
                                if (*(s32 *)value_4 == value_3) {
                                    s8 value_5 = *(s8 *)(value_4 + 55);
                                    if (value_5 != 0 && value_5 != 5) {
                                        s32 value_6 = count * 59;
                                        *(s8 *)(value_6 + (s32)table_entries + 55) = 1;
                                        ((T *)this)->send_period_winner_news(*(s32 *)(value_6 + (s32)this->table_entries), value);
                                        ((V68_0 *)this)->call(*(s32 *)(value_6 + (s32)this->table_entries), this->group_index, 2, 2, 7);
                                        break;
                                    }
                                }
                                count++;
                                value_4 += 59;
                            } while (count < team_count);
                        }
                        if (current_stage <= (s32)this->current_stage) {
                            do {
                                for (s32 i = 0; i < this->team_count; i++) {
                                    if (((Club *)*(s32 *)((WcAsiaLeague *)((s32 *)this->child_stages)[current_stage])->get_team_entry(i))->id == *(s32 *)value_3) {
                                        *(s8 *)(((WcAsiaLeague *)((s32 *)this->child_stages)[current_stage])->get_team_entry(i) + 55) = -2;
                                        break;
                                    }
                                }
                                current_stage++;
                            } while (current_stage <= (s32)this->current_stage);
                        }
                        s8 entry_list = *(s8 *)&this->entry_list;
                        if (entry_list == 0) {
                            *(s8 *)&this->entry_list = 1;
                            return entry_list;
                        }
                        s8 result_3 = *(s8 *)((s32)this + 239);
                        if (result_3 == 0) {
                            *(s8 *)((s32)this + 239) = 1;
                            return result_3;
                        }
                        s8 result_4 = *(s8 *)((s32)this + 240);
                        if (result_4 == 0) {
                            *(s8 *)((s32)this + 240) = 1;
                            return result_4;
                        }
                        *(s8 *)((s32)this + 241) = 1;
                        return result_4;
                    }
                    return result_2;
                }
                result_2++;
                pointer += 59;
            } while (result_2 < team_count);
            return result_2;
        }
        return 0;
    }
    return current_stage_2;
}
