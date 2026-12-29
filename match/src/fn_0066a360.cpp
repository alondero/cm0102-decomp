#include "game.h"

char *KeyNation::format_nation_group_label(char *out, s32 size, u32 is_second)
{
    u32 self = (u32)this;
    char scratch[512];
    char *ret_005e8290;
    if (size < 0x14) {
        split_path(key_nation_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x57fu);
        ret_005e8290 = (char *)show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return ret_005e8290;
    }
    if ((u8)is_second == 0) {
        return format_text(out, g_009eb0cc, (u32)(s32)*(s8 *)self);
    }
    return format_text(out, g_009eb0b0, (u32)((s32)*(s8 *)self + 1));
}
