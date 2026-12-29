#include "game.h"

s32 click_tournament_entrants(s32 item)
{
    Club *host;
    s32 tournament = screens.get_page_value(0);
    host = (Club *)*(s32 *)tournament;
    s32 value = row_first_or_usual((u32)&screens, (s16)item);
    if (value == 2) {
        *(s32 *)(tournament + 41) = 0;
        *(s32 *)(tournament + 45) = 0;
        return -9;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)item);
    if (value_2 == 1) {
        s32 value_3 = (s32)&host->nation;
        if (is_human_club(host) != 0) {
            open_friendly_picker(1, (Continent *)*(s32 *)(*(s32 *)value_3 + 113), (Nation *)*(s32 *)value_3, 2);
            return -4;
        }
        open_friendly_picker(3, (Continent *)*(s32 *)(*(s32 *)value_3 + 113), (Nation *)*(s32 *)value_3, 1);
        return -4;
    }
    s32 result = run_menubar_action(item);
    if (result == 0) {
        s32 result_2 = follow_screen_link(item);
        return result_2;
    }
    return result;
}
