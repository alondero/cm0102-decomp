#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_stage_source[];  // g_009b5944
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
struct T {
    u32 load_stage(s32);  // fn_00523380
};

u32 T::load_stage(s32 file)
{
    s32 self = (s32)this;
    s32 value;
    u8 unused[256];
    u8 unused_2[256];
    if (read_file(self + 40, 4, 1, file) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 233);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 81, 1, 1, file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 239);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 73, 1, 1, file) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 245);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 74, 1, 1, file) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 251);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 177, 1, 1, file) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 257);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 60, 2, 1, file) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 263);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 62, 2, 1, file) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 269);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 64, 2, 1, file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 275);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 171, 1, 1, file) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 282);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 172, 1, 1, file) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 289);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 68, 1, 1, file) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 296);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 66, 1, 1, file) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 303);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 58, 2, 1, file) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 310);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 28, 4, 1, file) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 317);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 32, 4, 1, file) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 324);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file((u32)&value, 4, 1, file) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 331);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*&value != -1) {
        *(s32 *)(self + 4) = *&value * 107 + *(s32 *)competitions;
    } else {
        *(s32 *)(self + 4) = 0;
    }
    s32 file_2 = read_file(*(s32 *)(self + 163), 104, *(s16 *)(self + 60), file);
    if (file_2 != *(s16 *)(self + 60)) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 347);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    read_file(*(s32 *)(self + 167), 6, *(s16 *)(self + 62), file);
    if (file_2 != *(s16 *)(self + 60)) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 355);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    for (s32 i = 0; i < *(s16 *)(self + 62); i++) {
        if (*(s32 *)(*(s32 *)(self + 167) + i * 6) != -1) {
            *(s32 *)(*(s32 *)(self + 167) + i * 6) = *(s32 *)clubs + *(s32 *)(*(s32 *)(self + 167) + i * 6) * 581;
        } else {
            *(s32 *)(*(s32 *)(self + 167) + i * 6) = 0;
        }
    }
    for (s32 j = 0; j < *(s16 *)(self + 60); j++) {
        if (read_file(*(s32 *)(*(s32 *)(self + 173) + j * 4), *(s16 *)(*(s32 *)(self + 163) + j * 104 + 26) * 53, 1, file) != 1) {
            {
                u8 file_name_35[256];
                u8 file_type_36[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 378);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    return 1;
}
