#include "game.h"
struct fn_0066f4c0_0066ea10 { u8 body[0x34]; fn_0066f4c0_0066ea10(); ~fn_0066f4c0_0066ea10(); };
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

u32 load_language(s32 language, s32 show_progress)
{
    s32 whole_frame[316];
    u8 frame[4];
    s32 language_2;
    char *result;
    s32 i;
    char *object;
    s32 value;
    s32 value_2;
    char *language_strings_2;
    char *text;
    s32 count;
    s16 count_2;
    s8 value_3;
    s8 *pointer;
    s32 translation_count_2;
    s32 count_3;
    s32 left;
    s32 value_4;
    s32 file_signature;
    char *object_2;
    s32 value_5;
    char *language_strings_3;
    char *text_2;
    s32 j;
    s32 count_4;
    s32 count_5;
    s8 value_6;
    s32 value_7;
    char *object_3;
    s32 value_8;
    char *language_strings_4;
    char *text_3;
    char *object_4;
    s32 value_9;
    char *language_strings_5;
    char *text_4;
    s32 unused;
    char *language_strings_6;
    s32 value_10;
    char *text_5;
    char *language_strings_7;
    s32 unused_2;
    s32 translation_count_3;
    s32 current_language_2_2;
    s32 available_language_count_2;
    s32 count_6;
    s32 whole_frame_2;
    s32 language_count_2;
    s32 value_11;
    char *text_6;
    s32 whole_frame_3;
    s32 value_12;
    char *fallback_language_name_2;
    s32 unused_3;
    char *language_strings_8;
    s32 value_13;
    char *default_language_name_2;
    if (current_language_2 == -1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(source_file_path_3, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 462);
            show_message(error_title, message_text, 0);
            language_2 = 0;
            value_13 = strlen(default_language_name) + 1;
            default_language_name_2 = default_language_name;
            left_button_down = 0;
        }
        strcpy(language_name, default_language_name_2);
    } else {
        available_language_count_2 = 0;
        if (show_progress != 0) {
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[135], g_009ed8fc);
        } else {
            *(s8 *)(u8 (*)[200])(s32)&whole_frame[135] = 0;
        }
        language_strings_8 = language_strings;
        if (language_strings_8 != 0) {
            delete[] (fn_0066f4c0_0066ea10 *)(s32)language_strings_8;
            language_strings = 0;
        }
        current_language_2 = -1;
        result = open_file(g_00b6586c, binary_read_mode);
        if (result == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(source_file_path_3, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 479);
                show_message(error_title, message_text, 0);
                value_12 = strlen(fallback_language_name) + 1;
                fallback_language_name_2 = fallback_language_name;
                left_button_down = 0;
            }
            strcpy(language_name, fallback_language_name_2);
            language_2 = 0;
        } else {
            file_signature = read_file_signature(result);
            read_file((u32)&whole_frame[1], 4, 1, result);
            if (file_signature == -0xe00000f) {
                whole_frame[1] = (*(u32 *)&whole_frame[1] & 0xff0000 | *(u32 *)&whole_frame[1] >> 16) >> 8 | (*(u32 *)&whole_frame[1] & 0xff00 | *(u32 *)&whole_frame[1] * 0x10000) * 256;
            }
            whole_frame_3 = whole_frame[1];
            if (whole_frame_3 != 1 && whole_frame_3 != 2) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(source_file_path_3, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 495);
                    show_message(error_title, message_text, 0);
                    value_11 = strlen(g_009ed8c0) + 1;
                    text_6 = g_009ed8c0;
                    left_button_down = 0;
                }
                strcpy(language_name, text_6);
                close_file((s32)result);
                language_2 = 0;
            } else {
                read_file((u32)&translation_count, 4, 1, result);
                read_file((u32)&language_count, 4, 1, result);
                if (file_signature == -0xe00000f) {
                    translation_count = (*(u32 *)&translation_count & 0xff0000 | *(u32 *)&translation_count >> 16) >> 8 | (*(u32 *)&translation_count * 0x10000 | *(u32 *)&translation_count & 0xff00) * 256;
                    language_count_2 = (*(u32 *)&language_count & 0xff0000 | *(u32 *)&language_count >> 16) >> 8 | (*(u32 *)&language_count * 0x10000 | *(u32 *)&language_count & 0xff00) * 256;
                    language_count = language_count_2;
                } else {
                    language_count_2 = language_count;
                }
                count_6 = 0;
                g_00b65868 = -1;
                available_language_count = 0;
                if (language_count_2 > 0) {
                    do {
                        read_file((u32)&whole_frame[4], 4, 1, result);
                        if (file_signature == -0xe00000f) {
                            whole_frame[4] = (*(u32 *)&whole_frame[4] & 0xff0000 | *(u32 *)&whole_frame[4] >> 16) >> 8 | (*(u32 *)&whole_frame[4] * 0x10000 | *(u32 *)&whole_frame[4] & 0xff00) * 256;
                        }
                        whole_frame_2 = whole_frame[4];
                        ((s32 *)g_00b64764)[available_language_count] = whole_frame_2;
                        if (whole_frame[1] != 2 || whole_frame_2 != 0 && whole_frame_2 != 1) {
                            if (whole_frame_2 == language) {
                                g_00b65868 = count_6;
                            }
                            available_language_count++;
                        }
                        count_6++;
                    } while (count_6 < language_count);
                    if (g_00b65868 == -1) {
                        available_language_count_2 = 0;
                    } else {
                        current_language_2 = language;
                        if (g_00b647b0 == 1) {
                            language_strings_7 = 0;
                            if (language != 0) {
                                translation_count_3 = translation_count;
                                language_strings_7 = (char *)(u32)(new fn_0066f4c0_0066ea10[translation_count_3]);
                                value_2 = 0;
                                language_strings = language_strings_7;
                                if (language_strings_7 == 0) {
                                    {
                                        char file_name_5[256];
                                        char file_type_6[256];
                                        split_path(source_file_path_3, 0, 0, file_name_5, file_type_6);
                                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 565);
                                        show_message(error_title, message_text, 0);
                                        value_10 = strlen(g_009ed86c) + 1;
                                        text_5 = g_009ed86c;
                                        left_button_down = 0;
                                    }
                                    strcpy(language_name, text_5);
                                    language_strings_6 = language_strings;
                                    if (language_strings_6 != 0) {
                                        delete[] (fn_0066f4c0_0066ea10 *)(s32)language_strings_6;
                                        language_strings = 0;
                                    }
                                    current_language_2 = -1;
                                    close_file((s32)result);
                                    goto L42_l;
                                }
                                if (show_progress != 0) {
                                    screens.send_message_packet((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[135], 0, translation_count, -1);
                                }
                                for (i = 0; i < translation_count; i++) {
                                    read_file((u32)translation_buffer, 1, 2048, result);
                                    language_strings_5 = language_strings;
                                    text_4 = (char *)*(s32 *)((s32)language_strings_5 + value_2);
                                    value_9 = (s32)language_strings_5 + value_2;
                                    if (text_4 != 0) {
                                        delete_object((s32)text_4);
                                    }
                                    object_4 = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value_9 = (s32)object_4;
                                    strcpy(object_4, translation_buffer);
                                    read_file((u32)translation_buffer, 1, 30, result);
                                    language_strings_4 = language_strings;
                                    text_3 = (char *)*(s32 *)((s32)language_strings_4 + value_2 + 4);
                                    value_8 = (s32)language_strings_4 + value_2 + 4;
                                    if (text_3 != 0) {
                                        delete_object((s32)text_3);
                                    }
                                    object_3 = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value_8 = (s32)object_3;
                                    strcpy(object_3, translation_buffer);
                                    count_5 = 0;
                                    if (*(s8 *)*(s32 *)((s32)language_strings + value_2) != 0) {
                                        count_4 = 0;
                                        do {
                                            value_7 = *(s32 *)((s32)language_strings + value_2);
                                            if (*(s8 *)(value_7 + count_5) != 123) {
                                                value_6 = *(s8 *)(value_7 + count_5);
                                                if (value_6 != 125) {
                                                    *(s8 *)(value_7 + count_4) = value_6;
                                                    count_4++;
                                                }
                                            }
                                            count_5++;
                                        } while (*(s8 *)(*(s32 *)((s32)language_strings + value_2) + count_5) != 0);
                                    } else {
                                        count_4 = 0;
                                    }
                                    *(s8 *)(*(s32 *)((s32)language_strings + value_2) + count_4) = 0;
                                    for (j = 1; j < g_00b65868; j++) {
                                        read_file((u32)translation_buffer, 1, 2048, result);
                                        read_file((u32)translation_buffer, 4, 10, result);
                                    }
                                    read_file((u32)translation_buffer, 1, 2048, result);
                                    language_strings_3 = language_strings;
                                    text_2 = (char *)*(s32 *)((s32)language_strings_3 + value_2 + 8);
                                    value_5 = (s32)language_strings_3 + value_2 + 8;
                                    if (text_2 != 0) {
                                        delete_object((s32)text_2);
                                    }
                                    object_2 = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value_5 = (s32)object_2;
                                    strcpy(object_2, translation_buffer);
                                    value_4 = value_2 + 12;
                                    for (left = 10; left != 0; left--) {
                                        read_file(value_4 + (s32)language_strings, 4, 1, result);
                                        if (file_signature == -0xe00000f) {
                                            *(s32 *)(value_4 + (s32)language_strings) = (*(u32 *)(value_4 + (s32)language_strings) & 0xff0000 | *(u32 *)(value_4 + (s32)language_strings) >> 16) >> 8 | (*(u32 *)(value_4 + (s32)language_strings) * 0x10000 | *(u32 *)(value_4 + (s32)language_strings) & 0xff00) * 256;
                                        }
                                        value_4 += 4;
                                    }
                                    count_3 = g_00b65868 + 1;
                                    if (count_3 < language_count) {
                                        do {
                                            read_file((u32)translation_buffer, 1, 2048, result);
                                            read_file((u32)translation_buffer, 4, 10, result);
                                            count_3++;
                                        } while (count_3 < language_count);
                                    }
                                    if (show_progress != 0) {
                                        translation_count_2 = translation_count;
                                        if (i % 250 == 0 || i == translation_count_2 - 1) {
                                            screens.send_message_packet((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[135], i + 1, translation_count_2, -1);
                                        }
                                    }
                                    language_strings_2 = language_strings;
                                    count = 0;
                                    count_2 = 0;
                                    value = (s32)language_strings_2 + value_2;
                                    count = 0;
                                    if (*(s8 *)*(s32 *)((s32)language_strings_2 + value_2) != 0) {
                                        do {
                                            if (*(s8 *)(count_2 + *(s32 *)value) != 32) {
                                                pointer = (s8 *)(count_2 + *(s32 *)value);
                                                value_3 = *pointer;
                                                if (value_3 == 92 && pointer[1] == 110) {
                                                    *(s8 *)((u32)translation_buffer + count) = 10;
                                                    count++;
                                                    count_2++;
                                                } else {
                                                    *(s8 *)((u32)translation_buffer + count) = value_3;
                                                    count++;
                                                }
                                            }
                                            count_2++;
                                        } while (*(s8 *)(count_2 + *(s32 *)value) != 0);
                                    }
                                    *(s8 *)((u32)translation_buffer + count) = 0;
                                    text = (char *)*(s32 *)value;
                                    if (text != 0) {
                                        delete_object((s32)text);
                                    }
                                    object = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value = (s32)object;
                                    value_2 += 52;
                                    strcpy(object, translation_buffer);
                                }
                                here::fn_00945333((s32)language_strings, translation_count, 52, (u32)compare_text_descending);
                            }
                        }
                        close_file((s32)result);
                        language_2 = 1;
                        return language_2;
                    }
                }
                strcpy(language_name, g_009ed894);
                close_file((s32)result);
                if (available_language_count != available_language_count_2) {
                    current_language_2_2 = *(s32 *)g_00b64764;
                    current_language_2 = current_language_2_2;
                    language_2 = load_language(current_language_2_2, show_progress);
                    return language_2;
                }
            L42_l:;
                ;
                language_2 = 0;
            }
        }
    }
    return language_2;
}
