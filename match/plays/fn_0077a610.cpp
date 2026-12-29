#include "game.h"
struct T {
    s32 fn_004a7f20(s32, s32);
    s32 get_squad_type(s32, s32);  // fn_0076d780
    void set_news_value(s32, s32, s32, s32, s32);  // fn_00786d30
};
extern "C" s32 g_00b7431c;

s32 run_squad_update_click(s32 widget)
{
    Club *team;
    Person *person;
    Person *member;
    Person **slot;
    s32 command = row_first_or_usual((u32)&screens, (s16)widget);
    if (command == 2) {
        team = (Club *)screens.get_page_value(0);
        s32 is_youth = screens.get_page_value(1);
        person = (Person *)screens.get_page_value(2);
        s32 news_id = screens.get_page_value(3);
        slot = team->squad;
        for (s32 slots_left = 50; slots_left != 0; slots_left--) {
            member = *slot;
            if (member != 0 && *(s32 *)member < person_count && (s8)(member->playing_squad & (is_youth != 0 ? 8 : 4)) != 0 && ((T *)&member->joined_nation)->fn_004a7f20(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
                competition_manager->add_call_up_news(member, team->nation, ((T *)competition_manager)->get_squad_type((s32)team, is_youth));
            }
            slot++;
        }
        ((T *)g_00b7431c)->set_news_value((s32)person, news_id, 7, 1, 0);
        competition_manager->clear_squad_confirmed((u32 *)team->nation, ((T *)competition_manager)->get_squad_type((s32)team, is_youth));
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
