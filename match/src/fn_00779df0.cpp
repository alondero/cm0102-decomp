#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    s32 get_value(s8);  // fn_00785830
};
extern "C" u8 g_00b7431c[];

s32 run_squad_confirm_click(s32 widget)
{
    Club *frame__10;
    Club *team;
    Person *person;
    if (row_first_or_usual((u32)&screens, (s16)widget) == 2) {
        List opponents;
        Message news(0, 0);
        team = (Club *)screens.get_page_value(0);
        s32 is_youth = screens.get_page_value(1);
        person = (Person *)screens.get_page_value(2);
        s32 news_id = screens.get_page_value(3);
        ((NewsObject *)*(s32 *)g_00b7431c)->find_news(person, news_id, (NewsObject2 *)&news);
        s32 is_announcement = ((T *)&news)->get_value(3);
        s8 opponent_count = ((T *)&news)->get_value(4);
        s32 competition_id = ((T *)&news)->get_value(5);
        if (opponent_count < 4) {
            for (s8 i = 0; i < opponent_count; i++) {
                frame__10 = &clubs[((T *)&news)->get_value((s8)(i + 8))];
                ((LinkedList *)&opponents)->append_item((u32)&frame__10, 4);
            }
        }
        {
            union { s8 b; s32 w; } u;
            u.b = competition_manager->get_squad_type(team, is_youth);
            competition_manager->mark_squad_picked((u32 *)team->nation, u.w);
        }
        ((NewsObject *)*(s32 *)g_00b7431c)->set_news_value(person, news_id, 2, 1, 0);
        s32 announce = is_announcement;
        competition_manager->add_club_call_up_news(team, is_youth, 0, competition_id, announce, (LinkedList *)&opponents, opponent_count);
        if (announce == 0) {
            List fixtures;
            Date match_date((s16)screens.get_page_value(6), (s16)screens.get_page_value(7));
            Date day_before = ((T *)&match_date)->fn_0054c8e0(1);
            fixture_manager->collect_club_fixtures(*(s32 *)&day_before, *(s32 *)&day_before.year, *(s32 *)&match_date, *(s32 *)&match_date.year, *(s32 *)team, (LinkedList *)&fixtures, -1, -2, -1);
            *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
            s32 fixture = ((LinkedList *)&fixtures)->next_item();
            if (fixture != 0) {
                competition_manager->record_club_release(team, is_youth, fixture);
                competition_manager->postpone_depleted_matches(&match_date);
            }
        }
        return -9;
    }
    if (row_first_or_usual((u32)&screens, (s16)widget) == 1) {
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        result = follow_screen_link(widget);
    }
    return result;
}
