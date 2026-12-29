#include "game.h"

u32 MatchDay::has_match_for_club(Club *club, s32 human_only)
{
    char file_type[256];
    char file_name[256];
    if (club == 0) {
        split_path(match_day_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1630);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
    } else {
        Club *match_count = this->match_count;
        s32 i = 0;
        if ((s32)match_count > 0) {
            s32 entry = this->matches + 32;
            do {
                if ((human_only == 0 || *(s32 *)(entry + 59) != 0) && (*(s32 *)entry == (s32)club || *(s32 *)(entry + 4) == (s32)club)) {
                    return 1;
                }
                i++;
                entry += 105;
            } while (i < (s32)match_count);
            return 0;
        }
    }
    return 0;
}
