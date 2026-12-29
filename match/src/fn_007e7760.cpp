#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };

RbArgentina *RbArgentina::construct_rule_book(u32 input)
{
    u32 self = (u32)this;
    u32 scratch[129];
    s8 *text;
    *(u32 *)self = (u32)g_0096f104;
    *(u32 *)(self + 7u) = (u32)(new fn_0068d020());
    *(u32 *)(self + 0xbu) = 0;
    *(u32 *)(self + 0xfu) = 0;
    *(u32 *)(self + 0x13u) = 0;
    if (input != 0 && ((RbArgentina *)self)->load_rule_book(input) == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ruling_body_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x36u);
            show_message(error_title, message_text, 0);
            *(u32 *)&left_button_down = 0;
        }
    }
    return (RbArgentina *)self;
}
