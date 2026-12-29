#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_004ae5c0 { u8 body[0x8]; fn_004ae5c0(u32); };
void before() {}

u32 open_message_box_copy(char *first, char *second, s32 third, s32 fourth, s32 fifth, s32 sixth, s32 seventh)
{
    char scratch__104[256];
    char scratch__4[256];
    u32 result;
    if (first == 0 || second == 0 || third == 0) {
        split_path(source_file_path, 0, 0, (char *)(u8 *)&scratch__104, (char *)(u8 *)&scratch__4);
        print_to_text(message_text, error_format, version_text(), (u8 *)&scratch__104, (u8 *)&scratch__4, 0x611);
        result = show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        return result;
    }
    u32 object = (u32)(new fn_004ae5c0(third));
    result = screens.open_page((u32)draw_message_box, (char *)(u32)handle_message_box, 1, 0, 0);
    if (result != 0) {
        screens.set_page_value(0, (s32)first, 1);
        screens.set_page_value(1, (s32)second, 1);
        screens.set_page_value(2, 0, 0);
        screens.set_page_value(3, fourth, 0);
        screens.set_page_value(4, (u32)(s32)(s16)fifth, 0);
        screens.set_page_value(5, (u32)(s32)(s16)sixth, 0);
        screens.set_page_value(6, object, 0);
        result = screens.set_page_value(7, seventh, 0);
    }
    return result;
}
