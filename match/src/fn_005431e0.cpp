#include "game.h"

u8 get_player_attribute(Person *object, s32 argument)
{
    Player *field;
    char scratch[512];
    if (object != 0) {
        u32 raw_argument = argument;
        s8 index = (s8)(u8)raw_argument;
        if (index >= 1 && index <= 0x1f) {
            field = object->player;
            return get_attribute_value(object, field, (u8)raw_argument);
        }
    }
    split_path(database_source, 0, 0, &scratch[256], scratch);
    print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x4816);
    show_message(error_title, message_text, 0);
    *(u32 *)&left_button_down = 0;
    return 0xff;
}
