#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b8dc0[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
u32 read_old_non_player_records(u32, u32, u32, u32);  // fn_0054e9a0
void do_nothing_finland_awards();  // fn_005a8f60
u32 shut_down_game();  // fn_005cc7d0
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
u32 read_buffered(u32, u32, u32, u32);  // fn_00932c30
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(u32);  // fn_00945934
extern "C" u32 read_file(u32, u32, u32, u32);  // fn_00945bfe

u32 fn_0054e880(u32 stream, u32 is_buffered, u32 records, u32 file_info)
{
    u8 scratch[512];
    u8 *buf_a;
    u8 *buf_b;
    u32 result;
    buf_a = scratch + 0x000;
    buf_b = scratch + 0x100;
    u32 count = *(u32 *)((u8 *)file_info + 0x37);
    u32 mode = *(u32 *)((u8 *)file_info + 0x3f);
    switch (mode) {
    case 1:
        return read_old_non_player_records(stream, is_buffered, records, count);
    case 2:
        break;
    default:
        split_path((u32)(s8 *)g_009b8dc0, 0, 0, (void *)buf_b, (void *)buf_a);
        print_to_text((u32)(u8 *)message_text, (u32)(s8 *)error_format, (u32)version_text(), (u32)buf_b, (u32)buf_a, 0x3ef);
        show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
        *(u32 *)left_button_down = 0;
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(0xffffffffu);
        break;
    }
    if (is_buffered != 0) {
        result = read_buffered(records, 0x44, count, stream);
    } else {
        result = read_file(records, 0x44, count, stream);
    }
    return result == count ? 1 : 0;
}
