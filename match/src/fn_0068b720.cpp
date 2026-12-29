#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 league_stage_source[];  // g_009f1630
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
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
struct T {
    s32 fn_0068b720(s32);  // load_stored_league
};

s32 T::fn_0068b720(s32 file)
{
    s32 value;
    s32 value_2;
    s32 value_3;
    u8 unused[256];
    u8 unused_2[256];
    s32 i;
    s32 j;
    s32 value_4;
    s32 unused_3;
    s32 value_5;
    s32 unused_4;
    s32 k;
    s32 memory;
    if (read_file(((s32)this) + 225, 1, 1, file) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 255);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 40, 4, 1, file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 261);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 221, 4, 1, file) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 267);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 167, 2, 1, file) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 273);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 81, 1, 1, file) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 279);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 73, 1, 1, file) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 285);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 74, 1, 1, file) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 291);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 60, 2, 1, file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 297);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 62, 2, 1, file) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 303);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 64, 2, 1, file) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 309);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 67, 1, 1, file) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 316);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 66, 1, 1, file) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 323);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    read_file(((s32)this) + 58, 2, 1, file);
    if (read_file((u32)&value_3, 4, 1, file) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 337);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (*&value_3 != -1) {
        *(s32 *)(((s32)this) + 4) = *&value_3 * 107 + *(s32 *)competitions;
    } else {
        *(s32 *)(((s32)this) + 4) = 0;
    }
    if (read_file(((s32)this) + 169, 2, 1, file) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 352);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 194, 1, 1, file) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 359);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 195, 1, 1, file) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 366);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 196, 1, 1, file) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 373);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 197, 4, 1, file) != 1) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 380);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 190, 4, 1, file) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_35, file_type_36, 387);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 217, 2, 1, file) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_37, file_type_38, 394);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 219, 2, 1, file) != 1) {
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 401);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 171, 2, 1, file) != 1) {
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 408);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 28, 4, 1, file) != 1) {
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 415);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 32, 4, 1, file) != 1) {
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 422);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(((s32)this) + 68, 1, 1, file) != 1) {
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 429);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(*(s32 *)(((s32)this) + 186), 65, *(s16 *)(((s32)this) + 169), file) != *(s16 *)(((s32)this) + 169)) {
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            split_path((u32)league_stage_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_49, file_type_50, 436);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    read_file(((s32)this) + 24, 4, 1, file);
    read_file(((s32)this) + 52, 2, 1, file);
    if (*(s32 *)(((s32)this) + 24) != 0 && *(s16 *)(((s32)this) + 52) != 0) {
        memory = allocate(*(s16 *)(((s32)this) + 52) * 19);
        *(s32 *)(((s32)this) + 24) = memory;
        read_file(memory, 19, *(s16 *)(((s32)this) + 52), file);
    }
    if (*(s16 *)(((s32)this) + 62) != 0) {
        if (read_file(*(s32 *)(((s32)this) + 177), 59, *(s16 *)(((s32)this) + 62), file) != *(s16 *)(((s32)this) + 62)) {
            {
                u8 file_name_51[256];
                u8 file_type_52[256];
                split_path((u32)league_stage_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_51, file_type_52, 460);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        if (read_file((u32)&value, 4, 1, file) != 1) {
            {
                u8 file_name_53[256];
                u8 file_type_54[256];
                split_path((u32)league_stage_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_53, file_type_54, 468);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        for (k = 0; k < *(s16 *)(((s32)this) + 62); k++) {
                if (*&value != 0) {
                    *(s32 *)(k * 59 + *(s32 *)(((s32)this) + 177) + 5) = allocate((*(s16 *)(((s32)this) + 62) - 1) * 14);
                    if (*(s32 *)(k * 59 + *(s32 *)(((s32)this) + 177) + 5) == 0) {
                        {
                            u8 file_name_55[256];
                            u8 file_type_56[256];
                            split_path((u32)league_stage_source, 0, 0, (s32)file_name_55, (s32)file_type_56);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_55, file_type_56, 482);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        return 0;
                    }
                    if (read_file(*(s32 *)(k * 59 + *(s32 *)(((s32)this) + 177) + 5), 14, *(s16 *)(((s32)this) + 62) - 1, file) != *(s16 *)(((s32)this) + 62) - 1) {
                        {
                            u8 file_name_57[256];
                            u8 file_type_58[256];
                            split_path((u32)league_stage_source, 0, 0, (s32)file_name_57, (s32)file_type_58);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_57, file_type_58, 491);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        return 0;
                    }
                } else {
                    *(s32 *)(k * 59 + *(s32 *)(((s32)this) + 177) + 5) = 0;
                }
        }
        if (read_file((u32)&value_2, 4, 1, file) != 1) {
            {
                u8 file_name_59[256];
                u8 file_type_60[256];
                split_path((u32)league_stage_source, 0, 0, (s32)file_name_59, (s32)file_type_60);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_59, file_type_60, 503);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        if (*(s16 *)(((s32)this) + 167) == -1) {
            *(s16 *)(((s32)this) + 167) = (*(s16 *)(((s32)this) + 62) - 1) * *(s16 *)(((s32)this) + 60);
        }
        if (*&value_2 != 0) {
            for (i = 0; i < *(s16 *)(((s32)this) + 62); i++) {
                    value_5 = i * 59;
                    *(s32 *)(value_5 + *(s32 *)(((s32)this) + 177) + 9) = allocate(*(s16 *)(((s32)this) + 167));
                    if (*(s32 *)(value_5 + *(s32 *)(((s32)this) + 177) + 9) == 0) {
                        {
                            u8 file_name_61[256];
                            u8 file_type_62[256];
                            split_path((u32)league_stage_source, 0, 0, (s32)file_name_61, (s32)file_type_62);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_61, file_type_62, 524);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        return 0;
                    }
                    if (read_file(*(s32 *)(value_5 + *(s32 *)(((s32)this) + 177) + 9), *(s16 *)(((s32)this) + 167), 1, file) != 1) {
                        {
                            u8 file_name_63[256];
                            u8 file_type_64[256];
                            split_path((u32)league_stage_source, 0, 0, (s32)file_name_63, (s32)file_type_64);
                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_63, file_type_64, 533);
                            show_message((u32)error_title, (u32)message_text, 0);
                            *(s32 *)left_button_down = 0;
                        }
                        return 0;
                    }
            }
        } else {
            for (i = 0; i < *(s16 *)(((s32)this) + 62); i++) {
                *(s32 *)(i * 59 + *(s32 *)(((s32)this) + 177) + 9) = 0;
            }
        }
        for (i = 0; i < *(s16 *)(((s32)this) + 62); i++) {
                value_4 = i * 59;
                if (*(s32 *)(value_4 + *(s32 *)(((s32)this) + 177)) != -1) {
                    *(s32 *)(value_4 + *(s32 *)(((s32)this) + 177)) = *(s32 *)clubs + *(s32 *)(value_4 + *(s32 *)(((s32)this) + 177)) * 581;
                } else {
                    *(s32 *)(value_4 + *(s32 *)(((s32)this) + 177)) = 0;
                }
                if (*(s32 *)(*(s32 *)(((s32)this) + 177) + 5) != 0) {
                    for (j = 0; j < *(s16 *)(((s32)this) + 62) - 1; j++) {
                        if (*(s32 *)(*(s32 *)(value_4 + *(s32 *)(((s32)this) + 177) + 5) + j * 14) != -1) {
                            *(s32 *)(*(s32 *)(value_4 + *(s32 *)(((s32)this) + 177) + 5) + j * 14) = *(s32 *)clubs + *(s32 *)(*(s32 *)(value_4 + *(s32 *)(((s32)this) + 177) + 5) + j * 14) * 581;
                        } else {
                            *(s32 *)(*(s32 *)(value_4 + *(s32 *)(((s32)this) + 177) + 5) + j * 14) = 0;
                        }
                    }
                }
        }
    }
L109_l:;
    ;
    return 1;
}
