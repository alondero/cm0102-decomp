#include "game.h"

u32 write_number_word(u32 arguments, s32 out_text, s16 text_size, s32 use_lower_case)
{
    if (out_text == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(utils_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1117);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (text_size < 50) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(utils_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1124);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (use_lower_case != 0) {
        switch ((s32)arguments) {
        case 0:
            format_text((char *)out_text, g_00ad4374);
            return 1;
        case 1:
            format_text((char *)out_text, g_00ad4370);
            return 1;
        case 2:
            format_text((char *)out_text, g_00ad436c);
            return 1;
        case 3:
            format_text((char *)out_text, g_00ad4364);
            return 1;
        case 4:
            format_text((char *)out_text, g_00ad435c);
            return 1;
        case 5:
            format_text((char *)out_text, g_00ad4354);
            return 1;
        case 6:
            format_text((char *)out_text, g_00ad4350);
            return 1;
        case 7:
            format_text((char *)out_text, g_00ad4348);
            return 1;
        case 8:
            format_text((char *)out_text, g_00ad4340);
            return 1;
        case 9:
            format_text((char *)out_text, g_00ad4338);
            return 1;
        case 10:
            format_text((char *)out_text, g_00ad4334);
            return 1;
        case 11:
            format_text((char *)out_text, g_00ad432c);
            return 1;
        case 12:
            format_text((char *)out_text, g_00ad4324);
            return 1;
        case 13:
            format_text((char *)out_text, g_00ad4318);
            return 1;
        case 14:
            format_text((char *)out_text, g_00ad430c);
            return 1;
        case 15:
            format_text((char *)out_text, g_00ad4304);
            return 1;
        case 16:
            format_text((char *)out_text, g_00ad42fc);
            return 1;
        case 17:
            format_text((char *)out_text, g_00ad42f0);
            return 1;
        case 18:
            format_text((char *)out_text, g_00ad42e4);
            return 1;
        case 19:
            format_text((char *)out_text, g_00ad42d8);
            return 1;
        case 20:
            format_text((char *)out_text, g_00ad42d0);
            return 1;
        }
    } else {
        switch ((s32)arguments) {
        case 0:
            format_text((char *)out_text, g_00ad42c8);
            return 1;
        case 1:
            format_text((char *)out_text, g_00ad42c4);
            return 1;
        case 2:
            format_text((char *)out_text, g_00ad42c0);
            return 1;
        case 3:
            format_text((char *)out_text, g_00ad42b8);
            return 1;
        case 4:
            format_text((char *)out_text, g_00ad42b0);
            return 1;
        case 5:
            format_text((char *)out_text, g_00ad42a8);
            return 1;
        case 6:
            format_text((char *)out_text, g_00ad42a4);
            return 1;
        case 7:
            format_text((char *)out_text, g_00ad429c);
            return 1;
        case 8:
            format_text((char *)out_text, g_00ad4294);
            return 1;
        case 9:
            format_text((char *)out_text, g_00ad428c);
            return 1;
        case 10:
            format_text((char *)out_text, g_00ad4288);
            return 1;
        case 11:
            format_text((char *)out_text, g_00ad4280);
            return 1;
        case 12:
            format_text((char *)out_text, g_00ad4278);
            return 1;
        case 13:
            format_text((char *)out_text, g_00ad426c);
            return 1;
        case 14:
            format_text((char *)out_text, g_00ad4260);
            return 1;
        case 15:
            format_text((char *)out_text, g_00ad4258);
            return 1;
        case 16:
            format_text((char *)out_text, g_00ad4250);
            return 1;
        case 17:
            format_text((char *)out_text, g_00ad4244);
            return 1;
        case 18:
            format_text((char *)out_text, g_00ad4238);
            return 1;
        case 19:
            format_text((char *)out_text, g_00ad422c);
            return 1;
        case 20:
            format_text((char *)out_text, g_00ad4224);
            return 1;
        }
    }
    print_to_text((char *)out_text, number_format, arguments);
    return 1;
}
