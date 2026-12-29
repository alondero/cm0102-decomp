#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 scout_manager_source[];  // g_00a7b094
extern "C" u8 g_00a7b0c4[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct fn_007ae390_007ae4f0 {
    u8 b[688];
    fn_007ae390_007ae4f0();
    ~fn_007ae390_007ae4f0();
    s32 fn_007b17e0(s32);  // load_search
};
#pragma pack(1)
struct T {
    fn_007ae390_007ae4f0 *items;
    s32 x4;
    s32 count;
    u8 x12[64];
    u8 name[16];
    u8 *rest;
    s32 rests, read;
    s32 load_scout_manager(s32);  // fn_007f7bb0
};

s32 T::load_scout_manager(s32 path)
{
    if (path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 865);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 f = open_zip_entry(path, (u32)g_00a7b0c4, 0, 22, 4);
    if (f == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 873);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (read_buffered((s32)&count, 4, 1, f) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 880);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        flush_buffered((u32)&f);
        return 0;
    }
    if (count > 0) {
        items = new fn_007ae390_007ae4f0[count];
        if (items == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 891);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game(); do_nothing_finland_awards(); exit_program(-1);
        }
        for (s32 i = 0; i < count; i++) {
            if (items[i].fn_007b17e0(f) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 899);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        flush_buffered((u32)&f);
        return 0;
            }
        }
    } else
        items = 0;
    if (read_buffered((s32)&read, 4, 1, f) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 911);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    rests = read;
    if (rests != 0) {
        rest = (u8 *)allocate(rests * 17);
        if (rest == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 927);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
        }
        if (read_buffered((s32)rest, 17, read, f) != read) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 935);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
        }
    } else
        rest = 0;
    if (read_buffered((s32)name, 1, 16, f) != 16) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)scout_manager_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 947);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        flush_buffered((u32)&f);
        return 0;
    }
    flush_buffered((u32)&f);
    return 1;
}
