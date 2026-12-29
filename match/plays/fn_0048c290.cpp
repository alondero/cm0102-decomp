#include "game.h"
extern "C" u8 g_00ae23bc[];

s32 click_coach_report_page(s32 row)
{
    Person *person[6];
    s8 count;
    Person *player;
    Person **person_2;
    Person *person_3;
    Person **coaches;
    Club *club;
    Person *assistant_manager;
    s8 count_2;
    Person *person_4;
    Person **coaches_2;
    Person *assistant_manager_2;
    s32 all_mask = 0;
    s32 player_index = screens.get_page_value(0);
    player = (Person *)(*(s32 *)g_00ae23bc + player_index * 110);
    s32 selected_mask = screens.get_page_value(1);
    s32 club_index = screens.get_page_value(2);
    club = &clubs[club_index];
    if (g_00b77c84 != 0) {
        command_argument = 0;
        return -9;
    }
    s32 action = row_first_or_usual((u32)&screens, (s16)row);
    if (action == 1) {
        s32 coach_bit = row_second((u32)&screens, (s16)row);
        screens.set_page_value(1, coach_bit ^ selected_mask, 0);
        return -11;
    }
    s32 value = row_first_or_usual((u32)&screens, (s16)row);
    if (value == 4) {
        assistant_manager_2 = club->assistant_manager;
        if (assistant_manager_2 != 0 && assistant_manager_2->non_player != 0) {
            count_2 = 0;
            if (player != assistant_manager_2) {
                count_2 = 1;
            }
        } else {
            count_2 = 0;
        }
        coaches_2 = club->coaches;
        for (s32 left = 5; left != 0; left--) {
            person_4 = *coaches_2;
            if (person_4 != 0 && person_4->non_player != 0 && player != person_4) {
                person[count_2++] = person_4;
            }
            coaches_2++;
        }
        s32 coach_count = count_2;
        s32 bit = 1;
        if (coach_count > 0) {
            do {
                all_mask = all_mask | bit;
                bit = bit * 2;
                coach_count--;
            } while (coach_count != 0);
        }
        screens.set_page_value(1, all_mask, 0);
        return -11;
    }
    s32 value_2 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_2 == 3) {
        assistant_manager = club->assistant_manager;
        if (assistant_manager != 0 && assistant_manager->non_player != 0) {
            count = 0;
            if (player != assistant_manager) {
                person[0] = assistant_manager;
                count = 1;
            }
        } else {
            count = 0;
        }
        coaches = club->coaches;
        for (s32 left_2 = 5; left_2 != 0; left_2--) {
            person_3 = *coaches;
            if (person_3 != 0 && person_3->non_player != 0 && player != person_3) {
                person[count++] = person_3;
            }
            coaches++;
        }
        s32 count_3 = count;
        s32 value_3 = 1;
        if (count_3 > 0) {
            person_2 = person;
            do {
                if ((selected_mask & value_3) != 0) {
                    g_00adadf4.send_player_tenure_news(*person_2, player);
                }
                value_3 = value_3 * 2;
                person_2++;
                count_3--;
            } while (count_3 != 0);
        }
        return -9;
    }
    s32 value_4 = row_first_or_usual((u32)&screens, (s16)row);
    if (value_4 == 2) {
        return -9;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        return follow_screen_link(row);
    }
    return result;
}
