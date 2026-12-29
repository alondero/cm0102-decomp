#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
    s8 fn_0076d810(s32, s32, u8);
    void call_up_replacement(s32, s8, s8, s32);  // fn_00775f90
    void fn_007762f0(s32, u8, s32);
};
struct Bits3_1 {
    u8 before : 3;
    u8 field : 1;
};
extern "C" u8 g_00b63c98[];
extern "C" u8 g_00b63d28[];

void NationalTeams::replace_injured_player(Person *person, s16 days_out)
{
    char file_type[256];
    char file_name[256];
    s8 squad_type;
    Nation *nation;
    Person *manager;
    s32 *entry;
    Nation *nation_team;
    LinkedList *list;
    if (days_out >= 14) {
        s32 team = (s32)person->national_job_nation;
        if (team == 0) {
            split_path(national_teams_source, (char *)team, (char *)team, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1e05);
            show_message(error_title, message_text, team);
            left_button_down = team;
            return;
        }
        if (person->national_job == 11) {
            nation = (Nation *)*(s32 *)(team + 83);
            s32 nation_record = this->nation_records + *(s32 *)nation * 110;
            if (is_youth_national_team((Club *)team) != 0) {
                squad_type = 2;
            } else {
                squad_type = ((Bits3_1 *)(s32)&person->playing_squad)->field;
            }
            s32 injury = ((Injury *)*(s32 *)g_00b63d28)->get_current_injury(person);
            if (injury != 0 && *(s8 *)injury == 81) {
                tactics_manager->remove_player_from_tactics((Club *)team, person, 1, 1);
                tactics_manager->remove_player_from_tactics((Club *)team, person, 0, 1);
                ((T *)this)->fn_007762f0((s32)nation, squad_type, (s32)person);
                return;
            }
            s32 squad_record = nation_record + squad_type * 20;
            if (((T *)(squad_record + 58))->fn_00456740(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                list = (LinkedList *)*(s32 *)this;
                nation_team = person->national_job_nation;
                if (list != 0) {
                    list->field_a = list->field_2;
                    entry = (s32 *)((LinkedList *)*(s32 *)this)->next_item();
                    if (entry != 0) {
                        do {
                            if (*entry == *(s32 *)nation_team && ((T *)&game_date)->fn_00456740(entry[2], entry[3]) != 0) {
                                return;
                            }
                            entry = (s32 *)((LinkedList *)*(s32 *)this)->next_item();
                        } while (entry != 0);
                    }
                }
                add_dropped_player_news(person, nation, squad_type);
                tactics_manager->remove_player_from_tactics((Club *)team, person, 1, 1);
                tactics_manager->remove_player_from_tactics((Club *)team, person, 0, 1);
                ((T *)this)->fn_007762f0((s32)nation, squad_type, (s32)person);
                *(s8 *)(squad_record + 69) += 1;
                s8 position_group = ((T *)this)->fn_0076d810((s32)person, nation_record, (s8)(squad_type == 2));
                if (is_managed_by_human((Club *)team, 0, 1, 0, 0) != 0 || *(s32 *)(team + 207) == 0 && is_managed_by_human(get_national_team(nation), 0, 1, 0, 0) != 0) {
                    manager = get_national_team(nation)->manager;
                    if (squad_type == 0 || ((HumanManager *)*(s32 *)g_00b63c98)->is_second_option_set(manager, 0) != 0) {
                        add_withdrawal_news(person, nation, squad_type, position_group);
                        return;
                    }
                }
                ((T *)this)->call_up_replacement((s32)nation, squad_type, position_group, (s32)person);
                remove_duplicate_picks(nation);
                return;
            }
        }
    }
}
