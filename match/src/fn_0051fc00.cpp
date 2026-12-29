#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 data_folder[];  // g_00987da0
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 string_format[];  // g_00991944
extern "C" u8 file_name_format[];  // g_0099b838
extern "C" u8 error_message_format[];  // g_009a7ff8
extern "C" u8 error_title_2[];  // g_009a8108
extern "C" u8 error_format_2[];  // g_009a8120
extern "C" u8 cup_source[];  // g_009b55ac
extern "C" u8 g_009b5784[];
extern "C" u8 g_009b57c0[];
extern "C" u8 g_009b57fc[];
extern "C" u8 g_009b5834[];
extern "C" u8 g_009b5874[];
extern "C" u8 g_009b58a8[];
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 competitions[];  // g_00ae23d0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 message_body[];  // g_00ae26c4
extern "C" u8 message_title[];  // g_00ae28bc
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 save_version[];  // g_00dd7110
extern "C" s32 abs(s32);
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
void format_text(s32, s32, ...);  // fn_0066f4e0
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(s32); };
struct fn_005230e0 { u8 body[0xb2]; fn_005230e0(s32, s32, s32); };
struct fn_0068b4f0 { u8 body[0xee]; fn_0068b4f0(s32, s32); };
struct T {
    void fn_0049f450();
    void load_competition_stats(s32);  // fn_004ab890
    u32 fn_0051fc00(s8);  // load_from_disk
    void load_stage(s32);  // fn_00523380
    void fn_0068b720(s32);  // load_stored_league
};
struct V20_0 { virtual void v0(); virtual void v1(); virtual void v47(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void call(s32); };

u32 T::fn_0051fc00(s8 use_competition_id)
{
    s32 self = (s32)this;
    s8 arguments[50];
    s8 value;
    s32 value_2;
    s32 value_3;
    s32 flags_word;
    s32 count_word;
    s32 j;
    s32 k;
    s32 unused;
    s16 unused_2;
    s32 value_4;
    s32 unused_3;
    s32 unused_4;
    s32 unused_5;
    s16 unused_6;
    s32 value_5;
    s32 memory;
    s32 i;
    s32 unused_7;
    s32 unused_8;
    s8 value_6;
    s32 memory_2;
    s32 unused_9;
    s32 unused_10;
    s32 m;
    s32 unused_11;
    s32 value_7;
    s32 memory_3;
    s32 value_8;
    s32 value_9;
    s32 unused_12;
    s32 unused_13;
    s32 unused_14;
    s32 unused_15;
    s16 unused_16;
    s32 unused_17;
    s32 unused_18;
    s32 unused_19;
    s32 unused_20;
    s32 unused_21;
    s32 unused_22;
    s32 value_10;
    s32 file;
    s32 memory_4;
    s32 unused_23;
    s32 memory_5;
    s32 value_11;
    s32 value_12;
    s32 memory_6;
    s32 value_13;
    s16 value_14;
    s32 stats;
    s32 file_2;
    s32 unused_24;
    s32 file_name_2;
    s32 unused_25;
    s32 unused_26;
    s32 unused_27;
    s32 unused_28;
    s8 unused_29;
    print_to_text((u32)(u8 *)arguments, (u32)string_format, *(s32 *)(self + 4) + 4);
    if (*(s8 *)arguments != 0) {
        for (s8 *p = (s8 *)arguments; *p != 0; p++) {
            if (*p == 47 || *p == 46) { *p = 95; }
        }
    }
    file_name_2 = self + 83;
    if (use_competition_id != 0) {
        print_to_text(file_name_2, (u32)file_name_format, (u32)(u8 *)arguments, *(s32 *)*(s32 *)(self + 4));
    } else {
        print_to_text(file_name_2, (u32)file_name_format, (u32)(u8 *)arguments, *(s16 *)(self + 64));
    }
    if (*(s8 *)file_name_2 != 0) {
        for (s8 *p = (s8 *)file_name_2; *p != 0; p++) {
            if (*p == 47) { *p = 95; }
        }
    }
    file_2 = open_file(build_file_path((u32)data_folder, file_name_2), (u32)binary_read_mode);
    if (file_2 == 0) {
        return 0;
    }
    if (read_file(file_name_2, 80, 1, file_2) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 0x12c7);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    read_file((u32)&flags_word, 4, 1, file_2);
    stats = *(s32 *)(self + 8);
    if (flags_word != 0) {
        if (stats != 0) {
            ((T *)stats)->fn_0049f450();
            delete_object(stats);
        }
        stats = (u32)new fn_0049ee70(self);
        *(s32 *)(self + 8) = stats;
        ((T *)stats)->load_competition_stats(file_2);
    } else if (stats != 0) {
        ((T *)stats)->fn_0049f450();
        delete_object(stats);
    }
    ((V20_0 *)self)->call(file_2);
    read_file(self + 40, 4, 1, file_2);
    read_file(self + 82, 1, 1, file_2);
    read_file(self + 81, 1, 1, file_2);
    read_file(self + 75, 1, 1, file_2);
    if (abs(*(s32 *)save_version) < 0x3e013) {
        if (read_file((u32)&value, 1, 1, file_2) != 1) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)cup_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 0x12f7);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        *(s32 *)(self + 76) = *&value;
        read_file((u32)&value, 1, 1, file_2);
        read_file((u32)&value, 1, 1, file_2);
        read_file((u32)&value, 1, 1, file_2);
    } else if (read_file(self + 76, 4, 1, file_2) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 0x1305);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    read_file(self + 36, 4, 1, file_2);
    if (read_file(self + 73, 1, 1, file_2) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 0x130e);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 74, 1, 1, file_2) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 0x1314);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (abs(*(s32 *)save_version) < 0x3e013) {
        if (read_file((u32)&value, 1, 1, file_2) != 1) {
            {
                u8 file_name_9[256];
                u8 file_type_10[256];
                split_path((u32)cup_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 0x1327);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        *(s32 *)(self + 69) = *&value;
        read_file((u32)&value, 1, 1, file_2);
        read_file((u32)&value, 1, 1, file_2);
        read_file((u32)&value, 1, 1, file_2);
    } else if (read_file(self + 69, 4, 1, file_2) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 0x1335);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    if (read_file(self + 177, 1, 1, file_2) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 0x133d);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 60, 2, 1, file_2) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 0x1343);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 62, 2, 1, file_2) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 0x1349);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 64, 2, 1, file_2) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 0x134f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 171, 1, 1, file_2) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 0x1355);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 172, 1, 1, file_2) == 0) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 0x135b);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 66, 1, 1, file_2) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 0x1361);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 58, 2, 1, file_2) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 0x1368);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 28, 4, 1, file_2) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 0x136f);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(self + 32, 4, 1, file_2) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_31, (s32)file_type_32);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 0x1376);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_13 = self + 24;
    read_file(value_13, 4, 1, file_2);
    value_12 = self + 52;
    read_file(value_12, 2, 1, file_2);
    if (*(s32 *)value_13 != 0) {
        value_14 = *(s16 *)value_12;
        if (value_14 != 0) {
            memory_6 = allocate(value_14 * 19);
            *(s32 *)value_13 = memory_6;
            if (memory_6 == 0) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    split_path((u32)cup_source, memory_6, memory_6, (s32)file_name_33, (s32)file_type_34);
                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_33, file_type_34, 0x1385, (u32)g_009b58a8);
                    format_text((u32)message_title, (u32)error_title_2);
                    format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            read_file(memory_6, 19, *(s16 *)value_12, file_2);
        }
    }
    if (read_file((u32)&value_3, 4, 1, file_2) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_35, (s32)file_type_36);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_35, file_type_36, 0x138f, (u32)g_009b5874);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    value_11 = *&value_3;
    if (value_11 != -1) {
        *(s32 *)(self + 4) = value_11 * 107 + *(s32 *)competitions;
    } else {
        *(s32 *)(self + 4) = 0;
    }
    memory_5 = allocate(*(s16 *)(self + 60) * 104);
    *(s32 *)(self + 163) = memory_5;
    if (memory_5 == 0) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_37, (s32)file_type_38);
            print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_37, file_type_38, 0x139f, (u32)g_009b5834);
            format_text((u32)message_title, (u32)error_title_2);
            format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
            show_message((u32)message_title, (u32)message_body, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    if (read_file(memory_5, 104, *(s16 *)(self + 60), file_2) != *(s16 *)(self + 60)) {
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_39, (s32)file_type_40);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_39, file_type_40, 0x13a6);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    memory_4 = allocate(*(s16 *)(self + 62) * 6);
    *(s32 *)(self + 167) = memory_4;
    if (memory_4 == 0) {
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_41, (s32)file_type_42);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_41, file_type_42, 0x13ae);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    file = read_file(memory_4, 6, *(s16 *)(self + 62), file_2);
    value_10 = *(s16 *)(self + 62);
    if (file != value_10) {
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            split_path((u32)cup_source, 0, 0, (s32)file_name_43, (s32)file_type_44);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_43, file_type_44, 0x13b6);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        shut_down_game();
        do_nothing_finland_awards();
        exit_program(-1);
    }
    for (k = 0; k < *(s16 *)(self + 62); k++) {
        if (*(s32 *)(*(s32 *)(self + 167) + k * 6) != -1) {
            *(s32 *)(*(s32 *)(self + 167) + k * 6) = *(s32 *)clubs + *(s32 *)(*(s32 *)(self + 167) + k * 6) * 581;
        } else {
            *(s32 *)(*(s32 *)(self + 167) + k * 6) = 0;
        }
    }
    *(s32 *)(self + 173) = allocate(*(s16 *)(self + 60) * 4);
    for (j = 0; j < *(s16 *)(self + 60); j++) {
        *(s32 *)(*(s32 *)(self + 173) + j * 4) = allocate(*(s16 *)(j * 104 + *(s32 *)(self + 163) + 26) * 53);
        if (*(s32 *)(*(s32 *)(self + 173) + j * 4) == 0) {
            {
                u8 file_name_45[256];
                u8 file_type_46[256];
                split_path((u32)cup_source, 0, 0, (s32)file_name_45, (s32)file_type_46);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_45, file_type_46, 0x13cf);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    for (m = 0; m < *(s16 *)(self + 60); m++) {
        if (read_file(*(s32 *)(*(s32 *)(self + 173) + m * 4), *(s16 *)(m * 104 + *(s32 *)(self + 163) + 26) * 53, 1, file_2) != 1) {
            {
                u8 file_name_47[256];
                u8 file_type_48[256];
                split_path((u32)cup_source, 0, 0, (s32)file_name_47, (s32)file_type_48);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_47, file_type_48, 0x13d9);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
    }
    value_9 = self + 44;
    read_file(value_9, 4, 1, file_2);
    value_7 = self + 48;
    read_file(value_7, 4, 1, file_2);
    read_file(self + 68, 1, 1, file_2);
    if (*(s32 *)(self + 12) == 0) {
        value_8 = *(s32 *)value_9;
        if (value_8 > 0) {
            memory_3 = allocate(value_8 * 4);
            *(s32 *)(self + 12) = memory_3;
            if (memory_3 == 0) {
                {
                    u8 file_name_49[256];
                    u8 file_type_50[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_49, (s32)file_type_50);
                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_49, file_type_50, 0x13e9, (u32)g_009b57fc);
                    format_text((u32)message_title, (u32)error_title_2);
                    format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
        if (*(s32 *)(self + 12) == 0) {
            goto L134_l;
        }
    }
    for (i = 0; i <= *(s32 *)(self + 48); i++) {
        read_file((u32)&value, 1, 1, file_2);
        value_6 = *&value;
        if (value_6 == 1) {
    s32 value_15;
            read_file((u32)&count_word, 2, 1, file_2);
            read_file((u32)&value_15, 2, 1, file_2);
            memory_2 = allocate(*(s16 *)&value_15 * 2);
            if (memory_2 == 0) {
                {
                    u8 file_name_51[256];
                    u8 file_type_52[256];
                    split_path((u32)cup_source, 0, 0, (s32)file_name_51, (s32)file_type_52);
                    print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_51, file_type_52, 0x1405, (u32)g_009b5784);
                    format_text((u32)message_title, (u32)error_title_2);
                    format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                    show_message((u32)message_title, (u32)message_body, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
            for (m = 0; m < *(s16 *)&value_15; m++) {
                read_file((memory_2 + m * 2), 2, 1, file_2);
            }
            *(s32 *)(*(s32 *)(self + 12) + i * 4) = (s32)(u32)new fn_005230e0(*&count_word, *&value_15, memory_2);
            free_memory(memory_2);
            ((T *)*(s32 *)(*(s32 *)(self + 12) + i * 4))->load_stage(file_2);
        } else if (value_6 == 2) {
    s32 value_16;
            read_file((u32)&value_16, 2, 1, file_2);
            read_file((u32)&value_2, 2, 1, file_2);
            *(s32 *)(*(s32 *)(self + 12) + i * 4) = (s32)(u32)new fn_0068b4f0(*&value_16, *&value_2);
            ((T *)*(s32 *)(*(s32 *)(self + 12) + i * 4))->fn_0068b720(file_2);
        }
    }
L134_l:;
    ;
    value_5 = self + 56;
    read_file(value_5, 2, 1, file_2);
    value_4 = self + 54;
    read_file(value_4, 2, 1, file_2);
    if (*(s16 *)value_4 != 0) {
        memory = allocate(*(s16 *)value_5 * 6);
        *(s32 *)(self + 20) = memory;
        if (memory == 0) {
            {
                u8 file_name_53[256];
                u8 file_type_54[256];
                split_path((u32)cup_source, 0, 0, (s32)file_name_53, (s32)file_type_54);
                print_to_text((u32)message_text, (u32)error_format_2, version_text(), file_name_53, file_type_54, 0x1431, (u32)g_009b57c0);
                format_text((u32)message_title, (u32)error_title_2);
                format_text((u32)message_body, (u32)error_message_format, (u32)message_text);
                show_message((u32)message_title, (u32)message_body, 0);
                *(s32 *)left_button_down = 0;
            }
            shut_down_game();
            do_nothing_finland_awards();
            exit_program(-1);
        }
        read_file(memory, 6, *(s16 *)value_5, file_2);
        for (k = 0; k < *(s16 *)value_4; k++) {
            if (*(s32 *)(*(s32 *)(self + 20) + k * 6) != -1) {
                *(s32 *)(*(s32 *)(self + 20) + k * 6) = *(s32 *)clubs + *(s32 *)(*(s32 *)(self + 20) + k * 6) * 581;
            } else {
                *(s32 *)(*(s32 *)(self + 20) + k * 6) = 0;
            }
        }
    }
    close_file(file_2);
    return 1;
}
