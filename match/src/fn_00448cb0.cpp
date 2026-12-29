#include "game.h"

u32 ClubRecords::record_player_totals(Person *person, Club *club, s16 appearances, s16 goals)
{
    if (person != 0 && club != 0) {
        s32 record = get_all_time_record(club, 1);
        if (record == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(club_records_source, (char *)record, (char *)record, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1794);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (is_record_tracked(23, club, 1) != 0) {
            s16 value = *(s16 *)(record + 583);
            if (value == -1 || appearances > value) {
                *(s16 *)(record + 583) = appearances;
                fill_person_record(person, record + 585);
            }
        }
        if (is_record_tracked(24, club, 1) != 0) {
            s16 value_2 = *(s16 *)(record + 609);
            if (value_2 == -1 || goals > value_2) {
                *(s16 *)(record + 609) = goals;
                fill_person_record(person, record + 611);
            }
        }
        return 1;
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(club_records_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1786);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}
