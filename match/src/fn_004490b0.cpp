#include "game.h"
struct T {
    u32 format_record_title(s8, s32, s32);  // fn_004490b0
};

u32 T::format_record_title(s8 record_type, s32 out, s32 size)
{
    if (out == 0 || size < 50) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(club_records_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1939);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 value = record_type - 1;
    *(s8 *)out = 0;
    switch ((s32)value) {
    case 0:
        format_text((char *)out, g_0098b9f4);
        return 1;
    case 1:
        format_text((char *)out, g_0098b9dc);
        return 1;
    case 2:
        format_text((char *)out, g_0098b9c8);
        return 1;
    case 3:
        format_text((char *)out, g_0098b9b0);
        return 1;
    case 4:
        format_text((char *)out, g_0098b99c);
        return 1;
    case 5:
        format_text((char *)out, g_0098b988);
        return 1;
    case 6:
        format_text((char *)out, g_0098b97c);
        return 1;
    case 7:
        format_text((char *)out, g_0098b968);
        return 1;
    case 8:
        format_text((char *)out, g_0098b958);
        return 1;
    case 9:
        format_text((char *)out, g_0098b940);
        return 1;
    case 10:
        format_text((char *)out, g_0098b924);
        return 1;
    case 11:
        format_text((char *)out, g_0098b90c);
        return 1;
    case 12:
        format_text((char *)out, g_0098b8f4);
        return 1;
    case 13:
        format_text((char *)out, g_0098b8d8);
        return 1;
    case 14:
        format_text((char *)out, g_0098b8bc);
        return 1;
    case 15:
        format_text((char *)out, g_0098b8ac);
        return 1;
    case 16:
        format_text((char *)out, g_0098b894);
        return 1;
    case 17:
        format_text((char *)out, g_0098b880);
        return 1;
    case 18:
        format_text((char *)out, g_0098b870);
        return 1;
    case 19:
        format_text((char *)out, g_0098b858);
        return 1;
    case 20:
        format_text((char *)out, g_0098b844);
        return 1;
    case 21:
        format_text((char *)out, g_0098b830);
        return 1;
    case 22:
        format_text((char *)out, g_0098b814);
        return 1;
    case 23:
        format_text((char *)out, g_0098b7f8);
        return 1;
    case 24:
        format_text((char *)out, g_0098b7e8);
        return 1;
    case 25:
        format_text((char *)out, g_0098b7d8);
        return 1;
    case 26:
        format_text((char *)out, g_0098b7c4);
        return 1;
    case 27:
        format_text((char *)out, g_0098b7a8);
        return 1;
    case 28:
        format_text((char *)out, g_0098b788);
        return 1;
    case 29:
        format_text((char *)out, g_0098b770);
        return 1;
    case 30:
        format_text((char *)out, g_0098b758);
        return 1;
    case 31:
        format_text((char *)out, g_0098b740);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(club_records_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2175);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}
