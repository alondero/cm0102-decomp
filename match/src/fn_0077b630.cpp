#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 new_transfer_rule_screens_source[];  // g_00a649a8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 allocate_object(u32);  // fn_00944cf1
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
struct T {
    u32 allocate_network_buffer(u32);  // fn_0077b630
};

u32 T::allocate_network_buffer(u32 input)
{
    u32 self = (u32)this;
    u8 scratch[512];
    *(u32 *)(self + 0x04u) = 0;
    *(u32 *)(self + 0x08u) = input;
    u32 allocation = allocate_object(input);
    *(u32 *)self = allocation;
    if (allocation == 0) {
        split_path((u32)new_transfer_rule_screens_source, 0, 0, (void *)&scratch[0x100], (void *)&scratch[0]);
        print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), (u32)&scratch[0x100], (u32)&scratch[0], 0x232u);
        show_message((s8 *)error_title, (s8 *)message_text, 0);
        *(u32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(0xffffffffu);
    }
    return self;
}
