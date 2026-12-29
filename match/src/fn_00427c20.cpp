#include "game.h"

s32 BraCup::create_entry_records()
{
    BraCup *self = this;
    char file_type[256];
    char file_name[256];
    self->field_3e = 71;
    self->entry_records = allocate(426);
    if (self->entry_records == 0) {
        split_path(bra_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 323);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 count = 0;
    if (self->field_3e > 0) {
        do {
            s32 value = count * 6;
            count++;
            *(s32 *)(value + self->entry_records) = *(s32 *)(value + (s32)self->entrant_table);
            *(s8 *)(self->entry_records + value + 5) = -1;
            *(s8 *)(self->entry_records + value + 4) = 0;
        } while (count < self->field_3e);
    }
    return 1;
}
