#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b8dc0[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
u32 shut_down_game();  // fn_005cc7d0
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
extern "C" u32 read_file(u32, u32, u32, u32);  // fn_00945bfe

u32 fn_0054d5e0(u32 stream, u32 is_buffered, u32 records, u32 file_info)
{
    u8 scratch[512];
    u32 got;
    u32 count = *(u32 *)(file_info + 0x37);
    switch (*(u32 *)(file_info + 0x3f)) {
    case 1:
        break;
    default:
        split_path((u32)g_009b8dc0, 0, 0, (void *)(scratch + 0x100), (void *)(scratch + 0x000));
        print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), (void *)(scratch + 0x100), (void *)(scratch + 0x000), 0x12cu);
        show_message((s8 *)error_title, (s8 *)message_text, 0);
        *(u32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(0xffffffffu);
        break;
    }
    if (is_buffered != 0) {
        got = read_buffered(records, 0xc6, count, stream);
    } else {
        got = read_file(records, 0xc6, count, stream);
    }
    return (u32)(got == count);
}
