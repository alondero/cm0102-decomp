#include "game.h"

void report_missing_index(char *name)
{
    char file_type[256];
    char file_name[256];
    print_to_text(text_buffer, g_009d93f4, name);
    split_path(index_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x16b1);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}
