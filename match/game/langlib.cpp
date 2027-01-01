// langlib.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0066e9c0 exact
namespace here {
    void fn_0066ea10();
}
struct T {
    void fn_009462bb(s32, s32, s32, s32);
};

void free_language_table()
{
    s32 table = (s32)language_strings;
    if (table != 0) {
        ((T *)*(s32 *)(table - 4))->fn_009462bb(table, 52, *(s32 *)(table - 4), (u32)here::fn_0066ea10);
        delete_object(table - 4);
        language_strings = 0;
        current_language_2 = -1;
        return;
    }
    current_language_2 = -1;
}

// fn_0066ea10 exact
void Langlib::free_language_strings()
{
    char *text;
    char *second_string_block;
    char *first_string_block;
    first_string_block = this->field_0;
    if (first_string_block != 0) {
        delete_object((s32)first_string_block);
    }
    second_string_block = this->field_4;
    if (second_string_block != 0) {
        delete_object((s32)second_string_block);
    }
    text = this->field_8;
    if (text != 0) {
        delete_object((s32)text);
    }
}

// fn_0066ea50 exact
u32 has_language(s32 language)
{
    char unused[256];
    char unused_2[256];
    if (current_language_2 == -1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(source_file_path_3, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 422);
            show_message(error_title, message_text, 0);
            s32 unused_3 = strlen(default_language_name);
            left_button_down = 0;
        }
        strcpy(language_name, default_language_name);
    } else {
        for (s32 i = 0; i < available_language_count; i++) {
            if (((s32 *)available_languages)[i] == language) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_0066eb40 plays alone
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
    s32 string_slot;
    s32 slot_offset;
    char *language_strings_2;
    char *text;
    s32 count;
    s16 count_2;
    s8 current_char;
    s8 *pointer;
    s32 translation_count_2;
    s32 count_3;
    s32 left;
    s32 value_4;
    s32 file_signature;
    char *object_2;
    s32 value_5;
    char *language_strings_3;
    char *old_text;
    s32 j;
    s32 count_4;
    s32 count_5;
    s8 value_6;
    s32 string_base;
    char *object_3;
    s32 value_8;
    char *language_strings_4;
    char *text_3;
    char *object_4;
    s32 value_9;
    char *language_strings_5;
    char *text_4;
    char *language_strings_6;
    s32 name_size;
    char *text_5;
    char *language_strings_7;
    s32 translation_count_3;
    s32 current_language_2_2;
    s32 available_language_count_2;
    s32 count_6;
    s32 whole_frame_2;
    s32 language_count_2;
    s32 value_11;
    char *text_6;
    s32 whole_frame_3;
    s32 fallback_size;
    char *fallback_language_name_2;
    char *language_strings_8;
    s32 default_size;
    char *default_language_name_2;
    if (current_language_2 == -1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(source_file_path_3, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 462);
            show_message(error_title, message_text, 0);
            language_2 = 0;
            default_size = strlen(default_language_name) + 1;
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
            delete[] (fn_0066f4c0_0066ea10 *)language_strings_8;
            language_strings = 0;
        }
        current_language_2 = -1;
        result = open_file(database_file_path, binary_read_mode);
        if (result == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(source_file_path_3, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 479);
                show_message(error_title, message_text, 0);
                fallback_size = strlen(fallback_language_name) + 1;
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
                    translation_count = ((u32)translation_count & 0xff0000 | (u32)translation_count >> 16) >> 8 | ((u32)translation_count * 0x10000 | (u32)translation_count & 0xff00) * 256;
                    language_count_2 = ((u32)language_count & 0xff0000 | (u32)language_count >> 16) >> 8 | ((u32)language_count * 0x10000 | (u32)language_count & 0xff00) * 256;
                    language_count = language_count_2;
                } else {
                    language_count_2 = language_count;
                }
                count_6 = 0;
                loaded_translation_count = -1;
                available_language_count = 0;
                if (language_count_2 > 0) {
                    do {
                        read_file((u32)&whole_frame[4], 4, 1, result);
                        if (file_signature == -0xe00000f) {
                            whole_frame[4] = (*(u32 *)&whole_frame[4] & 0xff0000 | *(u32 *)&whole_frame[4] >> 16) >> 8 | (*(u32 *)&whole_frame[4] * 0x10000 | *(u32 *)&whole_frame[4] & 0xff00) * 256;
                        }
                        whole_frame_2 = whole_frame[4];
                        ((s32 *)available_languages)[available_language_count] = whole_frame_2;
                        if (whole_frame[1] != 2 || whole_frame_2 != 0 && whole_frame_2 != 1) {
                            if (whole_frame_2 == language) {
                                loaded_translation_count = count_6;
                            }
                            available_language_count++;
                        }
                        count_6++;
                    } while (count_6 < language_count);
                    if (loaded_translation_count == -1) {
                        available_language_count_2 = 0;
                    } else {
                        current_language_2 = language;
                        if (is_cache_enabled == 1) {
                            language_strings_7 = 0;
                            if (language != 0) {
                                translation_count_3 = translation_count;
                                language_strings_7 = (char *)new fn_0066f4c0_0066ea10[translation_count_3];
                                slot_offset = 0;
                                language_strings = language_strings_7;
                                if (language_strings_7 == 0) {
                                    {
                                        char file_name_5[256];
                                        char file_type_6[256];
                                        split_path(source_file_path_3, 0, 0, file_name_5, file_type_6);
                                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 565);
                                        show_message(error_title, message_text, 0);
                                        name_size = strlen(g_009ed86c) + 1;
                                        text_5 = g_009ed86c;
                                        left_button_down = 0;
                                    }
                                    strcpy(language_name, text_5);
                                    language_strings_6 = language_strings;
                                    if (language_strings_6 != 0) {
                                        delete[] (fn_0066f4c0_0066ea10 *)language_strings_6;
                                        language_strings = 0;
                                    }
                                    current_language_2 = -1;
                                    close_file((s32)result);
                                    language_2 = 0;
                                    return language_2;
                                }
                                if (show_progress != 0) {
                                    screens.send_message_packet((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[135], 0, translation_count, -1);
                                }
                                for (i = 0; i < translation_count; i++) {
                                    read_file((u32)translation_buffer, 1, 2048, result);
                                    language_strings_5 = language_strings;
                                    text_4 = (char *)*(s32 *)((s32)language_strings_5 + slot_offset);
                                    value_9 = (s32)language_strings_5 + slot_offset;
                                    if (text_4 != 0) {
                                        delete_object((s32)text_4);
                                    }
                                    object_4 = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value_9 = (s32)object_4;
                                    strcpy(object_4, translation_buffer);
                                    read_file((u32)translation_buffer, 1, 30, result);
                                    language_strings_4 = language_strings;
                                    text_3 = (char *)*(s32 *)((s32)language_strings_4 + slot_offset + 4);
                                    value_8 = (s32)language_strings_4 + slot_offset + 4;
                                    if (text_3 != 0) {
                                        delete_object((s32)text_3);
                                    }
                                    object_3 = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value_8 = (s32)object_3;
                                    strcpy(object_3, translation_buffer);
                                    count_5 = 0;
                                    if (*(s8 *)*(s32 *)((s32)language_strings + slot_offset) != 0) {
                                        count_4 = 0;
                                        do {
                                            string_base = *(s32 *)((s32)language_strings + slot_offset);
                                            if (*(s8 *)(string_base + count_5) != 123) {
                                                value_6 = *(s8 *)(string_base + count_5);
                                                if (value_6 != 125) {
                                                    *(s8 *)(string_base + count_4) = value_6;
                                                    count_4++;
                                                }
                                            }
                                            count_5++;
                                        } while (*(s8 *)(*(s32 *)((s32)language_strings + slot_offset) + count_5) != 0);
                                    } else {
                                        count_4 = 0;
                                    }
                                    *(s8 *)(*(s32 *)((s32)language_strings + slot_offset) + count_4) = 0;
                                    for (j = 1; j < loaded_translation_count; j++) {
                                        read_file((u32)translation_buffer, 1, 2048, result);
                                        read_file((u32)translation_buffer, 4, 10, result);
                                    }
                                    read_file((u32)translation_buffer, 1, 2048, result);
                                    language_strings_3 = language_strings;
                                    old_text = (char *)*(s32 *)((s32)language_strings_3 + slot_offset + 8);
                                    value_5 = (s32)language_strings_3 + slot_offset + 8;
                                    if (old_text != 0) {
                                        delete_object((s32)old_text);
                                    }
                                    object_2 = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)value_5 = (s32)object_2;
                                    strcpy(object_2, translation_buffer);
                                    value_4 = slot_offset + 12;
                                    for (left = 10; left != 0; left--) {
                                        read_file(value_4 + (s32)language_strings, 4, 1, result);
                                        if (file_signature == -0xe00000f) {
                                            *(s32 *)(value_4 + (s32)language_strings) = (*(u32 *)(value_4 + (s32)language_strings) & 0xff0000 | *(u32 *)(value_4 + (s32)language_strings) >> 16) >> 8 | (*(u32 *)(value_4 + (s32)language_strings) * 0x10000 | *(u32 *)(value_4 + (s32)language_strings) & 0xff00) * 256;
                                        }
                                        value_4 += 4;
                                    }
                                    count_3 = loaded_translation_count + 1;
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
                                    string_slot = (s32)language_strings_2 + slot_offset;
                                    count = 0;
                                    if (*(s8 *)*(s32 *)((s32)language_strings_2 + slot_offset) != 0) {
                                        do {
                                            if (*(s8 *)(count_2 + *(s32 *)string_slot) != 32) {
                                                pointer = (s8 *)(count_2 + *(s32 *)string_slot);
                                                current_char = *pointer;
                                                if (current_char == 92 && pointer[1] == 110) {
                                                    *(s8 *)((u32)translation_buffer + count) = 10;
                                                    count++;
                                                    count_2++;
                                                } else {
                                                    *(s8 *)((u32)translation_buffer + count) = current_char;
                                                    count++;
                                                }
                                            }
                                            count_2++;
                                        } while (*(s8 *)(count_2 + *(s32 *)string_slot) != 0);
                                    }
                                    *(s8 *)((u32)translation_buffer + count) = 0;
                                    text = (char *)*(s32 *)string_slot;
                                    if (text != 0) {
                                        delete_object((s32)text);
                                    }
                                    object = allocate_object(strlen(translation_buffer) + 1);
                                    *(s32 *)string_slot = (s32)object;
                                    slot_offset += 52;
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
                    current_language_2_2 = *(s32 *)available_languages;
                    current_language_2 = current_language_2_2;
                    language_2 = load_language(current_language_2_2, show_progress);
                    return language_2;
                }
                language_2 = 0;
            }
        }
    }
    return language_2;
}

// fn_0066f4c0 exact
Langlib *Langlib::init_language_entry()
{
    s32 *self = (s32 *)this;
    *self = 0;
    self[1] = 0;
    self[2] = 0;
    return (Langlib *)self;
}

// fn_0066f4d0 exact
s32 get_current_language()
{
    return current_language_2;
}

// fn_0066f4e0 plays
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
    s32 fn_00945a60(s32, s32) throw();
}

char *format_text(char *out, char *format, s32 arguments)
{
    u8 whole_frame[1384];
    char *frame[13];
    char *result;
    s32 count;
    char *text;
    char *text_2;
    char *text_3;
    s32 count_2;
    s32 count_3;
    s32 count_4;
    s32 count_5;
    s32 count_6;
    s32 count_7;
    s8 value;
    char *result_2;
    s32 count_8;
    s8 value_2;
    s8 value_3;
    s32 count_9;
    s8 value_4;
    s32 count_10;
    s8 value_5;
    s8 value_6;
    char *result_3;
    s32 count_11;
    s8 value_7;
    s8 *count_12;
    s8 value_8;
    s32 count_13;
    s8 value_9;
    s8 value_10;
    s8 value_11;
    s32 value_12;
    s32 value_13;
    s32 count_14;
    s32 value_14;
    s32 count_15;
    s32 key_text;
    s8 value_15;
    s8 value_16;
    s8 value_17;
    s32 value_18;
    s8 value_19;
    s8 value_20;
    s8 value_21;
    s32 count_16;
    s32 value_22;
    s32 count_17;
    s32 count_18;
    s32 value_23;
    u8 value_24;
    s32 value_25;
    s8 value_26;
    char *result_4;
    s32 value_27;
    s32 *count_19;
    s8 gender;
    s32 count_20;
    s8 value_28;
    s32 count_21;
    s8 value_29;
    char *translation_buffer_2;
    char *text_4;
    s32 *count_22;
    s32 value_30;
    s32 value_31;
    s32 value_32;
    s32 count_23;
    s32 left;
    s32 value_33;
    s8 value_34;
    s32 count_24;
    s8 *whole_frame_2;
    s32 count_25;
    s32 left_2;
    s8 *pointer;
    s32 current_language_2_2;
    char *count_26;
    count = 0;
    count_25 = 0;
    value_18 = 0;
    frame[0] = 0;
    frame[1] = 0;
    frame[2] = 0;
    value_25 = 32;
    count = 0;
    if (*format == 32) {
        count_26 = format;
        do {
            *(s8 *)((s32)out + (s32)count_26 - (s32)format) = 32;
            count++;
            count_26++;
        } while (*count_26 == 32);
    }
    key_text = count + (s32)format;
    result = (char *)(count + (s32)out);
    current_language_2_2 = current_language_2;
    if (current_language_2_2 != -1 && current_language_2_2 != 0 && find_translation((TranslationEntry *)(u32)frame, key_text, 0) != 0 && *frame[2] != 0) {
        value_33 = g_00b679f4;
        value_30 = (u32)&arguments;
        if (value_33 != 0) {
            value_30 = 0;
        }
        pointer = (s8 *)(u32)*(u8 (*)[19])(s32)&whole_frame[1];
        for (left_2 = 10; left_2 != 0; left_2--) {
            pointer[-1] = -1;
            *pointer = -1;
            pointer += 2;
        }
        value_34 = *(s8 *)key_text;
        count_24 = 0;
        if (value_34 != 0) {
            whole_frame_2 = (s8 *)whole_frame;
            do {
                if (value_34 == 60) {
                    count_25++;
                    whole_frame_2 += 2;
                }
                if (value_34 == 123 || value_34 == 91) {
                    if (count_24 > 0 && *(s8 *)(key_text + count_24 - 1) == 62 && count_25 > 0) {
                        if (value_33 != 0) {
                            whole_frame_2[-1] = 0;
                        } else {
                            value_32 = value_30 + 4;
                            whole_frame_2[-1] = *(s8 *)value_30;
                            value_30 = value_32;
                        }
                    } else if (value_33 != 0) {
                        *whole_frame_2 = 0;
                    } else {
                        value_31 = value_30 + 4;
                        *whole_frame_2 = *(s8 *)value_30;
                        value_30 = value_31;
                    }
                }
                value_34 = *(s8 *)(key_text + count_24 + 1);
                count_24++;
            } while (value_34 != 0);
        }
        if (value_33 != 0) {
            count_23 = 0;
            for (left = 10; left != 0; left--) {
                *(s8 *)((u32)translation_buffer + count_23) = 32;
                count_23++;
                *(s8 *)((u32)translation_buffer + count_23) = 126;
                count_23++;
            }
            *(s8 *)((u32)translation_buffer + count_23) = 0;
        } else {
            fn_009470ce(translation_buffer, frame[1], value_30);
        }
        *(s32 *)translation_pointers = (u32)translation_buffer;
        if (translation_buffer[0] != 0) {
            translation_buffer_2 = translation_buffer;
            count_22 = (s32 *)g_00b66178;
            while (1) {
                if (*translation_buffer_2 == 126) {
                    *translation_buffer_2 = 0;
                    *count_22 = (s32)(translation_buffer_2 + 1);
                    count_22++;
                }
                text_4 = translation_buffer_2 + 1;
                if (translation_buffer_2[1] == 0) {
                    break;
                }
                translation_buffer_2 = text_4;
            }
        }
        value_23 = (s32)frame[2];
        format_text_buffer[0] = 0;
        count_17 = 0;
        count_16 = 0;
        if (*(s8 *)value_23 != 0) {
            count_16 = 0;
            count_19 = (s32 *)&frame[3];
            do {
                if (*(s8 *)(value_23 + count_17) == 32) {
                    format_text_buffer[0] = 0;
                }
                if (*(s8 *)(value_23 + count_17) == 123) {
                    value_29 = *(s8 *)(value_23 + count_17 + 1);
                    count_18 = count_17 + 1;
                    if (value_29 != 125) {
                        count_21 = 0;
                        do {
                            if (value_29 == 0) {
                                break;
                            }
                            *(s8 *)((u32)format_text_buffer + count_21) = value_29;
                            value_29 = *(s8 *)(value_23 + count_18 + 1);
                            count_21++;
                            count_18++;
                        } while (value_29 != 125);
                    } else {
                        count_21 = 0;
                    }
                    *(s8 *)((u32)format_text_buffer + count_21) = 0;
                    count_17 = count_18 + 1;
                }
                value_22 = count_17;
                if (*(s8 *)(value_23 + count_17) == 8) {
                    value_27 = *count_19;
                    gender = *(s8 *)((u32)whole_frame + value_27 * 2);
                    if (gender == -1 && *(s8 *)((u32)*(u8 (*)[19])(s32)&whole_frame[1] + value_27 * 2) == gender) {
                        result_4 = (char *)((s32 *)translation_pointers)[value_27];
                    } else {
                        translation_text_buffer[0] = 0;
                        count_20 = 0;
                        if (*(s8 *)(value_23 + count_17 + 1) == 123) {
                            value_28 = *(s8 *)(value_23 + count_17 + 2);
                            count_17 += 2;
                            if (value_28 != 125) {
                                do {
                                    if (value_28 == 0) {
                                        break;
                                    }
                                    *(s8 *)((u32)translation_text_buffer + count_20) = value_28;
                                    value_28 = *(s8 *)(value_23 + count_17 + 1);
                                    count_20++;
                                    count_17++;
                                } while (value_28 != 125);
                            }
                            *(s8 *)((u32)translation_text_buffer + count_20) = 0;
                        }
                        result_4 = apply_word_grammar((char *)((s32 *)translation_pointers)[value_27], format_text_buffer, translation_text_buffer, gender, *(s8 *)((u32)*(u8 (*)[19])(s32)&whole_frame[1] + value_27 * 2));
                        value_23 = (s32)frame[2];
                    }
                    value_26 = *result_4;
                    if (value_26 != 0) {
                        do {
                            count_16++;
                            result_4++;
                            *(s8 *)((s32)result + count_16 - 1) = value_26;
                            value_26 = *result_4;
                        } while (value_26 != 0);
                    }
                    count_19++;
                    value_22 = count_17 + 1;
                    if (*(s8 *)(value_23 + count_17 + 1) == 32) {
                        format_text_buffer[0] = 0;
                    }
                }
                value_24 = *(u8 *)(value_23 + value_22);
                if (value_24 == 0) {
                    break;
                }
                if (value_24 == 37 && (s8)value_25 == (s8)value_24) {
                    value_25 = 32;
                } else {
                    value_25 = value_24;
                    *(s8 *)((s32)result + count_16) = value_24;
                    count_16++;
                }
                count_17 = value_22 + 1;
            } while (*(s8 *)(value_23 + value_22 + 1) != 0);
        }
        *(s8 *)((s32)result + count_16) = 0;
    } else {
        value_13 = g_00b679f4;
        value_12 = 0;
        if (value_13 == 0) {
            value_12 = (u32)&arguments;
        }
        count_15 = 0;
        if (*(s8 *)key_text != 0) {
            count_14 = 0;
            do {
                value_19 = *(s8 *)(key_text + count_15);
                if (value_19 == 123 || value_19 == 91) {
                    if (value_13 == 0) {
                        value_12 += 4;
                    }
                    value_21 = *(s8 *)(key_text + count_15 + 1);
                    value_14 = count_15;
                    if (value_21 == 125 || value_21 == 93) {
                        goto go_on_3;
                    }
                }
                if (value_19 == 125 || value_19 == 93) {
                    value_14 = count_15;
                    if (count_15 == 0) {
                        goto go_on_3;
                    }
                    value_20 = *(s8 *)(key_text + count_15 - 1);
                    value_14 = count_15;
                    if (value_20 == 123 || value_20 == 91) {
                        goto go_on_3;
                    }
                }
                if (value_19 == 60) {
                    do {
                        if (value_19 == 0) {
                            break;
                        }
                        value_19 = *(s8 *)(key_text + count_15 + 1);
                        count_15++;
                    } while (value_19 != 37);
                    value_18 = 1;
                }
                value_15 = *(s8 *)(key_text + count_15);
                if (value_15 == 32 && value_18 != 0) {
                    do {
                        if (value_15 == 0) {
                            break;
                        }
                        value_15 = *(s8 *)(key_text + count_15 + 1);
                        count_15++;
                    } while (value_15 != 62);
                    value_15 = *(s8 *)(key_text + count_15 + 1);
                    value_18 = 0;
                    count_15++;
                    if (value_15 == 123 || value_15 == 91) {
                        if (value_13 == 0) {
                            value_12 += 4;
                        }
                        value_17 = *(s8 *)(key_text + count_15 + 1);
                        value_14 = count_15;
                        if (value_17 == 125 || value_17 == 93) {
                            goto go_on_3;
                        }
                    }
                    if (value_15 == 125 || value_15 == 93) {
                        value_14 = count_15;
                        if (count_15 == 0) {
                            goto go_on_3;
                        }
                        value_16 = *(s8 *)(key_text + count_15 - 1);
                        value_14 = count_15;
                        if (value_16 == 123 || value_16 == 91) {
                            goto go_on_3;
                        }
                    }
                }
                *(s8 *)((u32)translation_buffer + count_14) = value_15;
                count_14++;
                value_14 = count_15;
                if (*(s8 *)(key_text + count_15) == 0) {
                    break;
                }
            go_on_3:;
                count_15 = value_14 + 1;
            } while (*(s8 *)(key_text + value_14 + 1) != 0);
        } else {
            count_14 = 0;
        }
        *(s8 *)((u32)translation_buffer + count_14) = 0;
        if (value_13 == 0) {
            fn_009470ce(result, translation_buffer, value_12);
            if ((here::fn_00945a60((s32)result, (u32)g_009ed914) != 0 || here::fn_00945a60((s32)result, (u32)g_009ed910) != 0) && strlen(result) < 1000) {
                strcpy((char *)&whole_frame[372], result);
                count_3 = 0;
                if (*(s8 *)&whole_frame[372] != 0) {
                    count_2 = 0;
                    do {
                        value_11 = *(s8 *)((u32)&whole_frame[372] + count_3);
                        if (value_11 != 123 && value_11 != 91) {
                            *(s8 *)(count_2 + (s32)result) = value_11;
                            count_2++;
                            count_3++;
                        } else {
                            *(s8 *)*(u8 (*)[99])(s32)&whole_frame[272] = 0;
                            *(s8 *)*(u8 (*)[100])(s32)&whole_frame[72] = 0;
                            if (count_3 != 0) {
                                value_10 = *(s8 *)((u32)&whole_frame[371] + count_3);
                                if (value_10 != 32 && value_10 != 10) {
                                    count_7 = count_3 + 1;
                                    value_9 = *(s8 *)((u32)&whole_frame[372] + count_7);
                                    if (value_9 != 125) {
                                        count_6 = count_7;
                                        count_13 = 0;
                                        do {
                                            *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_13) = value_9;
                                            value_9 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_6);
                                            count_13++;
                                            count_6++;
                                        } while (value_9 != 125);
                                    } else {
                                        count_6 = count_7;
                                        count_13 = 0;
                                    }
                                    count_3 = count_6 + 1;
                                    *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_13) = 0;
                                    if (count_7 != 0) {
                                        while (1) {
                                            if (count_2 != 0) {
                                                value_8 = *(s8 *)((u32)&whole_frame[372] + count_7);
                                                if (value_8 != 32 && value_8 != 10) {
                                                    count_7--;
                                                    count_2--;
                                                    if (count_7 == 0) {
                                                        break;
                                                    }
                                                } else {
                                                    break;
                                                }
                                            } else {
                                                break;
                                            }
                                        }
                                    }
                                    value_7 = *(s8 *)((u32)&whole_frame[371] + count_7);
                                    count_12 = (s8 *)((u32)&whole_frame[371] + count_7);
                                    if (value_7 != 123) {
                                        count_11 = 0;
                                        do {
                                            if (value_7 == 91) {
                                                break;
                                            }
                                            *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_11) = *count_12;
                                            value_7 = count_12[1];
                                            count_11++;
                                            count_12++;
                                        } while (value_7 != 123);
                                    } else {
                                        count_11 = 0;
                                    }
                                    *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_11) = 0;
                                    result_3 = apply_word_grammar((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[172], (char *)(u32)*(u8 (*)[99])(s32)&whole_frame[272], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[72], 100, 100);
                                    value_6 = *result_3;
                                    if (value_6 != 0) {
                                        do {
                                            *(s8 *)(count_2 + (s32)result) = value_6;
                                            value_6 = result_3[1];
                                            count_2++;
                                            result_3++;
                                        } while (value_6 != 0);
                                        continue;
                                    }
                                    continue;
                                }
                            }
                            value_5 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_3);
                            count_5 = count_3 + 1;
                            if (value_5 != 125) {
                                count_10 = 0;
                                do {
                                    *(s8 *)((u32)*(u8 (*)[99])(s32)&whole_frame[272] + count_10) = value_5;
                                    value_5 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_5);
                                    count_10++;
                                    count_5++;
                                } while (value_5 != 125);
                            } else {
                                count_10 = 0;
                            }
                            value_4 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_5);
                            count_3 = count_5 + 1;
                            *(s8 *)((u32)*(u8 (*)[99])(s32)&whole_frame[272] + count_10) = 0;
                            if (value_4 != 0) {
                                count_9 = 0;
                                do {
                                    if (value_4 == 32 || value_4 == 123 || value_4 == 91) {
                                        break;
                                    }
                                    count_3++;
                                    *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_9) = value_4;
                                    count_9++;
                                    value_4 = *(s8 *)((u32)&whole_frame[372] + count_3);
                                } while (value_4 != 0);
                            } else {
                                count_9 = 0;
                            }
                            value_3 = *(s8 *)((u32)&whole_frame[372] + count_3);
                            *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[172] + count_9) = 0;
                            if (value_3 == 123 || value_3 == 91) {
                                value_2 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_3);
                                count_4 = count_3 + 1;
                                if (value_2 != 125) {
                                    count_8 = 0;
                                    do {
                                        *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_8) = value_2;
                                        value_2 = *(s8 *)((u32)*(u8 (*)[999])(s32)&whole_frame[373] + count_4);
                                        count_8++;
                                        count_4++;
                                    } while (value_2 != 125);
                                } else {
                                    count_8 = 0;
                                }
                                count_3 = count_4 + 1;
                                *(s8 *)((u32)*(u8 (*)[100])(s32)&whole_frame[72] + count_8) = 0;
                            }
                            result_2 = apply_word_grammar((char *)(u32)*(u8 (*)[100])(s32)&whole_frame[172], (char *)(u32)*(u8 (*)[99])(s32)&whole_frame[272], (char *)(u32)*(u8 (*)[100])(s32)&whole_frame[72], 100, 100);
                            value = *result_2;
                            if (value != 0) {
                                do {
                                    *(s8 *)(count_2 + (s32)result) = value;
                                    value = result_2[1];
                                    count_2++;
                                    result_2++;
                                } while (value != 0);
                            }
                        }
                    } while (*(s8 *)((u32)&whole_frame[372] + count_3) != 0);
                } else {
                    count_2 = 0;
                }
                *(s8 *)(count_2 + (s32)result) = 0;
            }
        }
    }
    text_3 = frame[0];
    if (text_3 != 0) {
        delete_object((s32)text_3);
    }
    text_2 = frame[1];
    if (text_2 != 0) {
        delete_object((s32)text_2);
    }
    text = frame[2];
    if (text != 0) {
        delete_object((s32)text);
    }
    return result;
}

// fn_0066fbb0 plays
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

s32 find_translation(TranslationEntry *entry_out, s32 key_text, s32 index_out)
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
    if (is_cache_enabled == 1) {
        frame[0] = 0;
        frame[1] = 0;
        object_7 = allocate_object(strlen((char *)(s8 *)*(u8 (*)[2048])(s32)&whole_frame[4]) + 1);
        s32 unused = strlen((char *)(s8 *)*(u8 (*)[2048])(s32)&whole_frame[4]) + 1;
        frame[0] = object_7;
        strcpy(frame[0], (char *)(u32)*(u8 (*)[2048])(s32)&whole_frame[4]);
        pointer = (char **)here::fn_00946464((u32)frame, (s32)language_strings, translation_count, 52, (u32)compare_text_descending);
        result = 0;
        if (pointer != 0) {
            text_13 = *pointer;
            text_14 = (char *)entry_out->field_0;
            if (text_14 != 0) {
                delete_object((s32)text_14);
            }
            object_6 = allocate_object(strlen(text_13) + 1);
            entry_out->field_0 = (s32)object_6;
            strcpy(object_6, text_13);
            text_12 = (char *)entry_out->field_4;
            text_11 = pointer[1];
            if (text_12 != 0) {
                delete_object((s32)text_12);
            }
            object_5 = allocate_object(strlen(text_11) + 1);
            entry_out->field_4 = (s32)object_5;
            strcpy(object_5, text_11);
            text_10 = (char *)entry_out->field_8;
            text_9 = pointer[2];
            if (text_10 != 0) {
                delete_object((s32)text_10);
            }
            object_4 = allocate_object(strlen(text_9) + 1);
            entry_out->field_8 = (s32)object_4;
            strcpy(object_4, text_9);
            count_2 = (s32 *)(entry_out + 1);
            s32 value_6 = (s32)pointer - (s32)entry_out;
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
        result_2 = open_file(database_file_path, binary_read_mode);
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
                text_5 = (char *)entry_out->field_0;
                if (text_5 != 0) {
                    delete_object((s32)text_5);
                }
                object_3 = allocate_object(strlen(translation_buffer) + 1);
                entry_out->field_0 = (s32)object_3;
                strcpy(object_3, translation_buffer);
                s16 count_5 = 0;
                text_4 = (char *)entry_out->field_0;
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
                    text_3 = (char *)entry_out->field_4;
                    if (text_3 != 0) {
                        delete_object((s32)text_3);
                    }
                    object_2 = allocate_object(strlen(translation_buffer) + 1);
                    entry_out->field_4 = (s32)object_2;
                    strcpy(object_2, translation_buffer);
                    for (s32 i = 1; i < loaded_translation_count; i++) {
                        read_file((u32)translation_buffer, 1, 2048, result_2);
                        read_file((u32)translation_buffer, 4, 10, result_2);
                    }
                    read_file((u32)translation_buffer, 1, 2048, result_2);
                    text_2 = (char *)entry_out->field_8;
                    if (text_2 != 0) {
                        delete_object((s32)text_2);
                    }
                    object = allocate_object(strlen(translation_buffer) + 1);
                    entry_out->field_8 = (s32)object;
                    strcpy(object, translation_buffer);
                    text = (char *)(entry_out + 1);
                    for (s32 left_2 = 10; left_2 != 0; left_2--) {
                        read_file((s32)text, 4, 1, result_2);
                        text += 4;
                    }
                    s32 count_6 = loaded_translation_count + 1;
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

// fn_006701f0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

s32 apply_word_grammar(s32 word, s32 prefix_form, s32 suffix_form, s8 gender, s8 value)
{
    struct Frame {
        char out[2048];
        char out_2[2047];
        s8 part_fff;
        char word_2[2048];
        char out_3[2048];
        char out_4[2048];
    } frame;
    u32 value_2;
    char *empty_text_2;
    char *text;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    char *empty_text_3;
    char *text_2;
    u32 value_8;
    char *empty_text_4;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s8 value_12;
    s8 *count;
    s32 current_language_2_2;
    u32 value_13;
    char *empty_text_5;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s8 value_17;
    s8 *count_2;
    s32 value_18;
    u32 value_19;
    char *empty_text_6;
    s32 value_20;
    char *text_3;
    s32 value_21;
    char *grammar_text_2;
    s8 value_22;
    s32 value_23;
    s32 value_24;
    char *text_4;
    char *text_5;
    char *empty_text_7;
    char *text_6;
    s8 value_25;
    s8 value_26;
    s8 *count_3;
    u32 value_27;
    char *empty_text_8;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s8 value_31;
    s8 *count_4;
    u32 value_32;
    char *empty_text_9;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    char *text_7;
    char *text_8;
    u32 value_36;
    char *text_9;
    char *text_10;
    u32 value_37;
    u32 value_38;
    u32 value_39;
    u32 value_40;
    u32 value_41;
    s8 value_42;
    s8 *count_5;
    u32 value_43;
    s32 value_44;
    s32 value_45;
    char *text_11;
    char *text_12;
    char **pointer;
    s32 value_46;
    char *text_13;
    char **pointer_2;
    s32 value_47;
    char *text_14;
    char **pointer_3;
    s32 value_48;
    u32 value_49;
    s32 count_6;
    s8 value_50;
    s8 value_51;
    s8 *count_7;
    u32 value_52;
    s32 value_53;
    s32 value_54;
    u32 value_55;
    s32 count_8;
    s8 value_56;
    s32 value_57;
    char *word_form_table_2;
    s32 *word_form_table_3;
    s32 value_58;
    char *word_form_table_4;
    s32 *word_form_table_5;
    s32 value_59;
    char *word_form_table_6;
    s32 *word_form_table_7;
    s8 value_60;
    s8 *count_9;
    char *text_15;
    s8 value_61;
    s8 *count_10;
    char *text_16;
    s8 value_62;
    s8 *count_11;
    u32 value_63;
    s32 value_64;
    s32 value_65;
    u32 value_66;
    s32 count_12;
    s8 value_67;
    char *text_17;
    s32 *pointer_4;
    s8 value_68;
    s32 count_13;
    char *text_18;
    s8 value_69;
    char *text_19;
    s32 value_70;
    s32 value_71;
    char *text_20;
    char *text_21;
    s32 *pointer_5;
    s32 value_72;
    char *text_22;
    s32 *pointer_6;
    s32 value_73;
    char *text_23;
    s32 *pointer_7;
    s8 value_74;
    s8 *count_14;
    s8 value_75;
    s32 value_76;
    s32 value_77;
    u32 value_78;
    u32 value_79;
    s8 value_80;
    s32 value_81;
    s32 value_82;
    memset((s32 *)frame.out_3, 0, 2048);
    grammar_text[0] = 0;
    frame.out[0] = 0;
    frame.out_2[0] = 0;
    text_11 = 0;
    strcpy(frame.word_2, (char *)word);
    if (word == 0) {
        return (u32)empty_text;
    }
    current_language_2_2 = current_language_2;
    if (current_language_2_2 == 0) {
        if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
            frame.word_2[0] = fn_009471cd(frame.word_2[0]);
        }
        if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
            if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                goto otherwise;
            }
        }
        value_82 = 0;
        if (frame.word_2[0] != 0) {
            while (1) {
                value_81 = value_82 + 1;
                if (*(s8 *)((u32)&frame.word_2[1] + value_82) == 0) {
                    break;
                }
                value_82 = value_81;
            }
            if (value_81 != 0) {
                value_80 = *(s8 *)((u32)&frame.part_fff + value_81);
                if (value_80 != 83 && value_80 != 115) {
                    print_to_text(frame.out, g_009f15e4);
                } else {
                    print_to_text(frame.out, g_009f15e0);
                }
                goto otherwise;
            }
        }
        return 0;
    otherwise:;
        if (strcmp((char *)prefix_form, g_009f15dc) == 0) {
            value_79 = frame.word_2[0] - 65;
            switch ((s32)value_79) {
            case 0:
            case 4:
            case 8:
            case 14:
            case 20:
            case 32:
            case 36:
            case 40:
            case 46:
            case 52:
                print_to_text(frame.out_2, g_009f15d8);
                goto otherwise_60;
            default:
                print_to_text(frame.out_2, g_009f15d4);
                goto otherwise_60;
            }
        }
        if (strcmp((char *)prefix_form, g_009f15d0) == 0) {
            value_78 = frame.word_2[0] - 65;
            switch ((s32)value_78) {
            case 0:
            case 4:
            case 8:
            case 14:
            case 20:
            case 32:
            case 36:
            case 40:
            case 46:
            case 52:
                print_to_text(frame.out_2, g_009f15cc);
                break;
            default:
                print_to_text(frame.out_2, g_009f15c8);
                break;
            }
        }
        goto otherwise_60;
    }
    if (current_language_2_2 == 7) {
        if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
            if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                goto otherwise_59;
            }
        }
        value_77 = 0;
        if (frame.word_2[0] != 0) {
            while (1) {
                value_76 = value_77 + 1;
                if (*(s8 *)((u32)&frame.word_2[1] + value_77) == 0) {
                    break;
                }
                value_77 = value_76;
            }
            if (value_76 != 0) {
                value_75 = *(s8 *)((u32)&frame.part_fff + value_76);
                if (value_75 != 83 && value_75 != 115) {
                    print_to_text(frame.out, letter_s_suffix);
                    goto otherwise_60;
                }
                print_to_text(frame.out, empty_text);
                goto otherwise_60;
            }
        }
        return 0;
    }
    if (current_language_2_2 == 10) {
        if (strcmp((char *)prefix_form, upper_case_keyword) != 0) {
            if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                if (strcmp(frame.word_2, fifa_name) != 0) {
                    if (strcmp(frame.word_2, uefa_name) != 0) {
                        if (strcmp(frame.word_2, concacaf_name) != 0) {
                            value_74 = frame.word_2[0];
                            if (value_74 != 0) {
                                count_14 = (s8 *)frame.word_2;
                                do {
                                    *count_14 = fn_009465fc(value_74);
                                    value_74 = count_14[1];
                                    count_14++;
                                } while (value_74 != 0);
                                goto otherwise_60;
                            }
                            goto otherwise_59;
                        }
                    }
                }
            }
            if (strcmp((char *)prefix_form, g_009f15a0) == 0) {
                text_23 = (char *)*(s32 *)g_009eb5bc;
                value_73 = 0;
                if (*text_23 != 0) {
                    pointer_7 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_23, frame.word_2) == 0) {
                            strcpy(frame.word_2, (char *)((s32 *)g_009eb5c0)[value_73]);
                            break;
                        }
                        text_23 = (char *)pointer_7[3];
                        pointer_7 += 3;
                        value_73 += 3;
                    } while (*text_23 != 0);
                }
                goto otherwise_54;
            }
            if (strcmp((char *)prefix_form, g_009f1594) == 0) {
                text_22 = (char *)*(s32 *)g_009eb5bc;
                value_72 = 0;
                if (*text_22 != 0) {
                    pointer_6 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_22, frame.word_2) == 0) {
                            strcpy(frame.word_2, (char *)((s32 *)g_009eb5c4)[value_72]);
                            break;
                        }
                        text_22 = (char *)pointer_6[3];
                        pointer_6 += 3;
                        value_72 += 3;
                    } while (*text_22 != 0);
                }
                goto otherwise_54;
            }
            if (strcmp((char *)prefix_form, g_009f158c) == 0) {
                text_21 = (char *)*(s32 *)g_009eb5bc;
                value_71 = 0;
                if (*text_21 != 0) {
                    pointer_5 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_21, frame.word_2) == 0) {
                            text_19 = (char *)((s32 *)g_009eb5c0)[value_71];
                            text_20 = frame.word_2;
                            goto go_on_55;
                        }
                        text_21 = (char *)pointer_5[3];
                        pointer_5 += 3;
                        value_71 += 3;
                    } while (*text_21 != 0);
                }
                goto otherwise_59;
            }
            if (strcmp((char *)prefix_form, g_009f155c) == 0) {
                text_17 = (char *)*(s32 *)g_009eb5bc;
                value_70 = 0;
                if (*text_17 != 0) {
                    pointer_4 = (s32 *)g_009eb5bc;
                    do {
                        if (strcmp(text_17, frame.word_2) == 0) {
                            text_19 = (char *)((s32 *)g_009eb5c4)[value_70];
                            text_20 = frame.word_2;
                            goto go_on_55;
                        }
                        text_17 = (char *)pointer_4[3];
                        pointer_4 += 3;
                        value_70 += 3;
                    } while (*text_17 != 0);
                }
                goto otherwise_59;
            }
            if (strcmp((char *)suffix_form, en_suffix_keyword) == 0) {
                text_19 = en_suffix_keyword;
                text_20 = frame.out;
            } else if (strcmp((char *)suffix_form, letter_a_suffix) == 0) {
                text_19 = letter_a_suffix;
                text_20 = frame.out;
            } else {
                if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
                    if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                        goto otherwise_59;
                    }
                }
                if (strcmp((char *)*(s32 *)g_009eb2e0, asterisk_text) != 0) {
                    pointer_3 = (char **)g_009eb2e0;
                    while (1) {
                        if (text_11 == 0) {
                            text_14 = *pointer_3;
                            if (strlen(frame.word_2) - strlen(text_14) != 0) {
                                if (strcmp((char *)(word + strlen(frame.word_2) - strlen(text_14)), text_14) == 0) {
                                    text_11 = (char *)((u32)frame.word_2 + strlen(frame.word_2) - strlen(text_14));
                                }
                            }
                            value_48 = (s32)(pointer_3 + 1);
                            if (strcmp(pointer_3[1], asterisk_text) == 0) {
                                if (text_11 != 0) {
                                    break;
                                }
                                goto go_on;
                            }
                            pointer_3 = (char **)value_48;
                        } else {
                            break;
                        }
                    }
                    count_12 = 0;
                    if (strcmp(frame.word_2, text_11) != 0) {
                        do {
                            value_67 = *(s8 *)((u32)frame.word_2 + count_12);
                            if (value_67 == 0) {
                                break;
                            }
                            *(s8 *)((u32)frame.out_3 + count_12) = value_67;
                            count_12++;
                        } while (strcmp((char *)((u32)frame.word_2 + count_12), text_11) != 0);
                        if (count_12 != 0) {
                            value_66 = *(s8 *)((u32)&frame.part_fff + count_12) - 83;
                            switch ((s32)value_66) {
                            case 0:
                            case 5:
                            case 7:
                            case 32:
                            case 37:
                            case 39:
                                goto otherwise_55;
                            default:
                                goto otherwise_56;
                            }
                        }
                    }
                    return 0;
                }
            go_on:;
                value_65 = 0;
                if (frame.word_2[0] != 0) {
                    while (1) {
                        value_64 = value_65 + 1;
                        if (*(s8 *)((u32)&frame.word_2[1] + value_65) == 0) {
                            break;
                        }
                        value_65 = value_64;
                    }
                    if (value_64 != 0) {
                        value_63 = *(s8 *)((u32)&frame.part_fff + value_64) - 83;
                        switch ((s32)value_63) {
                        case 0:
                        case 5:
                        case 7:
                        case 32:
                        case 37:
                        case 39:
                            goto otherwise_57;
                        default:
                            goto otherwise_58;
                        }
                    }
                }
                return 0;
            }
        } else {
            goto otherwise_54;
        }
    } else {
        if (current_language_2_2 == 8) {
            if (strcmp((char *)prefix_form, upper_case_keyword) != 0) {
                if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                    if (strcmp(frame.word_2, fifa_name) != 0) {
                        if (strcmp(frame.word_2, uefa_name) != 0) {
                            if (strcmp(frame.word_2, concacaf_name) != 0) {
                                value_62 = frame.word_2[0];
                                if (value_62 != 0) {
                                    count_11 = (s8 *)frame.word_2;
                                    do {
                                        *count_11 = fn_009465fc(value_62);
                                        value_62 = count_11[1];
                                        count_11++;
                                    } while (value_62 != 0);
                                    goto otherwise_60;
                                }
                                goto otherwise_59;
                            }
                        }
                    }
                }
                if (strcmp((char *)prefix_form, g_009f1554) == 0) {
                    if (gender == 0) {
                        text_19 = g_009f1550;
                        text_20 = frame.out_2;
                        goto go_on_55;
                    }
                    text_19 = g_009f154c;
                    text_20 = frame.out_2;
                    goto go_on_55;
                }
                if (strcmp((char *)prefix_form, en_suffix_keyword) == 0) {
                    if (gender == 0) {
                        text_19 = preposition_en_padded;
                        text_20 = frame.out_2;
                        goto go_on_55;
                    }
                    text_19 = g_009f1544;
                    text_20 = frame.out_2;
                    goto go_on_55;
                }
                if (strcmp((char *)prefix_form, g_009f1538) == 0) {
                    text_16 = g_009f1550;
                    if (gender != 0) {
                        text_16 = g_009f154c;
                    }
                    strcpy(frame.out_2, text_16);
                    value_61 = frame.word_2[0];
                    if (value_61 != 0) {
                        count_10 = (s8 *)frame.word_2;
                        do {
                            *count_10 = fn_009465fc(value_61);
                            value_61 = count_10[1];
                            count_10++;
                        } while (value_61 != 0);
                        goto otherwise_60;
                    }
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, g_009f152c) == 0) {
                    text_15 = preposition_en_padded;
                    if (gender != 0) {
                        text_15 = g_009f1544;
                    }
                    strcpy(frame.out_2, text_15);
                    value_60 = frame.word_2[0];
                    if (value_60 != 0) {
                        count_9 = (s8 *)frame.word_2;
                        do {
                            *count_9 = fn_009465fc(value_60);
                            value_60 = count_9[1];
                            count_9++;
                        } while (value_60 != 0);
                        goto otherwise_60;
                    }
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, g_009f15a0) == 0) {
                    word_form_table_6 = (char *)*(s32 *)word_form_table;
                    value_59 = 0;
                    if (*word_form_table_6 != 0) {
                        word_form_table_7 = (s32 *)word_form_table;
                        do {
                            if (strcmp(word_form_table_6, frame.word_2) == 0) {
                                strcpy(frame.word_2, (char *)((s32 *)g_009eb32c)[value_59]);
                                break;
                            }
                            word_form_table_6 = (char *)word_form_table_7[4];
                            word_form_table_7 += 4;
                            value_59 += 4;
                        } while (*word_form_table_6 != 0);
                    }
                    goto otherwise_54;
                }
                if (strcmp((char *)prefix_form, g_009f1594) == 0) {
                    word_form_table_4 = (char *)*(s32 *)word_form_table;
                    value_58 = 0;
                    if (*word_form_table_4 != 0) {
                        word_form_table_5 = (s32 *)word_form_table;
                        do {
                            if (strcmp(word_form_table_4, frame.word_2) == 0) {
                                strcpy(frame.word_2, (char *)((s32 *)g_009eb330)[value_58]);
                                break;
                            }
                            word_form_table_4 = (char *)word_form_table_5[4];
                            word_form_table_5 += 4;
                            value_58 += 4;
                        } while (*word_form_table_4 != 0);
                    }
                    goto otherwise_54;
                }
                if (strcmp((char *)prefix_form, g_009f1520) == 0) {
                    word_form_table_2 = (char *)*(s32 *)word_form_table;
                    value_57 = 0;
                    if (*word_form_table_2 != 0) {
                        word_form_table_3 = (s32 *)word_form_table;
                        do {
                            if (strcmp(word_form_table_2, frame.word_2) == 0) {
                                strcpy(frame.word_2, (char *)((s32 *)g_009eb334)[value_57]);
                                break;
                            }
                            word_form_table_2 = (char *)word_form_table_3[4];
                            word_form_table_3 += 4;
                            value_57 += 4;
                        } while (*word_form_table_2 != 0);
                    }
                    goto otherwise_54;
                }
                if (strcmp((char *)prefix_form, g_009f158c) == 0) {
                    replace_word_form(frame.word_2, 1);
                } else if (strcmp((char *)prefix_form, g_009f155c) == 0) {
                    replace_word_form(frame.word_2, 2);
                } else {
                    if (strcmp((char *)prefix_form, g_009f1518) == 0) {
                        replace_word_form(frame.word_2, 3);
                        goto otherwise_60;
                    }
                    if (strcmp((char *)suffix_form, g_009f1514) == 0) {
                        if (strlen(frame.word_2) > 4) {
                            if (strcmp((char *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), g_009f150c) != 0) {
                                if (strcmp((char *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), g_009f1504) != 0) {
                                    goto otherwise_59;
                                }
                            }
                            print_to_text(frame.out_3, g_009f14fc, frame.word_2);
                            empty_text_2 = frame.out_3;
                            value_5 = (u32)frame.word_2;
                            goto otherwise_53;
                        }
                        goto otherwise_59;
                    }
                    if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
                        if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                            goto otherwise_59;
                        }
                    }
                    if (strcmp((char *)*(s32 *)g_009eb2f8, asterisk_text) != 0) {
                        pointer_2 = (char **)g_009eb2f8;
                        while (1) {
                            if (text_11 == 0) {
                                text_13 = *pointer_2;
                                if (strlen(frame.word_2) - strlen(text_13) != 0) {
                                    if (strcmp((char *)(word + strlen(frame.word_2) - strlen(text_13)), text_13) == 0) {
                                        text_11 = (char *)((u32)frame.word_2 + strlen(frame.word_2) - strlen(text_13));
                                    }
                                }
                                value_47 = (s32)(pointer_2 + 1);
                                if (strcmp(pointer_2[1], asterisk_text) == 0) {
                                    if (text_11 != 0) {
                                        break;
                                    }
                                    goto go_on_2;
                                }
                                pointer_2 = (char **)value_47;
                            } else {
                                break;
                            }
                        }
                        count_8 = 0;
                        if (strcmp(frame.word_2, text_11) != 0) {
                            do {
                                value_56 = *(s8 *)((u32)frame.word_2 + count_8);
                                if (value_56 == 0) {
                                    break;
                                }
                                *(s8 *)((u32)frame.out_3 + count_8) = value_56;
                                count_8++;
                            } while (strcmp((char *)((u32)frame.word_2 + count_8), text_11) != 0);
                            if (count_8 != 0) {
                                value_55 = *(s8 *)((u32)&frame.part_fff + count_8) - 83;
                                switch ((s32)value_55) {
                                case 0:
                                case 5:
                                case 7:
                                case 32:
                                case 37:
                                case 39:
                                    goto otherwise_55;
                                default:
                                    goto otherwise_56;
                                }
                            }
                        }
                        return 0;
                    }
                go_on_2:;
                    value_54 = 0;
                    if (frame.word_2[0] != 0) {
                        while (1) {
                            value_53 = value_54 + 1;
                            if (*(s8 *)((u32)&frame.word_2[1] + value_54) == 0) {
                                break;
                            }
                            value_54 = value_53;
                        }
                        if (value_53 != 0) {
                            value_52 = *(s8 *)((u32)&frame.part_fff + value_53) - 83;
                            switch ((s32)value_52) {
                            case 0:
                            case 5:
                            case 7:
                            case 32:
                            case 37:
                            case 39:
                                goto otherwise_57;
                            default:
                                goto otherwise_58;
                            }
                        }
                    }
                    return 0;
                }
                goto otherwise_60;
            }
            goto otherwise_54;
        }
        if (current_language_2_2 == 6) {
            if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
                goto otherwise_54;
            }
            if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                if (strcmp(frame.word_2, fifa_name) != 0) {
                    if (strcmp(frame.word_2, uefa_name) != 0) {
                        if (strcmp(frame.word_2, concacaf_name) != 0) {
                            value_51 = frame.word_2[0];
                            if (value_51 != 0) {
                                count_7 = (s8 *)frame.word_2;
                                do {
                                    *count_7 = fn_009465fc(value_51);
                                    value_51 = count_7[1];
                                    count_7++;
                                } while (value_51 != 0);
                                goto otherwise_60;
                            }
                            goto otherwise_59;
                        }
                    }
                }
            }
            if (strcmp((char *)suffix_form, letter_e_suffix) == 0) {
                text_19 = letter_e_suffix;
                text_20 = frame.out;
                goto go_on_55;
            }
            if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
                if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                    goto otherwise_59;
                }
            }
            if (strcmp((char *)*(s32 *)g_009eb310, asterisk_text) != 0) {
                pointer = (char **)g_009eb310;
                while (1) {
                    if (text_11 == 0) {
                        text_12 = *pointer;
                        if (strlen(frame.word_2) - strlen(text_12) != 0) {
                            if (strcmp((char *)(word + strlen(frame.word_2) - strlen(text_12)), text_12) == 0) {
                                text_11 = (char *)((u32)frame.word_2 + strlen(frame.word_2) - strlen(text_12));
                            }
                        }
                        value_46 = (s32)(pointer + 1);
                        if (strcmp(pointer[1], asterisk_text) == 0) {
                            if (text_11 != 0) {
                                break;
                            }
                            goto go_on_3;
                        }
                        pointer = (char **)value_46;
                    } else {
                        break;
                    }
                }
                count_6 = 0;
                if (strcmp(frame.word_2, text_11) != 0) {
                    do {
                        value_50 = *(s8 *)((u32)frame.word_2 + count_6);
                        if (value_50 == 0) {
                            break;
                        }
                        *(s8 *)((u32)frame.out_3 + count_6) = value_50;
                        count_6++;
                    } while (strcmp((char *)((u32)frame.word_2 + count_6), text_11) != 0);
                    if (count_6 != 0) {
                        value_49 = *(s8 *)((u32)&frame.part_fff + count_6) - 83;
                        switch ((s32)value_49) {
                        case 0:
                        case 5:
                        case 7:
                        case 32:
                        case 37:
                        case 39:
                            goto otherwise_55;
                        default:
                            goto otherwise_56;
                        }
                    }
                }
                return 0;
            }
        go_on_3:;
            value_45 = 0;
            if (frame.word_2[0] != 0) {
                while (1) {
                    value_44 = value_45 + 1;
                    if (*(s8 *)((u32)&frame.word_2[1] + value_45) == 0) {
                        break;
                    }
                    value_45 = value_44;
                }
                if (value_44 != 0) {
                    value_43 = *(s8 *)((u32)&frame.part_fff + value_44) - 67;
                    switch ((s32)value_43) {
                    case 0:
                    case 16:
                    case 21:
                    case 23:
                    case 32:
                    case 48:
                    case 53:
                    case 55:
                        goto otherwise_57;
                    default:
                        goto otherwise_58;
                    }
                }
            }
            return 0;
        }
        if (current_language_2_2 == 2) {
            if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
                frame.word_2[0] = fn_009471cd(frame.word_2[0]);
            } else if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                value_42 = frame.word_2[0];
                if (value_42 != 0) {
                    count_5 = (s8 *)frame.word_2;
                    do {
                        *count_5 = fn_009465fc(value_42);
                        value_42 = count_5[1];
                        count_5++;
                    } while (value_42 != 0);
                }
            } else if (strcmp((char *)prefix_form, g_009f14f0) == 0) {
                value_41 = frame.word_2[0] - 97;
                switch ((s32)value_41) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, article_l_elided_capital);
                    break;
                default:
                    print_to_text(frame.out_2, article_le_capital_padded);
                }
            } else if (strcmp((char *)prefix_form, g_009f14dc) == 0) {
                value_40 = frame.word_2[0] - 97;
                switch ((s32)value_40) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, article_l_elided);
                    break;
                default:
                    print_to_text(frame.out_2, article_le_padded);
                }
            } else if (strcmp((char *)prefix_form, g_009f14c8) == 0) {
                frame.word_2[0] = fn_009465fc(frame.word_2[0]);
                value_39 = frame.word_2[0] - 97;
                switch ((s32)value_39) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, g_009f14c4);
                    break;
                default:
                    print_to_text(frame.out_2, preposition_de_padded);
                }
            } else {
                if (strcmp((char *)prefix_form, article_la_bare) != 0) {
                    if (strcmp((char *)prefix_form, g_009f14b8) != 0) {
                        if (strcmp((char *)prefix_form, g_009f14b4) == 0) {
                            switch (gender) {
                            case 1:
                                empty_text_9 = article_la_capital_padded;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            case 2:
                                empty_text_9 = article_le_capital_padded;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            case 3:
                                empty_text_9 = g_009f14a8;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            case 4:
                            case 5:
                                empty_text_9 = article_l_elided_capital;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            case 0:
                                goto go_on_7;
                            default:
                                goto otherwise_14;
                            }
                        }
                        if (strcmp((char *)prefix_form, g_009f149c) == 0) {
                            if (here::fn_00945a60(word, (u32)g_009f1494) != word && here::fn_00945a60(word, (u32)g_009f148c) != word) {
                                empty_text_9 = g_009f1480;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            }
                            empty_text_9 = g_009f1478;
                            value_35 = (u32)frame.out_2;
                            goto go_on_8;
                        }
                        if (strcmp((char *)prefix_form, g_009f1470) != 0) {
                            if (strcmp((char *)prefix_form, g_009f1464) != 0) {
                                if (strcmp((char *)prefix_form, g_009f145c) == 0) {
                                    switch (gender) {
                                    case 0:
                                        value_38 = *(s8 *)word - 65;
                                        switch ((s32)value_38) {
                                        case 0:
                                        case 4:
                                        case 8:
                                        case 14:
                                        case 20:
                                        case 24:
                                        case 32:
                                        case 36:
                                        case 40:
                                        case 46:
                                        case 52:
                                        case 56:
                                            break;
                                        default:
                                            goto otherwise_5;
                                        }
                                        break;
                                    case 1:
                                        empty_text_9 = g_009f1454;
                                        value_35 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 4:
                                    case 5:
                                        empty_text_9 = g_009f144c;
                                        value_35 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 2:
                                        goto otherwise_6;
                                    case 3:
                                        goto otherwise_7;
                                    default:
                                        goto otherwise_14;
                                    }
                                } else {
                                    if (strcmp((char *)prefix_form, g_009f1444) != 0) {
                                        if (strcmp((char *)prefix_form, g_009f1440) != 0) {
                                            if (strcmp((char *)prefix_form, g_009f1434) != 0) {
                                                if (strcmp((char *)prefix_form, g_009f1428) != 0) {
                                                    if (strcmp((char *)prefix_form, en_suffix_keyword) == 0) {
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 3:
                                                            goto otherwise_3;
                                                        case 0:
                                                        case 1:
                                                        case 4:
                                                        case 5:
                                                            goto otherwise_2;
                                                        default:
                                                            goto otherwise_14;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)prefix_form, g_009f1410) != 0) {
                                                            if (strcmp((char *)prefix_form, g_009f1404) != 0) {
                                                                if (strcmp((char *)prefix_form, g_009f13fc) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                        goto otherwise_2;
                                                                    case 2:
                                                                        goto otherwise_10;
                                                                    case 1:
                                                                        goto otherwise_11;
                                                                    case 3:
                                                                        goto otherwise_12;
                                                                    case 4:
                                                                    case 5:
                                                                        goto otherwise_13;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, g_009f13f4) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                    case 1:
                                                                        goto otherwise_2;
                                                                    case 3:
                                                                        empty_text_9 = g_009f13e8;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 4:
                                                                    case 5:
                                                                        goto go_on_4;
                                                                    case 2:
                                                                        goto go_on_6;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, g_009f13dc) == 0) {
                                                                    switch (value) {
                                                                    case 0:
                                                                        value_37 = *(s8 *)word - 65;
                                                                        switch ((s32)value_37) {
                                                                        case 0:
                                                                        case 4:
                                                                        case 8:
                                                                        case 14:
                                                                        case 20:
                                                                        case 24:
                                                                        case 32:
                                                                        case 36:
                                                                        case 40:
                                                                        case 46:
                                                                        case 52:
                                                                        case 56:
                                                                            text_9 = g_009f13d0;
                                                                            text_10 = frame.out_2;
                                                                            break;
                                                                        default:
                                                                            text_9 = g_009f13c4;
                                                                            text_10 = frame.out_2;
                                                                            break;
                                                                        }
                                                                        strcpy(text_10, text_9);
                                                                        break;
                                                                    case 1:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_9 = g_009f13b8;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = g_009f13d0;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 3:
                                                                        empty_text_9 = g_009f13ac;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                    empty_text_9 = g_009f13c4;
                                                                    value_35 = (u32)frame.out_2;
                                                                    goto go_on_8;
                                                                }
                                                                if (strcmp((char *)prefix_form, g_009f13a0) == 0) {
                                                                    switch (value) {
                                                                    case 0:
                                                                        value_36 = *(s8 *)word - 65;
                                                                        switch ((s32)value_36) {
                                                                        case 0:
                                                                        case 4:
                                                                        case 8:
                                                                        case 14:
                                                                        case 20:
                                                                        case 24:
                                                                        case 32:
                                                                        case 36:
                                                                        case 40:
                                                                        case 46:
                                                                        case 52:
                                                                        case 56:
                                                                            text_7 = g_009f1394;
                                                                            text_8 = frame.out_2;
                                                                            break;
                                                                        default:
                                                                            text_7 = g_009f1388;
                                                                            text_8 = frame.out_2;
                                                                            break;
                                                                        }
                                                                        strcpy(text_8, text_7);
                                                                        break;
                                                                    case 1:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_9 = g_009f137c;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = g_009f1394;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 3:
                                                                        empty_text_9 = g_009f1370;
                                                                        value_35 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                    empty_text_9 = g_009f1388;
                                                                    value_35 = (u32)frame.out_2;
                                                                    goto go_on_8;
                                                                }
                                                                if (*(s8 *)prefix_form != 0) {
                                                                    value_32 = strlen(empty_text) + 1;
                                                                    memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_32 >> 2) * 4);
                                                                    value_33 = (u32)empty_text + (value_32 >> 2) * 4;
                                                                    value_34 = prefix_form + (value_32 >> 2) * 4;
                                                                    goto go_on_9;
                                                                }
                                                                goto go_on_10;
                                                            }
                                                        }
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 3:
                                                            goto otherwise_3;
                                                        case 1:
                                                        case 4:
                                                        case 5:
                                                            goto otherwise_2;
                                                        case 0:
                                                            goto otherwise_8;
                                                        default:
                                                            goto otherwise_14;
                                                        }
                                                    }
                                                    strcpy(frame.out_2, g_009f1424);
                                                    goto otherwise_3;
                                                otherwise_2:;
                                                    empty_text_9 = preposition_en_padded;
                                                    value_35 = (u32)frame.out_2;
                                                    goto go_on_8;
                                                }
                                            }
                                            switch (gender) {
                                            case 4:
                                            case 5:
                                                goto go_on_5;
                                            case 0:
                                            case 1:
                                                goto otherwise_5;
                                            case 2:
                                                goto otherwise_6;
                                            case 3:
                                                goto otherwise_7;
                                            default:
                                                goto otherwise_14;
                                            }
                                        }
                                    }
                                    goto otherwise_4;
                                otherwise_3:;
                                    empty_text_9 = g_009f141c;
                                    value_35 = (u32)frame.out_2;
                                    goto go_on_8;
                                otherwise_4:;
                                    switch (gender) {
                                    case 3:
                                        goto otherwise_3;
                                    case 0:
                                        goto otherwise_8;
                                    case 1:
                                        empty_text_9 = g_009f1358;
                                        value_35 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 4:
                                    case 5:
                                        break;
                                    case 2:
                                        goto go_on_6;
                                    default:
                                        goto otherwise_14;
                                    }
                                go_on_4:;
                                    empty_text_9 = g_009f1350;
                                    value_35 = (u32)frame.out_2;
                                    goto go_on_8;
                                }
                            go_on_5:;
                                empty_text_9 = g_009f14c4;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            otherwise_5:;
                                empty_text_9 = preposition_de_padded;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            otherwise_6:;
                                empty_text_9 = g_009f136c;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            otherwise_7:;
                                empty_text_9 = g_009f1364;
                                value_35 = (u32)frame.out_2;
                                goto go_on_8;
                            }
                        }
                        goto otherwise_9;
                    otherwise_8:;
                        empty_text_9 = g_009f1360;
                        value_35 = (u32)frame.out_2;
                        goto go_on_8;
                    otherwise_9:;
                        if (here::fn_00945a60(word, (u32)g_009f1348) != word && here::fn_00945a60(word, (u32)g_009f1340) != word && here::fn_00945a60(word, (u32)g_009f1338) != word) {
                            if (here::fn_00945a60(word, (u32)g_009f1330) == word) {
                                print_to_text(grammar_text, g_009f1328, word + 4);
                                goto go_on_10;
                            }
                            if (here::fn_00945a60(word, (u32)g_009f14a8) == word) {
                                print_to_text(grammar_text, g_009f1320, word + 4);
                                goto go_on_10;
                            }
                            if (here::fn_00945a60(word, (u32)article_le_padded) == word) {
                                print_to_text(grammar_text, g_009f1318, word + 3);
                                goto go_on_10;
                            }
                            if (here::fn_00945a60(word, (u32)article_le_capital_padded) == word) {
                                print_to_text(grammar_text, g_009f1310, word + 3);
                                goto go_on_10;
                            }
                            goto otherwise_8;
                        }
                    go_on_6:;
                        empty_text_9 = g_009f1424;
                        value_35 = (u32)frame.out_2;
                        goto go_on_8;
                    }
                }
                switch (gender) {
                case 0:
                    break;
                case 2:
                    goto otherwise_10;
                case 1:
                    goto otherwise_11;
                case 3:
                    goto otherwise_12;
                case 4:
                case 5:
                    goto otherwise_13;
                default:
                    goto otherwise_14;
                }
            go_on_7:;
                empty_text_9 = empty_text;
                value_35 = (u32)frame.out_2;
                goto go_on_8;
            otherwise_10:;
                empty_text_9 = article_le_padded;
                value_35 = (u32)frame.out_2;
                goto go_on_8;
            otherwise_11:;
                empty_text_9 = article_la_padded;
                value_35 = (u32)frame.out_2;
                goto go_on_8;
            otherwise_12:;
                empty_text_9 = g_009f1330;
                value_35 = (u32)frame.out_2;
                goto go_on_8;
            otherwise_13:;
                empty_text_9 = article_l_elided;
                value_35 = (u32)frame.out_2;
                goto go_on_8;
            otherwise_14:;
                empty_text_9 = single_space_text;
                value_35 = (u32)frame.out_2;
            go_on_8:;
                value_32 = strlen(empty_text_9) + 1;
                memcpy((s32 *)value_35, (s32 *)empty_text_9, (value_32 >> 2) * 4);
                value_33 = (s32)empty_text_9 + (value_32 >> 2) * 4;
                value_34 = value_35 + (value_32 >> 2) * 4;
            go_on_9:;
                memcpy((s32 *)value_34, (s32 *)value_33, value_32 & 3);
            }
        go_on_10:;
            if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                empty_text_2 = empty_text;
                value_5 = (u32)frame.out;
                goto otherwise_53;
            }
            if (strcmp((char *)suffix_form, g_009f12f8) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 5:
                    empty_text_2 = g_009f12e8;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 1:
                case 4:
                    empty_text_2 = g_009f12d4;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f12c0;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f12b8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f12ac;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f12a0;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, letter_a_suffix) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f129c;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1294;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f128c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1284;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1278;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1268) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1258;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 1:
                    empty_text_2 = g_009f1248;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1234;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f122c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1220;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1214;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1210) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1208;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1200;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f11fc) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f11f8;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f11f0;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f11e8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f11e0;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f11d4;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f11cc) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f11c0;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f11b4;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f11a8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1198;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1188;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f117c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1170;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1164;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f115c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1154;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1148;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1140) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1134;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1128;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1120) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1118;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f110c;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f10fc) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f10ec;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f10dc;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f10d0) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f10c4;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f10b4;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f10a8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f109c;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1090;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1084) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1078;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1068;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1060) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f1058;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f104c;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1040) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 5:
                    empty_text_2 = g_009f1030;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 1:
                case 4:
                    empty_text_2 = g_009f1020;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f1010;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f1004) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ff8;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0fec;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0fe4) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0fdc;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0fd0;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0fc8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0fbc;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0fb0;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0fa8) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0fa0;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0f94;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0f90) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f88;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0f80;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0f6c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f58;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0f44;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0f3c) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f34;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0f28;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0f20) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0f18;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0f0c;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0f04) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ef8;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0eec;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0ee0) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ed0;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0ec0;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, g_009f0eb4) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = g_009f0ea8;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = g_009f0e9c;
                    value_6 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    goto otherwise_51;
                }
            }
        } else {
            if (current_language_2_2 == 4) {
                if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                } else if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                    value_31 = frame.word_2[0];
                    if (value_31 != 0) {
                        count_4 = (s8 *)frame.word_2;
                        do {
                            *count_4 = fn_009465fc(value_31);
                            value_31 = count_4[1];
                            count_4++;
                        } while (value_31 != 0);
                    }
                } else {
                    if (strcmp((char *)prefix_form, article_la_bare) == 0) {
                        switch (gender) {
                        case 1:
                            empty_text_8 = g_009f0e98;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 2:
                            empty_text_8 = g_009f0e94;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 3:
                            empty_text_8 = article_la_padded;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 5:
                            empty_text_8 = g_009f0e90;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 6:
                            empty_text_8 = g_009f0e88;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 7:
                            empty_text_8 = article_le_padded;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 4:
                        case 8:
                            empty_text_8 = article_l_elided;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 0:
                            break;
                        default:
                            goto otherwise_15;
                        }
                    } else if (strcmp((char *)prefix_form, g_009f14b4) == 0) {
                        switch (gender) {
                        case 0:
                            break;
                        case 1:
                            empty_text_8 = g_009f0e84;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 2:
                            empty_text_8 = g_009f0e80;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 3:
                            empty_text_8 = article_la_capital_padded;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 5:
                            empty_text_8 = g_009f0e7c;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 6:
                            empty_text_8 = g_009f0e74;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 7:
                            empty_text_8 = article_le_capital_padded;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 4:
                        case 8:
                            empty_text_8 = article_l_elided_capital;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        default:
                            goto otherwise_15;
                        }
                    } else {
                        if (strcmp((char *)prefix_form, g_009f0e6c) != 0) {
                            if (strcmp((char *)prefix_form, g_009f0e64) != 0) {
                                if (strcmp((char *)prefix_form, g_009f0e5c) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = g_009f0e58;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 1:
                                        empty_text_8 = g_009f0e50;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 2:
                                        empty_text_8 = g_009f0e48;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 3:
                                        empty_text_8 = g_009f0e40;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 5:
                                        empty_text_8 = g_009f0e38;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 6:
                                        empty_text_8 = g_009f0e30;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 7:
                                        empty_text_8 = g_009f0e28;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 4:
                                    case 8:
                                        empty_text_8 = g_009f0e20;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    default:
                                        goto otherwise_15;
                                    }
                                }
                                if (strcmp((char *)prefix_form, g_009f0e18) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = g_009f0e14;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 1:
                                        empty_text_8 = g_009f0e0c;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 2:
                                        empty_text_8 = g_009f0e04;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 3:
                                        empty_text_8 = g_009f0dfc;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 5:
                                        empty_text_8 = g_009f0df4;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 6:
                                        empty_text_8 = g_009f0dec;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 7:
                                        empty_text_8 = g_009f0de4;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 4:
                                    case 8:
                                        empty_text_8 = g_009f0ddc;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    default:
                                        goto otherwise_15;
                                    }
                                }
                                if (strcmp((char *)prefix_form, g_009f0dd4) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = g_009f0dd0;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 1:
                                        empty_text_8 = g_009f0dc8;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 2:
                                        empty_text_8 = g_009f0dc0;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 3:
                                        empty_text_8 = g_009f0db8;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 5:
                                        empty_text_8 = g_009f0db0;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 6:
                                        empty_text_8 = g_009f0da8;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 7:
                                        empty_text_8 = g_009f0da0;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 4:
                                    case 8:
                                        empty_text_8 = g_009f0d98;
                                        value_30 = (u32)frame.out_2;
                                        goto go_on_12;
                                    default:
                                        goto otherwise_15;
                                    }
                                }
                                if (strcmp((char *)prefix_form, g_009f0d90) != 0) {
                                    if (strcmp((char *)prefix_form, letter_a_suffix) != 0) {
                                        if (strcmp((char *)prefix_form, g_009f0d88) == 0) {
                                            switch (gender) {
                                            case 0:
                                                empty_text_8 = g_009f15c8;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 1:
                                                empty_text_8 = g_009f0d84;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 2:
                                                empty_text_8 = g_009f0d7c;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                                empty_text_8 = g_009f0d74;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 5:
                                                empty_text_8 = g_009f0d70;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 6:
                                                empty_text_8 = g_009f0d68;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 7:
                                                empty_text_8 = g_009f0d60;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 4:
                                            case 8:
                                                empty_text_8 = g_009f0d58;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, italian_qualified_word) == 0) {
                                            switch (gender) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 8:
                                                empty_text_8 = g_009f0d40;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                            case 4:
                                                empty_text_8 = italian_qualified_word;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 5:
                                            case 6:
                                                empty_text_8 = g_009f0d34;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 7:
                                                empty_text_8 = g_009f0d28;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009f0d24) == 0) {
                                            switch (gender) {
                                            case 5:
                                            case 6:
                                            case 7:
                                            case 8:
                                                goto go_on_11;
                                            case 0:
                                            case 1:
                                                empty_text_8 = g_009f0d20;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 2:
                                                empty_text_8 = g_009f0d18;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                                empty_text_8 = g_009f0d10;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 4:
                                                empty_text_8 = g_009f0d0c;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009f0d08) == 0) {
                                            switch (gender) {
                                            case 5:
                                            case 6:
                                            case 7:
                                            case 8:
                                                goto go_on_11;
                                            case 0:
                                            case 1:
                                                empty_text_8 = g_009f0d04;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 2:
                                                empty_text_8 = g_009f0cfc;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                                empty_text_8 = g_009f0cf4;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 4:
                                                empty_text_8 = g_009f0cf0;
                                                value_30 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (*(s8 *)prefix_form != 0) {
                                            value_27 = strlen(empty_text) + 1;
                                            memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_27 >> 2) * 4);
                                            value_28 = (u32)empty_text + (value_27 >> 2) * 4;
                                            value_29 = prefix_form + (value_27 >> 2) * 4;
                                            goto go_on_13;
                                        }
                                        goto go_on_14;
                                    }
                                }
                                switch (gender) {
                                case 0:
                                    empty_text_8 = g_009f15d4;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 1:
                                    empty_text_8 = g_009f0cec;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 2:
                                    empty_text_8 = g_009f0ce4;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 3:
                                    empty_text_8 = g_009f0cdc;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 5:
                                    empty_text_8 = g_009f0cd8;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 6:
                                    empty_text_8 = g_009f0cd0;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 7:
                                    empty_text_8 = g_009f0cc8;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 4:
                                case 8:
                                    empty_text_8 = g_009f0cc0;
                                    value_30 = (u32)frame.out_2;
                                    goto go_on_12;
                                default:
                                    goto otherwise_15;
                                }
                            }
                        }
                        switch (gender) {
                        case 0:
                            empty_text_8 = g_009f0cbc;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 1:
                            empty_text_8 = g_009f0cb4;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 2:
                            empty_text_8 = g_009f0cac;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 3:
                            empty_text_8 = g_009f0ca4;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 5:
                            empty_text_8 = g_009f0c9c;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 6:
                            empty_text_8 = g_009f0c94;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 7:
                            empty_text_8 = g_009f0c8c;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        case 4:
                        case 8:
                            empty_text_8 = g_009f0c84;
                            value_30 = (u32)frame.out_2;
                            goto go_on_12;
                        default:
                            goto otherwise_15;
                        }
                    }
                go_on_11:;
                    empty_text_8 = empty_text;
                    value_30 = (u32)frame.out_2;
                    goto go_on_12;
                otherwise_15:;
                    empty_text_8 = single_space_text;
                    value_30 = (u32)frame.out_2;
                go_on_12:;
                    value_27 = strlen(empty_text_8) + 1;
                    memcpy((s32 *)value_30, (s32 *)empty_text_8, (value_27 >> 2) * 4);
                    value_28 = (s32)empty_text_8 + (value_27 >> 2) * 4;
                    value_29 = value_30 + (value_27 >> 2) * 4;
                go_on_13:;
                    memcpy((s32 *)value_29, (s32 *)value_28, value_27 & 3);
                }
            go_on_14:;
                if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                    empty_text_2 = empty_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f0c78) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0c6c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0c60;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0c54;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0c48;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0c6c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0c3c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0c30;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0c24;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0c18;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0c0c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0c30;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0c00) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0bf0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0be0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0bd0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0bc0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0bf0;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, italian_qualified_word) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0bb0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0ba0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0b90;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0b80;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0bb0;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0b74) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0b68;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0b5c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0b50;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0b44;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0b68;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0b30) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0b1c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0b08;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0af0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0ad8;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0b08;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0acc) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0ac0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0ab4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0aa8;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0a9c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0ac0;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0a8c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0a7c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0a6c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f0a58;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f0a44;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0a7c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f0a34) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = g_009f0a20;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009f0a0c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = g_009f09f8;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = g_009f09e4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f0a20;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009f09dc) == 0) {
                    switch (value) {
                    case 0: case 1: case 2: case 3:
                        value_5 = (u32)frame.out;
                        break;
                    case 4:
                        empty_text_2 = italian_matches_word;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                        empty_text_2 = italian_matches_word;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 6:
                        empty_text_2 = italian_matches_word;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = italian_matches_word;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = g_009f09d0;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                } else if (strcmp((char *)suffix_form, g_009f09b4) == 0) {
                    value_5 = (u32)frame.out;
                    if (value > 1) {
                        empty_text_2 = italian_matches_word;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    }
                } else {
                    if (strcmp((char *)suffix_form, g_009f09a8) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f099c;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0990;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f0984;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = g_009f0978;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = g_009f099c;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, g_009f096c) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f0960;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0954;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f0948;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = g_009f093c;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = g_009f0960;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, g_009f0928) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f0914;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0900;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f08e8;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = g_009f08d0;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = g_009f0914;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, g_009f08c0) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f08b0;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f08a0;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f088c;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = g_009f0878;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = g_009f08b0;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, g_009f086c) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = g_009f0860;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = g_009f0854;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = g_009f0848;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = g_009f083c;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = g_009f0860;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, g_009f0834) == 0) {
                        switch (value) {
                        case 0: case 1: case 2: case 3: case 4:
                            empty_text_2 = italian_day_word;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                            empty_text_2 = italian_days_padded;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 6:
                            empty_text_2 = italian_days_padded;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = italian_days_padded;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = italian_day_word;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, g_009f09dc) == 0) {
                        if (value != 0) {
                            value_5 = (u32)frame.out;
                            if (value != 1) {
                                empty_text_2 = italian_matches_word;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            goto otherwise_51;
                        }
                    } else {
                        goto go_on_53;
                    }
                }
                empty_text_2 = g_009f09d0;
                goto otherwise_53;
            }
            if (current_language_2_2 == 3) {
                if (strcmp((char *)prefix_form, upper_case_keyword) != 0) {
                    if (strcmp((char *)prefix_form, g_009f081c) != 0) {
                        if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                            value_26 = frame.word_2[0];
                            if (value_26 != 0) {
                                count_3 = (s8 *)frame.word_2;
                                do {
                                    *count_3 = fn_009465fc(value_26);
                                    value_26 = count_3[1];
                                    count_3++;
                                } while (value_26 != 0);
                            }
                            goto go_on_29;
                        }
                        if (strcmp((char *)prefix_form, g_009f0810) == 0) {
                            replace_word_form_league(frame.word_2, 1);
                            value_25 = fn_009471cd(frame.word_2[0]);
                        } else if (strcmp((char *)prefix_form, g_009f0804) == 0) {
                            replace_word_form_league(frame.word_2, 2);
                            value_25 = fn_009471cd(frame.word_2[0]);
                        } else if (strcmp((char *)prefix_form, g_009f07f8) == 0) {
                            replace_word_form_league(frame.word_2, 3);
                            value_25 = fn_009471cd(frame.word_2[0]);
                        } else {
                            if (strcmp((char *)prefix_form, g_009f07f0) == 0) {
                                replace_word_form_league(frame.word_2, 1);
                            } else if (strcmp((char *)prefix_form, g_009f07e8) == 0) {
                                replace_word_form_league(frame.word_2, 2);
                            } else if (strcmp((char *)prefix_form, g_009f07e0) == 0) {
                                replace_word_form_league(frame.word_2, 3);
                            } else {
                                if (strcmp((char *)prefix_form, g_009f07dc) == 0) {
                                    switch (gender) {
                                    case 1:
                                        break;
                                    case 3:
                                        goto otherwise_31;
                                    case 2:
                                    case 4:
                                        goto otherwise_32;
                                    default:
                                        goto otherwise_33;
                                    case 0:
                                        goto otherwise_34;
                                    }
                                } else {
                                    if (strcmp((char *)prefix_form, g_009f07c0) == 0) {
                                        switch (gender) {
                                        case 1:
                                            break;
                                        case 3:
                                            empty_text_7 = german_article;
                                            text_6 = frame.out_2;
                                            goto go_on_26;
                                        case 2:
                                        case 4:
                                            goto otherwise_30;
                                        default:
                                            goto otherwise_33;
                                        case 0:
                                            goto otherwise_34;
                                        }
                                    } else {
                                        if (strcmp((char *)prefix_form, g_009f07a4) != 0) {
                                            if (strcmp((char *)prefix_form, g_009f07a0) != 0) {
                                                if (strcmp((char *)prefix_form, g_009f079c) == 0) {
                                                    switch (gender) {
                                                    case 3:
                                                        goto otherwise_31;
                                                    case 2:
                                                    case 4:
                                                        goto otherwise_32;
                                                    case 1:
                                                        break;
                                                    default:
                                                        goto otherwise_33;
                                                    case 0:
                                                        goto otherwise_34;
                                                    }
                                                } else {
                                                    if (strcmp((char *)prefix_form, g_009f078c) == 0) {
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 4:
                                                            goto otherwise_27;
                                                        case 1:
                                                        case 3:
                                                            goto otherwise_28;
                                                        case 0:
                                                            goto otherwise_29;
                                                        default:
                                                            goto otherwise_33;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)prefix_form, g_009f0774) == 0) {
                                                            switch (gender) {
                                                            case 0:
                                                            case 1:
                                                            case 3:
                                                                break;
                                                            case 2:
                                                                goto otherwise_25;
                                                            case 4:
                                                                goto otherwise_26;
                                                            default:
                                                                goto otherwise_33;
                                                            }
                                                        } else {
                                                            if (strcmp((char *)prefix_form, g_009f0750) == 0) {
                                                                switch (gender) {
                                                                case 2:
                                                                    goto go_on_24;
                                                                case 1:
                                                                case 3:
                                                                    empty_text_7 = g_009f0748;
                                                                    text_6 = frame.out_2;
                                                                    goto go_on_26;
                                                                case 4:
                                                                    break;
                                                                default:
                                                                    goto otherwise_33;
                                                                case 0:
                                                                    goto otherwise_34;
                                                                }
                                                            } else {
                                                                if (strcmp((char *)prefix_form, g_009f0744) == 0) {
                                                                    switch (gender) {
                                                                    case 2:
                                                                    case 4:
                                                                        goto go_on_24;
                                                                    case 0:
                                                                        empty_text_7 = g_009f073c;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    case 1:
                                                                    case 3:
                                                                        empty_text_7 = g_009f1364;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    default:
                                                                        goto otherwise_33;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, g_009f0738) == 0) {
                                                                    switch (gender) {
                                                                    case 2:
                                                                        goto go_on_21;
                                                                    case 4:
                                                                        goto otherwise_27;
                                                                    case 0:
                                                                    case 1:
                                                                    case 3:
                                                                        goto otherwise_28;
                                                                    default:
                                                                        goto otherwise_33;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, g_009f0730) != 0) {
                                                                    if (strcmp((char *)prefix_form, g_009f072c) != 0) {
                                                                        if (strcmp((char *)prefix_form, g_009f0728) == 0) {
                                                                            switch (gender) {
                                                                            case 0:
                                                                                empty_text_7 = g_009f0720;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 2:
                                                                                empty_text_7 = g_009f0714;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 1:
                                                                            case 3:
                                                                                empty_text_7 = g_009f070c;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 4:
                                                                                empty_text_7 = g_009f0700;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            default:
                                                                                goto otherwise_33;
                                                                            }
                                                                        }
                                                                        if (strcmp((char *)prefix_form, g_009f06fc) == 0) {
                                                                            switch (gender) {
                                                                            case 0:
                                                                                break;
                                                                            case 2:
                                                                                goto otherwise_22;
                                                                            case 1:
                                                                            case 3:
                                                                                goto otherwise_23;
                                                                            case 4:
                                                                                goto otherwise_24;
                                                                            default:
                                                                                goto otherwise_33;
                                                                            }
                                                                        } else {
                                                                            if (strcmp((char *)prefix_form, g_009f06dc) == 0) {
                                                                                switch (gender) {
                                                                                case 2:
                                                                                    goto go_on_21;
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f06d4;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 4:
                                                                                    empty_text_7 = g_009f06c8;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 0:
                                                                                    goto otherwise_29;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, g_009f06c4) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                case 3:
                                                                                    goto go_on_20;
                                                                                case 2:
                                                                                    goto otherwise_25;
                                                                                case 4:
                                                                                    goto otherwise_26;
                                                                                case 0:
                                                                                    empty_text_7 = g_009f06bc;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, g_009f06b8) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                    empty_text_7 = g_009f06b0;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 2:
                                                                                    empty_text_7 = g_009f06a4;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f0698;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 4:
                                                                                    empty_text_7 = g_009f068c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, g_009f0688) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                    empty_text_7 = g_009f0680;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 2:
                                                                                    empty_text_7 = g_009f0674;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f0668;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 4:
                                                                                    empty_text_7 = g_009f065c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, g_009f064c) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f063c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 2:
                                                                                case 4:
                                                                                    empty_text_7 = g_009f062c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 0:
                                                                                    goto otherwise_29;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, g_009f0624) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                case 1:
                                                                                case 3:
                                                                                    empty_text_7 = g_009f061c;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 2:
                                                                                case 4:
                                                                                    empty_text_7 = g_009f0614;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, g_009f0610) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                    goto otherwise_27;
                                                                                case 2:
                                                                                    goto otherwise_22;
                                                                                case 4:
                                                                                    goto otherwise_24;
                                                                                case 0:
                                                                                    goto otherwise_29;
                                                                                case 3:
                                                                                    break;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            } else {
                                                                                if (strcmp((char *)prefix_form, g_009f060c) == 0) {
                                                                                    switch (gender) {
                                                                                    case 2:
                                                                                        goto go_on_25;
                                                                                    case 4:
                                                                                        goto go_on_22;
                                                                                    case 1:
                                                                                    case 3:
                                                                                        empty_text_7 = g_009f0604;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    default:
                                                                                        goto otherwise_33;
                                                                                    case 0:
                                                                                        goto otherwise_34;
                                                                                    }
                                                                                }
                                                                                if (strcmp((char *)prefix_form, g_009f0600) == 0) {
                                                                                    switch (gender) {
                                                                                    case 2:
                                                                                        empty_text_7 = g_009f05f8;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    case 1:
                                                                                    case 3:
                                                                                        empty_text_7 = g_009f05f4;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    case 4:
                                                                                        break;
                                                                                    case 0:
                                                                                        goto otherwise_21;
                                                                                    default:
                                                                                        goto otherwise_33;
                                                                                    }
                                                                                } else if (strcmp((char *)prefix_form, g_009f15dc) == 0) {
                                                                                    switch (gender) {
                                                                                    case 1:
                                                                                        break;
                                                                                    case 3:
                                                                                        empty_text_7 = g_009f05e4;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    case 2:
                                                                                    case 4:
                                                                                        empty_text_7 = g_009f05dc;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    case 0:
                                                                                        goto otherwise_21;
                                                                                    default:
                                                                                        goto otherwise_33;
                                                                                    }
                                                                                } else {
                                                                                    if (strcmp((char *)prefix_form, g_009f05d4) == 0) {
                                                                                        switch (gender) {
                                                                                        case 1:
                                                                                            goto otherwise_27;
                                                                                        case 2:
                                                                                        case 4:
                                                                                            goto otherwise_22;
                                                                                        case 0:
                                                                                            empty_text_7 = g_009f05cc;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 3:
                                                                                            goto go_on_17;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        }
                                                                                    }
                                                                                    if (strcmp((char *)prefix_form, g_009f05c0) == 0) {
                                                                                        switch (gender) {
                                                                                        case 0:
                                                                                        case 1:
                                                                                        case 3:
                                                                                            break;
                                                                                        case 2:
                                                                                            goto otherwise_20;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        case 4:
                                                                                            goto otherwise_34;
                                                                                        }
                                                                                    } else {
                                                                                        if (strcmp((char *)prefix_form, g_009f05ac) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                            case 1:
                                                                                            case 3:
                                                                                                break;
                                                                                            case 2:
                                                                                                goto otherwise_19;
                                                                                            case 4:
                                                                                                strcpy(frame.out_2, empty_text);
                                                                                                goto go_on_27;
                                                                                            default:
                                                                                                goto otherwise_33;
                                                                                            }
                                                                                        } else {
                                                                                            if (strcmp((char *)prefix_form, g_009f0588) == 0) {
                                                                                                switch (gender) {
                                                                                                case 2:
                                                                                                case 4:
                                                                                                    goto otherwise_30;
                                                                                                case 0:
                                                                                                    empty_text_7 = g_009f0580;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto go_on_19;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)prefix_form, g_009f0574) == 0) {
                                                                                                switch (gender) {
                                                                                                case 2:
                                                                                                case 4:
                                                                                                    goto otherwise_32;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto go_on_22;
                                                                                                case 0:
                                                                                                    empty_text_7 = g_009f056c;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)prefix_form, g_009f0568) == 0) {
                                                                                                switch (gender) {
                                                                                                case 2:
                                                                                                    goto go_on_21;
                                                                                                case 4:
                                                                                                    goto otherwise_27;
                                                                                                case 0:
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto otherwise_28;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)prefix_form, g_009f0564) == 0) {
                                                                                                switch (gender) {
                                                                                                case 0:
                                                                                                    goto go_on_18;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto otherwise_23;
                                                                                                case 4:
                                                                                                    goto otherwise_24;
                                                                                                case 2:
                                                                                                    empty_text_7 = g_009f055c;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)prefix_form, g_009f0554) == 0) {
                                                                                                switch (gender) {
                                                                                                case 0:
                                                                                                    break;
                                                                                                case 2:
                                                                                                    goto otherwise_17;
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    goto otherwise_18;
                                                                                                case 4:
                                                                                                    empty_text_7 = g_009f053c;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                }
                                                                                            } else {
                                                                                                if (strcmp((char *)prefix_form, g_009f052c) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        goto otherwise_21;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f0518;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f0508;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f04f4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f04e4) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f04d4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f04c4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f04b4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    case 0:
                                                                                                        goto otherwise_34;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f04ac) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                    case 1:
                                                                                                    case 2:
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f04a4;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f049c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f0494) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        empty_text_7 = g_009f048c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 1:
                                                                                                        empty_text_7 = g_009f0480;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f0474;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f0468;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f045c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f044c) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        empty_text_7 = g_009f0440;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 1:
                                                                                                        empty_text_7 = g_009f0430;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f0420;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 2:
                                                                                                        empty_text_7 = g_009f0410;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f0400;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f03f4) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                empty_text_7 = g_009f03e8;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            empty_text_7 = g_009f03dc;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f03d0) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                empty_text_7 = g_009f03c4;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            empty_text_7 = g_009f03b8;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, german_phrase_tried_the) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        empty_text_7 = german_verb_tried;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 1:
                                                                                                        empty_text_7 = g_009f038c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 3:
                                                                                                        empty_text_7 = g_009f037c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    case 2:
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f036c;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, german_verb_had) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                empty_text_7 = g_009f035c;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            empty_text_7 = g_009f0354;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f0350) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 2:
                                                                                                        goto go_on_21;
                                                                                                    case 4:
                                                                                                        goto otherwise_26;
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        goto otherwise_28;
                                                                                                    case 0:
                                                                                                        goto otherwise_29;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, g_009f034c) == 0) {
                                                                                                    switch (gender) {
                                                                                                    case 0:
                                                                                                        break;
                                                                                                    case 2:
                                                                                                        goto otherwise_17;
                                                                                                    case 1:
                                                                                                    case 3:
                                                                                                        goto otherwise_18;
                                                                                                    case 4:
                                                                                                        empty_text_7 = g_009f0340;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    default:
                                                                                                        goto otherwise_33;
                                                                                                    }
                                                                                                } else {
                                                                                                    if (strcmp((char *)prefix_form, g_009f0338) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 0:
                                                                                                        case 3:
                                                                                                            goto go_on_15;
                                                                                                        case 2:
                                                                                                            goto otherwise_19;
                                                                                                        case 1:
                                                                                                            empty_text_7 = g_009f0330;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        default:
                                                                                                            goto otherwise_33;
                                                                                                        case 4:
                                                                                                            goto otherwise_34;
                                                                                                        }
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, g_009f0328) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 0:
                                                                                                        case 3:
                                                                                                            goto go_on_16;
                                                                                                        case 2:
                                                                                                            goto otherwise_20;
                                                                                                        case 1:
                                                                                                            empty_text_7 = g_009f0320;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        default:
                                                                                                            goto otherwise_33;
                                                                                                        case 4:
                                                                                                            goto otherwise_34;
                                                                                                        }
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, g_009f0318) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 1:
                                                                                                        case 3:
                                                                                                            break;
                                                                                                        case 2:
                                                                                                            goto otherwise_16;
                                                                                                        default:
                                                                                                            goto otherwise_33;
                                                                                                        case 0:
                                                                                                        case 4:
                                                                                                            goto otherwise_34;
                                                                                                        }
                                                                                                    } else if (strcmp((char *)prefix_form, g_009f0300) == 0) {
                                                                                                        switch (gender) {
                                                                                                        case 1:
                                                                                                            break;
                                                                                                        case 2:
                                                                                                            goto otherwise_16;
                                                                                                        default:
                                                                                                            goto otherwise_33;
                                                                                                        case 0:
                                                                                                        case 3:
                                                                                                        case 4:
                                                                                                            goto otherwise_34;
                                                                                                        }
                                                                                                    } else {
                                                                                                        if (strcmp((char *)prefix_form, g_009f02f8) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f02f0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f02e8;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f02dc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f02d0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f02c4;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f02bc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f02b0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f02a4;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f029c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0290;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0288;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f027c) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0270;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0264;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f0258) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f024c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0240;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_resembles) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f022c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0220;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_resembled) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f020c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0204;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_led) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f01f0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f01e8;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f01e0) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f01d4;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f01c8;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, g_009f01bc) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f01b0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f01a4;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_took) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0194;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f018c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_switched) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0174;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0168;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_brought) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0154;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0148;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_tries) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0130;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                } else {
                                                                                                                    text_4 = g_009f0440;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            }
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                        if (strcmp((char *)prefix_form, german_verb_tried) == 0) {
                                                                                                            if (gender >= 0) {
                                                                                                                if (gender > 3) {
                                                                                                                    if (gender == 4) {
                                                                                                                        text_4 = g_009f0124;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                    empty_text_7 = single_space_text;
                                                                                                                    text_6 = frame.out_2;
                                                                                                                    goto go_on_26;
                                                                                                                }
                                                                                                            } else {
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                        } else {
                                                                                                            if (strcmp((char *)prefix_form, german_verb_builds) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0114;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f010c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_built) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00fc;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00f4;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_was) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00e8;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00e0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_won) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00cc;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00c4;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_meets) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f00b0;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f00a8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_met) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0098;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0090;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_played) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f007c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0070;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009f0068) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f005c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0054;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009f004c) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0040;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0038;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009f0030) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f0028;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0020;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009f0018) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009f000c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009f0000;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_shows) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009efff0;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009effe8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_showed) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009effd4;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009effcc;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009effc0) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009effb4;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009effa8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_begins) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff94;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff88;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_undertakes) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff6c;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff60;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_undertook) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff44;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff38;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_verb_stood) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff24;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff1c;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009eff14) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff08;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009eff00;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009efef8) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009eff08;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009efef0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009efee4) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009efed4;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009efec8;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, g_009efebc) == 0) {
                                                                                                                if (gender >= 0) {
                                                                                                                    if (gender > 3) {
                                                                                                                        if (gender == 4) {
                                                                                                                            text_4 = g_009efeac;
                                                                                                                            text_5 = frame.out_2;
                                                                                                                            goto go_on_23;
                                                                                                                        }
                                                                                                                    } else {
                                                                                                                        text_4 = g_009efea0;
                                                                                                                        text_5 = frame.out_2;
                                                                                                                        goto go_on_23;
                                                                                                                    }
                                                                                                                }
                                                                                                                empty_text_7 = single_space_text;
                                                                                                                text_6 = frame.out_2;
                                                                                                                goto go_on_26;
                                                                                                            }
                                                                                                            if (strcmp((char *)prefix_form, german_phrase_tried_the) == 0) {
                                                                                                                switch (gender) {
                                                                                                                case 0:
                                                                                                                    break;
                                                                                                                case 1:
                                                                                                                    text_4 = g_009f038c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                case 2:
                                                                                                                    text_4 = g_009f036c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                case 3:
                                                                                                                    text_4 = g_009f037c;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                case 4:
                                                                                                                    text_4 = g_009efe84;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                default:
                                                                                                                    goto otherwise_33;
                                                                                                                }
                                                                                                            } else {
                                                                                                                if (*(s8 *)prefix_form != 0) {
                                                                                                                    strcpy((char *)prefix_form, empty_text);
                                                                                                                }
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        }
                                                                                                        text_4 = g_009efe94;
                                                                                                        text_5 = frame.out_2;
                                                                                                        goto go_on_23;
                                                                                                    }
                                                                                                    empty_text_7 = g_009f0310;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                otherwise_16:;
                                                                                                    empty_text_7 = g_009f0308;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                }
                                                                                            }
                                                                                            empty_text_7 = g_009f0550;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        otherwise_17:;
                                                                                            empty_text_7 = g_009f0548;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        otherwise_18:;
                                                                                            empty_text_7 = g_009f0544;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        }
                                                                                    go_on_15:;
                                                                                        empty_text_7 = g_009f05a4;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    otherwise_19:;
                                                                                        empty_text_7 = g_009f059c;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    }
                                                                                go_on_16:;
                                                                                    empty_text_7 = g_009f05b8;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                otherwise_20:;
                                                                                    empty_text_7 = g_009f05b0;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                }
                                                                                empty_text_7 = g_009f05ec;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            otherwise_21:;
                                                                                empty_text_7 = g_009f15d8;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            }
                                                                        go_on_17:;
                                                                            empty_text_7 = g_009f05c4;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        }
                                                                    go_on_18:;
                                                                        empty_text_7 = g_009f06f8;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    otherwise_22:;
                                                                        empty_text_7 = g_009f06f0;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    otherwise_23:;
                                                                        empty_text_7 = g_009f06e8;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    otherwise_24:;
                                                                        empty_text_7 = g_009f06e0;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    }
                                                                }
                                                                switch (gender) {
                                                                default:
                                                                    goto otherwise_33;
                                                                case 0:
                                                                    text_4 = g_009f073c;
                                                                    text_5 = frame.out_2;
                                                                    goto go_on_23;
                                                                case 2:
                                                                    text_4 = g_009efe78;
                                                                    text_5 = frame.out_2;
                                                                    goto go_on_23;
                                                                case 1:
                                                                case 3:
                                                                    text_4 = g_009efe70;
                                                                    text_5 = frame.out_2;
                                                                    goto go_on_23;
                                                                case 4:
                                                                    text_4 = g_009f065c;
                                                                    text_5 = frame.out_2;
                                                                    goto go_on_23;
                                                                }
                                                            }
                                                        go_on_19:;
                                                            empty_text_7 = g_009f0578;
                                                            text_6 = frame.out_2;
                                                            goto go_on_26;
                                                        }
                                                    go_on_20:;
                                                        empty_text_7 = g_009f076c;
                                                        text_6 = frame.out_2;
                                                        goto go_on_26;
                                                    otherwise_25:;
                                                        empty_text_7 = g_009f0760;
                                                        text_6 = frame.out_2;
                                                        goto go_on_26;
                                                    otherwise_26:;
                                                        empty_text_7 = g_009f0754;
                                                        text_6 = frame.out_2;
                                                        goto go_on_26;
                                                    }
                                                go_on_21:;
                                                    empty_text_7 = g_009f0784;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                otherwise_27:;
                                                    empty_text_7 = g_009f077c;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                otherwise_28:;
                                                    empty_text_7 = g_009f0734;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                otherwise_29:;
                                                    empty_text_7 = g_009f0e14;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                }
                                            go_on_22:;
                                                empty_text_7 = g_009f0794;
                                                text_6 = frame.out_2;
                                                goto go_on_26;
                                            }
                                        }
                                        switch (gender) {
                                        default:
                                            goto otherwise_33;
                                        case 0:
                                            goto otherwise_34;
                                        case 1:
                                            strcpy(frame.out_2, g_009f0578);
                                            goto go_on_29;
                                        case 2:
                                        case 4:
                                            text_4 = g_009f07a8;
                                            text_5 = frame.out_2;
                                            break;
                                        case 3:
                                            strcpy(frame.out_2, german_article);
                                            goto go_on_29;
                                        }
                                    go_on_23:;
                                        strcpy(text_5, text_4);
                                        goto go_on_29;
                                    }
                                go_on_24:;
                                    empty_text_7 = g_009f07b8;
                                    text_6 = frame.out_2;
                                    goto go_on_26;
                                otherwise_30:;
                                    empty_text_7 = g_009f07a8;
                                    text_6 = frame.out_2;
                                    goto go_on_26;
                                }
                            go_on_25:;
                                empty_text_7 = g_009f07d4;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            otherwise_31:;
                                empty_text_7 = g_009f07cc;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            otherwise_32:;
                                empty_text_7 = g_009f07c4;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            otherwise_33:;
                                empty_text_7 = single_space_text;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            otherwise_34:;
                                empty_text_7 = empty_text;
                                text_6 = frame.out_2;
                            go_on_26:;
                                strcpy(text_6, empty_text_7);
                            }
                            goto go_on_29;
                        }
                        goto go_on_28;
                    }
                }
            go_on_27:;
                value_25 = fn_009471cd(frame.word_2[0]);
            go_on_28:;
                frame.word_2[0] = value_25;
            go_on_29:;
                if (strcmp((char *)suffix_form, g_009f058c) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efe64) + 1;
                        text_3 = g_009efe64;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(international_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_adjective, (value_19 >> 2) * 4);
                        value_20 = (u32)international_adjective + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        value_19 = strlen(g_009efe48) + 1;
                        text_3 = g_009efe48;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(asia_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_adjective, (value_19 >> 2) * 4);
                        value_20 = (u32)asia_adjective + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        value_19 = strlen(g_009efe2c) + 1;
                        text_3 = g_009efe2c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(north_america_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_adjective, (value_19 >> 2) * 4);
                        value_20 = (u32)north_america_adjective + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        value_19 = strlen(g_009efe04) + 1;
                        text_3 = g_009efe04;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(oceania_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_adjective, (value_19 >> 2) * 4);
                        value_20 = (u32)oceania_adjective + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        value_19 = strlen(g_009efdf0) + 1;
                        text_3 = g_009efdf0;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(cup_word) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_word, (value_19 >> 2) * 4);
                        value_20 = (u32)cup_word + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, letter_e_suffix) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efdd4) + 1;
                        text_3 = g_009efdd4;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(international_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_matches, (value_19 >> 2) * 4);
                        value_20 = (u32)international_matches + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        value_19 = strlen(g_009efda8) + 1;
                        text_3 = g_009efda8;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(asia_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_matches, (value_19 >> 2) * 4);
                        value_20 = (u32)asia_matches + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        value_19 = strlen(g_009efd80) + 1;
                        text_3 = g_009efd80;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(north_america_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_matches, (value_19 >> 2) * 4);
                        value_20 = (u32)north_america_matches + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        value_19 = strlen(g_009efd4c) + 1;
                        text_3 = g_009efd4c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(oceania_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_matches, (value_19 >> 2) * 4);
                        value_20 = (u32)oceania_matches + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        value_19 = strlen(g_009efd2c) + 1;
                        text_3 = g_009efd2c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(cup_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_matches, (value_19 >> 2) * 4);
                        value_20 = (u32)cup_matches + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, g_009efd1c) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efd08) + 1;
                        text_3 = g_009efd08;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(international_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_match, (value_19 >> 2) * 4);
                        value_20 = (u32)international_match + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        value_19 = strlen(g_009efcdc) + 1;
                        text_3 = g_009efcdc;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(asia_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_match, (value_19 >> 2) * 4);
                        value_20 = (u32)asia_match + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        value_19 = strlen(g_009efcb4) + 1;
                        text_3 = g_009efcb4;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(north_america_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_match, (value_19 >> 2) * 4);
                        value_20 = (u32)north_america_match + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        value_19 = strlen(g_009efc80) + 1;
                        text_3 = g_009efc80;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(oceania_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_match, (value_19 >> 2) * 4);
                        value_20 = (u32)oceania_match + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        value_19 = strlen(g_009efc60) + 1;
                        text_3 = g_009efc60;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(cup_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_match, (value_19 >> 2) * 4);
                        value_20 = (u32)cup_match + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, en_suffix_keyword) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efc3c) + 1;
                        text_3 = g_009efc3c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(international_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_competition, (value_19 >> 2) * 4);
                        value_20 = (u32)international_competition + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        value_19 = strlen(g_009efc08) + 1;
                        text_3 = g_009efc08;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(asia_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_competition, (value_19 >> 2) * 4);
                        value_20 = (u32)asia_competition + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        value_19 = strlen(g_009efbd4) + 1;
                        text_3 = g_009efbd4;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(north_america_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_competition, (value_19 >> 2) * 4);
                        value_20 = (u32)north_america_competition + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        value_19 = strlen(g_009efb94) + 1;
                        text_3 = g_009efb94;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(oceania_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_competition, (value_19 >> 2) * 4);
                        value_20 = (u32)oceania_competition + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        value_19 = strlen(g_009efb6c) + 1;
                        text_3 = g_009efb6c;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(cup_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_competition, (value_19 >> 2) * 4);
                        value_20 = (u32)cup_competition + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, g_009efb58) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        value_19 = strlen(g_009efb44) + 1;
                        text_3 = g_009efb44;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        value_19 = strlen(international_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_games_dative, (value_19 >> 2) * 4);
                        value_20 = (u32)international_games_dative + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        value_19 = strlen(g_009efb14) + 1;
                        text_3 = g_009efb14;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        value_19 = strlen(asia_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_games_dative, (value_19 >> 2) * 4);
                        value_20 = (u32)asia_games_dative + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        value_19 = strlen(g_009efae8) + 1;
                        text_3 = g_009efae8;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        value_19 = strlen(north_america_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_games_dative, (value_19 >> 2) * 4);
                        value_20 = (u32)north_america_games_dative + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        value_19 = strlen(g_009efab0) + 1;
                        text_3 = g_009efab0;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        value_19 = strlen(oceania_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_games_dative, (value_19 >> 2) * 4);
                        value_20 = (u32)oceania_games_dative + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        value_19 = strlen(g_009efa90) + 1;
                        text_3 = g_009efa90;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        value_19 = strlen(cup_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_games_dative, (value_19 >> 2) * 4);
                        value_20 = (u32)cup_games_dative + (value_19 >> 2) * 4;
                        value_21 = (u32)grammar_text + (value_19 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else {
                    if (strcmp((char *)suffix_form, g_009f03f4) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa74;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = g_009efa68;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, g_009efa60) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa58;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = g_009efa50;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, g_009efa4c) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa44;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = g_009efa3c;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, g_009efa38) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = g_009efa30;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = g_009efa28;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else {
                        if (strcmp((char *)suffix_form, g_009efa20) == 0) {
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = g_009efa18;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                    goto go_on_35;
                                }
                            } else {
                                goto go_on_35;
                            }
                        } else {
                            if (strcmp((char *)suffix_form, g_009efa10) == 0) {
                                if (value >= 0) {
                                    if (value > 3) {
                                        if (value == 4) {
                                            empty_text_6 = g_009efa08;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    } else {
                                        empty_text_6 = g_009efa00;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                }
                                goto go_on_35;
                            }
                            if (strcmp((char *)suffix_form, g_009ef9f8) == 0) {
                                if (value >= 0) {
                                    if (value > 3) {
                                        if (value == 4) {
                                            empty_text_6 = g_009ef9ec;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    } else {
                                        empty_text_6 = g_009ef9e0;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                }
                                goto go_on_35;
                            }
                            if (strcmp((char *)suffix_form, g_009ef9d8) == 0) {
                                if (value >= 0) {
                                    if (value > 3) {
                                        if (value == 4) {
                                            empty_text_6 = g_009ef9cc;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    } else {
                                        empty_text_6 = g_009ef9c4;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                }
                                goto go_on_35;
                            }
                            if (strcmp((char *)suffix_form, g_009ef9b8) != 0) {
                                if (strcmp((char *)suffix_form, g_009ef9ac) != 0) {
                                    if (strcmp((char *)suffix_form, g_009ef9a0) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef994;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef988;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        }
                                        goto go_on_35;
                                    }
                                    if (strcmp((char *)suffix_form, g_009ef980) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef974;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef96c;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        }
                                        goto go_on_35;
                                    }
                                    if (strcmp((char *)suffix_form, g_009ef964) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef95c;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef954;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        }
                                        goto go_on_35;
                                    }
                                    if (strcmp((char *)suffix_form, g_009ef948) == 0) {
                                        if (value >= 0) {
                                            if (value > 3) {
                                                if (value == 4) {
                                                    empty_text_6 = g_009ef93c;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                }
                                            } else {
                                                empty_text_6 = g_009ef930;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        }
                                        goto go_on_35;
                                    }
                                    if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = letter_s_suffix;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = empty_text;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 100:
                                            value_24 = 0;
                                            if (frame.word_2[0] != 0) {
                                                while (1) {
                                                    value_23 = value_24 + 1;
                                                    if (*(s8 *)((u32)&frame.word_2[1] + value_24) == 0) {
                                                        break;
                                                    }
                                                    value_24 = value_23;
                                                }
                                                if (value_23 != 0) {
                                                    value_22 = *(s8 *)((u32)&frame.part_fff + value_23);
                                                    if (value_22 != 83 && value_22 != 115) {
                                                        print_to_text(frame.out, letter_s_suffix);
                                                        value_18 = 1;
                                                        goto go_on_38;
                                                    }
                                                    print_to_text(frame.out, empty_text);
                                                    value_18 = 1;
                                                    goto go_on_38;
                                                }
                                            }
                                            return 0;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ef920) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = g_009ef910;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = g_009ef900;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ef8f8) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            break;
                                        case 2:
                                        case 4:
                                            goto otherwise_40;
                                        default:
                                            goto go_on_35;
                                        }
                                    } else {
                                        if (strcmp((char *)suffix_form, g_009ef8e4) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef8d8;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef8cc;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef8c4) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef8bc;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef8b0;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef8a4) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef898;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef888;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef878) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef868;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef858;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef84c) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef840;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef834;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef828) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef81c;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef80c;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef804) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7fc;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7f4;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef7ec) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7e4;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7dc;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef7d8) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7d0;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7c8;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef7c0) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7b8;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef7b0;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef7a8) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = g_009ef7a0;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = g_009ef798;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, g_009ef790) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                break;
                                            case 2:
                                            case 4:
                                                goto otherwise_39;
                                            default:
                                                goto go_on_35;
                                            }
                                        } else {
                                            if (strcmp((char *)suffix_form, g_009ef77c) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 3:
                                                    empty_text_6 = g_009ef774;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 2:
                                                case 4:
                                                    empty_text_6 = g_009ef76c;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef768) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                case 4:
                                                    empty_text_6 = g_009ef768;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef760) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef758;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = g_009ef74c;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef740) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef734;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = g_009ef728;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef720) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef718;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = g_009ef710;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef704) == 0) {
                                                switch (value) {
                                                case 0:
                                                    goto go_on_34;
                                                case 1:
                                                    empty_text_6 = g_009ef6f0;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 3:
                                                    empty_text_6 = g_009ef6e4;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 2:
                                                    empty_text_6 = g_009ef6d8;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = g_009ef6cc;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef6c4) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef6bc;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = g_009ef6b0;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef6a8) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = g_009ef6a0;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = g_009ef694;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ef68c) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    break;
                                                case 4:
                                                    goto otherwise_38;
                                                default:
                                                    goto go_on_35;
                                                }
                                            } else {
                                                if (strcmp((char *)suffix_form, g_009ef67c) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = g_009ef674;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = g_009ef66c;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ef664) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = g_009ef65c;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = g_009ef654;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ef648) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = g_009ef63c;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = g_009ef62c;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ef624) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        break;
                                                    case 4:
                                                        goto otherwise_37;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                } else {
                                                    if (strcmp((char *)suffix_form, g_009ef614) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef60c;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = g_009ef604;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ef5f8) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef5e8;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = g_009ef5d8;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ef5d0) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef5c8;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = g_009ef5c0;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ef5b4) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef5a8;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = g_009ef59c;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ef58c) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = g_009ef57c;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = g_009ef56c;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ef560) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            break;
                                                        case 4:
                                                            goto otherwise_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)suffix_form, g_009ef548) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = g_009ef53c;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = g_009ef530;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ef528) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = g_009ef520;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = g_009ef518;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ef510) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = g_009ef504;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = g_009ef4f8;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ef4f0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                break;
                                                            case 4:
                                                                goto otherwise_35;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        } else {
                                                            if (strcmp((char *)suffix_form, g_009ef4e0) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef4d8;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef4d0;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef4c4) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef4b8;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef4ac;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef4a4) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef49c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef494;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef48c) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef484;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef47c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef474) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef46c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef460;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef458) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef450;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef444;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef43c) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef434;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef42c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef424) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef41c;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef414;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef408) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef3fc;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef3f0;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef3d8) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef3bc;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef3a0;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef38c) == 0) {
                                                                switch (value) {
                                                                case 0:
                                                                case 1:
                                                                case 2:
                                                                case 3:
                                                                    empty_text_6 = g_009ef378;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                case 4:
                                                                    empty_text_6 = g_009ef360;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                default:
                                                                    goto go_on_35;
                                                                }
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_took) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef358;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef350;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef560) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef344;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef554;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_switched) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009f0174;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef338;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, g_009ef68c) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef32c;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef684;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_brought) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef320;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef314;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_tries) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef308;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2fc;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_tried) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2f0;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = german_verb_tried_padded;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_builds) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2dc;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2d4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_built) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2cc;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2c4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_was) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2bc;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = g_009ef2b4;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                }
                                                                goto go_on_35;
                                                            }
                                                            if (strcmp((char *)suffix_form, german_verb_had) == 0) {
                                                                if (value >= 0) {
                                                                    if (value > 3) {
                                                                        if (value == 4) {
                                                                            empty_text_6 = g_009ef2ac;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                } else {
                                                                    goto go_on_35;
                                                                }
                                                            } else {
                                                                if (strcmp((char *)suffix_form, german_verb_won) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef2a0;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef298;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_resembles) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef28c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef280;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_resembled) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef274;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef26c;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_meets) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef260;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef258;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_met) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef250;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = g_009ef248;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_had) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = g_009ef2ac;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                            goto go_on_35;
                                                                        }
                                                                    } else {
                                                                        goto go_on_35;
                                                                    }
                                                                } else {
                                                                    if (strcmp((char *)suffix_form, g_009ef238) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef22c;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef224;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009f03d0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef218;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef20c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef624) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef204;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef61c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_led) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1f8;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1f0;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef4f0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1e4;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef4e8;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_played) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1d8;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1cc;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_showed) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1c0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1b8;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_shows) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef1b0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef1a8;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef1a0) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef194;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef18c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef790) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef180;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                goto go_on_32;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef174) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef168;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef15c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_begins) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef150;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef144;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef8f8) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef13c;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                goto go_on_33;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_stood) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef130;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef128;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef110) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef0f0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef0d4;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef0ac) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef080;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef058;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_undertakes) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef048;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009ef03c;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, german_verb_undertook) == 0) {
                                                                        if (value >= 0 && (value <= 3 || value == 4)) {
                                                                            empty_text_6 = g_009ef030;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009ef024) == 0) {
                                                                        switch (value) {
                                                                        case 0:
                                                                        case 3:
                                                                            empty_text_6 = g_009ef018;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        case 2:
                                                                        case 4:
                                                                            empty_text_6 = g_009ef024;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        case 1:
                                                                            empty_text_6 = g_009ef00c;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        default:
                                                                            goto go_on_35;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009f02f8) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009ef004;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009eeffc;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009f02dc) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009eeff0;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009eefe4;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    if (strcmp((char *)suffix_form, g_009f02bc) == 0) {
                                                                        if (value >= 0) {
                                                                            if (value > 3) {
                                                                                if (value == 4) {
                                                                                    empty_text_6 = g_009eefd8;
                                                                                    grammar_text_2 = frame.out;
                                                                                    goto go_on_36;
                                                                                }
                                                                            } else {
                                                                                empty_text_6 = g_009eefcc;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                    value_18 = 0;
                                                                    goto go_on_38;
                                                                }
                                                            }
                                                            empty_text_6 = g_009ef240;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        }
                                                        ;
                                                        empty_text_6 = g_009ef4e8;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    otherwise_35:;
                                                        empty_text_6 = g_009ef1e4;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    }
                                                    empty_text_6 = g_009ef554;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                otherwise_36:;
                                                    empty_text_6 = g_009ef344;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                }
                                                ;
                                                empty_text_6 = g_009ef61c;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            otherwise_37:;
                                                empty_text_6 = g_009ef204;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                            empty_text_6 = g_009ef684;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        otherwise_38:;
                                            empty_text_6 = g_009ef32c;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    go_on_32:;
                                        empty_text_6 = g_009ef784;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    otherwise_39:;
                                        empty_text_6 = g_009ef180;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                go_on_33:;
                                    empty_text_6 = g_009ef8f0;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                otherwise_40:;
                                    empty_text_6 = g_009ef13c;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            }
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = g_009eefc0;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                } else {
                                    empty_text_6 = g_009eefb4;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            }
                            goto go_on_35;
                        }
                    go_on_34:;
                        empty_text_6 = g_009ef6fc;
                        grammar_text_2 = frame.out;
                        goto go_on_36;
                    }
                go_on_35:;
                    empty_text_6 = single_space_text;
                    grammar_text_2 = frame.out;
                go_on_36:;
                    value_19 = strlen(empty_text_6) + 1;
                    text_3 = empty_text_6;
                }
                memcpy((s32 *)grammar_text_2, (s32 *)text_3, (value_19 >> 2) * 4);
                value_20 = (s32)text_3 + (value_19 >> 2) * 4;
                value_21 = (s32)grammar_text_2 + (value_19 >> 2) * 4;
            go_on_37:;
                memcpy((s32 *)value_21, (s32 *)value_20, value_19 & 3);
                value_18 = 1;
            go_on_38:;
                if (strcmp((char *)suffix_form, g_009f029c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eefa8;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eefa0;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    goto otherwise_51;
                }
                if (strcmp((char *)suffix_form, g_009f027c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef94;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eef88;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f0258) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef7c;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eef70;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_resembles) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef28c;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef280;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_resembled) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef274;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef26c;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_led) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1f8;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eef68;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f01e0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef5c;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eef50;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f01bc) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef44;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eef38;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_took) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef358;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef350;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_switched) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef2c;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef338;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_tries) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef308;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef2fc;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_brought) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef320;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef314;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_tried) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2f0;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = german_verb_tried_padded;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_builds) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2dc;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef2d4;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_built) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2cc;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef2c4;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_was) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2bc;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef2b4;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_won) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef2a0;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef298;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_meets) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef20;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef258;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_met) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef250;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef248;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_played) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1d8;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef1cc;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f0068) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef14;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eef0c;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f004c) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eef00;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eeef8;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f0030) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeef0;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eeee8;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009f0018) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeedc;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eeed0;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_shows) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1b0;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef1a8;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_showed) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef1c0;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef1b8;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    goto otherwise_51;
                }
                if (strcmp((char *)suffix_form, g_009effc0) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeec4;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009eeeb8;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    goto otherwise_51;
                }
                if (strcmp((char *)suffix_form, german_verb_begins) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef150;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef144;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_undertakes) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef048;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef03c;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_undertook) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009eeea8;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef030;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, german_verb_stood) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = g_009ef130;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = g_009ef128;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009eff14) == 0) {
                    if (value >= 0) {
                        if (value <= 3) {
                            text = g_009eee94;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    } else {
                        empty_text_2 = single_space_text;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    }
                } else if (strcmp((char *)suffix_form, g_009efef8) == 0) {
                    if (value >= 0) {
                        if (value <= 3) {
                            text = g_009eee8c;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    } else {
                        empty_text_2 = single_space_text;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    }
                } else {
                    if (strcmp((char *)suffix_form, g_009efee4) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_2 = g_009eee7c;
                                    value_5 = (u32)frame.out;
                                    goto otherwise_53;
                                }
                            } else {
                                text = g_009eee70;
                                value_6 = (u32)frame.out;
                                goto otherwise_50;
                            }
                        }
                        goto otherwise_51;
                    }
                    if (strcmp((char *)suffix_form, g_009efebc) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_2 = g_009eee60;
                                    value_5 = (u32)frame.out;
                                    goto otherwise_53;
                                }
                            } else {
                                text = g_009eee54;
                                value_6 = (u32)frame.out;
                                goto otherwise_50;
                            }
                        }
                        goto otherwise_51;
                    }
                    if (strcmp((char *)suffix_form, german_phrase_tried_the) == 0) {
                        switch (value) {
                        case 0:
                            empty_text_2 = german_verb_tried_padded;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 1:
                            empty_text_2 = g_009eee44;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 2:
                            empty_text_2 = g_009eee34;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                            empty_text_2 = g_009eee24;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 4:
                            text = g_009eee14;
                            value_6 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (*(s8 *)suffix_form != 0 && value_18 == 0) {
                        goto otherwise_52;
                    }
                    goto otherwise_60;
                }
                if (value == 4) {
                    empty_text_2 = g_009eee9c;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                goto otherwise_51;
            }
            if (current_language_2_2 == 9) {
                if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                } else if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                    value_17 = frame.word_2[0];
                    if (value_17 != 0) {
                        count_2 = (s8 *)frame.word_2;
                        do {
                            *count_2 = fn_009465fc(value_17);
                            value_17 = count_2[1];
                            count_2++;
                        } while (value_17 != 0);
                    }
                } else {
                    if (strcmp((char *)prefix_form, g_009eee10) == 0) {
                        switch (gender) {
                        case 4:
                            empty_text_5 = g_009eee0c;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 0:
                            empty_text_5 = g_009eee08;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 1:
                            empty_text_5 = g_009eee04;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 2:
                            empty_text_5 = g_009eedfc;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 3:
                            empty_text_5 = g_009eedf4;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        }
                    } else if (strcmp((char *)prefix_form, no_label) == 0) {
                        switch (gender) {
                        case 4:
                            empty_text_5 = g_009eedf0;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 0:
                            empty_text_5 = g_009eedec;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 1:
                            empty_text_5 = g_009eede8;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 2:
                            empty_text_5 = g_009eede0;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 3:
                            empty_text_5 = g_009eedd8;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        }
                    } else {
                        if (strcmp((char *)prefix_form, g_009eedd4) != 0) {
                            if (strcmp((char *)prefix_form, letter_a_suffix) != 0) {
                                if (strcmp((char *)prefix_form, g_009eedd0) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_5 = g_009eedcc;
                                        value_16 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 1:
                                        empty_text_5 = g_009f15c8;
                                        value_16 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 2:
                                        empty_text_5 = g_009eedc8;
                                        value_16 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 3:
                                        empty_text_5 = g_009eedc4;
                                        value_16 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 4:
                                        goto go_on_39;
                                    default:
                                        goto go_on_40;
                                    }
                                }
                                if (strcmp((char *)prefix_form, g_009eedc0) != 0) {
                                    if (strcmp((char *)prefix_form, g_009eedbc) != 0) {
                                        if (strcmp((char *)prefix_form, g_009eedb8) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = g_009eedb4;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 0:
                                                empty_text_5 = g_009eedb0;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = g_009eedac;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = g_009eeda4;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = g_009f07cc;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009eeda0) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = g_009eed9c;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 0:
                                                empty_text_5 = g_009eed98;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = g_009eed94;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = g_009eed8c;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = g_009eed84;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009eed80) == 0) {
                                            switch (gender) {
                                            case 4:
                                                goto otherwise_41;
                                            case 0:
                                                empty_text_5 = g_009eed7c;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = g_009f1360;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = g_009eed74;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = g_009eed70;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009eed68) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = g_009eed60;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 0:
                                                empty_text_5 = g_009eed58;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = g_009eed50;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = g_009eed48;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = g_009eed40;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009eed3c) == 0) {
                                            switch (gender) {
                                            case 0:
                                                empty_text_5 = g_009eed38;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = g_009eed30;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = g_009eed28;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = g_009eed20;
                                                value_16 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 4:
                                                goto go_on_39;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, g_009eed1c) != 0) {
                                            if (strcmp((char *)prefix_form, g_009eed18) != 0) {
                                                if (strcmp((char *)prefix_form, g_009eed10) == 0) {
                                                    switch (gender) {
                                                    case 3:
                                                    case 4:
                                                        empty_text_5 = g_009eed08;
                                                        value_16 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    case 0:
                                                        empty_text_5 = g_009eed00;
                                                        value_16 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    case 1:
                                                        empty_text_5 = g_009eecf8;
                                                        value_16 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    case 2:
                                                        empty_text_5 = g_009eecf0;
                                                        value_16 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    default:
                                                        goto go_on_40;
                                                    }
                                                }
                                                if (*(s8 *)prefix_form != 0) {
                                                    value_13 = strlen(empty_text) + 1;
                                                    memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_13 >> 2) * 4);
                                                    value_14 = (u32)empty_text + (value_13 >> 2) * 4;
                                                    value_15 = prefix_form + (value_13 >> 2) * 4;
                                                    goto go_on_42;
                                                }
                                                goto go_on_43;
                                            }
                                        }
                                        switch (gender) {
                                        case 0:
                                            empty_text_5 = g_009eecec;
                                            value_16 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 1:
                                            empty_text_5 = g_009eece4;
                                            value_16 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 2:
                                            empty_text_5 = g_009eecdc;
                                            value_16 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 3:
                                            empty_text_5 = g_009eecd4;
                                            value_16 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 4:
                                            goto go_on_39;
                                        default:
                                            goto go_on_40;
                                        }
                                    }
                                }
                                switch (gender) {
                                case 4:
                                    empty_text_5 = preposition_de_padded;
                                    value_16 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 0:
                                    empty_text_5 = g_009eecd0;
                                    value_16 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 1:
                                    empty_text_5 = g_009f0e58;
                                    value_16 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 2:
                                    empty_text_5 = g_009eecc8;
                                    value_16 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 3:
                                    empty_text_5 = german_article;
                                    value_16 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 100:
                                    frame.out_2[0] = 0;
                                    goto go_on_43;
                                default:
                                    goto go_on_40;
                                }
                            }
                        }
                        goto otherwise_42;
                    otherwise_41:;
                        empty_text_5 = g_009f15d4;
                        value_16 = (u32)frame.out_2;
                        goto go_on_41;
                    otherwise_42:;
                        switch (gender) {
                        case 1:
                            goto otherwise_41;
                        case 4:
                            break;
                        case 0:
                            empty_text_5 = g_009eecc4;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 2:
                            empty_text_5 = g_009eecc0;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        case 3:
                            empty_text_5 = g_009eecbc;
                            value_16 = (u32)frame.out_2;
                            goto go_on_41;
                        default:
                            goto go_on_40;
                        }
                    go_on_39:;
                        empty_text_5 = empty_text;
                        value_16 = (u32)frame.out_2;
                        goto go_on_41;
                    }
                go_on_40:;
                    empty_text_5 = single_space_text;
                    value_16 = (u32)frame.out_2;
                go_on_41:;
                    value_13 = strlen(empty_text_5) + 1;
                    memcpy((s32 *)value_16, (s32 *)empty_text_5, (value_13 >> 2) * 4);
                    value_14 = (s32)empty_text_5 + (value_13 >> 2) * 4;
                    value_15 = value_16 + (value_13 >> 2) * 4;
                go_on_42:;
                    memcpy((s32 *)value_15, (s32 *)value_14, value_13 & 3);
                }
            go_on_43:;
                if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                    empty_text_2 = empty_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, g_009eecb0) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eeca4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eec98;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eec8c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eec80;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eec74) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eec68;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eec5c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eec50;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eec44;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eec34) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eec24;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eec14;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eec00;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eebec;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eebdc) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eebcc;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eebbc;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eebac;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eeb9c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eeb90) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eeb84;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eeb78;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eeb6c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eeb60;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eeb4c) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eeb38;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eeb24;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eeb0c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eeaf4;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eeae4) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eead4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eeac4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eeab0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eea9c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eea88) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = g_009eea74;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = g_009eea60;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eea4c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = g_009eea38;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
            } else {
                if (current_language_2_2 != 5) {
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                } else if (strcmp((char *)prefix_form, lower_case_keyword) == 0) {
                    value_12 = frame.word_2[0];
                    if (value_12 != 0) {
                        count = (s8 *)frame.word_2;
                        do {
                            *count = fn_009465fc(value_12);
                            value_12 = count[1];
                            count++;
                        } while (value_12 != 0);
                    }
                } else {
                    if (strcmp((char *)prefix_form, g_009eea34) != 0) {
                        if (strcmp((char *)prefix_form, g_009eea30) != 0) {
                            if (strcmp((char *)prefix_form, g_009eea2c) != 0) {
                                if (strcmp((char *)prefix_form, article_la_bare) != 0) {
                                    if (strcmp((char *)prefix_form, g_009eea28) != 0) {
                                        if (strcmp((char *)prefix_form, g_009f145c) != 0) {
                                            if (strcmp((char *)prefix_form, g_009eea24) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 5:
                                                    empty_text_4 = g_009eed9c;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 1:
                                                    empty_text_4 = g_009eea1c;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 2:
                                                    empty_text_4 = g_009eea14;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = g_009eea0c;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = g_009eea04;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (strcmp((char *)prefix_form, g_009eea00) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 5:
                                                    empty_text_4 = g_009f15d4;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 1:
                                                    empty_text_4 = g_009f0cec;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 2:
                                                    empty_text_4 = g_009ee9f8;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = g_009ee9f0;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = g_009ee9e8;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (strcmp((char *)prefix_form, g_009ee9e4) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 1:
                                                case 5:
                                                    empty_text_4 = g_009f0d20;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 2:
                                                    empty_text_4 = g_009f0d10;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = g_009ee9dc;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = g_009ee9d4;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (strcmp((char *)prefix_form, g_009ee9d0) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 1:
                                                case 5:
                                                    empty_text_4 = g_009f0d04;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 2:
                                                    empty_text_4 = g_009f0cf4;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = g_009ee9c8;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = g_009ee9c0;
                                                    value_11 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (*(s8 *)prefix_form != 0) {
                                                value_8 = strlen(empty_text) + 1;
                                                memcpy((s32 *)prefix_form, (s32 *)empty_text, (value_8 >> 2) * 4);
                                                value_9 = (u32)empty_text + (value_8 >> 2) * 4;
                                                value_10 = prefix_form + (value_8 >> 2) * 4;
                                                goto go_on_46;
                                            }
                                            goto go_on_47;
                                        }
                                    }
                                    switch (gender) {
                                    case 0:
                                    case 5:
                                        empty_text_4 = preposition_de_padded;
                                        value_11 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 1:
                                        empty_text_4 = g_009f0cb4;
                                        value_11 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 2:
                                        empty_text_4 = g_009f1454;
                                        value_11 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 3:
                                        empty_text_4 = g_009ee9b8;
                                        value_11 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 4:
                                        empty_text_4 = g_009ee9b0;
                                        value_11 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 100:
                                        goto go_on_44;
                                    default:
                                        goto otherwise_43;
                                    }
                                }
                            }
                            switch (gender) {
                            case 1:
                                empty_text_4 = g_009ee9ac;
                                value_11 = (u32)frame.out_2;
                                goto go_on_45;
                            case 2:
                                empty_text_4 = article_la_padded;
                                value_11 = (u32)frame.out_2;
                                goto go_on_45;
                            case 3:
                                empty_text_4 = g_009ee9a4;
                                value_11 = (u32)frame.out_2;
                                goto go_on_45;
                            case 4:
                                empty_text_4 = g_009ee99c;
                                value_11 = (u32)frame.out_2;
                                goto go_on_45;
                            case 0:
                            case 5:
                                goto go_on_44;
                            default:
                                goto otherwise_43;
                            }
                        }
                    }
                    switch (gender) {
                    case 0:
                    case 5:
                        break;
                    case 1:
                        empty_text_4 = g_009ee998;
                        value_11 = (u32)frame.out_2;
                        goto go_on_45;
                    case 2:
                        empty_text_4 = article_la_capital_padded;
                        value_11 = (u32)frame.out_2;
                        goto go_on_45;
                    case 3:
                        empty_text_4 = g_009ee990;
                        value_11 = (u32)frame.out_2;
                        goto go_on_45;
                    case 4:
                        empty_text_4 = g_009ee988;
                        value_11 = (u32)frame.out_2;
                        goto go_on_45;
                    default:
                        goto otherwise_43;
                    }
                go_on_44:;
                    empty_text_4 = empty_text;
                    value_11 = (u32)frame.out_2;
                    goto go_on_45;
                otherwise_43:;
                    empty_text_4 = single_space_text;
                    value_11 = (u32)frame.out_2;
                go_on_45:;
                    value_8 = strlen(empty_text_4) + 1;
                    memcpy((s32 *)value_11, (s32 *)empty_text_4, (value_8 >> 2) * 4);
                    value_9 = (s32)empty_text_4 + (value_8 >> 2) * 4;
                    value_10 = value_11 + (value_8 >> 2) * 4;
                go_on_46:;
                    memcpy((s32 *)value_10, (s32 *)value_9, value_8 & 3);
                }
            go_on_47:;
                if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                    empty_text_3 = empty_text;
                    text_2 = frame.out;
                } else {
                    if (strcmp((char *)suffix_form, g_009ee974) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee960;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee94c;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, g_009ee93c) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee92c;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee91c;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, g_009ee914) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee90c;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee904;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, g_009ee8fc) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee8f4;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee8e8;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, g_009ee8e0) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = g_009ee8d8;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = g_009ee8d0;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else {
                        if (strcmp((char *)suffix_form, g_009ee8c8) == 0) {
                            switch (value) {
                            case 0:
                            case 1:
                            case 2:
                            case 5:
                                break;
                            case 3:
                            case 4:
                                goto otherwise_49;
                            default:
                                goto go_on_50;
                            }
                        } else {
                            if (strcmp((char *)suffix_form, g_009efd1c) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee8c4;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee8bc;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee8b0) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee8a4;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee898;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee88c) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee880;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee874;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee868) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee85c;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee850;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee844) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee838;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee82c;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee820) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee814;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee808;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee800) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7f8;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7ec;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee7e4) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7dc;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7d0;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee7c8) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7c0;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7b8;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee7b0) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee7a8;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee7a0;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee798) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = g_009ee790;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = g_009ee788;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            }
                            if (strcmp((char *)suffix_form, g_009ee8c8) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    break;
                                case 3:
                                case 4:
                                    goto otherwise_49;
                                default:
                                    goto go_on_50;
                                }
                            } else {
                                if (strcmp((char *)suffix_form, g_009ee76c) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee75c;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee74c;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee740) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee734;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee728;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee720) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee714;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee708;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee700) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee6f8;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee6ec;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee6e0) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee6d4;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee6c8;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee6bc) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee6b0;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee6a0;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee698) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee68c;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee680;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee678) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee66c;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee660;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee658) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009ee650;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009ee648;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                if (strcmp((char *)suffix_form, g_009ee63c) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        break;
                                    case 3:
                                    case 4:
                                        goto otherwise_48;
                                    default:
                                        goto go_on_50;
                                    }
                                } else {
                                    if (strcmp((char *)suffix_form, g_009ee634) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee62c;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee624;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee61c) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee614;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee608;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee5fc) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee5f0;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee5e0;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee5d4) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee5c8;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee5bc;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee5b4) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee5ac;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee5a4;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee598) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee58c;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee57c;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee568) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                            empty_text_3 = g_009ee554;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee540;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                            empty_text_3 = g_009ee528;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 4:
                                            empty_text_3 = g_009ee510;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee504) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4f8;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee4ec;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee4e8) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4e4;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee4dc;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee4d0) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4c4;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee4b8;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee4b0) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee4a4;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee498;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee490) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee484;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee478;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee470) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = g_009ee468;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = g_009ee45c;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, g_009ee454) != 0) {
                                        if (strcmp((char *)suffix_form, g_009ee44c) != 0) {
                                            if (strcmp((char *)suffix_form, g_009ee444) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee43c;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee434;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ee428) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee41c;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee410;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ee408) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee400;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee3f8;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ee3ec) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee3e0;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee3d4;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ee3cc) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = g_009ee3c4;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = g_009ee3bc;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, g_009ee3b4) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    break;
                                                case 3:
                                                case 4:
                                                    goto otherwise_47;
                                                default:
                                                    goto go_on_50;
                                                }
                                            } else {
                                                if (strcmp((char *)suffix_form, g_009ee3ac) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee3a4;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee39c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee390) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009ee380;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee370;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = g_009ee360;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = g_009ee350;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee344) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee338;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee32c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee320) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee314;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee308;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee2f4) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009ee2e0;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee2cc;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = g_009ee2b4;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = g_009ee29c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009eeb90) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009eeb84;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009eeb78;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = g_009eeb6c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = g_009eeb60;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee294) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee28c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee284;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee27c) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee270;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee264;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee258) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee24c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = g_009ee240;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee234) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = g_009ee228;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = g_009ee21c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = g_009ee20c;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = g_009ee1fc;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, g_009ee1f0) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        break;
                                                    case 2:
                                                    case 5:
                                                        goto otherwise_44;
                                                    case 3:
                                                        goto otherwise_45;
                                                    case 4:
                                                        goto otherwise_46;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                } else {
                                                    if (strcmp((char *)suffix_form, g_009ee1e8) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee1e0;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee1d8;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee1d0) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee1c8;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee1c0;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee1b4) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee1a8;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee19c;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee194) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee18c;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee180;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee178) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee170;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee164;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee15c) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee154;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee148;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee3b4) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            goto go_on_48;
                                                        case 3:
                                                        case 4:
                                                            goto otherwise_47;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee128) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = g_009ee11c;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = g_009ee10c;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, g_009ee1f0) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                            break;
                                                        case 2:
                                                        case 5:
                                                            goto otherwise_44;
                                                        case 3:
                                                            goto otherwise_45;
                                                        case 4:
                                                            goto otherwise_46;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)suffix_form, g_009ee0d0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee0c4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee0b8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee0b0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee0a8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee09c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee094) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee08c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee080;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee078) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee070;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee068;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee05c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee050;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee044;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee03c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee034;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee028;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee020) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee018;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ee010;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee008) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ee000;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edff4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edfec) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edfe4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edfd8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edfd0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edfc8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edfc0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edfb8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edfb0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edfa4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edf98) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edf8c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edf80;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edf78) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edf6c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edf60;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edf50) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 5:
                                                                empty_text_3 = g_009edf40;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 2:
                                                                empty_text_3 = g_009edf30;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                                empty_text_3 = g_009edf1c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 4:
                                                                empty_text_3 = g_009edf08;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edf00) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edef8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edef0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edee8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edee0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009eded4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009f11fc) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009f11f8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edecc;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edec8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edec0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edeb8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edeac) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edea0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede90;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ede88) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede7c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede70;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ede68) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede5c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede50;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ede48) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede40;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede34;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ede2c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede24;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009ede18;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ede10) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009ede08;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009eddfc;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009eddf0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                                empty_text_3 = g_009edde4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009eddd8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                                empty_text_3 = g_009eddcc;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 4:
                                                                empty_text_3 = g_009eddc0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009eddb8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009eddb0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edda4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edd9c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd94;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd88;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edd80) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd78;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd70;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edd68) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd60;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd54;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edd4c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd44;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd38;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edd30) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd28;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd20;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edd18) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edd10;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edd08;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009ee63c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                goto go_on_49;
                                                            case 3:
                                                            case 4:
                                                                goto otherwise_48;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edce8) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edce0;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edcd4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edccc) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edcc4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edcb8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edcb0) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edca8;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc9c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edc94) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc8c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc80;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edc78) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc70;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc64;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edc5c) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc50;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc44;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edc38) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc2c;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc20;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edc18) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edc10;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edc04;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, g_009edbfc) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = g_009edbf4;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = g_009edbec;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        value_7 = 0;
                                                        goto go_on_52;
                                                    }
                                                }
                                                empty_text_3 = g_009ee100;
                                                text_2 = frame.out;
                                                goto go_on_51;
                                            otherwise_44:;
                                                empty_text_3 = g_009ee0f4;
                                                text_2 = frame.out;
                                                goto go_on_51;
                                            otherwise_45:;
                                                empty_text_3 = g_009ee0e8;
                                                text_2 = frame.out;
                                                goto go_on_51;
                                            otherwise_46:;
                                                empty_text_3 = g_009ee0dc;
                                                text_2 = frame.out;
                                                goto go_on_51;
                                            }
                                        go_on_48:;
                                            empty_text_3 = g_009ee140;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        otherwise_47:;
                                            empty_text_3 = g_009ee134;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        }
                                    }
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = g_009edbe4;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = g_009edbdc;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                            go_on_49:;
                                empty_text_3 = g_009edcfc;
                                text_2 = frame.out;
                                goto go_on_51;
                            otherwise_48:;
                                empty_text_3 = g_009edcf0;
                                text_2 = frame.out;
                                goto go_on_51;
                            }
                        }
                        empty_text_3 = g_009ee780;
                        text_2 = frame.out;
                        goto go_on_51;
                    otherwise_49:;
                        empty_text_3 = g_009ee778;
                        text_2 = frame.out;
                        goto go_on_51;
                    }
                go_on_50:;
                    empty_text_3 = single_space_text;
                    text_2 = frame.out;
                }
            go_on_51:;
                strcpy(text_2, empty_text_3);
                value_7 = 1;
            go_on_52:;
                if (strcmp((char *)suffix_form, g_009edbd0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edbc0;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edbb0;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edba8) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb9c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edb90;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edb88) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb80;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edb74;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edb6c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb60;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edb54;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edb4c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb44;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edb3c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edb34) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb2c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edb20;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edb18) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edb0c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edb00;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edaf8) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edaec;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edae0;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edad4) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edac8;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edabc;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009edab4) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009edaac;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009edaa4;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eda9c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda90;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009eda84;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eda80) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda78;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009eda70;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eda68) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda60;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009eda58;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eda4c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 5:
                        empty_text_2 = g_009eda40;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = g_009eda34;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        empty_text_2 = g_009eda28;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 4:
                        text = g_009eda1c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009eda14) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009eda0c;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009eda04;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009ed9fc) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed9f4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009ed9e8;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009ed9e0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed9d8;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009ed9cc;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009ed9c0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed9b4;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009ed9a8;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009ed9a0) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed998;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = g_009ed990;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009ed97c) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = g_009ed968;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = g_009ed954;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, g_009ed944) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        value_2 = strlen(spanish_phrase_increase) + 1;
                        memcpy((s32 *)frame.out, (s32 *)spanish_phrase_increase, (value_2 >> 2) * 4);
                        value_3 = (u32)spanish_phrase_increase + (value_2 >> 2) * 4;
                        value_4 = (u32)frame.out + (value_2 >> 2) * 4;
                        goto go_on_54;
                    case 3:
                    case 4:
                        text = g_009ed91c;
                        value_6 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (*(s8 *)suffix_form != 0 && value_7 == 0) {
                    goto otherwise_52;
                }
                goto otherwise_60;
            }
        }
    go_on_53:;
        if (*(s8 *)suffix_form != 0) {
            goto otherwise_52;
        }
        goto otherwise_60;
    otherwise_50:;
        value_2 = strlen(text) + 1;
        memcpy((s32 *)value_6, (s32 *)text, (value_2 >> 2) * 4);
        value_3 = (s32)text + (value_2 >> 2) * 4;
        value_4 = value_6 + (value_2 >> 2) * 4;
        goto go_on_54;
    otherwise_51:;
        empty_text_2 = single_space_text;
        value_5 = (u32)frame.out;
        goto otherwise_53;
    otherwise_52:;
        value_2 = strlen(empty_text) + 1;
        memcpy((s32 *)suffix_form, (s32 *)empty_text, (value_2 >> 2) * 4);
        value_3 = (u32)empty_text + (value_2 >> 2) * 4;
        value_4 = suffix_form + (value_2 >> 2) * 4;
        goto go_on_54;
    otherwise_53:;
        value_2 = strlen(empty_text_2) + 1;
        memcpy((s32 *)value_5, (s32 *)empty_text_2, (value_2 >> 2) * 4);
        value_3 = (s32)empty_text_2 + (value_2 >> 2) * 4;
        value_4 = value_5 + (value_2 >> 2) * 4;
    go_on_54:;
        memcpy((s32 *)value_4, (s32 *)value_3, value_2 & 3);
        goto otherwise_60;
    }
go_on_55:;
    strcpy(text_20, text_19);
    goto otherwise_59;
otherwise_54:;
    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
    goto otherwise_60;
otherwise_55:;
    print_to_text(grammar_text, string_format, frame.word_2);
    return (u32)grammar_text;
otherwise_56:;
    print_to_text(grammar_text, three_string_format, frame.out_3, suffix_form, text_11);
    return (u32)grammar_text;
otherwise_57:;
    print_to_text(grammar_text, string_format, frame.word_2);
    return (u32)grammar_text;
otherwise_58:;
    print_to_text(grammar_text, string_join_format, frame.word_2, suffix_form);
    return (u32)grammar_text;
otherwise_59:;
    print_to_text(grammar_text, three_string_format, frame.out_2, frame.word_2, frame.out);
again:;
    if (current_language_2 == 2) {
        value_69 = 3;
        text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f157c);
        if (text_18 == 0) {
            text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f1574);
            value_69 = 3;
            if (text_18 == 0) {
                text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f156c);
                if (text_18 == 0) {
                    text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)g_009f1564);
                    if (text_18 == 0) {
                        return (u32)grammar_text;
                    }
                }
                *text_18 = 97;
                value_69 = 2;
            }
        }
        text_18[1] = 117;
        value_68 = *(s8 *)(value_69 + (s32)text_18 + 2);
        count_13 = 2;
        do {
            *(s8 *)(count_13 + (s32)text_18) = value_68;
            value_68 = *(s8 *)(value_69 + (s32)text_18 + count_13 + 1);
            count_13++;
        } while (value_68 != 0);
        *(s8 *)(count_13 + (s32)text_18) = value_68;
    }
    return (u32)grammar_text;
otherwise_60:;
    if (grammar_text[0] != 0) {
        print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
        strcpy(grammar_text, frame.out_4);
        goto again;
    }
    goto otherwise_59;
}
