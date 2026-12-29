#include "game.h"
struct T {
    void send_message_packet(s32, s32, s32, u16);  // fn_00802f80
};

s32 wait_for_other_managers()
{
    s16 count;
    Person *people[16];
    MatchDay *match_day_2;
    Person *person;
    if (get_menubar(0) != 0) {
        match_day_2 = get_menubar(0)->field_e2;
        if (match_day_2 != 0) {
            screens.get_seat_people((u32)people, (u32)&count, current_page);
            for (s32 i = 0; i < count; i++) {
                person = people[i];
                if ((s32)person != *(s32 *)((u32)page_managers + current_page * 768) && screens.get_person_waiting_flag(person) == 0 && get_menubar(people[i])->field_e2 == match_day_2) {
                    g_00b77c4a = people[i];
                    return -6;
                }
            }
            if (screens.close_back_to_modal() != 0) {
                format_text(text_buffer, g_00a16d94);
                ((T *)&screens)->send_message_packet((u32)text_buffer, 1, 0, current_page);
                open_match_screen((Person *)*(s32 *)((u32)page_managers + current_page * 768), match_day_2);
                return -4;
            }
            return -11;
        }
    }
    return -6;
}
