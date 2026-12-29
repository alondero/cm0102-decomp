#include "game.h"
SLOT(1, V4_0, void, (s32));

void NationAwards::save_to_file(char *file)
{
    char file_type[256];
    char file_name[256];
    MonthRatings *ratings;
    s32 has_ratings = this->field_a != 0;
    s16 i = 0;
    if (this->field_8 > 0) {
        do {
            ((V4_0 *)((s32 *)this->awards)[i])->call((s32)file);
            i++;
        } while (i < this->field_8);
    }
    if (write_buffered((char *)&has_ratings, 4, 1, file) != 1) {
        split_path(nation_awards_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2091);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    ratings = this->field_a;
    if (ratings != 0) {
        ratings->save_to_disk(file);
    }
}
