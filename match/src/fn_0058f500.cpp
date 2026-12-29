#include "game.h"

void open_file_dialog(s32 title, s32 colour_text, s32 mode, s32 directory, s32 extension, s32 file_name, s32 filter, s16 param_a, s16 param_b, s32 param_c, s32 param_d, s32 param_e, s32 param_f, s32 param_g)
{
    char file_type[256];
    char file_name_2[256];
    char *result_buffer;
    char *name_buffer;
    char *directory_buffer;
    if (title != 0 && colour_text != 0 && directory != 0) {
        if (screens.open_page((u32)draw_file_dialog, (char *)(u32)handle_file_dialog, 1, 0, 0) != 0) {
            directory_buffer = allocate_object(260);
            fn_009466d0(directory_buffer, (char *)directory, 260);
            directory_buffer[259] = 0;
            name_buffer = allocate_object(256);
            if (mode == 1 && file_name != 0) {
                fn_009466d0(name_buffer, (char *)file_name, 256);
                name_buffer[255] = 0;
            } else {
                *name_buffer = 0;
            }
            result_buffer = allocate_object(260);
            *result_buffer = 0;
            screens.set_page_value(0, title, 1);
            screens.set_page_value(1, colour_text, 1);
            screens.set_page_value(2, mode, 0);
            screens.set_page_value(3, directory, 0);
            screens.set_page_value(4, extension, extension != 0);
            screens.set_page_value(5, filter, 0);
            screens.set_page_value(6, (s32)directory_buffer, 0);
            screens.set_page_value(7, (s32)name_buffer, 0);
            screens.set_page_value(8, (s32)result_buffer, 0);
            screens.set_page_value(9, 0, 0);
            screens.set_page_value(10, param_a, 0);
            screens.set_page_value(11, param_b, 0);
            screens.set_page_value(12, param_c, 0);
            screens.set_page_value(13, param_d, 0);
            screens.set_page_value(14, 0, 0);
            screens.set_page_value(15, 0, 0);
            screens.set_page_value(16, param_e, 0);
            screens.set_page_value(17, param_f, 0);
            screens.set_page_value(18, param_g, 0);
            return;
        }
    } else {
        split_path(source_file_path, 0, 0, file_name_2, file_type);
        print_to_text(message_text, error_format, version_text(), file_name_2, file_type, 131);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}
