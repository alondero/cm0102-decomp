#include "game.h"

u32 MatchStats::store_match_stats(MatchEng *match, char *record)
{
    Preferences *fixture;
    if (match == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(match_stats_source, (char *)match, (char *)match, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 173);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (record == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(match_stats_source, record, record, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 181);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    build_match_record(match, record, 0);
    fixture = match->fixture;
    if (*(s32 *)fixture != g_009cf684 || record[76] == 0) {
        write_match_record_2(fixture, record, (s32)match->commentary);
    }
    return 1;
}
