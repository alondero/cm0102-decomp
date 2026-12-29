#include "game.h"

void CompStats::add_club_result(Club *club, s32 kind)
{
    char file_type[256];
    char file_name[256];
    char *record;
    if (club == 0) {
        split_path(comp_stats_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1664);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return;
    }
    record = find_club_record(club);
    if (record == 0) {
        record = add_club_record(club);
    }
    record[114] = kind;
}
