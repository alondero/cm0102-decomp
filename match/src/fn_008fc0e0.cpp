#include "game.h"

s32 click_loan_recall_screen(s32 click)
{
    char out[600];
    char out_2[400];
    s32 value;
    s32 value_2;
    Club *club;
    Person *person;
    if (g_00b77c84 != 0 && pending_command == 3) {
        pending_command = 0;
        command_argument = 0;
        return -9;
    }
    if ((s32)row_first_or_usual((u32)&screens, (s16)click) == 1) {
        return -9;
    }
    if ((s32)row_first_or_usual((u32)&screens, (s16)click) == 2) {
        person = (Person *)screens.get_page_value(0);
        s32 person_club = (s32)club_of(person);
        s32 value_3 = *(s32 *)((u32)page_managers + current_page * 768);
        club = (Club *)*(s32 *)(value_3 + 57);
        contract_manager_2->expire_contract_from_club(person, club);
        get_club_colours(club, 1, (u32)&value_2, (u32)&value);
        format_person_name(person, out_2, 400, 5);
        if (club == person->club) {
            format_text(out, g_00aa17d8, 0, out_2);
        } else {
            format_text(out, g_00aa17a4, out_2);
        }
        format_person_name(person, out_2, 400, 1);
        format_text(text_buffer, g_00aa1744, *(s8 *)(person_club + 82), *(s8 *)(person_club + 82), out_2, person_club + 56);
        Text text((u32)text_buffer);
        ((CompText *)&text)->add_replacement(out_2, 2007, (s32)person);
        ((CompText *)&text)->add_replacement(club->short_name, 2005, (s32)club);
        open_message_box_copy(club->name, out, (u32)&text, 0, value_2, value, 3);
        return -4;
    }
    s32 result = run_menubar_action(click);
    if (result == 0) {
        result = follow_screen_link(click);
    }
    return result;
}
