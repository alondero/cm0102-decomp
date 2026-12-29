#include "game.h"
struct T {
    s8 fn_0076d810(s32, s32, s32);
    void call_up_replacement(s32, s32, s32, s32);  // fn_00775f90
    void add_to_squad(s32, s32, s32);  // fn_00776250
    void fn_007762f0(s32, s32, s32);
};
extern "C" s32 g_00b63c98;

s32 run_squad_change_click(s32 widget)
{
    u8 whole_frame[512];
    Person *person;
    Person *human;
    s8 old_type;
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command == 2) {
        person = (Person *)screens.get_page_value(0);
        s8 squad_type = screens.get_page_value(1);
        s32 is_adding = screens.get_page_value(2);
        human = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        if (human == 0) {
            REPORT_ERROR(national_teams_screens_source, 310);
            return 0;
        }
        s32 team = (s32)human->national_job_nation;
        if (team == 0) {
            REPORT_ERROR(national_teams_screens_source, 318);
            return 0;
        }
        s32 nation_record = competition_manager->nation_records + ((Nation *)*(s32 *)(team + 83))->id * 110;
        s8 value = nation_record;
        s8 value_2 = nation_record;
        s8 value_3 = nation_record;
        s8 position_group = nation_record;
        s32 needs_replacement = 0;
        if (person->national_job_nation != 0) {
            old_type = screens.get_page_value(3);
            ((T *)competition_manager)->fn_007762f0(*(s32 *)(team + 83), old_type, (s32)person);
            needs_replacement = 0;
            position_group = value_3;
            if (competition_manager->is_squad_picked((Nation *)*(s32 *)(team + 83), old_type) != 0) {
                needs_replacement = 0;
                position_group = value_2;
                if (old_type != 0) {
                    needs_replacement = 0;
                    position_group = value;
                    if (((HumanManager *)(T *)g_00b63c98)->is_second_option_set(human, 0) == 0) {
                        needs_replacement = 1;
                        position_group = ((T *)competition_manager)->fn_0076d810((s32)person, nation_record, (s8)(old_type == 2));
                    }
                }
            }
        }
        if (is_adding != 0) {
            ((T *)competition_manager)->add_to_squad(*(s32 *)(team + 83), squad_type, (s32)person);
        }
        if ((s8)needs_replacement != 0) {
            ((T *)competition_manager)->call_up_replacement(*(s32 *)(team + 83), old_type, position_group, (s32)person);
        }
        return -9;
    }
    s32 cancel_command = row_first_or_usual((u32)&screens, (s16)widget);
    if (cancel_command == 1) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        return follow_screen_link(widget);
    }
    return result;
}
