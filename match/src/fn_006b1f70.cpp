#include "game.h"

s32 accept_job_offer_click(s32 widget)
{
    Club *club;
    MatchDay *match_day_2;
    club = (Club *)screens.get_page_value(0);
    s32 value = row_first_or_usual((u32)&screens, (s16)widget);
    if (value == 1) {
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)widget);
    if (value_2 == 2) {
        manager_manager->remove_manager(club, 2, 0, 0);
        match_day_2 = match_day;
        if (match_day_2 != 0) {
            match_day_2->mark_human_matches();
        }
        manager_manager->open_manager_vacancy(club, (Person *)*(s32 *)((u32)page_managers + current_page * 768));
        return -9;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}
