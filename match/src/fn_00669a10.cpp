#include "game.h"

u32 is_group_zero_competition(Competition *competition)
{
    char file_type[256];
    char file_name[256];
    if (competition == 0) {
        split_path(key_nation_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 983);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 value = *(s32 *)competition;
    if (value != FIFA_WORLD_CUP && value != WORLD_CUP_AFRICAN_QUALIFYING_SECTION && value != WORLD_CUP_ASIAN_QUALIFYING_SECTION && value != WORLD_CUP_CONCACAF_QUALIFYING_SECTION && value != WORLD_CUP_EUROPEAN_QUALIFYING_SECTION && value != WORLD_CUP_OCEANIA_QUALIFYING_SECTION && value != WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION) {
        return 0;
    }
    return 1;
}
