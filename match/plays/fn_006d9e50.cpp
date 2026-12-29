#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 text_read_mode[];  // g_009899fc
extern "C" u8 extra_data_folder[];  // g_009b5348
extern "C" u8 media_folder[];  // g_009c382c
extern "C" s32 g_00a1599c;
extern "C" u8 match_events_source[];  // g_00a159b0
extern "C" u8 g_00a15aa0[];
extern "C" u8 g_00a15af0[];
extern "C" u8 g_00a15b38[];
extern "C" u8 g_00a15b74[];
extern "C" u8 g_00a15bac[];
extern "C" u8 g_00a15be0[];
extern "C" u8 g_00a15bf0[];
extern "C" u8 g_00a15c3c[];
extern "C" u8 g_00a15c4c[];
extern "C" u8 g_00a15c5c[];
extern "C" u8 g_00a15c6c[];
extern "C" u8 g_00a15c7c[];
extern "C" u8 g_00a15c8c[];
extern "C" u8 g_00a15c9c[];
extern "C" u8 g_00a15cac[];
extern "C" u8 g_00a15cbc[];
extern "C" u8 g_00a15ccc[];
extern "C" u8 g_00a15cdc[];
extern "C" u8 g_00a15cec[];
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 g_00ae2c98[];
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 g_00b68670[];
extern "C" u8 g_00b68788[];
extern "C" u8 g_00b68789[];
extern "C" u8 g_00b6878a[];
extern "C" u8 g_00b6878b[];
extern "C" u8 g_00b6878c[];
extern "C" u8 g_00b6878d[];
extern "C" u8 g_00b6878e[];
extern "C" u8 g_00b6878f[];
extern "C" u8 g_00b68790[];
extern "C" u8 g_00b68794[];
extern "C" u8 g_00b68796[];
extern "C" u8 is_commentary_loaded[];  // g_00b6b723
extern "C" u8 g_00b6b72a[];
extern "C" u8 text_buffer[];  // g_00de1f64
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 get_current_language();  // fn_0066f4d0
void format_text(s32, s32, ...);  // fn_0066f4e0
void free_commentary_texts();  // fn_006d5b50
s32 build_file_path(s32, s32);  // fn_0090bde0
s32 does_file_exist(s32);  // fn_0090c120
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 fn_009469e0(s32);
extern "C" s32 fn_00947311(s32);
extern "C" s16 fn_0094739c(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);

void fn_006d9e50()
{
    u8 whole_frame[1536];






    s32 file;
    s32 value;
    s32 drive;
    s32 arguments;
    s32 event_index;
    s32 value_2;
    s32 value_3;
    s32 count;
    s32 ch;
    s32 value_4;
    s32 value_5;
    s32 memory;
    s32 arguments_2;
    u32 value_6;
    s32 value_7;
    s32 count_2;
    s32 value_8;
    s16 value_9;
    s32 value_10;
    s32 value_11;
    s32 memory_2;
    s32 arguments_3;
    u32 value_12;
    s32 value_13;
    s32 count_3;
    s32 value_14;
    s16 value_15;
    s32 value_16;
    s32 value_17;
    s32 count_4;
    s32 value_18;
    s32 count_5;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 count_6;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 count_7;
    s32 count_8;
    s32 value_25;
    s32 count_9;
    s32 value_26;
    s8 value_27;
    s32 count_10;
    s32 value_28;
    s32 count_11;
    s32 value_29;
    s32 count_12;
    s32 value_30;
    s32 count_13;
    s32 value_31;
    s32 count_14;
    s32 value_32;
    s32 count_15;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 i;
    s32 value_36;
    s32 value_37;
    u32 value_38;
    u32 value_39;
    s32 current_language;
    s32 value_40;
    if (g_00a1599c != get_current_language()) {
        free_commentary_texts();
    }
    if (*(s8 *)is_commentary_loaded == 0) {
        value_40 = (u32)g_00b68789;
        do {
            *(s8 *)(value_40 - 1) = -1;
            *(s8 *)value_40 = 0;
            *(s8 *)(value_40 + 1) = 0;
            *(s8 *)(value_40 + 2) = 0;
            *(s8 *)(value_40 + 6) = 0;
            *(s8 *)(value_40 + 3) = 0;
            *(s8 *)(value_40 + 4) = 0;
            *(s8 *)(value_40 + 5) = 0;
            *(s32 *)(value_40 + 7) = 0;
            *(s16 *)(value_40 + 11) = 0;
            *(s32 *)(value_40 + 13) = 0;
            value_40 += 18;
        } while (value_40 < (s32)(u32)is_commentary_loaded);
        current_language = get_current_language();
        g_00a1599c = current_language;
        value_39 = current_language - 2;
        switch ((s32)value_39) {
        case 0:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15cec), (u32)text_read_mode);
            break;
        case 1:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15cdc), (u32)text_read_mode);
            break;
        case 2:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15ccc), (u32)text_read_mode);
            break;
        case 3:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15cbc), (u32)text_read_mode);
            break;
        case 5:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15cac), (u32)text_read_mode);
            break;
        case 6:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c9c), (u32)text_read_mode);
            break;
        case 7:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c8c), (u32)text_read_mode);
            break;
        case 8:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c7c), (u32)text_read_mode);
            break;
        case 4:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c6c), (u32)text_read_mode);
            break;
        case 9:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c5c), (u32)text_read_mode);
            break;
        case 10:
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c4c), (u32)text_read_mode);
            break;
        default:
            goto L34_l;
        }
        if (file != 0) {
            *(s8 *)is_commentary_loaded = 1;
        } else {
            goto L34_l;
        }
    L31_l:;
        ;
        event_index = -1;
        if ((s8)(*(s8 *)(file + 12) & 16) == 0) {
            do {
                ch = fn_009469e0(file);
                if (ch != -1) {
                    value_38 = ch - 13;
                    switch ((s32)value_38) {
                    case 48:
                        if (event_index != -1) {
                            value_35 = event_index * 18;
                            value_37 = *(s32 *)((u32)g_00b68790 + value_35);
                            if (value_37 != 0) {
                                value_34 = *(s16 *)((u32)g_00b68794 + value_35);
                                value_36 = value_37;
                                for (i = 0; i < value_34; i = i + 1, value_36 = value_36 + 272) {
                                    if (*(s32 *)(value_36 + 264) == 0) {
                                        print_to_text((u32)text_buffer, (u32)g_00a15af0, event_index);
                                        {
                                            u8 file_name[256];
                                            u8 file_type[256];
                                            split_path((u32)match_events_source, 0, 0, (s32)file_name, (s32)file_type);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 3306);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(-1);
                                    }
                                }
                            } else {
                                print_to_text((u32)text_buffer, (u32)g_00a15b38, event_index);
                                {
                                    u8 file_name_1[256];
                                    u8 file_type_2[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 3295);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            }
                        }
                        count_15 = 0;
                        do {
                            value_33 = fn_009469e0(file);
                        } while ((value_33 == 32 || value_33 == 13) && value_33 != -1);
                        if (value_33 != 44) {
                            do {
                                if (value_33 == 10 || value_33 == -1) {
                                    break;
                                }
                                *(s8 *)((u32)text_buffer + count_15) = value_33;
                                count_15++;
                                value_33 = fn_009469e0(file);
                            } while (value_33 != 44);
                        }
                        *(s8 *)((u32)text_buffer + count_15) = 0;
                        event_index = fn_00947311((u32)text_buffer);
                        if (event_index >= 0 && event_index < 677) {
                            count_14 = 0;
                            do {
                                value_32 = fn_009469e0(file);
                            } while ((value_32 == 32 || value_32 == 13) && value_32 != -1);
                            if (value_32 != 44) {
                                do {
                                    if (value_32 == 10 || value_32 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_14) = value_32;
                                    count_14++;
                                    value_32 = fn_009469e0(file);
                                } while (value_32 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_14) = 0;
                            value_23 = event_index * 18;
                            *(s8 *)((u32)g_00b68788 + value_23) = fn_0094739c((u32)text_buffer);
                            count_13 = 0;
                            value_31 = fn_009469e0(file);
                            while (1) {
                                if ((value_31 == 32 || value_31 == 13) && value_31 != -1) {
                                    value_31 = fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_31 != 44) {
                                do {
                                    if (value_31 == 10 || value_31 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_13) = value_31;
                                    count_13++;
                                    value_31 = fn_009469e0(file);
                                } while (value_31 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_13) = 0;
                            *(s8 *)((u32)g_00b68789 + value_23) = fn_0094739c((u32)text_buffer);
                            count_12 = 0;
                            value_30 = fn_009469e0(file);
                            while (1) {
                                if ((value_30 == 32 || value_30 == 13) && value_30 != -1) {
                                    value_30 = fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_30 != 44) {
                                do {
                                    if (value_30 == 10 || value_30 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_12) = value_30;
                                    count_12++;
                                    value_30 = fn_009469e0(file);
                                } while (value_30 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_12) = 0;
                            *(s8 *)((u32)g_00b6878a + value_23) = fn_0094739c((u32)text_buffer);
                            count_11 = 0;
                            value_29 = fn_009469e0(file);
                            while (1) {
                                if ((value_29 == 32 || value_29 == 13) && value_29 != -1) {
                                    value_29 = fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_29 != 44) {
                                do {
                                    if (value_29 == 10 || value_29 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_11) = value_29;
                                    count_11++;
                                    value_29 = fn_009469e0(file);
                                } while (value_29 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_11) = 0;
                            *(s8 *)((u32)g_00b6878b + value_23) = fn_0094739c((u32)text_buffer);
                            count_10 = 0;
                            value_28 = fn_009469e0(file);
                            while (1) {
                                if ((value_28 == 32 || value_28 == 13) && value_28 != -1) {
                                    value_28 = fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_28 != 44) {
                                do {
                                    if (value_28 == 10 || value_28 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_10) = value_28;
                                    count_10++;
                                    value_28 = fn_009469e0(file);
                                } while (value_28 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_10) = 0;
                            value_27 = fn_0094739c((u32)text_buffer);
                            *(s8 *)((u32)g_00b6878c + value_23) = value_27;
                            if (value_27 < 0) {
                                *(s8 *)((u32)g_00b6878c + value_23) = 0;
                            }
                            if (*(s8 *)((u32)g_00b6878c + value_23) >= 12) {
                                *(s8 *)((u32)g_00b6878c + value_23) = 11;
                            }
                            count_9 = 0;
                            do {
                                value_26 = fn_009469e0(file);
                            } while ((value_26 == 32 || value_26 == 13) && value_26 != -1);
                            if (value_26 != 44) {
                                do {
                                    if (value_26 == 10 || value_26 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_9) = value_26;
                                    count_9++;
                                    value_26 = fn_009469e0(file);
                                } while (value_26 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_9) = 0;
                            *(s8 *)((u32)g_00b6878d + value_23) = fn_0094739c((u32)text_buffer);
                            count_8 = 0;
                            value_25 = fn_009469e0(file);
                            while (1) {
                                if ((value_25 == 32 || value_25 == 13) && value_25 != -1) {
                                    value_25 = fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_25 != 44) {
                                do {
                                    if (value_25 == 10 || value_25 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_8) = value_25;
                                    count_8++;
                                    value_25 = fn_009469e0(file);
                                } while (value_25 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_8) = 0;
                            *(s8 *)((u32)g_00b6878e + value_23) = fn_0094739c((u32)text_buffer);
                            count_7 = 0;
                            value_24 = fn_009469e0(file);
                            while (1) {
                                if ((value_24 == 32 || value_24 == 13) && value_24 != -1) {
                                    value_24 = fn_009469e0(file);
                                } else {
                                    break;
                                }
                            }
                            if (value_24 != 44) {
                                do {
                                    if (value_24 == 10 || value_24 == -1) {
                                        break;
                                    }
                                    *(s8 *)((u32)text_buffer + count_7) = value_24;
                                    count_7++;
                                    value_24 = fn_009469e0(file);
                                } while (value_24 != 44);
                            }
                            *(s8 *)((u32)text_buffer + count_7) = 0;
                            *(s8 *)((u32)g_00b6878f + value_23) = fn_0094739c((u32)text_buffer);
                            if (value_24 != 10) {
                                do {
                                    if (value_24 == -1) {
                                        break;
                                    }
                                    value_24 = fn_009469e0(file);
                                } while (value_24 != 10);
                            }
                            if (*(s8 *)((u32)g_00b6878a + value_23) != 0 && *(s8 *)((u32)g_00b68788 + value_23) == 0) {
                                print_to_text((u32)text_buffer, (u32)g_00a15bf0, event_index);
                                {
                                    u8 file_name_3[256];
                                    u8 file_type_4[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 3392);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                            }
                        } else {
                            print_to_text((u32)text_buffer, (u32)g_00a15aa0, event_index);
                            {
                                u8 file_name_5[256];
                                u8 file_type_6[256];
                                split_path((u32)match_events_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 3323);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        }
                        break;
                    case 49:
                        if (event_index == -1) {
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                split_path((u32)match_events_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 3401);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        } else {
                            value_16 = event_index * 18;
                            value_17 = fn_00945667(*(s32 *)((u32)g_00b68790 + value_16), *(s16 *)((u32)g_00b68794 + value_16) * 272 + 272);
                            if (value_17 == 0) {
                                {
                                    u8 file_name_9[256];
                                    u8 file_type_10[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_9, (s32)file_type_10);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_9, file_type_10, 3408);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else {
                                *(s32 *)((u32)g_00b68790 + value_16) = value_17;
                                count_6 = 0;
                                do {
                                    value_22 = fn_009469e0(file);
                                } while ((value_22 == 32 || value_22 == 13) && value_22 != -1);
                                if (value_22 != 44) {
                                    do {
                                        if (value_22 == 10 || value_22 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_6) = value_22;
                                        count_6++;
                                        value_22 = fn_009469e0(file);
                                    } while (value_22 != 44);
                                }
                                *(s8 *)((u32)text_buffer + count_6) = 0;
                                *(s16 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17) = fn_0094739c((u32)text_buffer);
                                value_20 = *(s16 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17);
                                value_21 = *(s32 *)((u32)g_00b68796 + value_16);
                                if (value_21 > value_20) {
                                    value_20 = value_21;
                                }
                                *(s32 *)((u32)g_00b68796 + value_16) = value_20;
                                count_5 = 0;
                                do {
                                    value_19 = fn_009469e0(file);
                                } while ((value_19 == 32 || value_19 == 13) && value_19 != -1);
                                if (value_19 != 44) {
                                    do {
                                        if (value_19 == 10 || value_19 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_5) = value_19;
                                        count_5++;
                                        value_19 = fn_009469e0(file);
                                    } while (value_19 != 44);
                                }
                                *(s8 *)((u32)text_buffer + count_5) = 0;
                                count_4 = 0;
                                *(s16 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + 2) = fn_0094739c((u32)text_buffer);
                                value_18 = fn_009469e0(file);
                                *(s8 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + 4) = 0;
                                while (1) {
                                    if ((value_18 == 32 || value_18 == 13) && value_18 != -1) {
                                        value_18 = fn_009469e0(file);
                                    } else {
                                        break;
                                    }
                                }
                                if (value_18 != 10) {
                                    do {
                                        if (value_18 == -1) {
                                            break;
                                        }
                                        count_4++;
                                        *(s8 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + count_4 + 3) = value_18;
                                        value_18 = fn_009469e0(file);
                                    } while (value_18 != 10);
                                }
                                *(s8 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + count_4 + 4) = 0;
                                if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a15be0) != 0 && count_4 != 0 && does_file_exist(build_file_path((u32)media_folder, *(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + 4)) == 0) {
                                    print_to_text((u32)text_buffer, (u32)g_00a15bac, build_file_path((u32)media_folder, *(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + 4));
                                    show_message((u32)error_title, (u32)text_buffer, 0);
                                }
                                *(s32 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + 264) = 0;
                                *(s32 *)(*(s16 *)((u32)g_00b68794 + value_16) * 272 + value_17 + 268) = 0;
                                *(s16 *)((u32)g_00b68794 + value_16) += 1;
                            }
                        }
                        break;
                    case 58:
                    case 90:
                        if (event_index == -1) {
                            {
                                u8 file_name_11[256];
                                u8 file_type_12[256];
                                split_path((u32)match_events_source, 0, 0, (s32)file_name_11, (s32)file_type_12);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_11, file_type_12, 3456);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        } else {
                            count_3 = 0;
                            value_13 = event_index * 18;
                            value_15 = *(s16 *)((u32)g_00b68794 + value_13);
                            if (value_15 == 0) {
                                {
                                    u8 file_name_13[256];
                                    u8 file_type_14[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_13, (s32)file_type_14);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_13, file_type_14, 3458);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else if (*(s32 *)(value_15 * 272 + *(s32 *)((u32)g_00b68790 + value_13) - 8) != 0) {
                                {
                                    u8 file_name_15[256];
                                    u8 file_type_16[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_15, (s32)file_type_16);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_15, file_type_16, 3460);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else {
                                do {
                                    value_14 = fn_009469e0(file);
                                } while ((value_14 == 32 || value_14 == 13) && value_14 != -1);
                                if (value_14 != 10) {
                                    do {
                                        if (value_14 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_3) = value_14;
                                        count_3++;
                                        value_14 = fn_009469e0(file);
                                    } while (value_14 != 10);
                                }
                                *(s8 *)((u32)text_buffer + count_3) = 0;
                                memory_2 = allocate(strlen((s8 *)text_buffer) + 1);
                                if (memory_2 == 0) {
                                    {
                                        u8 file_name_17[256];
                                        u8 file_type_18[256];
                                        split_path((u32)match_events_source, 0, 0, (s32)file_name_17, (s32)file_type_18);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_17, file_type_18, 3479);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)g_00b68794 + value_13) * 272 + *(s32 *)((u32)g_00b68790 + value_13) - 8) = memory_2;
                                    strcpy((s8 *)memory_2, (s8 *)text_buffer);
                                    value_10 = 0;
                                    if (*(s8 *)memory_2 != 0) {
                                        while (1) {
                                            if (*(s8 *)(memory_2 + value_10) == 60) {
                                                arguments_3 = *(s8 *)(memory_2 + value_10 + 1);
                                                value_12 = arguments_3 - 67;
                                                switch ((s32)value_12) {
                                                default:
                                                    format_text((u32)text_buffer, (u32)g_00a15b74, arguments_3);
                                                    {
                                                        u8 file_name_19[256];
                                                        u8 file_type_20[256];
                                                        split_path((u32)match_events_source, 0, 0, (s32)file_name_19, (s32)file_type_20);
                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_19, file_type_20, 3523);
                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                        *(s32 *)left_button_down = 0;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 11:
                                                case 12:
                                                case 13:
                                                case 15:
                                                case 17:
                                                case 22:
                                                case 32:
                                                case 33:
                                                case 35:
                                                case 43:
                                                case 44:
                                                case 45:
                                                case 47:
                                                case 49:
                                                case 54:
                                                    break;
                                                }
                                            }
                                            value_11 = value_10 + 1;
                                            if (*(s8 *)(memory_2 + value_10 + 1) == 0) {
                                                break;
                                            }
                                            value_10 = value_11;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    case 69:
                    case 101:
                        if (event_index == -1) {
                            {
                                u8 file_name_21[256];
                                u8 file_type_22[256];
                                split_path((u32)match_events_source, 0, 0, (s32)file_name_21, (s32)file_type_22);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_21, file_type_22, 3535);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            shut_down_game();
                            do_nothing_finland_awards();
                            exit_program(-1);
                        } else {
                            count_2 = 0;
                            value_7 = event_index * 18;
                            value_9 = *(s16 *)((u32)g_00b68794 + value_7);
                            if (value_9 == 0) {
                                {
                                    u8 file_name_23[256];
                                    u8 file_type_24[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_23, (s32)file_type_24);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_23, file_type_24, 3537);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else if (*(s32 *)(value_9 * 272 + *(s32 *)((u32)g_00b68790 + value_7) - 4) != 0) {
                                {
                                    u8 file_name_25[256];
                                    u8 file_type_26[256];
                                    split_path((u32)match_events_source, 0, 0, (s32)file_name_25, (s32)file_type_26);
                                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_25, file_type_26, 3539);
                                    show_message((u32)error_title, (u32)message_text, 0);
                                    *(s32 *)left_button_down = 0;
                                }
                                shut_down_game();
                                do_nothing_finland_awards();
                                exit_program(-1);
                            } else {
                                do {
                                    value_8 = fn_009469e0(file);
                                } while ((value_8 == 32 || value_8 == 13) && value_8 != -1);
                                if (value_8 != 10) {
                                    do {
                                        if (value_8 == -1) {
                                            break;
                                        }
                                        *(s8 *)((u32)text_buffer + count_2) = value_8;
                                        count_2++;
                                        value_8 = fn_009469e0(file);
                                    } while (value_8 != 10);
                                }
                                *(s8 *)((u32)text_buffer + count_2) = 0;
                                memory = allocate(strlen((s8 *)text_buffer) + 1);
                                if (memory == 0) {
                                    {
                                        u8 file_name_27[256];
                                        u8 file_type_28[256];
                                        split_path((u32)match_events_source, 0, 0, (s32)file_name_27, (s32)file_type_28);
                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_27, file_type_28, 3558);
                                        show_message((u32)error_title, (u32)message_text, 0);
                                        *(s32 *)left_button_down = 0;
                                    }
                                    shut_down_game();
                                    do_nothing_finland_awards();
                                    exit_program(-1);
                                } else {
                                    *(s32 *)(*(s16 *)((u32)g_00b68794 + value_7) * 272 + *(s32 *)((u32)g_00b68790 + value_7) - 4) = memory;
                                    strcpy((s8 *)memory, (s8 *)text_buffer);
                                    value_4 = 0;
                                    if (*(s8 *)memory != 0) {
                                        while (1) {
                                            if (*(s8 *)(memory + value_4) == 60) {
                                                arguments_2 = *(s8 *)(memory + value_4 + 1);
                                                value_6 = arguments_2 - 67;
                                                switch ((s32)value_6) {
                                                default:
                                                    format_text((u32)text_buffer, (u32)g_00a15b74, arguments_2);
                                                    {
                                                        u8 file_name_29[256];
                                                        u8 file_type_30[256];
                                                        split_path((u32)match_events_source, 0, 0, (s32)file_name_29, (s32)file_type_30);
                                                        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_29, file_type_30, 3602);
                                                        show_message((u32)error_title, (u32)message_text, 0);
                                                        *(s32 *)left_button_down = 0;
                                                    }
                                                    break;
                                                case 0:
                                                case 1:
                                                case 3:
                                                case 11:
                                                case 12:
                                                case 13:
                                                case 15:
                                                case 17:
                                                case 22:
                                                case 32:
                                                case 33:
                                                case 35:
                                                case 43:
                                                case 44:
                                                case 45:
                                                case 47:
                                                case 49:
                                                case 54:
                                                    break;
                                                }
                                            }
                                            value_5 = value_4 + 1;
                                            if (*(s8 *)(memory + value_4 + 1) == 0) {
                                                break;
                                            }
                                            value_4 = value_5;
                                        }
                                    }
                                }
                            }
                        }
                        break;
                    default:
                        if (ch != 10) {
                            do {
                                if (ch == -1) {
                                    break;
                                }
                                ch = fn_009469e0(file);
                            } while (ch != 10);
                        }
                        break;
                    case 0:
                        break;
                    }
                }
            } while ((s8)(*(s8 *)(file + 12) & 16) == 0);
        }
        drive = 0;
        value = (u32)g_00b68790;
        arguments = 0;
        do {
            if (*(s32 *)value != drive) {
                *(s32 *)(value + 6) = *(s32 *)(value + 6) * 10;
                value_2 = drive;
                if (*(s16 *)(value + 4) > (s16)drive) {
                    value_2 = drive;
                    count = drive;
                    do {
                        value_3 = drive + 272;
                        *(s16 *)(value_3 + *(s32 *)value - 272) = *(s32 *)(value + 6) / *(s16 *)(drive + *(s32 *)value);
                        value_2 += *(s16 *)(*(s32 *)value + value_3 - 272);
                        count++;
                        drive = value_3;
                    } while (count < *(s16 *)(value + 4));
                    drive = 0;
                }
                *(s32 *)(value + 6) = value_2;
            } else {
                *(s32 *)value = (u32)g_00b68670;
                *(s16 *)(value + 4) = 1;
                print_to_text((u32)text_buffer, (u32)g_00a15b38, arguments);
                {
                    u8 file_name_31[256];
                    u8 file_type_32[256];
                    split_path((u32)match_events_source, drive, drive, (s32)file_name_31, (s32)file_type_32);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_31, file_type_32, 3654);
                    show_message((u32)error_title, (u32)message_text, drive);
                    *(s32 *)left_button_down = drive;
                }
            }
            value += 18;
            arguments++;
        } while (value < (s32)(u32)g_00b6b72a);
        close_file(file);
        return;
    L34_l:;
        ;
        if (*(s8 *)is_commentary_loaded == 0) {
            *(s8 *)is_commentary_loaded = 1;
            file = open_file(build_file_path((u32)extra_data_folder, (u32)g_00a15c3c), (u32)text_read_mode);
            if (file == 0) {
                {
                    u8 file_name_33[256];
                    u8 file_type_34[256];
                    split_path((u32)match_events_source, 0, 0, (s32)file_name_33, (s32)file_type_34);
                    print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_33, file_type_34, 3268);
                    show_message((u32)error_title, (u32)message_text, 0);
                    *(s32 *)left_button_down = 0;
                }
                shut_down_game();
                do_nothing_finland_awards();
                exit_program(-1);
            }
        }
        goto L31_l;
    }
}
