#include "game.h"
struct T {
    u32 matches_index_entry(s32, s32, s32, s16, s16);  // fn_00729500
};

u32 T::matches_index_entry(s32 index, s32 first_club, s32 second_club, s16 day, s16 year)
{
    char file_type[256];
    char file_name[256];
    if (index >= -1 && index <= ((MatchStats *)this)->capacity - 1) {
        if (index != -1) {
            s32 value = (s32)((MatchStats *)this)->field_0 + index * 12;
            s32 value_2 = *(s32 *)value;
            if ((value_2 == first_club && *(s32 *)(value + 4) == second_club || value_2 == second_club && *(s32 *)(value + 4) == first_club) && *(s16 *)(value + 8) == day && *(s16 *)(value + 10) == year) {
                return 1;
            }
        }
    } else {
        split_path(match_stats_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 234);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    return 0;
}
