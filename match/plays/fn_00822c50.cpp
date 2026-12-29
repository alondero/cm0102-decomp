#include "game.h"
#pragma pack(1)

s32 run_take_control_input(s32 key)
{
    struct Frame {
        char out[200];
        char out_2[200];
    } frame;
    Person *manager;
    Club *club;
    MatchDay *match_day_2;
    char *result;
    char *result_2;
    if (g_00b77c84 != 0 && pending_command == 59) {
        pending_command = 0;
        return -2;
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)key);
    if (action == 32) {
        return -2;
    }
    s32 last_action = row_first_or_usual((u32)&screens, (s16)key);
    if (last_action == 33) {
        manager = (Person *)*(s32 *)((u32)page_managers + current_page * 768);
        club = (Club *)screens.get_page_value(0);
        if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
            format_person_name(club->manager, frame.out, 200, 1);
            s16 red_colour_2 = red_colour;
            s16 light_grey_colour_2 = light_grey_colour;
            format_text(title_text, g_00a80288);
            result_2 = format_text(text_buffer, g_00a80914, club->short_name_gender, club->short_name_gender, frame.out, club->short_name);
            {
                open_message_box(title_text, format_text(frame.out_2, g_00a80900), result_2, 0, light_grey_colour_2, red_colour_2, 59);
            }
            return -4;
        }
        match_day_2 = match_day;
        if (match_day_2 != 0 && match_day_2->has_match_for_club(club, 0) != 0) {
            s16 red_colour_3 = red_colour;
            s16 light_grey_colour_3 = light_grey_colour;
            format_text(title_text, g_00a80288);
            result = format_text(text_buffer, g_00a808a8, club->short_name_gender, club->short_name_gender, club->short_name);
            {
                char out_3[200];
                open_message_box(title_text, format_text(out_3, g_00a80894), result, 0, light_grey_colour_3, red_colour_3, 0);
            }
            return -4;
        }
        manager->classification = 1;
        give_manager_club_control(manager, club);
        if (g_009cc270 != 0) {
            ((FogOfWar *)*(s32 *)&fog_of_war)->add_fog_for_person(manager);
        }
        command_argument = 0;
        return -10;
    }
    s32 result_3 = run_menubar_action(key);
    if (result_3 == 0) {
        return follow_screen_link(key);
    }
    return result_3;
}
