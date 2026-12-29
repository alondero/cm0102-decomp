#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 club_records_source[];  // g_0098b6a0
extern "C" u8 g_0098de70[];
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
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 fn_004515a0(s32);  // load
};

u32 T::fn_004515a0(s32 path)
{
    u8 whole_frame[528];
    s32 self = (s32)this;



    s32 out;
    s32 buffered;
    s32 count;
    s32 memory;
    s32 value;
    s32 out_2;
    s32 count_2;
    s32 unused;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 count_3;
    s32 out_3;
    s32 memory_2;
    s32 out_4;
    s32 buffered_2;
    s32 count_4;
    s32 memory_3;
    s32 value_8;
    s32 out_5;
    s32 out_6;
    s32 buffered_3;
    s32 count_5;
    s32 memory_4;
    s32 value_9;
    s32 out_7;
    if (path == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1515);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    *&(*(s32 *)(whole_frame + 4)) = open_zip_entry(path, (u32)g_0098de70, 0, 22, 4);
    if (*&(*(s32 *)(whole_frame + 4)) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x151d);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    out_7 = self + 8;
    if (read_buffered(out_7, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1524);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    out_6 = self + 12;
    if (read_buffered(out_6, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x152c);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_9 = *(s32 *)out_7;
    if (value_9 > 0) {
        memory_4 = allocate(value_9 * 907);
        *(s32 *)(self + 4) = memory_4;
        if (memory_4 == 0) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)club_records_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x1538);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        count_5 = *(s32 *)out_6;
        if (count_5 > 0) {
            buffered_3 = read_buffered(memory_4, 907, count_5, *&(*(s32 *)(whole_frame + 4)));
            if (buffered_3 != *(s32 *)out_6) {
                {
                    u8 file_name_9[256];
                    u8 file_type_10[256];
                    split_path((u32)club_records_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x1543);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
    } else {
        *(s32 *)(self + 4) = 0;
    }
    out_5 = self + 20;
    if (read_buffered(out_5, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x1552);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    out_4 = self + 24;
    if (read_buffered(out_4, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x155a);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_8 = *(s32 *)out_5;
    if (value_8 > 0) {
        memory_3 = allocate(value_8 * 907);
        *(s32 *)(self + 16) = memory_3;
        if (memory_3 == 0) {
            {
                u8 file_name_15[256];
                u8 file_type_16[256];
                split_path((u32)club_records_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 0x1566);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        count_4 = *(s32 *)out_4;
        if (count_4 > 0) {
            buffered_2 = read_buffered(memory_3, 907, count_4, *&(*(s32 *)(whole_frame + 4)));
            if (buffered_2 != *(s32 *)out_4) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    split_path((u32)club_records_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 0x1571);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
    } else {
        *(s32 *)(self + 16) = 0;
    }
    out_3 = self + 32;
    if (read_buffered(out_3, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 0x1580);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    memory_2 = allocate(*(s32 *)out_3 * 106);
    *(s32 *)(self + 28) = memory_2;
    if (memory_2 == 0) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 0x1589);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    count_3 = *(s32 *)out_3;
    if (read_buffered(memory_2, 106, count_3, *&(*(s32 *)(whole_frame + 4))) != count_3) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 0x1591);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (count_3 > 0) {
        count_2 = 0;
        value_3 = 0;
        do {
            value_5 = *(s32 *)(self + 28);
            value_4 = count_2 * 106 + value_5;
            value_7 = *(s32 *)(count_2 * 106 + value_5 + 4);
            if (value_7 < *(s32 *)(self + 20)) {
                value_2 = -1;
                value_2 = -1;
                if (value_7 >= -1) {
                    value_6 = *(s32 *)value_4;
                    if (value_6 < *(s32 *)(self + 8) && value_6 >= -1 && *(s32 *)(value_4 + 8) >= -1) {
                        if (*(s32 *)(value_4 + 12) >= -1) {
                            goto L48_l;
                        }
                    }
                }
            } else {
                value_2 = -1;
            }
            if (value_3 == 0) {
                value_3 = 1;
                {
                    u8 file_name_25[256];
                    u8 file_type_26[256];
                    split_path((u32)club_records_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 0x15a2);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
            }
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28)) = value_2;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 4) = value_2;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 8) = value_2;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 12) = value_2;
            *(s8 *)(count_2 * 106 + *(s32 *)(self + 28) + 16) = 0;
            *(s8 *)(count_2 * 106 + *(s32 *)(self + 28) + 17) = 0;
            *(s16 *)(count_2 * 106 + *(s32 *)(self + 28) + 18) = 0;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 20) = 0;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 24) = 0;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 44) = 0;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 64) = 0;
            *(s32 *)(count_2 * 106 + *(s32 *)(self + 28) + 84) = 0;
            *(s16 *)(count_2 * 106 + *(s32 *)(self + 28) + 104) = 0;
        L48_l:;
            ;
            count_2++;
        } while (count_2 < *(s32 *)(self + 32));
    }
    out_2 = self + 40;
    if (read_buffered(out_2, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 0x15b9);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    out = self + 44;
    if (read_buffered(out, 4, 1, *&(*(s32 *)(whole_frame + 4))) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)club_records_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 0x15c1);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value = *(s32 *)out_2;
    if (value > 0) {
        memory = allocate(value * 6);
        *(s32 *)(self + 36) = memory;
        if (memory == 0) {
            {
                u8 file_name_31[256];
                u8 file_type_32[256];
                split_path((u32)club_records_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 0x15cd);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        count = *(s32 *)out;
        if (count > 0) {
            buffered = read_buffered(memory, 6, count, *&(*(s32 *)(whole_frame + 4)));
            if (buffered != *(s32 *)out) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    split_path((u32)club_records_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 0x15d8);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
    } else {
        *(s32 *)(self + 36) = 0;
    }
    flush_buffered((u32)&(*(s32 *)(whole_frame + 4)));
    return 1;
}
