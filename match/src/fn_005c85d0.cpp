#include "game.h"

u32 Friendly::free_friendly_day_list(s32 list)
{
    s32 result;
    Date *record;
    if (list == 0 || this->day_list == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(friendly_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x112c);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        s8 index = 0;
        if (*(s8 *)(list + 8) > 0) {
            do {
                s32 value = index * 5;
                Date date = *(Date *)(s32 *)(value + (list + value * 4) + 9);
                {
                List list_2;
                fixture_manager->collect_club_fixtures(*(s32 *)&date, *(s32 *)&date.year, *(s32 *)&date, *(s32 *)&date.year, *(s32 *)*(s32 *)list, (LinkedList *)&list_2, -1, -2, -1);
                *(s32 *)((u8 *)&list_2 + 10) = *(s32 *)((u8 *)&list_2 + 2);
                s32 entry = ((LinkedList *)&list_2)->next_item();
                if (entry != 0) {
                    do {
                        if ((*(u16 *)(entry + 42) != game_date.day || *(s16 *)(entry + 40) != game_year) && *(s8 *)(entry + 67) == -1 && *(s32 *)entry == g_009cf668) {
                            fixture_manager->remove_fixture((Preferences *)entry);
                        }
                        entry = ((LinkedList *)&list_2)->next_item();
                    } while (entry != 0);
                }
                record = (Date *)find_friendly_record((u32)&date, (Club *)*(s32 *)list);
                if (record != 0) {
                    remove_friendly_record(record, 0);
                }
                }
                index++;
            } while (index < *(s8 *)(list + 8));
        }
        result = this->day_list->remove_matching_item((char *)list);
    }
    return result;
}
