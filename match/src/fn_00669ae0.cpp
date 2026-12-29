#include "game.h"

u32 is_group_one_competition(u32 *value)
{
    char scratch[512];
    if ((u32)value == 0) {
        split_path(key_nation_source, (char *)0u, (char *)0u, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x3efu);
        show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0u;
        return 0u;
    }
    u32 candidate = *value;
    if (candidate == *(u32 *)&FOOTBALL_TOURNAMENT_OF_THE_OLYMPIC_GAMES || candidate == *(u32 *)&EUROPEAN_FOOTBALL_CHAMPIONSHIP || candidate == *(u32 *)&EUROPEAN_CHAMPIONSHIP_QUALIFYING || candidate == *(u32 *)&AFRICAN_CUP_OF_NATIONS || candidate == *(u32 *)&COPA_AMERICA || candidate == *(u32 *)&_B_INTERNATIONAL || candidate == *(u32 *)&UNDER_21_INTERNATIONAL || candidate == *(u32 *)&OCEANIA_NATIONS_CUP || candidate == *(u32 *)&CONFEDERATIONS_CUP || candidate == *(u32 *)&ASIAN_CUP) {
        return 1u;
    }
    return 0u;
}
