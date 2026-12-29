#include "game.h"
extern "C" s32 g_00ae2c74;
struct T {

};

u32 draw_club_action_button(Club *club, s16 colour, s16 paper)
{
    Club **fixture;
    s32 news_item;
    s32 current_page_slot;
    s32 value;
    s16 value_2;
    s8 count;
    s32 is_human_club_2;
    s32 is_human_club_3;
    s32 is_human_club_4;
    if (is_new_manager_page() != 0) {
        if (is_managed_by_human(club, 1, 1, 0, 0) == 0 && is_in_running_competition(club) != 0) {
            format_text(text_buffer, g_00991594);
            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 100, 0);
            return 1;
        }
    } else {
        if (((ScoutManager *)*(s32 *)&scout_manager)->is_search_session_open() != 0 && ((ScoutManager *)*(s32 *)&scout_manager)->is_club_searched(club) == 0 && is_human_club(club) == 0) {
            format_text(text_buffer, g_00991588);
            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 106, 0);
            return 1;
        }
        if (is_managed_by_current_human(club, 0, 1) == 0) {
            news_item = ((Friendly *)(T *)g_00ae2c74)->find_news_item_for_page();
            if (news_item != 0) {
                is_human_club_4 = is_human_club((Club *)*(s32 *)(news_item + 12));
                if (is_human_club(club) != 0 == (is_human_club_4 != 0)) {
                    format_text(text_buffer, g_0099157c);
                    screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 102, news_item);
                    return 1;
                }
            }
            fixture = (Club **)((Friendly *)(T *)g_00ae2c74)->find_fixture_for_page();
            if (fixture != 0 && (s32)club->nation == (s32)fixture[1]) {
                is_human_club_3 = is_human_club(club);
                if (is_human_club_3 != 0 == (is_human_club(*fixture) != 0)) {
                    format_text(text_buffer, g_0099157c);
                    screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 103, (s32)fixture);
                    return 1;
                }
            }
            current_page_slot = ((Friendly *)(T *)g_00ae2c74)->find_current_page_slot();
            if (current_page_slot != 0) {
                is_human_club_2 = is_human_club(club);
                if (is_human_club_2 != 0 == (is_human_club((Club *)*(s32 *)current_page_slot) != 0)) {
                    value_2 = *(s16 *)(current_page_slot + 19);
                    value = 0;
                    count = 0;
                    if (value_2 > 0) {
                        do {
                            if (value != 0) {
                                goto L28_l;
                            }
                            if (*(s32 *)(current_page_slot + count * 4 + 21) == (s32)club) {
                                value = 1;
                            }
                            count++;
                        } while (count < value_2);
                        if (value == 0) {
                            goto L29_l;
                        }
                    L28_l:;
                        ;
                        format_text(text_buffer, g_0099156c);
                        screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 104, current_page_slot);
                        return 1;
                    }
                L29_l:;
                    ;
                    format_text(text_buffer, g_0099157c);
                    screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 105, current_page_slot);
                    return 1;
                }
            }
        }
        if (get_acting_manager(club) == 0 && is_in_running_competition(club) != 0) {
            format_text(text_buffer, g_0099155c);
            screens.draw_button(660, 4, 785, 24, 48, paper, 12, 1, colour, text_buffer, 101, 0);
            return 1;
        }
    }
    return 0;
}
