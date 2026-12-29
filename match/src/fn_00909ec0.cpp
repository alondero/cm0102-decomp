#include "game.h"

s16 get_conference_code(Club *club)
{
    char file_type[256];
    char file_name[256];
    Competition *division;
    division = club->division;
    if (division != 0 && *(s32 *)division == g_009cf590) {
        s32 club_id = *(s32 *)club;
        if (club_id == g_009d0390 || club_id == g_009d0394 || club_id == g_009d0384 || club_id == g_009d0380) {
            return 1043;
        }
        if (club_id == g_009d03a4 || club_id == g_009d0388 || club_id == g_009d03a0 || club_id == g_009d037c) {
            return 1147;
        }
        if (club_id == g_009d03a8 || club_id == g_009d039c || club_id == g_009d0398 || club_id == g_009d038c) {
            return 1044;
        }
        split_path(usa_mls_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1819);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
