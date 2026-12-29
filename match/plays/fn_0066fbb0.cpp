#include "game.h"
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};
namespace here {
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

s32 find_translation(s32 entry_out, s32 key_text, s32 index_out)
{
    u8 whole_frame[4112];
    char *frame[2];
    s32 result;
    char *result_2;
    char *text;
    char *object;
    char *text_2;
    char *object_2;
    char *text_3;
    s32 count;
    char *text_4;
    char *object_3;
    char *text_5;
    char *fallback_language_name_2;
    char *text_6;
    char *text_7;
    char *text_8;
    char **pointer;
    s32 *count_2;
    char *text_9;
    char *object_4;
    char *text_10;
    char *text_11;
    char *object_5;
    char *text_12;
    char *text_13;
    char *object_6;
    char *text_14;
    char *object_7;
    s32 value;
    text_6 = 0;
    s32 count_3 = 0;
    s32 value_2 = 0;
    count_3 = 0;
    if (*(s8 *)key_text != 0) {
        do {
            s8 value_3 = *(s8 *)(value_2 + key_text);
            value = value_2;
            if (value_3 != 123) {
                value = value_2;
                if (value_3 != 125) {
                    value = value_2;
                    if (value_3 != 32) {
                        if (value_3 == 92 && *(s8 *)(value_2 + key_text + 1) == 110) {
                            *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[4] + count_3) = 10;
                            count_3++;
                            value = value_2 + 1;
                        } else {
                            if (value_3 == 92 && *(s8 *)(value_2 + key_text + 1) == 34) {
                                *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[4] + count_3) = 34;
                                count_3++;
                                value = value_2 + 1;
                            } else {
                                *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[4] + count_3) = value_3;
                                count_3++;
                                value = value_2;
                            }
                        }
                    }
                }
            }
            value_2 = value + 1;
        } while (*(s8 *)(value + key_text + 1) != 0);
    }
    *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[4] + count_3) = 0;
    s32 value_4 = count_3 - 1;
    if (*(s8 *)((u32)&whole_frame[3] + count_3) == 32) {
        while (1) {
            if (value_4 >= 0) {
                *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[4] + value_4) = 0;
                s32 value_5 = value_4 - 1;
                if (*(s8 *)((u32)&whole_frame[3] + value_4) != 32) {
                    break;
                }
                value_4 = value_5;
            } else {
                break;
            }
        }
    }
    if (g_00b647b0 == 1) {
        frame[0] = 0;
        frame[1] = 0;
        object_7 = allocate_object(strlen((char *)(s8 *)*(u8 (*)[2048])(s32)&whole_frame[4]) + 1);
        s32 unused = strlen((char *)(s8 *)*(u8 (*)[2048])(s32)&whole_frame[4]) + 1;
        frame[0] = object_7;
        strcpy(frame[0], (char *)(s8 *)(s32)(u32)*(u8 (*)[2048])(s32)&whole_frame[4]);
        pointer = (char **)here::fn_00946464((u32)frame, (s32)language_strings, translation_count, 52, (u32)compare_text_descending);
        result = 0;
        if (pointer != 0) {
            text_13 = *pointer;
            text_14 = (char *)*(s32 *)entry_out;
            if (text_14 != 0) {
                delete_object((s32)text_14);
            }
            object_6 = allocate_object(strlen(text_13) + 1);
            *(s32 *)entry_out = (s32)object_6;
            strcpy(object_6, text_13);
            text_12 = (char *)*(s32 *)(entry_out + 4);
            text_11 = pointer[1];
            if (text_12 != 0) {
                delete_object((s32)text_12);
            }
            object_5 = allocate_object(strlen(text_11) + 1);
            *(s32 *)(entry_out + 4) = (s32)object_5;
            strcpy(object_5, text_11);
            text_10 = (char *)*(s32 *)(entry_out + 8);
            text_9 = pointer[2];
            if (text_10 != 0) {
                delete_object((s32)text_10);
            }
            object_4 = allocate_object(strlen(text_9) + 1);
            *(s32 *)(entry_out + 8) = (s32)object_4;
            strcpy(object_4, text_9);
            count_2 = (s32 *)(entry_out + 12);
            s32 value_6 = (s32)pointer - entry_out;
            for (s32 left = 10; left != 0; left--) {
                *count_2 = *(s32 *)(value_6 + (s32)count_2);
                count_2++;
            }
            if (index_out != 0) {
                *(s32 *)index_out = (u32)((s32)pointer - (s32)language_strings) / 52;
            }
            result = 1;
            text_6 = 0;
        }
        text_8 = frame[0];
        if (text_8 != text_6) {
            delete_object((s32)text_8);
        }
        text_7 = frame[1];
        if (text_7 != text_6) {
            delete_object((s32)text_7);
        }
        if (text_6 != 0) {
            delete_object(0);
        }
    } else {
        result_2 = open_file(g_00b6586c, binary_read_mode);
        if (result_2 == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(source_file_path_3, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3494);
                show_message(error_title, message_text, 0);
                result = 0;
                s32 unused_2 = strlen(fallback_language_name) + 1;
                fallback_language_name_2 = fallback_language_name;
                left_button_down = 0;
            }
            strcpy(language_name, fallback_language_name_2);
            return result;
        }
        fn_00946a22((s32)result_2, language_count * 4 + 12, 0);
        result = 0;
        if (translation_count > 0) {
            result = 0;
            s32 count_4 = 0;
            do {
                if (result != 0) {
                    break;
                }
                read_file((u32)translation_buffer, 1, 2048, result_2);
                text_5 = (char *)*(s32 *)entry_out;
                if (text_5 != 0) {
                    delete_object((s32)text_5);
                }
                object_3 = allocate_object(strlen(translation_buffer) + 1);
                *(s32 *)entry_out = (s32)object_3;
                strcpy(object_3, translation_buffer);
                s16 count_5 = 0;
                text_4 = (char *)*(s32 *)entry_out;
                if (*text_4 != 0) {
                    count = 0;
                    do {
                        s32 value_7 = count_5 + (s32)text_4;
                        s8 value_8 = *(s8 *)(count_5 + (s32)text_4);
                        if (value_8 != 32) {
                            if (value_8 == 92 && *(s8 *)(value_7 + 1) == 110) {
                                *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[2052] + count) = 10;
                                count++;
                                count_5++;
                            } else {
                                *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[2052] + count) = value_8;
                                count++;
                            }
                        }
                        count_5++;
                    } while (*(s8 *)(count_5 + (s32)text_4) != 0);
                } else {
                    count = 0;
                }
                *(s8 *)((u32)*(u8 (*)[2048])(s32)&whole_frame[2052] + count) = 0;
                if (strcmp((char *)(s8 *)*(u8 (*)[2048])(s32)&whole_frame[2052], (char *)(s8 *)*(u8 (*)[2048])(s32)&whole_frame[4]) == 0) {
                    read_file((u32)translation_buffer, 1, 30, result_2);
                    text_3 = (char *)*(s32 *)(entry_out + 4);
                    if (text_3 != 0) {
                        delete_object((s32)text_3);
                    }
                    object_2 = allocate_object(strlen(translation_buffer) + 1);
                    *(s32 *)(entry_out + 4) = (s32)object_2;
                    strcpy(object_2, translation_buffer);
                    for (s32 i = 1; i < g_00b65868; i++) {
                        read_file((u32)translation_buffer, 1, 2048, result_2);
                        read_file((u32)translation_buffer, 4, 10, result_2);
                    }
                    read_file((u32)translation_buffer, 1, 2048, result_2);
                    text_2 = (char *)*(s32 *)(entry_out + 8);
                    if (text_2 != 0) {
                        delete_object((s32)text_2);
                    }
                    object = allocate_object(strlen(translation_buffer) + 1);
                    *(s32 *)(entry_out + 8) = (s32)object;
                    strcpy(object, translation_buffer);
                    text = (char *)(entry_out + 12);
                    for (s32 left_2 = 10; left_2 != 0; left_2--) {
                        read_file((s32)text, 4, 1, result_2);
                        text += 4;
                    }
                    s32 count_6 = g_00b65868 + 1;
                    if (count_6 < language_count) {
                        do {
                            read_file((u32)translation_buffer, 1, 2048, result_2);
                            read_file((u32)translation_buffer, 4, 10, result_2);
                            count_6++;
                        } while (count_6 < language_count);
                    }
                    result = 1;
                } else {
                    fn_00946a22((s32)result_2, language_count * 2088 - 2058, 1);
                }
                count_4++;
            } while (count_4 < translation_count);
        }
        close_file((s32)result_2);
    }
    return result;
}
