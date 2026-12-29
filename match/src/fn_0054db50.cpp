#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_009b8dc0[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 read_old_club_records(s32, s32, s32, s32);  // fn_0054dc90
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe

u32 fn_0054db50(s32 stream, s32 is_buffered, s32 records, s32 file_info)
{
    u8 unused[256];
    u8 unused_2[256];
    s32 read_count;
    u32 count = *(s32 *)(file_info + 55);
    s32 version = *(s32 *)(file_info + 63);
    switch (version) {
    default:
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)g_009b8dc0, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 645);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    case 2:
        if (is_buffered != 0) {
            read_count = read_buffered(records, 581, count, stream);
        } else {
            read_count = read_file(records, 581, count, stream);
        }
        if (read_count != count) {
            return 0;
        }
        if (count > 0) {
            s32 reputation_at = records + 128;
            do {
                if (*(s16 *)reputation_at == 0) {
                    *(s16 *)reputation_at = 1;
                }
                reputation_at += 581;
                count--;
            } while (count != 0);
        }
        return 1;
    case 1:
        return read_old_club_records(stream, is_buffered, records, count);
    }
}
