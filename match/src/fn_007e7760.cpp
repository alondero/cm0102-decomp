#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

RbArgentina *RbArgentina::construct_rule_book(u32 input)
{
    RbArgentina *self = this;
    u32 scratch[129];
    s8 *text;
    self->field_0 = g_0096f104;
    self->field_7 = (LinkedList *)new fn_0068d020();
    self->field_b = 0;
    self->field_f = 0;
    self->field_13 = 0;
    if (input != 0 && self->load_rule_book(input) == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ruling_body_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x36u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
    return self;
}
