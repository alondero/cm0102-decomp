#include "game.h"
#pragma pack(1)
namespace here {
    s32 fn_009452ca(s32) throw();
}

u32 PlayerStats::get_years_since_club(Person *person, Club *club)
{
    struct Frame {
        u8 unused[4];
        s32 value;
        u8 unused_2[512];
    } frame;
    s32 i = 0;
    s32 latest_year = 1971;
    if (person == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(player_stats_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x133f);
            person = (Person *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0xffff;
    }
    if (club == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(player_stats_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x1347);
            person = (Person *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return 0xffff;
    }
    if (*(s32 *)person < person_count) {
        if (person->club == club) {
            return 0;
        }
        if (person->player == 0) {
            {
                char file_name_3[256];
                char file_type_4[256];
                split_path(player_stats_source, 0, 0, file_name_3, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x135f);
                person = (Person *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return 0xffff;
        }
        s32 history = ((PlayerStats2 *)player_stats)->build_stats_history(person, (u32)&frame.value);
        if (history != 0) {
            s32 history_count = frame.value;
            s32 cursor = history + 215;
            while (1) {
                if (i < history_count) {
                    s32 club_id = *(s32 *)(cursor + 2);
                    if (club_id >= 0 && club_id == *(s32 *)club) {
                        s32 year = *(u16 *)cursor;
                        if (year > latest_year) {
                            latest_year = year;
                        }
                    }
                    i += 6;
                    cursor += 258;
                } else {
                    break;
                }
            }
        }
        person = (Person *)here::fn_009452ca(history);
        if (latest_year != 1971) {
            return (u16)game_year - latest_year;
        }
    }
    return 0xffff;
}
