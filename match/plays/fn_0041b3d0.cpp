#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 g_00989860[];
extern "C" u8 section_picture_counts[];  // g_00989864
extern "C" u8 picture_lists[];  // g_00989866
extern "C" u8 g_00989934[];
extern "C" u8 g_00989964[];
extern "C" u8 g_009899a0[];
extern "C" u8 picture_file_extension[];  // g_009899d4
extern "C" u8 pictures_folder[];  // g_009899e0
extern "C" u8 g_009899f0[];
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00ae2c98[];
extern "C" u8 left_button_down[];  // g_00b67a34
s32 add_picture_file(s32, s32, s32);  // fn_0041b8c0
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 read_text_line(s32, s32);  // fn_0090cba0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 string_length_checked(s32, s32);  // fn_00951c50
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_0041b3d0()
{
    u8 whole_frame[2776];
    s32 count;







    s32 file;
    s32 value;
    s32 section;
    s32 value_2;
    s32 entry;
    s32 value_3;
    s32 value_4;
    s8 value_5;
    s32 count_2;
    s16 count_3;
    s32 result;
    s32 is_second_list;
    s8 value_6;
    s32 memory;
    s32 count_4;
    s32 count_5;
    s8 value_7;
    section = -1;
    file = open_file(build_file_path((u32)pictures_folder, (u32)g_009899f0), (u32)text_read_mode);
    if (file != 0) {
        while ((s8)(*(s8 *)(file + 12) & 16) == 0) {
            if (read_text_line(file, (u32)&(*(s8 *)(whole_frame + 776))) == 0) {
                break;
            }
            value_6 = *&(*(s8 *)(whole_frame + 776));
            if (value_6 == 91) {
                value_7 = *&(*(s8 *)(whole_frame + 777));
                count_5 = (u32)(*(u8 (*)[1998])(whole_frame + 778));
                while (value_7 != 0) {
                    if (value_7 == 93) {
                        break;
                    }
                    value_7 = *(s8 *)count_5;
                    count_5++;
                }
                *(s8 *)(count_5 - 1) = 0;
                value_2 = -1;
                count = 0;
                while ((s16)count < 11) {
                    if (string_length_checked(*(s32 *)((u32)g_00989860 + (s16)count * 10), (u32)&(*(s8 *)(whole_frame + 777))) == 0) {
                        value_2 = count;
                        if ((s16)count == -1) {
                            break;
                        }
                        section = value_2;
                        goto L39_l;
                    }
                    count++;
                }
                section = value_2;
                if (fn_00945a60((u32)g_00ae2c98, (u32)picture_file_extension) != 0) {
                    show_message((u32)error_title, (u32)g_009899a0, 0);
                    section = value_2;
                }
            } else {
                if ((s16)section == -1) {
                    if (fn_00945a60((u32)g_00ae2c98, (u32)picture_file_extension) != 0) {
                        show_message((u32)error_title, (u32)g_00989964, 0);
                        continue;
                    }
                    value_6 = *&(*(s8 *)(whole_frame + 776));
                }
                *&(*(s8 *)(whole_frame + 0)) = value_6;
                count_2 = (u32)&(*(s8 *)(whole_frame + 777));
                count_4 = (u32)(*(u8 (*)[259])(whole_frame + 1));
                while (value_6 != 0) {
                    if (value_6 == 58) {
                        break;
                    }
                    value_6 = *(s8 *)count_2;
                    *(s8 *)count_4 = value_6;
                    count_4++;
                    count_2++;
                }
                *(s8 *)(count_4 - 1) = 0;
                value = (s16)section * 10;
                value_4 = *(s16 *)((u32)section_picture_counts + value);
                value_3 = fn_00945667(*(s32 *)((u32)picture_lists + value), value_4 * 16 + 16);
                if (value_3 == 0) {
                    close_file(file);
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        split_path((u32)g_00989934, 0, 0, (s32)file_name, (s32)file_type);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 144);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                memory = allocate(strlen(&(*(s8 *)(whole_frame + 0))) + 1);
                entry = value_4 * 16 + value_3;
                *(s32 *)entry = memory;
                if (memory == 0) {
                    close_file(file);
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        split_path((u32)g_00989934, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_2, file_type_2, 149);
                        show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)left_button_down = 0;
                    }
                    shut_down_game();
                    do_nothing_finland_awards();
                    exit_program(-1);
                }
                *(s32 *)((u32)picture_lists + value) = value_3;
                *(s16 *)((u32)section_picture_counts + value) += 1;
                *(s16 *)(entry + 4) = 0;
                *(s16 *)(entry + 6) = 0;
                *(s32 *)(entry + 8) = 0;
                *(s32 *)(entry + 12) = 0;
                strcpy((s8 *)*(s32 *)entry, (s8 *)(u32)&(*(s8 *)(whole_frame + 0)));
                count_3 = 0;
                is_second_list = 0;
                if (value_6 != 0) {
                    do {
                        value_5 = *(s8 *)count_2;
                        count_2++;
                        switch (value_5) {
                        case 123:
                            is_second_list = 1;
                            break;
                        case 0:
                        case 44:
                        case 125:
                            break;
                        default:
                            *(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 516)) + count_3++) = value_5;
                            continue;
                        case 32:
                            continue;
                        }
                        *(s8 *)((u32)(*(u8 (*)[260])(whole_frame + 516)) + count_3) = 0;
                        if (*(s8 *)(*(u8 (*)[260])(whole_frame + 516)) != 0) {
                            result = add_picture_file(entry, (u32)(*(u8 (*)[260])(whole_frame + 516)), is_second_list);
                            count_3 = result;
                            if (result != 0) {
                                close_file(file);
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_3[256];
                                    split_path((u32)g_00989934, 0, 0, (s32)file_name_3, (s32)file_type_3);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_3, 190);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            }
                            is_second_list = 0;
                        }
                    } while (value_5 != 0);
                }
                if (*(s16 *)(entry + 4) == 0 && *(s16 *)(entry + 6) == 0) {
                    free_memory(*(s32 *)entry);
                    *(s32 *)entry = 0;
                    *(s16 *)((u32)section_picture_counts + value) -= 1;
                }
            }
        L39_l:;
            ;
        }
        close_file(file);
    }
}
