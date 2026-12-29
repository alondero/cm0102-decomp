#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_0088c6d0 { u8 body[0xee]; fn_0088c6d0(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };
struct V0_0 {  virtual void call(s32); };

u32 League::update_runners_up_table()
{
    s32 result;
    WcAsiaLeague *mini_league;
    League *table;
    Date first_date(*(s16 *)this->fixture_list, (s16)(*(s16 *)(this->fixture_list + 2) + this->year));
    Date last_date(*(s16 *)(this->round_count * 65 + (s32)this->fixture_list - 65), (s16)(*(s16 *)(this->round_count * 65 + (s32)this->fixture_list - 63) + this->year));
    s32 group = -1;
    if (group <= this->last_group_index) {
        s32 offset = 0;
        for (; group <= this->last_group_index; group++) {
            if (group > -1) {
                table = (League *)((s32 *)this->child_stages)[group];
            } else {
                table = this;
            }
            table->clear_table(0);
            Club *second_club = (Club *)*(s32 *)((WcAsiaLeague *)table)->get_team_entry(1);
            s32 teams = allocate(16);
            if (teams == 0) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(wc_europe_league_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1404);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
            for (s32 i = 0; i < 4; i++) {
                ((s32 *)teams)[i] = ((Club *)*(s32 *)((WcAsiaLeague *)table)->get_team_entry(i))->id;
            }
            mini_league = (WcAsiaLeague *)new fn_0088c6d0(4, teams, -1, -1, (u32)&first_date, (u32)&last_date, this->competition->id, this->points_for_win, this->points_for_draw, (s32)&this->sort_rules, (table->team_count - 1) * table->team_count * 2, (s32)this->match_list);
            s32 j = 0;
            while (j < 4) {
                if (*(s32 *)mini_league->get_team_entry(j) == (s32)second_club) {
                    memcpy((s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + offset), (s32 *)(mini_league->table + j * 59), 59);
                    *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + offset + 9) = 0;
                    offset += 59;
                    *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + offset - 54) = 0;
                    break;
                }
                j++;
            }
            if (mini_league != 0) {
                ((V0_0 *)mini_league)->call(1);
            }
            free_memory(teams);
        }
    }
    return ((League *)((s32 *)this->child_stages)[this->runners_up_stage])->clear_table(0);
}
