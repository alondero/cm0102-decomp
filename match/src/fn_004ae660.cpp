#include "game.h"

s32 CompText::set_text(char *drive)
{
    s32 self = (s32)this;
    char *object;
    char *text;
    if (drive == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_text_source, drive, drive, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 139);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    text = (char *)*(s32 *)self;
    if (text != 0) {
        delete_object((s32)text);
    }
    object = allocate_object(strlen(drive) + 1);
    *(s32 *)self = (s32)object;
    if (object == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(comp_text_source, object, object, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 151);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    strcpy(object, drive);
    return 1;
}
