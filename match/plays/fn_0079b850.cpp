#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 officials_manager_source[];  // g_00a6a22c
extern "C" u8 g_00a6a260[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" s32 save_version;  // g_00dd7110
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
s32 open_zip_entry(s32, s32, s32, s32, s32);  // fn_009326e0
void flush_buffered(s32);  // fn_00932b00
s32 read_buffered(s32, s32, s32, s32);  // fn_00932c30
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u8 load_officials(s32);  // fn_0079b850
};

u8 T::load_officials(s32 save_file)
{
    u8 whole_frame[528];
    s32 self = (s32)this;





    if (save_file != 0) {
        *&(*(s32 *)(whole_frame + 4)) = open_zip_entry(save_file, (u32)g_00a6a260, 0, 22, 4);
        if (*&(*(s32 *)(whole_frame + 4)) != 0) {
            if (read_buffered((u32)&(*(s32 *)(whole_frame + 8)), 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
                flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                return 0;
            }
            s32 value = *&(*(s32 *)(whole_frame + 8));
            *(s32 *)(self + 4) = value;
            if (value != 0) {
                if (abs(save_version) < 0x3e043) {
                    s32 old_records = allocate(value * 16);
                    if (old_records == 0) {
                        flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                    s32 buffered = read_buffered(old_records, 16, *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)));
                    s32 value_2 = *&(*(s32 *)(whole_frame + 8));
                    if (buffered != value_2) {
                        flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                    s32 memory = allocate(value_2 * 17);
                    *(s32 *)self = memory;
                    if (memory == 0) {
                        flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                    s32 count = 0;
                    if (*&(*(s32 *)(whole_frame + 8)) > 0) {
                        s32 value_3 = 0;
                        s32 value_4 = old_records + 10;
                        do {
                            count++;
                            s32 value_5 = value_4 + 16;
                            *(s32 *)(value_3 + *(s32 *)self) = *(s32 *)(value_4 - 10);
                            *(s32 *)(value_3 + *(s32 *)self + 4) = *(s32 *)(value_5 - 22);
                            *(s16 *)(value_3 + *(s32 *)self + 10) = *(s16 *)value_4;
                            *(s16 *)(value_3 + *(s32 *)self + 12) = *(s16 *)(value_5 - 14);
                            *(s8 *)(value_3 + *(s32 *)self + 14) = *(s8 *)(value_5 - 12);
                            *(s8 *)(value_3 + *(s32 *)self + 15) = *(s8 *)(value_5 - 11);
                            *(s16 *)(value_3 + *(s32 *)self + 8) = *(s16 *)(value_5 - 18);
                            *(s8 *)(value_3 + *(s32 *)self + 16) = -1;
                            value_3 += 17;
                            value_4 = value_5;
                        } while (count < *&(*(s32 *)(whole_frame + 8)));
                    }
                    free_memory(old_records);
                } else {
                    s32 memory_2 = allocate(value * 17);
                    s32 value_6 = *&(*(s32 *)(whole_frame + 4));
                    s32 count_2 = *&(*(s32 *)(whole_frame + 8));
                    *(s32 *)self = memory_2;
                    s32 buffered_2 = read_buffered(memory_2, 17, count_2, value_6);
                    if (buffered_2 != *&(*(s32 *)(whole_frame + 8))) {
                        flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                        return 0;
                    }
                }
                if (read_buffered((u32)&(*(s32 *)(whole_frame + 12)), 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
                    flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                    return 0;
                }
                s32 nation_table = allocate(*&(*(s32 *)(whole_frame + 12)) * 258);
                s32 value_7 = *&(*(s32 *)(whole_frame + 4));
                s32 count_3 = *&(*(s32 *)(whole_frame + 12));
                *(s32 *)(self + 12) = nation_table;
                s32 buffered_3 = read_buffered(nation_table, 258, count_3, value_7);
                if (buffered_3 == *&(*(s32 *)(whole_frame + 12))) {
                    s32 used_flags = allocate_zeroed(*(s32 *)(self + 4), 1);
                    *(s32 *)(self + 8) = used_flags;
                    if (used_flags == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            split_path((u32)officials_manager_source, used_flags, used_flags, (s32)file_name, (s32)file_type);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 293);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    s32 buffered_4 = read_buffered(used_flags, 1, *&(*(s32 *)(whole_frame + 8)), *&(*(s32 *)(whole_frame + 4)));
                    if (buffered_4 == *&(*(s32 *)(whole_frame + 8))) {
                        flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
                        return 1;
                    }
                }
            }
            flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
        }
    }
    return 0;
}
