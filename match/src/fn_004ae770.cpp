#include "game.h"

u32 CompText::append_text(char *drive)
{
    CompText *self = this;
    char *old_text;
    char *joined;
    if (drive == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_text_source, drive, drive, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 177);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    old_text = self->text;
    if (old_text != 0) {
        joined = allocate_object(strlen(old_text) + strlen(drive) + 1);
        self->text = joined;
        if (joined == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_text_source, joined, joined, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 192);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        print_to_text(joined, g_0099ec04, old_text, drive);
        delete_object((s32)old_text);
        return 1;
    }
    return self->set_text(drive);
}
