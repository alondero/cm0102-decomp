#include "game.h"

void HostCountry::save_host_countries()
{
    char file_type[256];
    char file_name[256];
    char *file;
    file = open_file(build_file_path(data_folder, g_009cf10c), g_009a7f28);
    if (file == 0) {
        split_path(host_country_source, file, file, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1141);
        show_message(error_title, message_text, (s32)file);
        left_button_down = (s32)file;
        return;
    }
    s32 value = (s32)&this->host_count;
    write_file(value, 2, 1, file);
    write_file((s32)this->field_0, 34, *(s16 *)value, file);
    close_file((s32)file);
}
