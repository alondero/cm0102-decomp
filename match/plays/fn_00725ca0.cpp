#include "game.h"
struct T {
    void get_seat_people(s32, s32, s32);  // fn_007ffd80
};
#pragma pack(1)

s32 click_continue_button(s16 row)
{
    struct Frame {
        u8 unused[6];
        s16 value;
        s32 out_people[16];
    } frame;
    Menubar *manager_info;
    MatchDay *match_day_2;
    s32 *day_info;
    Person *person;
    manager_info = get_menubar(0);
    if (manager_info != 0) {
        match_day_2 = manager_info->field_e2;
    } else {
        match_day_2 = 0;
    }
    if (g_00b77c84 != 0) {
        s32 pending_command_2 = pending_command;
        if (pending_command_2 == 1) {
            s32 command_argument_2 = command_argument;
            pending_command_2 = 0;
            pending_command = 0;
            command_argument = 0;
            if (command_argument_2 == 3) {
                ((T *)&screens)->get_seat_people((u32)frame.out_people, (u32)&frame.value, current_page);
                for (s8 i = 0; i < frame.value; i++) {
                    person = (Person *)frame.out_people[i];
                    if ((s32)person != *(s32 *)((u32)page_managers + current_page * 768) && screens.get_person_waiting_flag(person) == 0 && get_menubar((Person *)frame.out_people[i])->field_e2 == match_day_2) {
                        g_00b77c4a = (Person *)frame.out_people[i];
                        return -6;
                    }
                }
                if (screens.close_back_to_modal() != 0) {
                    format_text(text_buffer, g_00a16d94);
                    screens.send_message_packet(text_buffer, 0, 0, current_page);
                    open_match_screen((Person *)*(s32 *)((u32)page_managers + current_page * 768), match_day_2);
                    return -4;
                }
                return -11;
            }
        }
        if (pending_command_2 == 67) {
            pending_command = 0;
            open_team_confirm_screen();
            return -4;
        }
    }
    s32 value_2 = row_first_or_usual((u32)&screens, row);
    if (value_2 == 1000) {
        if (is_showing_scores != 0) {
            Club *value_3 = match_day->field_15;
            s8 count = 1;
            do {
                s8 count_2 = 0;
                if ((s32)value_3 > 0) {
                    s32 value_4 = match_day->field_d;
                    s32 value_5 = 0;
                    do {
                        day_info = (s32 *)(value_4 + value_5 * 84);
                        if (count == 1) {
                            if (day_info[4] != 0) {
                                if (day_info[current_page + 5] == 0) {
                                    open_competition_day_screen((Person *)*(s32 *)((u32)page_managers + current_page * 768), (s32)day_info);
                                    return -4;
                                }
                            }
                        } else if (count == 2 && day_info[3] != 0 && day_info[current_page + 5] == 0) {
                            open_competition_day_screen((Person *)*(s32 *)((u32)page_managers + current_page * 768), (s32)day_info);
                            return -4;
                        }
                        count_2++;
                        value_5 = count_2;
                    } while (value_5 < (s32)value_3);
                }
                count++;
            } while (count <= 2);
            return -8;
        }
        if (manager_info != 0 && match_day_2 != 0) {
            if (open_registration_if_needed(manager_info) == 0) {
                open_team_confirm_screen();
            }
            return -4;
        }
    }
    return 0;
}
