#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 comp_stats_source[];  // g_0099ca94
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 save_version[];  // g_00dd7110
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
#pragma pack(push, 1)
struct Self4ab { u8 pad[25]; u8 *p; u8 pad2[4]; s32 n; };
#pragma pack(pop)
struct T {
    u32 load_competition_stats(s32);  // fn_004ab890
};

u32 T::load_competition_stats(s32 file)
{
    s32 self = (s32)this;
    u8 unused[256];
    u8 unused_2[256];
    if (file == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x1757);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    s32 value = self + 16;
    if (read_file(value, 4, 1, file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x175e);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_2 = self + 20;
    if (read_file(value_2, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1765);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_3 = *(s32 *)value;
    if (value_3 != 0) {
        s32 memory = allocate(value_3 * 118);
        *(s32 *)(self + 12) = memory;
        if (memory == 0) {
            {
                u8 file_name_5[256];
                u8 file_type_6[256];
                split_path((u32)comp_stats_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x1770);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (read_file(memory, 118, *(s32 *)value_2, file) != *(s32 *)value_2) {
            {
                u8 file_name_7[256];
                u8 file_type_8[256];
                split_path((u32)comp_stats_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x1777);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    s32 value_4 = self + 29;
    if (read_file(value_4, 4, 1, file) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x177f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_5 = self + 33;
    if (read_file(value_5, 4, 1, file) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)comp_stats_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x1786);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_6 = *(s32 *)value_4;
    s32 drive = 0;
    drive = 0;
    if (value_6 != 0) {
        s32 memory_2 = allocate(value_6 * 45);
        *(s32 *)(self + 25) = memory_2;
        if (memory_2 == 0) {
            {
                u8 file_name_13[256];
                u8 file_type_14[256];
                split_path((u32)comp_stats_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x1791);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (abs(*(s32 *)save_version) < 0x3e015) {
            for (s32 i = 0; i < *(s32 *)value_5; i++) {

                    if (read_file(((u32)(0) + i * 45) + *(s32 *)(self + 25), 29, 1, file) != 1) {
                        {
                            u8 file_name_15[256];
                            u8 file_type_16[256];
                            split_path((u32)comp_stats_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 0x179c);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        shut_down_game();
                        do_nothing_finland_awards();
                        exit_program(-1);
                    }
                    *(s16 *)(((u32)(0) + i * 45) + *(s32 *)(self + 25) + 29) = 0;
                    *(s16 *)(((u32)(0) + i * 45) + *(s32 *)(self + 25) + 31) = 0;
                    *(s16 *)(((u32)(0) + i * 45) + *(s32 *)(self + 25) + 33) = 0;
                    *(s16 *)(((u32)(0) + i * 45) + *(s32 *)(self + 25) + 35) = 0;
                    *(s16 *)(((u32)(0) + i * 45) + *(s32 *)(self + 25) + 37) = 0;
                    *(s16 *)(((u32)(0) + i * 45) + *(s32 *)(self + 25) + 39) = 0;
                }
            drive = 0;
        } else {
            if (read_file(memory_2, 45, *(s32 *)value_5, file) != *(s32 *)value_5) {
                {
                    u8 file_name_17[256];
                    u8 file_type_18[256];
                    split_path((u32)comp_stats_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 0x17ac);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
    }
    if (abs(*(s32 *)save_version) > 0x3e007 && read_file(self + 1386, 100, 1, file) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 0x17b7);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 38, 617, 1, file) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 0x17bf);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 655, 617, 1, file) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 0x17c6);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 1272, 4, 1, file) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 0x17cd);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 1276, 4, 1, file) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 0x17d4);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 1280, 2, 1, file) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 0x17db);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 1286, 92, 1, file) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 0x17e2);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 1378, 4, 1, file) != 1) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 0x17e9);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_7 = self + 4;
    if (read_file(value_7, 4, 1, file) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 0x17f0);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 8, 4, 1, file) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)comp_stats_source, drive, drive, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 0x17f7);
            show_message((u32)error_title, (u32)message_text, drive);
            *(s32 *)left_button_down = drive;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    s32 value_8 = *(s32 *)value_7;
    if (value_8 != drive) {
        s32 memory_3 = allocate(value_8 * 28);
        *(s32 *)self = memory_3;
        if (memory_3 == drive) {
            {
                u8 file_name_39[256];
                u8 file_type_40[256];
                split_path((u32)comp_stats_source, drive, drive, (s32)file_name_39, (s32)file_type_40);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 0x1802);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (read_file(memory_3, 28, *(s32 *)value_7, file) != *(s32 *)value_7) {
            {
                u8 file_name_41[256];
                u8 file_type_42[256];
                split_path((u32)comp_stats_source, drive, drive, (s32)file_name_41, (s32)file_type_42);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 0x1809);
                show_message((u32)error_title, (u32)message_text, drive);
                *(s32 *)left_button_down = drive;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    } else {
        *(s32 *)self = drive;
    }
    return 1;
}
