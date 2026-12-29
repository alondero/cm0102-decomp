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
    if (candidate == *(u32 *)&g_009cf7a0 || candidate == *(u32 *)&g_009cf7a4 || candidate == *(u32 *)&g_009cf784 || candidate == *(u32 *)&g_009cf7ac || candidate == *(u32 *)&g_009cf7a8 || candidate == *(u32 *)&g_009cf794 || candidate == *(u32 *)&g_009cf798 || candidate == *(u32 *)&g_009cf8a0 || candidate == *(u32 *)&g_009cf964 || candidate == *(u32 *)&g_009cf790) {
        return 1u;
    }
    return 0u;
}
