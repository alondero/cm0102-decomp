#include "game.h"
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
extern "C" u8 g_00b7431c[];

void Comp::send_promotion_news(Competition *first, Club *second, u32 third, s8 fourth)
{
    u32 self = (u32)this;
    char work__1e0[256];
    char work__e0[256];
    Club *required;
    Competition *pointer;
    Competition *optional;
    NewsObject *receiver;
    u32 result;
    required = second;
    if (required == 0) {
        split_path(comp_source, 0, 0, (char *)(u8 *)&work__1e0, (char *)(u8 *)&work__e0);
        print_to_text(message_text, error_format, version_text(), (u8 *)&work__1e0, (u8 *)&work__e0, 0x897u);
        result = show_message(error_title, message_text, 0);
        *(u32 *)&left_button_down = 0;
        result;
        return;
    }
    Message o_work(35, 0);
    pointer = (Competition *)*(u32 *)(self + 4u);
    u32 value = *(u32 *)pointer;
    ((NewsObject *)&o_work)->set_value(0, value);
    value = *(u32 *)required;
    ((NewsObject *)&o_work)->set_value(1, value);
    pointer = (Competition *)third;
    value = pointer != 0 ? *(u32 *)pointer : 0xffffffffu;
    ((NewsObject *)&o_work)->set_value(2, value);
    optional = first;
    value = optional != 0 ? *(u32 *)optional : 0xffffffffu;
    ((NewsObject *)&o_work)->set_value(3, value);
    value = (u32)(s32)fourth;
    ((NewsObject *)&o_work)->set_value(4, value);
    pointer = (Competition *)*(u32 *)(self + 4u);
    receiver = (NewsObject *)*(u32 *)g_00b7431c;
    result = receiver->send_to_division((char *)&o_work, pointer);
    if (optional != 0) {
        receiver = (NewsObject *)*(u32 *)g_00b7431c;
        result = receiver->send_to_division((char *)&o_work, optional);
    }
    result;
}
