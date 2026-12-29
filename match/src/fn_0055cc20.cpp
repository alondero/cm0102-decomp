#include "game.h"
struct T {
    s32 fn_00456740(s32, s32);
};

u32 __fastcall fn_0055cc20(s32 self, s32 second, s32 ban, s32 out_text, s32 size)
{
    char text[52];
    char out_text_2[100];
    char unused[256];
    char unused_2[256];
    char *result;
    if (size < 50) {
        {
            char file_name[256];
            char file_type[256];
            split_path(discipline_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1403);
            result = (char *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return (s32)result;
    }
    s8 arguments = ((Discipline *)self)->describe_ban_scope(ban + 12, out_text_2, 100, (u8)((u8)*(s8 *)(ban + 19) >> 1 & 1), 4);
    Date *value = (Date *)(ban + 4);
    if (((T *)value)->fn_00456740(*(s32 *)&game_date, (s32)g_00ae2c94) != 0) {
        value->format_short_numeric_date(text, 50, 255);
        s8 value_2 = *(s8 *)ban;
        if (value_2 > 0) {
            if (value_2 == 1) {
                return (s32)format_text((char *)out_text, g_009c3400, arguments, arguments, 100, out_text_2, text);
            }
            return (s32)format_text((char *)out_text, g_009c3398, arguments, arguments, 100, value_2, out_text_2, text);
        }
        {
            char text_2[32];
            format_time_length(*(s16 *)(ban + 2), text_2, 30, 0);
            return (s32)format_text((char *)out_text, g_009c332c, 100, arguments, arguments, text_2, out_text_2, text);
        }
    }
    s8 arguments_2 = *(s8 *)ban;
    if (arguments_2 > 0) {
        if (arguments_2 == 1) {
            return (s32)format_text((char *)out_text, g_009c3300, arguments, arguments, out_text_2);
        }
        return (s32)format_text((char *)out_text, g_009c32c0, arguments_2, arguments, arguments, arguments_2, out_text_2);
    }
    {
        char text_3[32];
        format_time_length(*(s16 *)(ban + 2), text_3, 30, 0);
        return (s32)format_text((char *)out_text, g_009c327c, 100, arguments, arguments, text_3, out_text_2);
    }
}
