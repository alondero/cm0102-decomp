#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_00a17b88[];
extern "C" u8 match_stats_source[];  // g_00a17ba0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
s32 find_first_matching_file(s32, s32, s32);  // fn_004c0aa0
void close_file_search(s32);  // fn_004c0c10
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 write_file(s32, s32, s32, s32);  // fn_00945ce6
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct Held { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
#pragma pack(pop)
struct T {
    s32 init_match_stats_store(s32, s32);  // fn_00729000
    s32 load_match_stats_index(s32);  // fn_0072aa80
};

s32 T::init_match_stats_store(s32 save_name, s32 capacity)
{
    u8 whole_frame[4768];
    s32 self = (s32)this;





    s32 file;
    s32 i;
    s32 count;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 object;
    s32 value_5;
    s8 value_6;
    s32 drive;
    Held held;
    value = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[256])(whole_frame + 512))) != 0) {
            value_6 = 0;
            if (*(s8 *)&(*(u8 (*)[256])(whole_frame + 512)) != 0) {
                drive = (u32)(*(u8 (*)[256])(whole_frame + 512));
                do {
                    if (GetDriveTypeA(drive) == 5) {
                        print_to_text((u32)(*(u8 (*)[260])(whole_frame + 768)), (u32)g_00987e00, drive, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (find_first_matching_file((u32)(*(u8 (*)[260])(whole_frame + 768)), (u32)(*(u8 (*)[276])(whole_frame + 1028)), 0) != 0) {
                            close_file_search((u32)(*(u8 (*)[276])(whole_frame + 1028)));
                        } else {
                        L9_l:;
                            ;
                            if (save_name == 0 || ((T *)self)->load_match_stats_index(save_name) == 0) {
                                *(s32 *)(self + 4) = capacity;
                                object = allocate_object(capacity * 12);
                                *(s32 *)self = object;
                                if (object == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        split_path((u32)match_stats_source, 0, 0, (s32)file_name, (s32)file_type);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 98);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                }
                                *(s32 *)(self + 28) = capacity;
                                value_3 = self + 8;
                                count = 4;
                                do {
                                    value_4 = value_3 + 4;
                                    value_2 = value + capacity;
                                    *(s32 *)value_3 = value / 4;
                                    count--;
                                    value_3 = value_4;
                                    value = value_2;
                                } while (count != 0);
                                file = open_file(build_file_path((u32)data_folder, (u32)g_00a17b88), (u32)g_009a7f28);
                                if (file == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        split_path((u32)match_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 113);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    goto L27_l;
                                }
                                memset((s32 *)&held, 0, 3450);
                                for (i = 0; i < capacity; i++) {
                                    if (write_file((u32)&held, 3450, 1, file) != 1) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            split_path((u32)match_stats_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 126);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        close_file(file);
                                        goto L27_l;
                                    }
                                }
                                close_file(file);
                                *(s32 *)(self + 24) = 0;
                            L24_l:;
                                ;
                                goto L25_l;
                            L27_l:;
                                ;
                                goto L24_l;
                            }
                        L25_l:;
                            ;
                            return self;
                        }
                    }
                    value_6 += 4;
                    value_5 = value_6;
                    drive = (u32)(*(u8 (*)[256])(whole_frame + 512)) + value_5;
                } while (*(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 512)) + value_5) != 0);
            }
        }
        format_text((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00987df4);
        format_text((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00987dc4);
        show_message((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 256)), 1);
    }
    goto L9_l;
}
