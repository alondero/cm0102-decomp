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
    s32 string_size;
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
            format_text((char *)(u32)*(u8 (*)[200])(s32)&whole_frame[135], load_language_text_1);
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
                    string_size = strlen(load_language_text_2) + 1;
                    text_6 = load_language_text_2;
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
                                        name_size = strlen(load_language_text_3) + 1;
                                        text_5 = load_language_text_3;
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
                strcpy(language_name, load_language_text_4);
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
    s32 arguments_2;
    s32 value_13;
    s32 count_14;
    s32 count_28;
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
    s32 count_27;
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
        for (count_27 = 10; count_27 != 0; count_27--) {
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
        arguments_2 = 0;
        if (value_13 == 0) {
            arguments_2 = (u32)&arguments;
        }
        count_15 = 0;
        if (*(s8 *)key_text != 0) {
            count_14 = 0;
            do {
                value_19 = *(s8 *)(key_text + count_15);
                if (value_19 == 123 || value_19 == 91) {
                    if (value_13 == 0) {
                        arguments_2 += 4;
                    }
                    value_21 = *(s8 *)(key_text + count_15 + 1);
                    count_28 = count_15;
                    if (value_21 == 125 || value_21 == 93) {
                        goto go_on_3;
                    }
                }
                if (value_19 == 125 || value_19 == 93) {
                    count_28 = count_15;
                    if (count_15 == 0) {
                        goto go_on_3;
                    }
                    value_20 = *(s8 *)(key_text + count_15 - 1);
                    count_28 = count_15;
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
                            arguments_2 += 4;
                        }
                        value_17 = *(s8 *)(key_text + count_15 + 1);
                        count_28 = count_15;
                        if (value_17 == 125 || value_17 == 93) {
                            goto go_on_3;
                        }
                    }
                    if (value_15 == 125 || value_15 == 93) {
                        count_28 = count_15;
                        if (count_15 == 0) {
                            goto go_on_3;
                        }
                        value_16 = *(s8 *)(key_text + count_15 - 1);
                        count_28 = count_15;
                        if (value_16 == 123 || value_16 == 91) {
                            goto go_on_3;
                        }
                    }
                }
                *(s8 *)((u32)translation_buffer + count_14) = value_15;
                count_14++;
                count_28 = count_15;
                if (*(s8 *)(key_text + count_15) == 0) {
                    break;
                }
            go_on_3:;
                count_15 = count_28 + 1;
            } while (*(s8 *)(key_text + count_28 + 1) != 0);
        } else {
            count_14 = 0;
        }
        *(s8 *)((u32)translation_buffer + count_14) = 0;
        if (value_13 == 0) {
            fn_009470ce(result, translation_buffer, arguments_2);
            if ((here::fn_00945a60((s32)result, (u32)format_text_text_1) != 0 || here::fn_00945a60((s32)result, (u32)format_text_text_2) != 0) && strlen(result) < 1000) {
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
    char *database_file_2;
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
        database_file_2 = open_file(database_file_path, binary_read_mode);
        if (database_file_2 == 0) {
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
        fn_00946a22((s32)database_file_2, language_count * 4 + 12, 0);
        result = 0;
        if (translation_count > 0) {
            result = 0;
            s32 count_4 = 0;
            do {
                if (result != 0) {
                    break;
                }
                read_file((u32)translation_buffer, 1, 2048, database_file_2);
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
                    read_file((u32)translation_buffer, 1, 30, database_file_2);
                    text_3 = (char *)entry_out->field_4;
                    if (text_3 != 0) {
                        delete_object((s32)text_3);
                    }
                    object_2 = allocate_object(strlen(translation_buffer) + 1);
                    entry_out->field_4 = (s32)object_2;
                    strcpy(object_2, translation_buffer);
                    for (s32 i = 1; i < loaded_translation_count; i++) {
                        read_file((u32)translation_buffer, 1, 2048, database_file_2);
                        read_file((u32)translation_buffer, 4, 10, database_file_2);
                    }
                    read_file((u32)translation_buffer, 1, 2048, database_file_2);
                    text_2 = (char *)entry_out->field_8;
                    if (text_2 != 0) {
                        delete_object((s32)text_2);
                    }
                    object = allocate_object(strlen(translation_buffer) + 1);
                    entry_out->field_8 = (s32)object;
                    strcpy(object, translation_buffer);
                    text = (char *)(entry_out + 1);
                    for (s32 count_7 = 10; count_7 != 0; count_7--) {
                        read_file((s32)text, 4, 1, database_file_2);
                        text += 4;
                    }
                    s32 count_6 = loaded_translation_count + 1;
                    if (count_6 < language_count) {
                        do {
                            read_file((u32)translation_buffer, 1, 2048, database_file_2);
                            read_file((u32)translation_buffer, 4, 10, database_file_2);
                            count_6++;
                        } while (count_6 < language_count);
                    }
                    result = 1;
                } else {
                    fn_00946a22((s32)database_file_2, language_count * 2088 - 2058, 1);
                }
                count_4++;
            } while (count_4 < translation_count);
        }
        close_file((s32)database_file_2);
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
    u32 string_size;
    char *empty_text_2;
    char *text;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 out_9;
    s32 value_7;
    char *empty_text_3;
    char *text_2;
    u32 string_size_2;
    char *empty_text_4;
    s32 value_9;
    s32 value_10;
    s32 out_5;
    s8 value_12;
    s8 *count;
    s32 current_language_2_2;
    u32 string_size_3;
    char *empty_text_5;
    s32 value_14;
    s32 value_15;
    s32 out_6;
    s8 value_17;
    s8 *count_2;
    s32 value_18;
    u32 string_size_4;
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
    u32 string_size_5;
    char *empty_text_8;
    s32 value_28;
    s32 value_29;
    s32 out_7;
    s8 value_31;
    s8 *count_4;
    u32 string_size_6;
    char *empty_text_9;
    s32 value_33;
    s32 value_34;
    s32 out_8;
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
        if (strcmp((char *)suffix_form, letter_s_suffix) == 0 || strcmp((char *)suffix_form, capital_s_suffix) == 0) {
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
                        print_to_text(frame.out, apply_word_grammar_text_1);
                    } else {
                        print_to_text(frame.out, apply_word_grammar_text_2);
                    }
                } else {
                    return 0;
                }
            } else {
                return 0;
            }
        }
        if (strcmp((char *)prefix_form, apply_word_grammar_text_3) == 0) {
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
                print_to_text(frame.out_2, apply_word_grammar_text_4);
                if (grammar_text[0] != 0) {
                    print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                    strcpy(grammar_text, frame.out_4);
                    goto again;
                }
                goto otherwise_59;
            default:
                print_to_text(frame.out_2, apply_word_grammar_text_5);
                goto otherwise_60;
            }
        }
        if (strcmp((char *)prefix_form, apply_word_grammar_text_6) == 0) {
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
                print_to_text(frame.out_2, apply_word_grammar_text_7);
                break;
            default:
                print_to_text(frame.out_2, apply_word_grammar_text_8);
                break;
            }
        }
        if (grammar_text[0] != 0) {
            print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
            strcpy(grammar_text, frame.out_4);
            goto again;
        }
        goto otherwise_59;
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
                    if (grammar_text[0] != 0) {
                        print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                        strcpy(grammar_text, frame.out_4);
                        goto again;
                    }
                    goto otherwise_59;
                }
                print_to_text(frame.out, empty_text);
                if (grammar_text[0] != 0) {
                    print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                    strcpy(grammar_text, frame.out_4);
                    goto again;
                }
                goto otherwise_59;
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
                                if (grammar_text[0] != 0) {
                                    print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                                    strcpy(grammar_text, frame.out_4);
                                    goto again;
                                }
                            }
                            goto otherwise_59;
                        }
                    }
                }
            }
            if (strcmp((char *)prefix_form, apply_word_grammar_text_9) == 0) {
                text_23 = (char *)*(s32 *)apply_word_grammar_text_10;
                value_73 = 0;
                if (*text_23 != 0) {
                    pointer_7 = (s32 *)apply_word_grammar_text_10;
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
                frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                goto otherwise_60;
            }
            if (strcmp((char *)prefix_form, apply_word_grammar_text_11) == 0) {
                text_22 = (char *)*(s32 *)apply_word_grammar_text_10;
                value_72 = 0;
                if (*text_22 != 0) {
                    pointer_6 = (s32 *)apply_word_grammar_text_10;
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
                frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                goto otherwise_60;
            }
            if (strcmp((char *)prefix_form, apply_word_grammar_text_12) == 0) {
                text_21 = (char *)*(s32 *)apply_word_grammar_text_10;
                value_71 = 0;
                if (*text_21 != 0) {
                    pointer_5 = (s32 *)apply_word_grammar_text_10;
                    do {
                        if (strcmp(text_21, frame.word_2) == 0) {
                            text_19 = (char *)((s32 *)g_009eb5c0)[value_71];
                            text_20 = frame.word_2;
                            strcpy(text_20, text_19);
                            break;
                        }
                        text_21 = (char *)pointer_5[3];
                        pointer_5 += 3;
                        value_71 += 3;
                    } while (*text_21 != 0);
                }
                goto otherwise_59;
            }
            if (strcmp((char *)prefix_form, apply_word_grammar_text_13) == 0) {
                text_17 = (char *)*(s32 *)apply_word_grammar_text_10;
                value_70 = 0;
                if (*text_17 != 0) {
                    pointer_4 = (s32 *)apply_word_grammar_text_10;
                    do {
                        if (strcmp(text_17, frame.word_2) == 0) {
                            text_19 = (char *)((s32 *)g_009eb5c4)[value_70];
                            text_20 = frame.word_2;
                            strcpy(text_20, text_19);
                            break;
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
                if (strcmp((char *)*(s32 *)apply_word_grammar_text_14, asterisk_text) != 0) {
                    pointer_3 = (char **)apply_word_grammar_text_14;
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
                                print_to_text(grammar_text, string_format, frame.word_2);
                                return (u32)grammar_text;
                            default:
                                print_to_text(grammar_text, three_string_format, frame.out_3, suffix_form, text_11);
                                return (u32)grammar_text;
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
                            print_to_text(grammar_text, string_format, frame.word_2);
                            return (u32)grammar_text;
                        default:
                            print_to_text(grammar_text, string_join_format, frame.word_2, suffix_form);
                            return (u32)grammar_text;
                        }
                    }
                }
                return 0;
            }
        } else {
            frame.word_2[0] = fn_009471cd(frame.word_2[0]);
            goto otherwise_60;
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
                                    if (grammar_text[0] != 0) {
                                        print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                                        strcpy(grammar_text, frame.out_4);
                                        goto again;
                                    }
                                }
                                goto otherwise_59;
                            }
                        }
                    }
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_15) == 0) {
                    if (gender == 0) {
                        text_19 = apply_word_grammar_text_16;
                        text_20 = frame.out_2;
                        strcpy(text_20, text_19);
                        goto otherwise_59;
                    }
                    text_19 = apply_word_grammar_text_17;
                    text_20 = frame.out_2;
                    strcpy(text_20, text_19);
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, en_suffix_keyword) == 0) {
                    if (gender == 0) {
                        text_19 = preposition_en_padded;
                        text_20 = frame.out_2;
                        strcpy(text_20, text_19);
                        goto otherwise_59;
                    }
                    text_19 = apply_word_grammar_text_18;
                    text_20 = frame.out_2;
                    strcpy(text_20, text_19);
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_19) == 0) {
                    text_16 = apply_word_grammar_text_16;
                    if (gender != 0) {
                        text_16 = apply_word_grammar_text_17;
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
                        if (grammar_text[0] != 0) {
                            print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                            strcpy(grammar_text, frame.out_4);
                            goto again;
                        }
                    }
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_20) == 0) {
                    text_15 = preposition_en_padded;
                    if (gender != 0) {
                        text_15 = apply_word_grammar_text_18;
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
                        if (grammar_text[0] != 0) {
                            print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                            strcpy(grammar_text, frame.out_4);
                            goto again;
                        }
                    }
                    goto otherwise_59;
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_9) == 0) {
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
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                    goto otherwise_60;
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_11) == 0) {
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
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                    goto otherwise_60;
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_21) == 0) {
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
                    frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                    goto otherwise_60;
                }
                if (strcmp((char *)prefix_form, apply_word_grammar_text_12) == 0) {
                    replace_word_form(frame.word_2, 1);
                } else if (strcmp((char *)prefix_form, apply_word_grammar_text_13) == 0) {
                    replace_word_form(frame.word_2, 2);
                } else {
                    if (strcmp((char *)prefix_form, apply_word_grammar_text_22) == 0) {
                        replace_word_form(frame.word_2, 3);
                        if (grammar_text[0] != 0) {
                            print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                            strcpy(grammar_text, frame.out_4);
                            goto again;
                        }
                        goto otherwise_59;
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_23) == 0) {
                        if (strlen(frame.word_2) > 4) {
                            if (strcmp((char *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), apply_word_grammar_text_24) == 0 || strcmp((char *)(strlen(frame.word_2) + (u32)&frame.out_2[2044]), apply_word_grammar_text_25) == 0) {
                                print_to_text(frame.out_3, apply_word_grammar_text_26, frame.word_2);
                                empty_text_2 = frame.out_3;
                                value_5 = (u32)frame.word_2;
                                string_size = strlen(empty_text_2) + 1;
                                memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                                value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                                value_4 = value_5 + (string_size >> 2) * 4;
                                memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                                goto otherwise_60;
                            }
                        }
                        goto otherwise_59;
                    }
                    if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
                        if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                            goto otherwise_59;
                        }
                    }
                    if (strcmp((char *)*(s32 *)apply_word_grammar_text_27, asterisk_text) != 0) {
                        pointer_2 = (char **)apply_word_grammar_text_27;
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
                                    print_to_text(grammar_text, string_format, frame.word_2);
                                    return (u32)grammar_text;
                                default:
                                    print_to_text(grammar_text, three_string_format, frame.out_3, suffix_form, text_11);
                                    return (u32)grammar_text;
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
                                print_to_text(grammar_text, string_format, frame.word_2);
                                return (u32)grammar_text;
                            default:
                                print_to_text(grammar_text, string_join_format, frame.word_2, suffix_form);
                                return (u32)grammar_text;
                            }
                        }
                    }
                    return 0;
                }
                if (grammar_text[0] != 0) {
                    print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                    strcpy(grammar_text, frame.out_4);
                    goto again;
                }
                goto otherwise_59;
            }
            frame.word_2[0] = fn_009471cd(frame.word_2[0]);
            goto otherwise_60;
        }
        if (current_language_2_2 == 6) {
            if (strcmp((char *)prefix_form, upper_case_keyword) == 0) {
                frame.word_2[0] = fn_009471cd(frame.word_2[0]);
                goto otherwise_60;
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
                                if (grammar_text[0] != 0) {
                                    print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                                    strcpy(grammar_text, frame.out_4);
                                    goto again;
                                }
                            }
                            goto otherwise_59;
                        }
                    }
                }
            }
            if (strcmp((char *)suffix_form, letter_e_suffix) == 0) {
                text_19 = letter_e_suffix;
                text_20 = frame.out;
                strcpy(text_20, text_19);
                goto otherwise_59;
            }
            if (strcmp((char *)suffix_form, letter_s_suffix) != 0) {
                if (strcmp((char *)suffix_form, capital_s_suffix) != 0) {
                    goto otherwise_59;
                }
            }
            if (strcmp((char *)*(s32 *)apply_word_grammar_text_28, asterisk_text) != 0) {
                pointer = (char **)apply_word_grammar_text_28;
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
                            print_to_text(grammar_text, string_format, frame.word_2);
                            return (u32)grammar_text;
                        default:
                            print_to_text(grammar_text, three_string_format, frame.out_3, suffix_form, text_11);
                            return (u32)grammar_text;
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
                        print_to_text(grammar_text, string_format, frame.word_2);
                        return (u32)grammar_text;
                    default:
                        print_to_text(grammar_text, string_join_format, frame.word_2, suffix_form);
                        return (u32)grammar_text;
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
            } else if (strcmp((char *)prefix_form, apply_word_grammar_text_29) == 0) {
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
            } else if (strcmp((char *)prefix_form, apply_word_grammar_text_30) == 0) {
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
            } else if (strcmp((char *)prefix_form, apply_word_grammar_text_31) == 0) {
                frame.word_2[0] = fn_009465fc(frame.word_2[0]);
                value_39 = frame.word_2[0] - 97;
                switch ((s32)value_39) {
                case 0:
                case 4:
                case 8:
                case 14:
                case 20:
                    print_to_text(frame.out_2, apply_word_grammar_text_32);
                    break;
                default:
                    print_to_text(frame.out_2, preposition_de_padded);
                }
            } else {
                if (strcmp((char *)prefix_form, article_la_bare) != 0) {
                    if (strcmp((char *)prefix_form, apply_word_grammar_text_33) != 0) {
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_34) == 0) {
                            switch (gender) {
                            case 1:
                                empty_text_9 = article_la_capital_padded;
                                out_8 = (u32)frame.out_2;
                                string_size_6 = strlen(empty_text_9) + 1;
                                memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                value_34 = out_8 + (string_size_6 >> 2) * 4;
                                memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                goto go_on_10;
                            case 2:
                                empty_text_9 = article_le_capital_padded;
                                out_8 = (u32)frame.out_2;
                                goto go_on_8;
                            case 3:
                                empty_text_9 = apply_word_grammar_text_35;
                                out_8 = (u32)frame.out_2;
                                goto go_on_8;
                            case 4:
                            case 5:
                                empty_text_9 = article_l_elided_capital;
                                out_8 = (u32)frame.out_2;
                                goto go_on_8;
                            case 0:
                                empty_text_9 = empty_text;
                                out_8 = (u32)frame.out_2;
                                goto go_on_8;
                            default:
                                goto otherwise_14;
                            }
                        }
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_36) == 0) {
                            if (here::fn_00945a60(word, (u32)apply_word_grammar_text_37) != word && here::fn_00945a60(word, (u32)apply_word_grammar_text_38) != word) {
                                empty_text_9 = apply_word_grammar_text_39;
                                out_8 = (u32)frame.out_2;
                                string_size_6 = strlen(empty_text_9) + 1;
                                memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                value_34 = out_8 + (string_size_6 >> 2) * 4;
                                memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                goto go_on_10;
                            }
                            empty_text_9 = apply_word_grammar_text_40;
                            out_8 = (u32)frame.out_2;
                            string_size_6 = strlen(empty_text_9) + 1;
                            memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                            value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                            value_34 = out_8 + (string_size_6 >> 2) * 4;
                            memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                            goto go_on_10;
                        }
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_41) != 0) {
                            if (strcmp((char *)prefix_form, apply_word_grammar_text_42) != 0) {
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_43) == 0) {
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
                                            empty_text_9 = preposition_de_padded;
                                            out_8 = (u32)frame.out_2;
                                            string_size_6 = strlen(empty_text_9) + 1;
                                            memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                            value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                            value_34 = out_8 + (string_size_6 >> 2) * 4;
                                            memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                            goto go_on_10;
                                        }
                                        break;
                                    case 1:
                                        empty_text_9 = apply_word_grammar_text_44;
                                        out_8 = (u32)frame.out_2;
                                        string_size_6 = strlen(empty_text_9) + 1;
                                        memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                        value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                        value_34 = out_8 + (string_size_6 >> 2) * 4;
                                        memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                        goto go_on_10;
                                    case 4:
                                    case 5:
                                        empty_text_9 = apply_word_grammar_text_45;
                                        out_8 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 2:
                                        empty_text_9 = apply_word_grammar_text_69;
                                        out_8 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 3:
                                        empty_text_9 = apply_word_grammar_text_70;
                                        out_8 = (u32)frame.out_2;
                                        goto go_on_8;
                                    default:
                                        goto otherwise_14;
                                    }
                                } else {
                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_46) != 0) {
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_47) != 0) {
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_48) != 0) {
                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_49) != 0) {
                                                    if (strcmp((char *)prefix_form, en_suffix_keyword) == 0) {
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 3:
                                                            empty_text_9 = apply_word_grammar_text_66;
                                                            out_8 = (u32)frame.out_2;
                                                            string_size_6 = strlen(empty_text_9) + 1;
                                                            memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                                            value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                                            value_34 = out_8 + (string_size_6 >> 2) * 4;
                                                            memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                                            goto go_on_10;
                                                        case 0:
                                                        case 1:
                                                        case 4:
                                                        case 5:
                                                            empty_text_9 = preposition_en_padded;
                                                            out_8 = (u32)frame.out_2;
                                                            goto go_on_8;
                                                        default:
                                                            goto otherwise_14;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_50) != 0) {
                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_51) != 0) {
                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_52) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                        empty_text_9 = preposition_en_padded;
                                                                        out_8 = (u32)frame.out_2;
                                                                        string_size_6 = strlen(empty_text_9) + 1;
                                                                        memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                                                        value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                                                        value_34 = out_8 + (string_size_6 >> 2) * 4;
                                                                        memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                                                        goto go_on_10;
                                                                    case 2:
                                                                        empty_text_9 = article_le_padded;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 1:
                                                                        empty_text_9 = article_la_padded;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 3:
                                                                        empty_text_9 = apply_word_grammar_text_75;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = article_l_elided;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_53) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                    case 1:
                                                                        empty_text_9 = preposition_en_padded;
                                                                        out_8 = (u32)frame.out_2;
                                                                        string_size_6 = strlen(empty_text_9) + 1;
                                                                        memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                                                        value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                                                        value_34 = out_8 + (string_size_6 >> 2) * 4;
                                                                        memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                                                        goto go_on_10;
                                                                    case 3:
                                                                        empty_text_9 = apply_word_grammar_text_54;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = apply_word_grammar_text_68;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 2:
                                                                        empty_text_9 = apply_word_grammar_text_65;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_55) == 0) {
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
                                                                            text_9 = apply_word_grammar_text_56;
                                                                            text_10 = frame.out_2;
                                                                            break;
                                                                        default:
                                                                            text_9 = apply_word_grammar_text_57;
                                                                            text_10 = frame.out_2;
                                                                            break;
                                                                        }
                                                                        strcpy(text_10, text_9);
                                                                        break;
                                                                    case 1:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_9 = apply_word_grammar_text_58;
                                                                        out_8 = (u32)frame.out_2;
                                                                        string_size_6 = strlen(empty_text_9) + 1;
                                                                        memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                                                        value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                                                        value_34 = out_8 + (string_size_6 >> 2) * 4;
                                                                        memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                                                        goto go_on_10;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = apply_word_grammar_text_56;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 3:
                                                                        empty_text_9 = apply_word_grammar_text_59;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                    empty_text_9 = apply_word_grammar_text_57;
                                                                    out_8 = (u32)frame.out_2;
                                                                    string_size_6 = strlen(empty_text_9) + 1;
                                                                    memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                                                                    value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                                                                    value_34 = out_8 + (string_size_6 >> 2) * 4;
                                                                    memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                                                    goto go_on_10;
                                                                }
                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_60) == 0) {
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
                                                                            text_7 = apply_word_grammar_text_61;
                                                                            text_8 = frame.out_2;
                                                                            break;
                                                                        default:
                                                                            text_7 = apply_word_grammar_text_62;
                                                                            text_8 = frame.out_2;
                                                                            break;
                                                                        }
                                                                        strcpy(text_8, text_7);
                                                                        break;
                                                                    case 1:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_9 = apply_word_grammar_text_63;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 4:
                                                                    case 5:
                                                                        empty_text_9 = apply_word_grammar_text_61;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    case 3:
                                                                        empty_text_9 = apply_word_grammar_text_64;
                                                                        out_8 = (u32)frame.out_2;
                                                                        goto go_on_8;
                                                                    default:
                                                                        goto otherwise_14;
                                                                    }
                                                                    empty_text_9 = apply_word_grammar_text_62;
                                                                    out_8 = (u32)frame.out_2;
                                                                    goto go_on_8;
                                                                }
                                                                if (*(s8 *)prefix_form != 0) {
                                                                    string_size_6 = strlen(empty_text) + 1;
                                                                    memcpy((s32 *)prefix_form, (s32 *)empty_text, (string_size_6 >> 2) * 4);
                                                                    value_33 = (u32)empty_text + (string_size_6 >> 2) * 4;
                                                                    value_34 = prefix_form + (string_size_6 >> 2) * 4;
                                                                    memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
                                                                }
                                                                goto go_on_10;
                                                            }
                                                        }
                                                        switch (gender) {
                                                        case 2:
                                                            break;
                                                        case 3:
                                                            empty_text_9 = apply_word_grammar_text_66;
                                                            out_8 = (u32)frame.out_2;
                                                            goto go_on_8;
                                                        case 1:
                                                        case 4:
                                                        case 5:
                                                            empty_text_9 = preposition_en_padded;
                                                            out_8 = (u32)frame.out_2;
                                                            goto go_on_8;
                                                        case 0:
                                                            empty_text_9 = apply_word_grammar_text_71;
                                                            out_8 = (u32)frame.out_2;
                                                            goto go_on_8;
                                                        default:
                                                            goto otherwise_14;
                                                        }
                                                    }
                                                    strcpy(frame.out_2, apply_word_grammar_text_65);
                                                    empty_text_9 = apply_word_grammar_text_66;
                                                    out_8 = (u32)frame.out_2;
                                                    goto go_on_8;
                                                }
                                            }
                                            switch (gender) {
                                            case 4:
                                            case 5:
                                                empty_text_9 = apply_word_grammar_text_32;
                                                out_8 = (u32)frame.out_2;
                                                goto go_on_8;
                                            case 0:
                                            case 1:
                                                empty_text_9 = preposition_de_padded;
                                                out_8 = (u32)frame.out_2;
                                                goto go_on_8;
                                            case 2:
                                                empty_text_9 = apply_word_grammar_text_69;
                                                out_8 = (u32)frame.out_2;
                                                goto go_on_8;
                                            case 3:
                                                empty_text_9 = apply_word_grammar_text_70;
                                                out_8 = (u32)frame.out_2;
                                                goto go_on_8;
                                            default:
                                                goto otherwise_14;
                                            }
                                        }
                                    }
                                    goto otherwise_4;
                                    otherwise_3:;
                                    empty_text_9 = apply_word_grammar_text_66;
                                    out_8 = (u32)frame.out_2;
                                    goto go_on_8;
                                    otherwise_4:;
                                    switch (gender) {
                                    case 3:
                                        goto otherwise_3;
                                    case 0:
                                        empty_text_9 = apply_word_grammar_text_71;
                                        out_8 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 1:
                                        empty_text_9 = apply_word_grammar_text_67;
                                        out_8 = (u32)frame.out_2;
                                        goto go_on_8;
                                    case 4:
                                    case 5:
                                        break;
                                    case 2:
                                        empty_text_9 = apply_word_grammar_text_65;
                                        out_8 = (u32)frame.out_2;
                                        goto go_on_8;
                                    default:
                                        goto otherwise_14;
                                    }
                                    empty_text_9 = apply_word_grammar_text_68;
                                    out_8 = (u32)frame.out_2;
                                    goto go_on_8;
                                }
                                empty_text_9 = apply_word_grammar_text_32;
                                out_8 = (u32)frame.out_2;
                                goto go_on_8;
                            }
                        }
                        goto otherwise_9;
                        otherwise_8:;
                        empty_text_9 = apply_word_grammar_text_71;
                        out_8 = (u32)frame.out_2;
                        goto go_on_8;
                        otherwise_9:;
                        if (here::fn_00945a60(word, (u32)apply_word_grammar_text_72) != word && here::fn_00945a60(word, (u32)apply_word_grammar_text_73) != word && here::fn_00945a60(word, (u32)apply_word_grammar_text_74) != word) {
                            if (here::fn_00945a60(word, (u32)apply_word_grammar_text_75) == word) {
                                print_to_text(grammar_text, apply_word_grammar_text_76, word + 4);
                                goto go_on_10;
                            }
                            if (here::fn_00945a60(word, (u32)apply_word_grammar_text_35) == word) {
                                print_to_text(grammar_text, apply_word_grammar_text_77, word + 4);
                                goto go_on_10;
                            }
                            if (here::fn_00945a60(word, (u32)article_le_padded) == word) {
                                print_to_text(grammar_text, apply_word_grammar_text_78, word + 3);
                                goto go_on_10;
                            }
                            if (here::fn_00945a60(word, (u32)article_le_capital_padded) == word) {
                                print_to_text(grammar_text, apply_word_grammar_text_79, word + 3);
                                goto go_on_10;
                            }
                            goto otherwise_8;
                        }
                        empty_text_9 = apply_word_grammar_text_65;
                        out_8 = (u32)frame.out_2;
                        goto go_on_8;
                    }
                }
                switch (gender) {
                case 0:
                    break;
                case 2:
                    empty_text_9 = article_le_padded;
                    out_8 = (u32)frame.out_2;
                    goto go_on_8;
                case 1:
                    empty_text_9 = article_la_padded;
                    out_8 = (u32)frame.out_2;
                    goto go_on_8;
                case 3:
                    empty_text_9 = apply_word_grammar_text_75;
                    out_8 = (u32)frame.out_2;
                    goto go_on_8;
                case 4:
                case 5:
                    empty_text_9 = article_l_elided;
                    out_8 = (u32)frame.out_2;
                    goto go_on_8;
                default:
                    goto otherwise_14;
                }
                empty_text_9 = empty_text;
                out_8 = (u32)frame.out_2;
                goto go_on_8;
                otherwise_14:;
                empty_text_9 = single_space_text;
                out_8 = (u32)frame.out_2;
                go_on_8:;
                string_size_6 = strlen(empty_text_9) + 1;
                memcpy((s32 *)out_8, (s32 *)empty_text_9, (string_size_6 >> 2) * 4);
                value_33 = (s32)empty_text_9 + (string_size_6 >> 2) * 4;
                value_34 = out_8 + (string_size_6 >> 2) * 4;
                memcpy((s32 *)value_34, (s32 *)value_33, string_size_6 & 3);
            }
            go_on_10:;
            if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                empty_text_2 = empty_text;
                value_5 = (u32)frame.out;
                string_size = strlen(empty_text_2) + 1;
                memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                value_4 = value_5 + (string_size >> 2) * 4;
                memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                goto otherwise_60;
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_80) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 5:
                    empty_text_2 = apply_word_grammar_text_81;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 1:
                case 4:
                    empty_text_2 = apply_word_grammar_text_82;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_83;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_84) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_85;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 3:
                    text = apply_word_grammar_text_86;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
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
                    empty_text_2 = apply_word_grammar_text_87;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 3:
                    text = apply_word_grammar_text_88;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_89) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_90;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 3:
                    text = apply_word_grammar_text_91;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_92) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_93;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 1:
                    empty_text_2 = apply_word_grammar_text_94;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_95;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_96) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_97;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 3:
                    text = apply_word_grammar_text_98;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_99) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_100;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 3:
                    text = apply_word_grammar_text_101;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_102) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_103;
                    value_5 = (u32)frame.out;
                    string_size = strlen(empty_text_2) + 1;
                    memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
                    value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
                    value_4 = value_5 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                case 3:
                    text = apply_word_grammar_text_104;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_105) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_106;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_107;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_108) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_109;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_110;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_111) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_112;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_113;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_114) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_115;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_116;
                    out_9 = (u32)frame.out;
                    string_size = strlen(text) + 1;
                    memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
                    value_3 = (s32)text + (string_size >> 2) * 4;
                    value_4 = out_9 + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                    goto otherwise_60;
                default:
                    goto otherwise_51;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_117) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_118;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_119;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_120) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_121;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_122;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_123) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_124;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_125;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_126) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_127;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_128;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_129) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_130;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_131;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_132) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_133;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_134;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_135) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_136;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_137;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_138) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_139;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_140;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_141) == 0) {
                switch (value) {
                case 0:
                case 2:
                case 5:
                    empty_text_2 = apply_word_grammar_text_142;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 1:
                case 4:
                    empty_text_2 = apply_word_grammar_text_143;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_144;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_145) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_146;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_147;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_148) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_149;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_150;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_151) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_152;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_153;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_154) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_155;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_156;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_157) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_158;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_159;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_160) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_161;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_162;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_163) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_164;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_165;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_166) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_167;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_168;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_169) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_170;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_171;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_172) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_173;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_174;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
            }
            if (strcmp((char *)suffix_form, apply_word_grammar_text_175) == 0) {
                switch (value) {
                case 0:
                case 1:
                case 2:
                case 4:
                case 5:
                    empty_text_2 = apply_word_grammar_text_176;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                case 3:
                    text = apply_word_grammar_text_177;
                    out_9 = (u32)frame.out;
                    goto otherwise_50;
                default:
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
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
                            empty_text_8 = apply_word_grammar_text_178;
                            out_7 = (u32)frame.out_2;
                            string_size_5 = strlen(empty_text_8) + 1;
                            memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                            value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                            value_29 = out_7 + (string_size_5 >> 2) * 4;
                            memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                            goto go_on_14;
                        case 2:
                            empty_text_8 = apply_word_grammar_text_179;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 3:
                            empty_text_8 = article_la_padded;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 5:
                            empty_text_8 = apply_word_grammar_text_180;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 6:
                            empty_text_8 = apply_word_grammar_text_181;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 7:
                            empty_text_8 = article_le_padded;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 4:
                        case 8:
                            empty_text_8 = article_l_elided;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 0:
                            break;
                        default:
                            goto otherwise_15;
                        }
                    } else if (strcmp((char *)prefix_form, apply_word_grammar_text_34) == 0) {
                        switch (gender) {
                        case 0:
                            break;
                        case 1:
                            empty_text_8 = apply_word_grammar_text_182;
                            out_7 = (u32)frame.out_2;
                            string_size_5 = strlen(empty_text_8) + 1;
                            memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                            value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                            value_29 = out_7 + (string_size_5 >> 2) * 4;
                            memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                            goto go_on_14;
                        case 2:
                            empty_text_8 = apply_word_grammar_text_183;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 3:
                            empty_text_8 = article_la_capital_padded;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 5:
                            empty_text_8 = apply_word_grammar_text_184;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 6:
                            empty_text_8 = apply_word_grammar_text_185;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 7:
                            empty_text_8 = article_le_capital_padded;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 4:
                        case 8:
                            empty_text_8 = article_l_elided_capital;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        default:
                            goto otherwise_15;
                        }
                    } else {
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_186) != 0) {
                            if (strcmp((char *)prefix_form, apply_word_grammar_text_187) != 0) {
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_188) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = apply_word_grammar_text_189;
                                        out_7 = (u32)frame.out_2;
                                        string_size_5 = strlen(empty_text_8) + 1;
                                        memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                        value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                        value_29 = out_7 + (string_size_5 >> 2) * 4;
                                        memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                        goto go_on_14;
                                    case 1:
                                        empty_text_8 = apply_word_grammar_text_190;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 2:
                                        empty_text_8 = apply_word_grammar_text_191;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 3:
                                        empty_text_8 = apply_word_grammar_text_192;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 5:
                                        empty_text_8 = apply_word_grammar_text_193;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 6:
                                        empty_text_8 = apply_word_grammar_text_194;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 7:
                                        empty_text_8 = apply_word_grammar_text_195;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 4:
                                    case 8:
                                        empty_text_8 = apply_word_grammar_text_196;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    default:
                                        goto otherwise_15;
                                    }
                                }
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_197) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = apply_word_grammar_text_198;
                                        out_7 = (u32)frame.out_2;
                                        string_size_5 = strlen(empty_text_8) + 1;
                                        memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                        value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                        value_29 = out_7 + (string_size_5 >> 2) * 4;
                                        memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                        goto go_on_14;
                                    case 1:
                                        empty_text_8 = apply_word_grammar_text_199;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 2:
                                        empty_text_8 = apply_word_grammar_text_200;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 3:
                                        empty_text_8 = apply_word_grammar_text_201;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 5:
                                        empty_text_8 = apply_word_grammar_text_202;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 6:
                                        empty_text_8 = apply_word_grammar_text_203;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 7:
                                        empty_text_8 = apply_word_grammar_text_204;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 4:
                                    case 8:
                                        empty_text_8 = apply_word_grammar_text_205;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    default:
                                        goto otherwise_15;
                                    }
                                }
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_206) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_8 = apply_word_grammar_text_207;
                                        out_7 = (u32)frame.out_2;
                                        string_size_5 = strlen(empty_text_8) + 1;
                                        memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                        value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                        value_29 = out_7 + (string_size_5 >> 2) * 4;
                                        memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                        goto go_on_14;
                                    case 1:
                                        empty_text_8 = apply_word_grammar_text_208;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 2:
                                        empty_text_8 = apply_word_grammar_text_209;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 3:
                                        empty_text_8 = apply_word_grammar_text_210;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 5:
                                        empty_text_8 = apply_word_grammar_text_211;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 6:
                                        empty_text_8 = apply_word_grammar_text_212;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 7:
                                        empty_text_8 = apply_word_grammar_text_213;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    case 4:
                                    case 8:
                                        empty_text_8 = apply_word_grammar_text_214;
                                        out_7 = (u32)frame.out_2;
                                        goto go_on_12;
                                    default:
                                        goto otherwise_15;
                                    }
                                }
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_215) != 0) {
                                    if (strcmp((char *)prefix_form, letter_a_suffix) != 0) {
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_216) == 0) {
                                            switch (gender) {
                                            case 0:
                                                empty_text_8 = apply_word_grammar_text_8;
                                                out_7 = (u32)frame.out_2;
                                                string_size_5 = strlen(empty_text_8) + 1;
                                                memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                                value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                                value_29 = out_7 + (string_size_5 >> 2) * 4;
                                                memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                                goto go_on_14;
                                            case 1:
                                                empty_text_8 = apply_word_grammar_text_217;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 2:
                                                empty_text_8 = apply_word_grammar_text_218;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                                empty_text_8 = apply_word_grammar_text_219;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 5:
                                                empty_text_8 = apply_word_grammar_text_220;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 6:
                                                empty_text_8 = apply_word_grammar_text_221;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 7:
                                                empty_text_8 = apply_word_grammar_text_222;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 4:
                                            case 8:
                                                empty_text_8 = apply_word_grammar_text_223;
                                                out_7 = (u32)frame.out_2;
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
                                                empty_text_8 = apply_word_grammar_text_224;
                                                out_7 = (u32)frame.out_2;
                                                string_size_5 = strlen(empty_text_8) + 1;
                                                memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                                value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                                value_29 = out_7 + (string_size_5 >> 2) * 4;
                                                memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                                goto go_on_14;
                                            case 3:
                                            case 4:
                                                empty_text_8 = italian_qualified_word;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 5:
                                            case 6:
                                                empty_text_8 = apply_word_grammar_text_225;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 7:
                                                empty_text_8 = apply_word_grammar_text_226;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_227) == 0) {
                                            switch (gender) {
                                            case 5:
                                            case 6:
                                            case 7:
                                            case 8:
                                                empty_text_8 = empty_text;
                                                out_7 = (u32)frame.out_2;
                                                string_size_5 = strlen(empty_text_8) + 1;
                                                memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                                value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                                value_29 = out_7 + (string_size_5 >> 2) * 4;
                                                memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                                goto go_on_14;
                                            case 0:
                                            case 1:
                                                empty_text_8 = apply_word_grammar_text_228;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 2:
                                                empty_text_8 = apply_word_grammar_text_229;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                                empty_text_8 = apply_word_grammar_text_230;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 4:
                                                empty_text_8 = apply_word_grammar_text_231;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_232) == 0) {
                                            switch (gender) {
                                            case 5:
                                            case 6:
                                            case 7:
                                            case 8:
                                                empty_text_8 = empty_text;
                                                out_7 = (u32)frame.out_2;
                                                string_size_5 = strlen(empty_text_8) + 1;
                                                memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                                value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                                value_29 = out_7 + (string_size_5 >> 2) * 4;
                                                memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                                goto go_on_14;
                                            case 0:
                                            case 1:
                                                empty_text_8 = apply_word_grammar_text_233;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 2:
                                                empty_text_8 = apply_word_grammar_text_234;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 3:
                                                empty_text_8 = apply_word_grammar_text_235;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            case 4:
                                                empty_text_8 = apply_word_grammar_text_236;
                                                out_7 = (u32)frame.out_2;
                                                goto go_on_12;
                                            default:
                                                goto otherwise_15;
                                            }
                                        }
                                        if (*(s8 *)prefix_form != 0) {
                                            string_size_5 = strlen(empty_text) + 1;
                                            memcpy((s32 *)prefix_form, (s32 *)empty_text, (string_size_5 >> 2) * 4);
                                            value_28 = (u32)empty_text + (string_size_5 >> 2) * 4;
                                            value_29 = prefix_form + (string_size_5 >> 2) * 4;
                                            memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                        }
                                        goto go_on_14;
                                    }
                                }
                                switch (gender) {
                                case 0:
                                    empty_text_8 = apply_word_grammar_text_5;
                                    out_7 = (u32)frame.out_2;
                                    string_size_5 = strlen(empty_text_8) + 1;
                                    memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                                    value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                                    value_29 = out_7 + (string_size_5 >> 2) * 4;
                                    memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                                    goto go_on_14;
                                case 1:
                                    empty_text_8 = apply_word_grammar_text_237;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 2:
                                    empty_text_8 = apply_word_grammar_text_238;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 3:
                                    empty_text_8 = apply_word_grammar_text_239;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 5:
                                    empty_text_8 = apply_word_grammar_text_240;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 6:
                                    empty_text_8 = apply_word_grammar_text_241;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 7:
                                    empty_text_8 = apply_word_grammar_text_242;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                case 4:
                                case 8:
                                    empty_text_8 = apply_word_grammar_text_243;
                                    out_7 = (u32)frame.out_2;
                                    goto go_on_12;
                                default:
                                    goto otherwise_15;
                                }
                            }
                        }
                        switch (gender) {
                        case 0:
                            empty_text_8 = apply_word_grammar_text_244;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 1:
                            empty_text_8 = apply_word_grammar_text_245;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 2:
                            empty_text_8 = apply_word_grammar_text_246;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 3:
                            empty_text_8 = apply_word_grammar_text_247;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 5:
                            empty_text_8 = apply_word_grammar_text_248;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 6:
                            empty_text_8 = apply_word_grammar_text_249;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 7:
                            empty_text_8 = apply_word_grammar_text_250;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        case 4:
                        case 8:
                            empty_text_8 = apply_word_grammar_text_251;
                            out_7 = (u32)frame.out_2;
                            goto go_on_12;
                        default:
                            goto otherwise_15;
                        }
                    }
                    empty_text_8 = empty_text;
                    out_7 = (u32)frame.out_2;
                    goto go_on_12;
                    otherwise_15:;
                    empty_text_8 = single_space_text;
                    out_7 = (u32)frame.out_2;
                    go_on_12:;
                    string_size_5 = strlen(empty_text_8) + 1;
                    memcpy((s32 *)out_7, (s32 *)empty_text_8, (string_size_5 >> 2) * 4);
                    value_28 = (s32)empty_text_8 + (string_size_5 >> 2) * 4;
                    value_29 = out_7 + (string_size_5 >> 2) * 4;
                    memcpy((s32 *)value_29, (s32 *)value_28, string_size_5 & 3);
                }
                go_on_14:;
                if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                    empty_text_2 = empty_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_252) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_253;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_254;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_255;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_256;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_253;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_257) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_258;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_259;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_260;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_261;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_258;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_262) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_263;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_264;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_265;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_266;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_263;
                        out_9 = (u32)frame.out;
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
                        empty_text_2 = apply_word_grammar_text_267;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_268;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_269;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_270;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_267;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_271) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_272;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_273;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_274;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_275;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_272;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_276) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_277;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_278;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_279;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_280;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_278;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_281) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_282;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_283;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_284;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_285;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_282;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_286) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_287;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_288;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_289;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_290;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_287;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_291) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                        empty_text_2 = apply_word_grammar_text_292;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_293;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 5:
                    case 6:
                        empty_text_2 = apply_word_grammar_text_294;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 7:
                        empty_text_2 = apply_word_grammar_text_295;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 8:
                        text = apply_word_grammar_text_292;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_296) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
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
                        text = apply_word_grammar_text_297;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                } else if (strcmp((char *)suffix_form, apply_word_grammar_text_298) == 0) {
                    value_5 = (u32)frame.out;
                    if (value > 1) {
                        empty_text_2 = italian_matches_word;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    }
                } else {
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_299) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = apply_word_grammar_text_300;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = apply_word_grammar_text_301;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = apply_word_grammar_text_302;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = apply_word_grammar_text_303;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = apply_word_grammar_text_300;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_304) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = apply_word_grammar_text_305;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = apply_word_grammar_text_306;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = apply_word_grammar_text_307;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = apply_word_grammar_text_308;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = apply_word_grammar_text_305;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_309) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = apply_word_grammar_text_310;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = apply_word_grammar_text_311;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = apply_word_grammar_text_312;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = apply_word_grammar_text_313;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = apply_word_grammar_text_310;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_314) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = apply_word_grammar_text_315;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = apply_word_grammar_text_316;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = apply_word_grammar_text_317;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = apply_word_grammar_text_318;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = apply_word_grammar_text_315;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_319) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                            empty_text_2 = apply_word_grammar_text_320;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                        case 4:
                            empty_text_2 = apply_word_grammar_text_321;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 5:
                        case 6:
                            empty_text_2 = apply_word_grammar_text_322;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 7:
                            empty_text_2 = apply_word_grammar_text_323;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 8:
                            text = apply_word_grammar_text_320;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_324) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                        case 4:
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
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_296) == 0) {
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
                        if (*(s8 *)suffix_form != 0) {
                            string_size = strlen(empty_text) + 1;
                            memcpy((s32 *)suffix_form, (s32 *)empty_text, (string_size >> 2) * 4);
                            value_3 = (u32)empty_text + (string_size >> 2) * 4;
                            value_4 = suffix_form + (string_size >> 2) * 4;
                            memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                        }
                        goto otherwise_60;
                    }
                }
                empty_text_2 = apply_word_grammar_text_297;
                goto otherwise_53;
            }
            if (current_language_2_2 == 3) {
                if (strcmp((char *)prefix_form, upper_case_keyword) == 0 || strcmp((char *)prefix_form, apply_word_grammar_text_325) == 0) {
                    value_25 = fn_009471cd(frame.word_2[0]);
                    frame.word_2[0] = value_25;
                } else {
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
                    if (strcmp((char *)prefix_form, apply_word_grammar_text_326) == 0) {
                        replace_word_form_league(frame.word_2, 1);
                        value_25 = fn_009471cd(frame.word_2[0]);
                        frame.word_2[0] = value_25;
                    } else if (strcmp((char *)prefix_form, apply_word_grammar_text_327) == 0) {
                        replace_word_form_league(frame.word_2, 2);
                        value_25 = fn_009471cd(frame.word_2[0]);
                        frame.word_2[0] = value_25;
                    } else if (strcmp((char *)prefix_form, apply_word_grammar_text_328) == 0) {
                        replace_word_form_league(frame.word_2, 3);
                        value_25 = fn_009471cd(frame.word_2[0]);
                        frame.word_2[0] = value_25;
                    } else if (strcmp((char *)prefix_form, apply_word_grammar_text_329) == 0) {
                        replace_word_form_league(frame.word_2, 1);
                    } else if (strcmp((char *)prefix_form, apply_word_grammar_text_330) == 0) {
                        replace_word_form_league(frame.word_2, 2);
                    } else if (strcmp((char *)prefix_form, apply_word_grammar_text_331) == 0) {
                        replace_word_form_league(frame.word_2, 3);
                    } else {
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_332) == 0) {
                            switch (gender) {
                            case 1:
                                break;
                            case 3:
                                empty_text_7 = apply_word_grammar_text_557;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            case 2:
                            case 4:
                                empty_text_7 = apply_word_grammar_text_558;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            default:
                                empty_text_7 = single_space_text;
                                text_6 = frame.out_2;
                                goto go_on_26;
                            case 0:
                                goto otherwise_34;
                            }
                        } else {
                            if (strcmp((char *)prefix_form, apply_word_grammar_text_333) == 0) {
                                switch (gender) {
                                case 1:
                                    break;
                                case 3:
                                    empty_text_7 = german_article;
                                    text_6 = frame.out_2;
                                    strcpy(text_6, empty_text_7);
                                    goto go_on_29;
                                case 2:
                                case 4:
                                    empty_text_7 = apply_word_grammar_text_554;
                                    text_6 = frame.out_2;
                                    goto go_on_26;
                                default:
                                    empty_text_7 = single_space_text;
                                    text_6 = frame.out_2;
                                    goto go_on_26;
                                case 0:
                                    goto otherwise_34;
                                }
                            } else {
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_334) != 0) {
                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_335) != 0) {
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_336) == 0) {
                                            switch (gender) {
                                            case 3:
                                                empty_text_7 = apply_word_grammar_text_557;
                                                text_6 = frame.out_2;
                                                goto go_on_26;
                                            case 2:
                                            case 4:
                                                empty_text_7 = apply_word_grammar_text_558;
                                                text_6 = frame.out_2;
                                                goto go_on_26;
                                            case 1:
                                                break;
                                            default:
                                                goto otherwise_33;
                                            case 0:
                                                goto otherwise_34;
                                            }
                                        } else {
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_337) == 0) {
                                                switch (gender) {
                                                case 2:
                                                    break;
                                                case 4:
                                                    empty_text_7 = apply_word_grammar_text_551;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                case 1:
                                                case 3:
                                                    empty_text_7 = apply_word_grammar_text_552;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                case 0:
                                                    empty_text_7 = apply_word_grammar_text_198;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                default:
                                                    goto otherwise_33;
                                                }
                                            } else {
                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_338) == 0) {
                                                    switch (gender) {
                                                    case 0:
                                                    case 1:
                                                    case 3:
                                                        break;
                                                    case 2:
                                                        empty_text_7 = apply_word_grammar_text_548;
                                                        text_6 = frame.out_2;
                                                        goto go_on_26;
                                                    case 4:
                                                        empty_text_7 = apply_word_grammar_text_549;
                                                        text_6 = frame.out_2;
                                                        goto go_on_26;
                                                    default:
                                                        goto otherwise_33;
                                                    }
                                                } else {
                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_339) == 0) {
                                                        switch (gender) {
                                                        case 2:
                                                            empty_text_7 = apply_word_grammar_text_555;
                                                            text_6 = frame.out_2;
                                                            goto go_on_26;
                                                        case 1:
                                                        case 3:
                                                            empty_text_7 = apply_word_grammar_text_340;
                                                            text_6 = frame.out_2;
                                                            goto go_on_26;
                                                        case 4:
                                                            break;
                                                        default:
                                                            empty_text_7 = single_space_text;
                                                            text_6 = frame.out_2;
                                                            goto go_on_26;
                                                        case 0:
                                                            goto otherwise_34;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_341) == 0) {
                                                            switch (gender) {
                                                            case 2:
                                                            case 4:
                                                                empty_text_7 = apply_word_grammar_text_555;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            case 0:
                                                                empty_text_7 = apply_word_grammar_text_342;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            case 1:
                                                            case 3:
                                                                empty_text_7 = apply_word_grammar_text_70;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            default:
                                                                empty_text_7 = single_space_text;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            }
                                                        }
                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_343) == 0) {
                                                            switch (gender) {
                                                            case 2:
                                                                empty_text_7 = apply_word_grammar_text_550;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            case 4:
                                                                empty_text_7 = apply_word_grammar_text_551;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            case 0:
                                                            case 1:
                                                            case 3:
                                                                empty_text_7 = apply_word_grammar_text_552;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            default:
                                                                goto otherwise_33;
                                                            }
                                                        }
                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_344) != 0) {
                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_345) != 0) {
                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_346) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                        empty_text_7 = apply_word_grammar_text_347;
                                                                        text_6 = frame.out_2;
                                                                        strcpy(text_6, empty_text_7);
                                                                        goto go_on_29;
                                                                    case 2:
                                                                        empty_text_7 = apply_word_grammar_text_348;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    case 1:
                                                                    case 3:
                                                                        empty_text_7 = apply_word_grammar_text_349;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    case 4:
                                                                        empty_text_7 = apply_word_grammar_text_350;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    default:
                                                                        empty_text_7 = single_space_text;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    }
                                                                }
                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_351) == 0) {
                                                                    switch (gender) {
                                                                    case 0:
                                                                        break;
                                                                    case 2:
                                                                        empty_text_7 = apply_word_grammar_text_541;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    case 1:
                                                                    case 3:
                                                                        empty_text_7 = apply_word_grammar_text_542;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    case 4:
                                                                        empty_text_7 = apply_word_grammar_text_543;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    default:
                                                                        goto otherwise_33;
                                                                    }
                                                                } else {
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_352) == 0) {
                                                                        switch (gender) {
                                                                        case 2:
                                                                            empty_text_7 = apply_word_grammar_text_550;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 1:
                                                                        case 3:
                                                                            empty_text_7 = apply_word_grammar_text_353;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_354;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 0:
                                                                            empty_text_7 = apply_word_grammar_text_198;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        default:
                                                                            goto otherwise_33;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_355) == 0) {
                                                                        switch (gender) {
                                                                        case 1:
                                                                        case 3:
                                                                            empty_text_7 = apply_word_grammar_text_547;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 2:
                                                                            empty_text_7 = apply_word_grammar_text_548;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_549;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 0:
                                                                            empty_text_7 = apply_word_grammar_text_356;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        default:
                                                                            goto otherwise_33;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_357) == 0) {
                                                                        switch (gender) {
                                                                        case 0:
                                                                            empty_text_7 = apply_word_grammar_text_358;
                                                                            text_6 = frame.out_2;
                                                                            strcpy(text_6, empty_text_7);
                                                                            goto go_on_29;
                                                                        case 2:
                                                                            empty_text_7 = apply_word_grammar_text_359;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 1:
                                                                        case 3:
                                                                            empty_text_7 = apply_word_grammar_text_360;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_361;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        default:
                                                                            empty_text_7 = single_space_text;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_362) == 0) {
                                                                        switch (gender) {
                                                                        case 0:
                                                                            empty_text_7 = apply_word_grammar_text_363;
                                                                            text_6 = frame.out_2;
                                                                            strcpy(text_6, empty_text_7);
                                                                            goto go_on_29;
                                                                        case 2:
                                                                            empty_text_7 = apply_word_grammar_text_364;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 1:
                                                                        case 3:
                                                                            empty_text_7 = apply_word_grammar_text_365;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_366;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        default:
                                                                            empty_text_7 = single_space_text;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_367) == 0) {
                                                                        switch (gender) {
                                                                        case 1:
                                                                        case 3:
                                                                            empty_text_7 = apply_word_grammar_text_368;
                                                                            text_6 = frame.out_2;
                                                                            strcpy(text_6, empty_text_7);
                                                                            goto go_on_29;
                                                                        case 2:
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_369;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 0:
                                                                            empty_text_7 = apply_word_grammar_text_198;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        default:
                                                                            goto otherwise_33;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_370) == 0) {
                                                                        switch (gender) {
                                                                        case 0:
                                                                        case 1:
                                                                        case 3:
                                                                            empty_text_7 = apply_word_grammar_text_371;
                                                                            text_6 = frame.out_2;
                                                                            strcpy(text_6, empty_text_7);
                                                                            goto go_on_29;
                                                                        case 2:
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_372;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        default:
                                                                            empty_text_7 = single_space_text;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        }
                                                                    }
                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_373) == 0) {
                                                                        switch (gender) {
                                                                        case 1:
                                                                            empty_text_7 = apply_word_grammar_text_551;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 2:
                                                                            empty_text_7 = apply_word_grammar_text_541;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 4:
                                                                            empty_text_7 = apply_word_grammar_text_543;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 0:
                                                                            empty_text_7 = apply_word_grammar_text_198;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        case 3:
                                                                            break;
                                                                        default:
                                                                            goto otherwise_33;
                                                                        }
                                                                    } else {
                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_374) == 0) {
                                                                            switch (gender) {
                                                                            case 2:
                                                                                empty_text_7 = apply_word_grammar_text_556;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 4:
                                                                                empty_text_7 = apply_word_grammar_text_553;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 1:
                                                                            case 3:
                                                                                empty_text_7 = apply_word_grammar_text_375;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            default:
                                                                                goto otherwise_33;
                                                                            case 0:
                                                                                goto otherwise_34;
                                                                            }
                                                                        }
                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_376) == 0) {
                                                                            switch (gender) {
                                                                            case 2:
                                                                                empty_text_7 = apply_word_grammar_text_377;
                                                                                text_6 = frame.out_2;
                                                                                strcpy(text_6, empty_text_7);
                                                                                goto go_on_29;
                                                                            case 1:
                                                                            case 3:
                                                                                empty_text_7 = apply_word_grammar_text_378;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 4:
                                                                                break;
                                                                            case 0:
                                                                                empty_text_7 = apply_word_grammar_text_4;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            default:
                                                                                goto otherwise_33;
                                                                            }
                                                                        } else if (strcmp((char *)prefix_form, apply_word_grammar_text_3) == 0) {
                                                                            switch (gender) {
                                                                            case 1:
                                                                                break;
                                                                            case 3:
                                                                                empty_text_7 = apply_word_grammar_text_379;
                                                                                text_6 = frame.out_2;
                                                                                strcpy(text_6, empty_text_7);
                                                                                goto go_on_29;
                                                                            case 2:
                                                                            case 4:
                                                                                empty_text_7 = apply_word_grammar_text_380;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            case 0:
                                                                                empty_text_7 = apply_word_grammar_text_4;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            default:
                                                                                goto otherwise_33;
                                                                            }
                                                                        } else {
                                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_381) == 0) {
                                                                                switch (gender) {
                                                                                case 1:
                                                                                    empty_text_7 = apply_word_grammar_text_551;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 2:
                                                                                case 4:
                                                                                    empty_text_7 = apply_word_grammar_text_541;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 0:
                                                                                    empty_text_7 = apply_word_grammar_text_382;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 3:
                                                                                    empty_text_7 = apply_word_grammar_text_539;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                default:
                                                                                    goto otherwise_33;
                                                                                }
                                                                            }
                                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_383) == 0) {
                                                                                switch (gender) {
                                                                                case 0:
                                                                                case 1:
                                                                                case 3:
                                                                                    break;
                                                                                case 2:
                                                                                    empty_text_7 = apply_word_grammar_text_537;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                default:
                                                                                    empty_text_7 = single_space_text;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                case 4:
                                                                                    goto otherwise_34;
                                                                                }
                                                                            } else {
                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_384) == 0) {
                                                                                    switch (gender) {
                                                                                    case 0:
                                                                                    case 1:
                                                                                    case 3:
                                                                                        break;
                                                                                    case 2:
                                                                                        empty_text_7 = apply_word_grammar_text_535;
                                                                                        text_6 = frame.out_2;
                                                                                        goto go_on_26;
                                                                                    case 4:
                                                                                        strcpy(frame.out_2, empty_text);
                                                                                        value_25 = fn_009471cd(frame.word_2[0]);
                                                                                        frame.word_2[0] = value_25;
                                                                                        goto go_on_29;
                                                                                    default:
                                                                                        goto otherwise_33;
                                                                                    }
                                                                                } else {
                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_385) == 0) {
                                                                                        switch (gender) {
                                                                                        case 2:
                                                                                        case 4:
                                                                                            empty_text_7 = apply_word_grammar_text_554;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 0:
                                                                                            empty_text_7 = apply_word_grammar_text_386;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 1:
                                                                                        case 3:
                                                                                            empty_text_7 = apply_word_grammar_text_546;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        }
                                                                                    }
                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_387) == 0) {
                                                                                        switch (gender) {
                                                                                        case 2:
                                                                                        case 4:
                                                                                            empty_text_7 = apply_word_grammar_text_558;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 1:
                                                                                        case 3:
                                                                                            empty_text_7 = apply_word_grammar_text_553;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 0:
                                                                                            empty_text_7 = apply_word_grammar_text_388;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        }
                                                                                    }
                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_389) == 0) {
                                                                                        switch (gender) {
                                                                                        case 2:
                                                                                            empty_text_7 = apply_word_grammar_text_550;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 4:
                                                                                            empty_text_7 = apply_word_grammar_text_551;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 0:
                                                                                        case 1:
                                                                                        case 3:
                                                                                            empty_text_7 = apply_word_grammar_text_552;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        }
                                                                                    }
                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_390) == 0) {
                                                                                        switch (gender) {
                                                                                        case 0:
                                                                                            empty_text_7 = apply_word_grammar_text_540;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 1:
                                                                                        case 3:
                                                                                            empty_text_7 = apply_word_grammar_text_542;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 4:
                                                                                            empty_text_7 = apply_word_grammar_text_543;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 2:
                                                                                            empty_text_7 = apply_word_grammar_text_391;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        }
                                                                                    }
                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_392) == 0) {
                                                                                        switch (gender) {
                                                                                        case 0:
                                                                                            break;
                                                                                        case 2:
                                                                                            empty_text_7 = apply_word_grammar_text_532;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 1:
                                                                                        case 3:
                                                                                            empty_text_7 = apply_word_grammar_text_533;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        case 4:
                                                                                            empty_text_7 = apply_word_grammar_text_393;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        default:
                                                                                            goto otherwise_33;
                                                                                        }
                                                                                    } else {
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_394) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                                empty_text_7 = apply_word_grammar_text_4;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 2:
                                                                                                empty_text_7 = apply_word_grammar_text_395;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 1:
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_396;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_397;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                empty_text_7 = single_space_text;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_398) == 0) {
                                                                                            switch (gender) {
                                                                                            case 1:
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_399;
                                                                                                text_6 = frame.out_2;
                                                                                                strcpy(text_6, empty_text_7);
                                                                                                goto go_on_29;
                                                                                            case 2:
                                                                                                empty_text_7 = apply_word_grammar_text_400;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_401;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                empty_text_7 = single_space_text;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 0:
                                                                                                goto otherwise_34;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_402) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                            case 1:
                                                                                            case 2:
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_403;
                                                                                                text_6 = frame.out_2;
                                                                                                strcpy(text_6, empty_text_7);
                                                                                                goto go_on_29;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_404;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                empty_text_7 = single_space_text;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_405) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                                empty_text_7 = apply_word_grammar_text_406;
                                                                                                text_6 = frame.out_2;
                                                                                                strcpy(text_6, empty_text_7);
                                                                                                goto go_on_29;
                                                                                            case 1:
                                                                                                empty_text_7 = apply_word_grammar_text_407;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_408;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 2:
                                                                                                empty_text_7 = apply_word_grammar_text_409;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_410;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                empty_text_7 = single_space_text;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_411) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                                empty_text_7 = apply_word_grammar_text_412;
                                                                                                text_6 = frame.out_2;
                                                                                                strcpy(text_6, empty_text_7);
                                                                                                goto go_on_29;
                                                                                            case 1:
                                                                                                empty_text_7 = apply_word_grammar_text_413;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_414;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 2:
                                                                                                empty_text_7 = apply_word_grammar_text_415;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_416;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                empty_text_7 = single_space_text;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_417) == 0) {
                                                                                            if (gender >= 0) {
                                                                                                if (gender > 3) {
                                                                                                    if (gender == 4) {
                                                                                                        empty_text_7 = apply_word_grammar_text_418;
                                                                                                        text_6 = frame.out_2;
                                                                                                        strcpy(text_6, empty_text_7);
                                                                                                        goto go_on_29;
                                                                                                    }
                                                                                                } else {
                                                                                                    empty_text_7 = apply_word_grammar_text_419;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                            }
                                                                                            empty_text_7 = single_space_text;
                                                                                            text_6 = frame.out_2;
                                                                                            strcpy(text_6, empty_text_7);
                                                                                            goto go_on_29;
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_420) == 0) {
                                                                                            if (gender >= 0) {
                                                                                                if (gender > 3) {
                                                                                                    if (gender == 4) {
                                                                                                        empty_text_7 = apply_word_grammar_text_421;
                                                                                                        text_6 = frame.out_2;
                                                                                                        strcpy(text_6, empty_text_7);
                                                                                                        goto go_on_29;
                                                                                                    }
                                                                                                } else {
                                                                                                    empty_text_7 = apply_word_grammar_text_422;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                            }
                                                                                            empty_text_7 = single_space_text;
                                                                                            text_6 = frame.out_2;
                                                                                            strcpy(text_6, empty_text_7);
                                                                                            goto go_on_29;
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, german_phrase_tried_the) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                                empty_text_7 = german_verb_tried;
                                                                                                text_6 = frame.out_2;
                                                                                                strcpy(text_6, empty_text_7);
                                                                                                goto go_on_29;
                                                                                            case 1:
                                                                                                empty_text_7 = apply_word_grammar_text_423;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_424;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 2:
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_425;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                empty_text_7 = single_space_text;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, german_verb_had) == 0) {
                                                                                            if (gender >= 0) {
                                                                                                if (gender > 3) {
                                                                                                    if (gender == 4) {
                                                                                                        empty_text_7 = apply_word_grammar_text_426;
                                                                                                        text_6 = frame.out_2;
                                                                                                        strcpy(text_6, empty_text_7);
                                                                                                        goto go_on_29;
                                                                                                    }
                                                                                                } else {
                                                                                                    empty_text_7 = apply_word_grammar_text_427;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                            }
                                                                                            empty_text_7 = single_space_text;
                                                                                            text_6 = frame.out_2;
                                                                                            strcpy(text_6, empty_text_7);
                                                                                            goto go_on_29;
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_428) == 0) {
                                                                                            switch (gender) {
                                                                                            case 2:
                                                                                                empty_text_7 = apply_word_grammar_text_550;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_549;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 1:
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_552;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 0:
                                                                                                empty_text_7 = apply_word_grammar_text_198;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                goto otherwise_33;
                                                                                            }
                                                                                        }
                                                                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_429) == 0) {
                                                                                            switch (gender) {
                                                                                            case 0:
                                                                                                break;
                                                                                            case 2:
                                                                                                empty_text_7 = apply_word_grammar_text_532;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 1:
                                                                                            case 3:
                                                                                                empty_text_7 = apply_word_grammar_text_533;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            case 4:
                                                                                                empty_text_7 = apply_word_grammar_text_430;
                                                                                                text_6 = frame.out_2;
                                                                                                goto go_on_26;
                                                                                            default:
                                                                                                goto otherwise_33;
                                                                                            }
                                                                                        } else {
                                                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_431) == 0) {
                                                                                                switch (gender) {
                                                                                                case 0:
                                                                                                case 3:
                                                                                                    empty_text_7 = apply_word_grammar_text_534;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 2:
                                                                                                    empty_text_7 = apply_word_grammar_text_535;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 1:
                                                                                                    empty_text_7 = apply_word_grammar_text_432;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                case 4:
                                                                                                    goto otherwise_34;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_433) == 0) {
                                                                                                switch (gender) {
                                                                                                case 0:
                                                                                                case 3:
                                                                                                    empty_text_7 = apply_word_grammar_text_536;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 2:
                                                                                                    empty_text_7 = apply_word_grammar_text_537;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 1:
                                                                                                    empty_text_7 = apply_word_grammar_text_434;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    goto otherwise_33;
                                                                                                case 4:
                                                                                                    goto otherwise_34;
                                                                                                }
                                                                                            }
                                                                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_435) == 0) {
                                                                                                switch (gender) {
                                                                                                case 1:
                                                                                                case 3:
                                                                                                    break;
                                                                                                case 2:
                                                                                                    empty_text_7 = apply_word_grammar_text_530;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 0:
                                                                                                case 4:
                                                                                                    goto otherwise_34;
                                                                                                }
                                                                                            } else if (strcmp((char *)prefix_form, apply_word_grammar_text_436) == 0) {
                                                                                                switch (gender) {
                                                                                                case 1:
                                                                                                    break;
                                                                                                case 2:
                                                                                                    empty_text_7 = apply_word_grammar_text_530;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                default:
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                case 0:
                                                                                                case 3:
                                                                                                case 4:
                                                                                                    goto otherwise_34;
                                                                                                }
                                                                                            } else {
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_437) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_438;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_439;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_440) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_441;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_442;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_443) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_444;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_445;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_446) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_447;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_448;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_449) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_450;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_451;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_452) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_453;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_454;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, german_verb_resembles) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_455;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_456;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, german_verb_resembled) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_457;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_458;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    strcpy(text_6, empty_text_7);
                                                                                                    goto go_on_29;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, german_verb_led) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_459;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_460;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_461) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_462;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_463;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
                                                                                                        }
                                                                                                    }
                                                                                                    empty_text_7 = single_space_text;
                                                                                                    text_6 = frame.out_2;
                                                                                                    goto go_on_26;
                                                                                                }
                                                                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_464) == 0) {
                                                                                                    if (gender >= 0) {
                                                                                                        if (gender > 3) {
                                                                                                            if (gender == 4) {
                                                                                                                text_4 = apply_word_grammar_text_465;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_466;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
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
                                                                                                                text_4 = apply_word_grammar_text_467;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_468;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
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
                                                                                                                text_4 = apply_word_grammar_text_469;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_470;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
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
                                                                                                                text_4 = apply_word_grammar_text_471;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_472;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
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
                                                                                                                text_4 = apply_word_grammar_text_473;
                                                                                                                text_5 = frame.out_2;
                                                                                                                strcpy(text_5, text_4);
                                                                                                                goto go_on_29;
                                                                                                            }
                                                                                                        } else {
                                                                                                            text_4 = apply_word_grammar_text_412;
                                                                                                            text_5 = frame.out_2;
                                                                                                            strcpy(text_5, text_4);
                                                                                                            goto go_on_29;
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
                                                                                                                text_4 = apply_word_grammar_text_474;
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
                                                                                                                    text_4 = apply_word_grammar_text_475;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_476;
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
                                                                                                                    text_4 = apply_word_grammar_text_477;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_478;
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
                                                                                                                    text_4 = apply_word_grammar_text_479;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_480;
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
                                                                                                                    text_4 = apply_word_grammar_text_481;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_482;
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
                                                                                                                    text_4 = apply_word_grammar_text_483;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_484;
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
                                                                                                                    text_4 = apply_word_grammar_text_485;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_486;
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
                                                                                                                    text_4 = apply_word_grammar_text_487;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_488;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_489) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_490;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_491;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_492) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_493;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_494;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_495) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_496;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_497;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_498) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_499;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_500;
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
                                                                                                                    text_4 = apply_word_grammar_text_501;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_502;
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
                                                                                                                    text_4 = apply_word_grammar_text_503;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_504;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_505) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_506;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_507;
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
                                                                                                                    text_4 = apply_word_grammar_text_508;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_509;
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
                                                                                                                    text_4 = apply_word_grammar_text_510;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_511;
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
                                                                                                                    text_4 = apply_word_grammar_text_512;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_513;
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
                                                                                                                    text_4 = apply_word_grammar_text_514;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_515;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_516) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_517;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_518;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_519) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_517;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_520;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_521) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_522;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_523;
                                                                                                                text_5 = frame.out_2;
                                                                                                                goto go_on_23;
                                                                                                            }
                                                                                                        }
                                                                                                        empty_text_7 = single_space_text;
                                                                                                        text_6 = frame.out_2;
                                                                                                        goto go_on_26;
                                                                                                    }
                                                                                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_524) == 0) {
                                                                                                        if (gender >= 0) {
                                                                                                            if (gender > 3) {
                                                                                                                if (gender == 4) {
                                                                                                                    text_4 = apply_word_grammar_text_525;
                                                                                                                    text_5 = frame.out_2;
                                                                                                                    goto go_on_23;
                                                                                                                }
                                                                                                            } else {
                                                                                                                text_4 = apply_word_grammar_text_526;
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
                                                                                                            text_4 = apply_word_grammar_text_423;
                                                                                                            text_5 = frame.out_2;
                                                                                                            goto go_on_23;
                                                                                                        case 2:
                                                                                                            text_4 = apply_word_grammar_text_425;
                                                                                                            text_5 = frame.out_2;
                                                                                                            goto go_on_23;
                                                                                                        case 3:
                                                                                                            text_4 = apply_word_grammar_text_424;
                                                                                                            text_5 = frame.out_2;
                                                                                                            goto go_on_23;
                                                                                                        case 4:
                                                                                                            text_4 = apply_word_grammar_text_527;
                                                                                                            text_5 = frame.out_2;
                                                                                                            goto go_on_23;
                                                                                                        default:
                                                                                                            empty_text_7 = single_space_text;
                                                                                                            text_6 = frame.out_2;
                                                                                                            goto go_on_26;
                                                                                                        }
                                                                                                    } else {
                                                                                                        if (*(s8 *)prefix_form != 0) {
                                                                                                            strcpy((char *)prefix_form, empty_text);
                                                                                                        }
                                                                                                        goto go_on_29;
                                                                                                    }
                                                                                                }
                                                                                                text_4 = apply_word_grammar_text_528;
                                                                                                text_5 = frame.out_2;
                                                                                                goto go_on_23;
                                                                                            }
                                                                                            empty_text_7 = apply_word_grammar_text_529;
                                                                                            text_6 = frame.out_2;
                                                                                            goto go_on_26;
                                                                                        }
                                                                                    }
                                                                                    empty_text_7 = apply_word_grammar_text_531;
                                                                                    text_6 = frame.out_2;
                                                                                    goto go_on_26;
                                                                                }
                                                                                empty_text_7 = apply_word_grammar_text_534;
                                                                                text_6 = frame.out_2;
                                                                                goto go_on_26;
                                                                            }
                                                                            empty_text_7 = apply_word_grammar_text_536;
                                                                            text_6 = frame.out_2;
                                                                            goto go_on_26;
                                                                        }
                                                                        empty_text_7 = apply_word_grammar_text_538;
                                                                        text_6 = frame.out_2;
                                                                        goto go_on_26;
                                                                    }
                                                                    empty_text_7 = apply_word_grammar_text_539;
                                                                    text_6 = frame.out_2;
                                                                    goto go_on_26;
                                                                }
                                                                empty_text_7 = apply_word_grammar_text_540;
                                                                text_6 = frame.out_2;
                                                                goto go_on_26;
                                                            }
                                                        }
                                                        switch (gender) {
                                                        default:
                                                            empty_text_7 = single_space_text;
                                                            text_6 = frame.out_2;
                                                            goto go_on_26;
                                                        case 0:
                                                            text_4 = apply_word_grammar_text_342;
                                                            text_5 = frame.out_2;
                                                            goto go_on_23;
                                                        case 2:
                                                            text_4 = apply_word_grammar_text_544;
                                                            text_5 = frame.out_2;
                                                            goto go_on_23;
                                                        case 1:
                                                        case 3:
                                                            text_4 = apply_word_grammar_text_545;
                                                            text_5 = frame.out_2;
                                                            goto go_on_23;
                                                        case 4:
                                                            text_4 = apply_word_grammar_text_366;
                                                            text_5 = frame.out_2;
                                                            goto go_on_23;
                                                        }
                                                    }
                                                    empty_text_7 = apply_word_grammar_text_546;
                                                    text_6 = frame.out_2;
                                                    goto go_on_26;
                                                }
                                                empty_text_7 = apply_word_grammar_text_547;
                                                text_6 = frame.out_2;
                                                goto go_on_26;
                                            }
                                            empty_text_7 = apply_word_grammar_text_550;
                                            text_6 = frame.out_2;
                                            goto go_on_26;
                                        }
                                        empty_text_7 = apply_word_grammar_text_553;
                                        text_6 = frame.out_2;
                                        goto go_on_26;
                                    }
                                }
                                switch (gender) {
                                default:
                                    empty_text_7 = single_space_text;
                                    text_6 = frame.out_2;
                                    goto go_on_26;
                                case 0:
                                    goto otherwise_34;
                                case 1:
                                    strcpy(frame.out_2, apply_word_grammar_text_546);
                                    goto go_on_29;
                                case 2:
                                case 4:
                                    text_4 = apply_word_grammar_text_554;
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
                            empty_text_7 = apply_word_grammar_text_555;
                            text_6 = frame.out_2;
                            goto go_on_26;
                        }
                        empty_text_7 = apply_word_grammar_text_556;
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
                }
                go_on_29:;
                if (strcmp((char *)suffix_form, apply_word_grammar_text_559) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        string_size_4 = strlen(apply_word_grammar_text_560) + 1;
                        text_3 = apply_word_grammar_text_560;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        string_size_4 = strlen(international_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_adjective, (string_size_4 >> 2) * 4);
                        value_20 = (u32)international_adjective + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        string_size_4 = strlen(apply_word_grammar_text_561) + 1;
                        text_3 = apply_word_grammar_text_561;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        string_size_4 = strlen(asia_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_adjective, (string_size_4 >> 2) * 4);
                        value_20 = (u32)asia_adjective + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        string_size_4 = strlen(apply_word_grammar_text_562) + 1;
                        text_3 = apply_word_grammar_text_562;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        string_size_4 = strlen(north_america_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_adjective, (string_size_4 >> 2) * 4);
                        value_20 = (u32)north_america_adjective + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        string_size_4 = strlen(apply_word_grammar_text_563) + 1;
                        text_3 = apply_word_grammar_text_563;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        string_size_4 = strlen(oceania_adjective) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_adjective, (string_size_4 >> 2) * 4);
                        value_20 = (u32)oceania_adjective + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        string_size_4 = strlen(apply_word_grammar_text_564) + 1;
                        text_3 = apply_word_grammar_text_564;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        string_size_4 = strlen(cup_word) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_word, (string_size_4 >> 2) * 4);
                        value_20 = (u32)cup_word + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, letter_e_suffix) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        string_size_4 = strlen(apply_word_grammar_text_565) + 1;
                        text_3 = apply_word_grammar_text_565;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        string_size_4 = strlen(international_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_matches, (string_size_4 >> 2) * 4);
                        value_20 = (u32)international_matches + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        string_size_4 = strlen(apply_word_grammar_text_566) + 1;
                        text_3 = apply_word_grammar_text_566;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        string_size_4 = strlen(asia_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_matches, (string_size_4 >> 2) * 4);
                        value_20 = (u32)asia_matches + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        string_size_4 = strlen(apply_word_grammar_text_567) + 1;
                        text_3 = apply_word_grammar_text_567;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        string_size_4 = strlen(north_america_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_matches, (string_size_4 >> 2) * 4);
                        value_20 = (u32)north_america_matches + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        string_size_4 = strlen(apply_word_grammar_text_568) + 1;
                        text_3 = apply_word_grammar_text_568;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        string_size_4 = strlen(oceania_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_matches, (string_size_4 >> 2) * 4);
                        value_20 = (u32)oceania_matches + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        string_size_4 = strlen(apply_word_grammar_text_569) + 1;
                        text_3 = apply_word_grammar_text_569;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        string_size_4 = strlen(cup_matches) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_matches, (string_size_4 >> 2) * 4);
                        value_20 = (u32)cup_matches + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, apply_word_grammar_text_570) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        string_size_4 = strlen(apply_word_grammar_text_571) + 1;
                        text_3 = apply_word_grammar_text_571;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        string_size_4 = strlen(international_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_match, (string_size_4 >> 2) * 4);
                        value_20 = (u32)international_match + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        string_size_4 = strlen(apply_word_grammar_text_572) + 1;
                        text_3 = apply_word_grammar_text_572;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        string_size_4 = strlen(asia_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_match, (string_size_4 >> 2) * 4);
                        value_20 = (u32)asia_match + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        string_size_4 = strlen(apply_word_grammar_text_573) + 1;
                        text_3 = apply_word_grammar_text_573;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        string_size_4 = strlen(north_america_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_match, (string_size_4 >> 2) * 4);
                        value_20 = (u32)north_america_match + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        string_size_4 = strlen(apply_word_grammar_text_574) + 1;
                        text_3 = apply_word_grammar_text_574;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        string_size_4 = strlen(oceania_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_match, (string_size_4 >> 2) * 4);
                        value_20 = (u32)oceania_match + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        string_size_4 = strlen(apply_word_grammar_text_575) + 1;
                        text_3 = apply_word_grammar_text_575;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        string_size_4 = strlen(cup_match) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_match, (string_size_4 >> 2) * 4);
                        value_20 = (u32)cup_match + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, en_suffix_keyword) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        string_size_4 = strlen(apply_word_grammar_text_576) + 1;
                        text_3 = apply_word_grammar_text_576;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        string_size_4 = strlen(international_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_competition, (string_size_4 >> 2) * 4);
                        value_20 = (u32)international_competition + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        string_size_4 = strlen(apply_word_grammar_text_577) + 1;
                        text_3 = apply_word_grammar_text_577;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        string_size_4 = strlen(asia_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_competition, (string_size_4 >> 2) * 4);
                        value_20 = (u32)asia_competition + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        string_size_4 = strlen(apply_word_grammar_text_578) + 1;
                        text_3 = apply_word_grammar_text_578;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        string_size_4 = strlen(north_america_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_competition, (string_size_4 >> 2) * 4);
                        value_20 = (u32)north_america_competition + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        string_size_4 = strlen(apply_word_grammar_text_579) + 1;
                        text_3 = apply_word_grammar_text_579;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        string_size_4 = strlen(oceania_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_competition, (string_size_4 >> 2) * 4);
                        value_20 = (u32)oceania_competition + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        string_size_4 = strlen(apply_word_grammar_text_580) + 1;
                        text_3 = apply_word_grammar_text_580;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        string_size_4 = strlen(cup_competition) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_competition, (string_size_4 >> 2) * 4);
                        value_20 = (u32)cup_competition + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else if (strcmp((char *)suffix_form, apply_word_grammar_text_581) == 0) {
                    value_18 = 1;
                    switch (value) {
                    case 0:
                        string_size_4 = strlen(apply_word_grammar_text_582) + 1;
                        text_3 = apply_word_grammar_text_582;
                        grammar_text_2 = grammar_text;
                        break;
                    case 1:
                        string_size_4 = strlen(international_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)international_games_dative, (string_size_4 >> 2) * 4);
                        value_20 = (u32)international_games_dative + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 2:
                        string_size_4 = strlen(apply_word_grammar_text_583) + 1;
                        text_3 = apply_word_grammar_text_583;
                        grammar_text_2 = grammar_text;
                        break;
                    case 3:
                        string_size_4 = strlen(asia_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)asia_games_dative, (string_size_4 >> 2) * 4);
                        value_20 = (u32)asia_games_dative + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 4:
                        string_size_4 = strlen(apply_word_grammar_text_584) + 1;
                        text_3 = apply_word_grammar_text_584;
                        grammar_text_2 = grammar_text;
                        break;
                    case 5:
                        string_size_4 = strlen(north_america_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)north_america_games_dative, (string_size_4 >> 2) * 4);
                        value_20 = (u32)north_america_games_dative + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 6:
                        string_size_4 = strlen(apply_word_grammar_text_585) + 1;
                        text_3 = apply_word_grammar_text_585;
                        grammar_text_2 = grammar_text;
                        break;
                    case 7:
                        string_size_4 = strlen(oceania_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)oceania_games_dative, (string_size_4 >> 2) * 4);
                        value_20 = (u32)oceania_games_dative + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    case 8:
                        string_size_4 = strlen(apply_word_grammar_text_586) + 1;
                        text_3 = apply_word_grammar_text_586;
                        grammar_text_2 = grammar_text;
                        break;
                    case 9:
                        string_size_4 = strlen(cup_games_dative) + 1;
                        memcpy((s32 *)grammar_text, (s32 *)cup_games_dative, (string_size_4 >> 2) * 4);
                        value_20 = (u32)cup_games_dative + (string_size_4 >> 2) * 4;
                        value_21 = (u32)grammar_text + (string_size_4 >> 2) * 4;
                        goto go_on_37;
                    default:
                        goto go_on_38;
                    }
                } else {
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_417) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = apply_word_grammar_text_587;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = apply_word_grammar_text_588;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_589) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = apply_word_grammar_text_590;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = apply_word_grammar_text_591;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_592) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = apply_word_grammar_text_593;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = apply_word_grammar_text_594;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_595) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = apply_word_grammar_text_596;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = apply_word_grammar_text_597;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_598) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = apply_word_grammar_text_599;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = apply_word_grammar_text_836;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    } else {
                        if (strcmp((char *)suffix_form, apply_word_grammar_text_600) == 0) {
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = apply_word_grammar_text_601;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                } else {
                                    empty_text_6 = apply_word_grammar_text_602;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            }
                            goto go_on_35;
                        }
                        if (strcmp((char *)suffix_form, apply_word_grammar_text_603) == 0) {
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = apply_word_grammar_text_604;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                } else {
                                    empty_text_6 = apply_word_grammar_text_605;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            }
                            goto go_on_35;
                        }
                        if (strcmp((char *)suffix_form, apply_word_grammar_text_606) == 0) {
                            if (value >= 0) {
                                if (value > 3) {
                                    if (value == 4) {
                                        empty_text_6 = apply_word_grammar_text_607;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                } else {
                                    empty_text_6 = apply_word_grammar_text_608;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            }
                            goto go_on_35;
                        }
                        if (strcmp((char *)suffix_form, apply_word_grammar_text_609) != 0) {
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_610) != 0) {
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_611) == 0) {
                                    if (value >= 0) {
                                        if (value > 3) {
                                            if (value == 4) {
                                                empty_text_6 = apply_word_grammar_text_612;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        } else {
                                            empty_text_6 = apply_word_grammar_text_613;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    }
                                    goto go_on_35;
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_614) == 0) {
                                    if (value >= 0) {
                                        if (value > 3) {
                                            if (value == 4) {
                                                empty_text_6 = apply_word_grammar_text_615;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        } else {
                                            empty_text_6 = apply_word_grammar_text_616;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    }
                                    goto go_on_35;
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_617) == 0) {
                                    if (value >= 0) {
                                        if (value > 3) {
                                            if (value == 4) {
                                                empty_text_6 = apply_word_grammar_text_618;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        } else {
                                            empty_text_6 = apply_word_grammar_text_619;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                    }
                                    goto go_on_35;
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_620) == 0) {
                                    if (value >= 0) {
                                        if (value > 3) {
                                            if (value == 4) {
                                                empty_text_6 = apply_word_grammar_text_621;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                        } else {
                                            empty_text_6 = apply_word_grammar_text_622;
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
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_623) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 3:
                                        empty_text_6 = apply_word_grammar_text_624;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    case 2:
                                    case 4:
                                        empty_text_6 = apply_word_grammar_text_625;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    default:
                                        goto go_on_35;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_626) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 3:
                                        break;
                                    case 2:
                                    case 4:
                                        empty_text_6 = apply_word_grammar_text_810;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    default:
                                        goto go_on_35;
                                    }
                                } else {
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_627) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_628;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_629;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_630) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_631;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_632;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_633) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_634;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_635;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_636) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_637;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_638;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_639) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_640;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_641;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_642) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_643;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_644;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_645) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_646;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_647;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_648) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_649;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_650;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_651) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_652;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_653;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_654) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_655;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_656;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_657) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            empty_text_6 = apply_word_grammar_text_658;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_659;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_660) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 3:
                                            break;
                                        case 2:
                                        case 4:
                                            empty_text_6 = apply_word_grammar_text_804;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        default:
                                            goto go_on_35;
                                        }
                                    } else {
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_661) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_662;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_663;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_664) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_664;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_665) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_666;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_667;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_668) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_669;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_670;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_671) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_672;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_673;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_674) == 0) {
                                            switch (value) {
                                            case 0:
                                                empty_text_6 = apply_word_grammar_text_836;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 1:
                                                empty_text_6 = apply_word_grammar_text_675;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_676;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 2:
                                                empty_text_6 = apply_word_grammar_text_677;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_678;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_679) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_680;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_681;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_682) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                                empty_text_6 = apply_word_grammar_text_683;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_684;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        }
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_685) == 0) {
                                            switch (value) {
                                            case 0:
                                            case 1:
                                            case 2:
                                            case 3:
                                                break;
                                            case 4:
                                                empty_text_6 = apply_word_grammar_text_760;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            default:
                                                goto go_on_35;
                                            }
                                        } else {
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_686) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = apply_word_grammar_text_687;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = apply_word_grammar_text_688;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_689) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = apply_word_grammar_text_690;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = apply_word_grammar_text_691;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_692) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    empty_text_6 = apply_word_grammar_text_693;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                case 4:
                                                    empty_text_6 = apply_word_grammar_text_694;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_695) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 3:
                                                    break;
                                                case 4:
                                                    empty_text_6 = apply_word_grammar_text_789;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                default:
                                                    goto go_on_35;
                                                }
                                            } else {
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_696) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = apply_word_grammar_text_697;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = apply_word_grammar_text_698;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_699) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = apply_word_grammar_text_700;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = apply_word_grammar_text_701;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_702) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = apply_word_grammar_text_703;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = apply_word_grammar_text_704;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_705) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = apply_word_grammar_text_706;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = apply_word_grammar_text_707;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_708) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        empty_text_6 = apply_word_grammar_text_709;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    case 4:
                                                        empty_text_6 = apply_word_grammar_text_710;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_711) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 3:
                                                        break;
                                                    case 4:
                                                        empty_text_6 = apply_word_grammar_text_757;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    default:
                                                        goto go_on_35;
                                                    }
                                                } else {
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_712) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = apply_word_grammar_text_713;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = apply_word_grammar_text_714;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_715) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = apply_word_grammar_text_716;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = apply_word_grammar_text_717;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_718) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            empty_text_6 = apply_word_grammar_text_719;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        case 4:
                                                            empty_text_6 = apply_word_grammar_text_720;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_721) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 3:
                                                            break;
                                                        case 4:
                                                            empty_text_6 = apply_word_grammar_text_793;
                                                            grammar_text_2 = frame.out;
                                                            goto go_on_36;
                                                        default:
                                                            goto go_on_35;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_722) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_723;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_724;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_725) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_726;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_727;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_728) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_729;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_730;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_731) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_732;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_733;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_734) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_735;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_736;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_737) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_738;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_739;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_740) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_741;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_742;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_743) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_744;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_745;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_746) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_747;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_748;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_749) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_750;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_751;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            default:
                                                                goto go_on_35;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_752) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 3:
                                                                empty_text_6 = apply_word_grammar_text_753;
                                                                grammar_text_2 = frame.out;
                                                                goto go_on_36;
                                                            case 4:
                                                                empty_text_6 = apply_word_grammar_text_754;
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
                                                                        empty_text_6 = apply_word_grammar_text_755;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_756;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                }
                                                            }
                                                            goto go_on_35;
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_711) == 0) {
                                                            if (value >= 0) {
                                                                if (value > 3) {
                                                                    if (value == 4) {
                                                                        empty_text_6 = apply_word_grammar_text_757;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_758;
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
                                                                        empty_text_6 = apply_word_grammar_text_469;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_759;
                                                                    grammar_text_2 = frame.out;
                                                                    goto go_on_36;
                                                                }
                                                            }
                                                            goto go_on_35;
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_685) == 0) {
                                                            if (value >= 0) {
                                                                if (value > 3) {
                                                                    if (value == 4) {
                                                                        empty_text_6 = apply_word_grammar_text_760;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_761;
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
                                                                        empty_text_6 = apply_word_grammar_text_762;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_763;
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
                                                                        empty_text_6 = apply_word_grammar_text_764;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_765;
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
                                                                        empty_text_6 = apply_word_grammar_text_766;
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
                                                                        empty_text_6 = apply_word_grammar_text_767;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_768;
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
                                                                        empty_text_6 = apply_word_grammar_text_769;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_770;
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
                                                                        empty_text_6 = apply_word_grammar_text_771;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                } else {
                                                                    empty_text_6 = apply_word_grammar_text_772;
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
                                                                        empty_text_6 = apply_word_grammar_text_773;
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
                                                                            empty_text_6 = apply_word_grammar_text_774;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = apply_word_grammar_text_775;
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
                                                                            empty_text_6 = apply_word_grammar_text_776;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = apply_word_grammar_text_777;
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
                                                                            empty_text_6 = apply_word_grammar_text_778;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = apply_word_grammar_text_779;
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
                                                                            empty_text_6 = apply_word_grammar_text_780;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = apply_word_grammar_text_781;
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
                                                                            empty_text_6 = apply_word_grammar_text_782;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    } else {
                                                                        empty_text_6 = apply_word_grammar_text_783;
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
                                                                            empty_text_6 = apply_word_grammar_text_773;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                        goto go_on_35;
                                                                    }
                                                                } else {
                                                                    goto go_on_35;
                                                                }
                                                            } else {
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_784) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_785;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_786;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_420) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_787;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_788;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_695) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_789;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_790;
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
                                                                                empty_text_6 = apply_word_grammar_text_791;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_792;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_721) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_793;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_794;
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
                                                                                empty_text_6 = apply_word_grammar_text_795;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_796;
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
                                                                                empty_text_6 = apply_word_grammar_text_797;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_798;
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
                                                                                empty_text_6 = apply_word_grammar_text_799;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_800;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_801) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_802;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_803;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_660) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_804;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_832;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_805) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_806;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_807;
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
                                                                                empty_text_6 = apply_word_grammar_text_808;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_809;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_626) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_810;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_833;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_stood) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_811;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_812;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_813) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_814;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_815;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_816) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_817;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_818;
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
                                                                                empty_text_6 = apply_word_grammar_text_819;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_820;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, german_verb_undertook) == 0) {
                                                                    if (value >= 0 && (value <= 3 || value == 4)) {
                                                                        empty_text_6 = apply_word_grammar_text_821;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_822) == 0) {
                                                                    switch (value) {
                                                                    case 0:
                                                                    case 3:
                                                                        empty_text_6 = apply_word_grammar_text_823;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    case 2:
                                                                    case 4:
                                                                        empty_text_6 = apply_word_grammar_text_822;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    case 1:
                                                                        empty_text_6 = apply_word_grammar_text_824;
                                                                        grammar_text_2 = frame.out;
                                                                        goto go_on_36;
                                                                    default:
                                                                        goto go_on_35;
                                                                    }
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_437) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_825;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_826;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_440) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_827;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_828;
                                                                            grammar_text_2 = frame.out;
                                                                            goto go_on_36;
                                                                        }
                                                                    }
                                                                    goto go_on_35;
                                                                }
                                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_443) == 0) {
                                                                    if (value >= 0) {
                                                                        if (value > 3) {
                                                                            if (value == 4) {
                                                                                empty_text_6 = apply_word_grammar_text_829;
                                                                                grammar_text_2 = frame.out;
                                                                                goto go_on_36;
                                                                            }
                                                                        } else {
                                                                            empty_text_6 = apply_word_grammar_text_830;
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
                                                        empty_text_6 = apply_word_grammar_text_831;
                                                        grammar_text_2 = frame.out;
                                                        goto go_on_36;
                                                    }
                                                    empty_text_6 = apply_word_grammar_text_794;
                                                    grammar_text_2 = frame.out;
                                                    goto go_on_36;
                                                }
                                                empty_text_6 = apply_word_grammar_text_758;
                                                grammar_text_2 = frame.out;
                                                goto go_on_36;
                                            }
                                            empty_text_6 = apply_word_grammar_text_790;
                                            grammar_text_2 = frame.out;
                                            goto go_on_36;
                                        }
                                        empty_text_6 = apply_word_grammar_text_761;
                                        grammar_text_2 = frame.out;
                                        goto go_on_36;
                                    }
                                    empty_text_6 = apply_word_grammar_text_832;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                                empty_text_6 = apply_word_grammar_text_833;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_6 = apply_word_grammar_text_834;
                                    grammar_text_2 = frame.out;
                                    goto go_on_36;
                                }
                            } else {
                                empty_text_6 = apply_word_grammar_text_835;
                                grammar_text_2 = frame.out;
                                goto go_on_36;
                            }
                        }
                    }
                    go_on_35:;
                    empty_text_6 = single_space_text;
                    grammar_text_2 = frame.out;
                    go_on_36:;
                    string_size_4 = strlen(empty_text_6) + 1;
                    text_3 = empty_text_6;
                }
                memcpy((s32 *)grammar_text_2, (s32 *)text_3, (string_size_4 >> 2) * 4);
                value_20 = (s32)text_3 + (string_size_4 >> 2) * 4;
                value_21 = (s32)grammar_text_2 + (string_size_4 >> 2) * 4;
                go_on_37:;
                memcpy((s32 *)value_21, (s32 *)value_20, string_size_4 & 3);
                value_18 = 1;
                go_on_38:;
                if (strcmp((char *)suffix_form, apply_word_grammar_text_446) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_837;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_838;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    goto otherwise_51;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_449) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_839;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_840;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_452) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_841;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_842;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_776;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_777;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_778;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_779;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_791;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_843;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_461) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_844;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_845;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_464) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_846;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_847;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_755;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_756;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_848;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_759;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_764;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_765;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_762;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_763;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_766;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = german_verb_tried_padded;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_767;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_768;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_769;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_770;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_771;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_772;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_774;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_775;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_849;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_781;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_782;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_783;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_795;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_796;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_489) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_850;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_851;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_492) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_852;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_853;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_495) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_854;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_855;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_498) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_856;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_857;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_799;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_800;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_797;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_798;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    goto otherwise_51;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_505) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_858;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_859;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    goto otherwise_51;
                }
                if (strcmp((char *)suffix_form, german_verb_begins) == 0) {
                    if (value >= 0) {
                        if (value > 3) {
                            if (value == 4) {
                                empty_text_2 = apply_word_grammar_text_808;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_809;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_819;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_820;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_860;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_821;
                            out_9 = (u32)frame.out;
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
                                empty_text_2 = apply_word_grammar_text_811;
                                value_5 = (u32)frame.out;
                                goto otherwise_53;
                            }
                        } else {
                            text = apply_word_grammar_text_812;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    }
                    empty_text_2 = single_space_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_516) == 0) {
                    if (value >= 0) {
                        if (value <= 3) {
                            text = apply_word_grammar_text_861;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    } else {
                        empty_text_2 = single_space_text;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    }
                } else if (strcmp((char *)suffix_form, apply_word_grammar_text_519) == 0) {
                    if (value >= 0) {
                        if (value <= 3) {
                            text = apply_word_grammar_text_862;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        }
                    } else {
                        empty_text_2 = single_space_text;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    }
                } else {
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_521) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_2 = apply_word_grammar_text_863;
                                    value_5 = (u32)frame.out;
                                    goto otherwise_53;
                                }
                            } else {
                                text = apply_word_grammar_text_864;
                                out_9 = (u32)frame.out;
                                goto otherwise_50;
                            }
                        }
                        goto otherwise_51;
                    }
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_524) == 0) {
                        if (value >= 0) {
                            if (value > 3) {
                                if (value == 4) {
                                    empty_text_2 = apply_word_grammar_text_865;
                                    value_5 = (u32)frame.out;
                                    goto otherwise_53;
                                }
                            } else {
                                text = apply_word_grammar_text_866;
                                out_9 = (u32)frame.out;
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
                            empty_text_2 = apply_word_grammar_text_867;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 2:
                            empty_text_2 = apply_word_grammar_text_868;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 3:
                            empty_text_2 = apply_word_grammar_text_869;
                            value_5 = (u32)frame.out;
                            goto otherwise_53;
                        case 4:
                            text = apply_word_grammar_text_870;
                            out_9 = (u32)frame.out;
                            goto otherwise_50;
                        default:
                            goto otherwise_51;
                        }
                    }
                    if (*(s8 *)suffix_form != 0 && value_18 == 0) {
                        string_size = strlen(empty_text) + 1;
                        memcpy((s32 *)suffix_form, (s32 *)empty_text, (string_size >> 2) * 4);
                        value_3 = (u32)empty_text + (string_size >> 2) * 4;
                        value_4 = suffix_form + (string_size >> 2) * 4;
                        memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                        goto otherwise_60;
                    }
                    if (grammar_text[0] != 0) {
                        print_to_text(frame.out_4, three_string_format, frame.out_2, grammar_text, frame.out);
                        strcpy(grammar_text, frame.out_4);
                        goto again;
                    }
                    goto otherwise_59;
                }
                if (value == 4) {
                    empty_text_2 = apply_word_grammar_text_871;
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
                    if (strcmp((char *)prefix_form, apply_word_grammar_text_872) == 0) {
                        switch (gender) {
                        case 4:
                            empty_text_5 = apply_word_grammar_text_873;
                            out_6 = (u32)frame.out_2;
                            string_size_3 = strlen(empty_text_5) + 1;
                            memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                            value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                            value_15 = out_6 + (string_size_3 >> 2) * 4;
                            memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                            goto go_on_43;
                        case 0:
                            empty_text_5 = apply_word_grammar_text_874;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 1:
                            empty_text_5 = apply_word_grammar_text_875;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 2:
                            empty_text_5 = apply_word_grammar_text_876;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 3:
                            empty_text_5 = apply_word_grammar_text_877;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        }
                    } else if (strcmp((char *)prefix_form, no_label) == 0) {
                        switch (gender) {
                        case 4:
                            empty_text_5 = apply_word_grammar_text_878;
                            out_6 = (u32)frame.out_2;
                            string_size_3 = strlen(empty_text_5) + 1;
                            memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                            value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                            value_15 = out_6 + (string_size_3 >> 2) * 4;
                            memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                            goto go_on_43;
                        case 0:
                            empty_text_5 = apply_word_grammar_text_879;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 1:
                            empty_text_5 = apply_word_grammar_text_880;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 2:
                            empty_text_5 = apply_word_grammar_text_881;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 3:
                            empty_text_5 = apply_word_grammar_text_882;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        }
                    } else {
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_883) != 0) {
                            if (strcmp((char *)prefix_form, letter_a_suffix) != 0) {
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_884) == 0) {
                                    switch (gender) {
                                    case 0:
                                        empty_text_5 = apply_word_grammar_text_885;
                                        out_6 = (u32)frame.out_2;
                                        string_size_3 = strlen(empty_text_5) + 1;
                                        memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                        value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                        value_15 = out_6 + (string_size_3 >> 2) * 4;
                                        memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                        goto go_on_43;
                                    case 1:
                                        empty_text_5 = apply_word_grammar_text_8;
                                        out_6 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 2:
                                        empty_text_5 = apply_word_grammar_text_886;
                                        out_6 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 3:
                                        empty_text_5 = apply_word_grammar_text_887;
                                        out_6 = (u32)frame.out_2;
                                        goto go_on_41;
                                    case 4:
                                        empty_text_5 = empty_text;
                                        out_6 = (u32)frame.out_2;
                                        goto go_on_41;
                                    default:
                                        goto go_on_40;
                                    }
                                }
                                if (strcmp((char *)prefix_form, apply_word_grammar_text_888) != 0) {
                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_889) != 0) {
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_890) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = apply_word_grammar_text_891;
                                                out_6 = (u32)frame.out_2;
                                                string_size_3 = strlen(empty_text_5) + 1;
                                                memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                                value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                                value_15 = out_6 + (string_size_3 >> 2) * 4;
                                                memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                goto go_on_43;
                                            case 0:
                                                empty_text_5 = apply_word_grammar_text_892;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = apply_word_grammar_text_893;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = apply_word_grammar_text_894;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = apply_word_grammar_text_557;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_895) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = apply_word_grammar_text_896;
                                                out_6 = (u32)frame.out_2;
                                                string_size_3 = strlen(empty_text_5) + 1;
                                                memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                                value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                                value_15 = out_6 + (string_size_3 >> 2) * 4;
                                                memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                goto go_on_43;
                                            case 0:
                                                empty_text_5 = apply_word_grammar_text_897;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = apply_word_grammar_text_898;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = apply_word_grammar_text_899;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = apply_word_grammar_text_900;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_901) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = apply_word_grammar_text_5;
                                                out_6 = (u32)frame.out_2;
                                                string_size_3 = strlen(empty_text_5) + 1;
                                                memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                                value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                                value_15 = out_6 + (string_size_3 >> 2) * 4;
                                                memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                goto go_on_43;
                                            case 0:
                                                empty_text_5 = apply_word_grammar_text_902;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = apply_word_grammar_text_71;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = apply_word_grammar_text_903;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = apply_word_grammar_text_904;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_905) == 0) {
                                            switch (gender) {
                                            case 4:
                                                empty_text_5 = apply_word_grammar_text_906;
                                                out_6 = (u32)frame.out_2;
                                                string_size_3 = strlen(empty_text_5) + 1;
                                                memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                                value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                                value_15 = out_6 + (string_size_3 >> 2) * 4;
                                                memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                goto go_on_43;
                                            case 0:
                                                empty_text_5 = apply_word_grammar_text_907;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 1:
                                                empty_text_5 = apply_word_grammar_text_908;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = apply_word_grammar_text_909;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = apply_word_grammar_text_910;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_911) == 0) {
                                            switch (gender) {
                                            case 0:
                                                empty_text_5 = apply_word_grammar_text_912;
                                                out_6 = (u32)frame.out_2;
                                                string_size_3 = strlen(empty_text_5) + 1;
                                                memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                                value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                                value_15 = out_6 + (string_size_3 >> 2) * 4;
                                                memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                goto go_on_43;
                                            case 1:
                                                empty_text_5 = apply_word_grammar_text_913;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 2:
                                                empty_text_5 = apply_word_grammar_text_914;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 3:
                                                empty_text_5 = apply_word_grammar_text_915;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            case 4:
                                                empty_text_5 = empty_text;
                                                out_6 = (u32)frame.out_2;
                                                goto go_on_41;
                                            default:
                                                goto go_on_40;
                                            }
                                        }
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_916) != 0) {
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_917) != 0) {
                                                if (strcmp((char *)prefix_form, apply_word_grammar_text_918) == 0) {
                                                    switch (gender) {
                                                    case 3:
                                                    case 4:
                                                        empty_text_5 = apply_word_grammar_text_919;
                                                        out_6 = (u32)frame.out_2;
                                                        string_size_3 = strlen(empty_text_5) + 1;
                                                        memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                                        value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                                        value_15 = out_6 + (string_size_3 >> 2) * 4;
                                                        memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                        goto go_on_43;
                                                    case 0:
                                                        empty_text_5 = apply_word_grammar_text_920;
                                                        out_6 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    case 1:
                                                        empty_text_5 = apply_word_grammar_text_921;
                                                        out_6 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    case 2:
                                                        empty_text_5 = apply_word_grammar_text_922;
                                                        out_6 = (u32)frame.out_2;
                                                        goto go_on_41;
                                                    default:
                                                        goto go_on_40;
                                                    }
                                                }
                                                if (*(s8 *)prefix_form != 0) {
                                                    string_size_3 = strlen(empty_text) + 1;
                                                    memcpy((s32 *)prefix_form, (s32 *)empty_text, (string_size_3 >> 2) * 4);
                                                    value_14 = (u32)empty_text + (string_size_3 >> 2) * 4;
                                                    value_15 = prefix_form + (string_size_3 >> 2) * 4;
                                                    memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                                }
                                                goto go_on_43;
                                            }
                                        }
                                        switch (gender) {
                                        case 0:
                                            empty_text_5 = apply_word_grammar_text_923;
                                            out_6 = (u32)frame.out_2;
                                            string_size_3 = strlen(empty_text_5) + 1;
                                            memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                                            value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                                            value_15 = out_6 + (string_size_3 >> 2) * 4;
                                            memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                                            goto go_on_43;
                                        case 1:
                                            empty_text_5 = apply_word_grammar_text_924;
                                            out_6 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 2:
                                            empty_text_5 = apply_word_grammar_text_925;
                                            out_6 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 3:
                                            empty_text_5 = apply_word_grammar_text_926;
                                            out_6 = (u32)frame.out_2;
                                            goto go_on_41;
                                        case 4:
                                            empty_text_5 = empty_text;
                                            out_6 = (u32)frame.out_2;
                                            goto go_on_41;
                                        default:
                                            goto go_on_40;
                                        }
                                    }
                                }
                                switch (gender) {
                                case 4:
                                    empty_text_5 = preposition_de_padded;
                                    out_6 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 0:
                                    empty_text_5 = apply_word_grammar_text_927;
                                    out_6 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 1:
                                    empty_text_5 = apply_word_grammar_text_189;
                                    out_6 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 2:
                                    empty_text_5 = apply_word_grammar_text_928;
                                    out_6 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 3:
                                    empty_text_5 = german_article;
                                    out_6 = (u32)frame.out_2;
                                    goto go_on_41;
                                case 100:
                                    frame.out_2[0] = 0;
                                    goto go_on_43;
                                default:
                                    goto go_on_40;
                                }
                            }
                        }
                        switch (gender) {
                        case 1:
                            empty_text_5 = apply_word_grammar_text_5;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 4:
                            break;
                        case 0:
                            empty_text_5 = apply_word_grammar_text_929;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 2:
                            empty_text_5 = apply_word_grammar_text_930;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        case 3:
                            empty_text_5 = apply_word_grammar_text_931;
                            out_6 = (u32)frame.out_2;
                            goto go_on_41;
                        default:
                            goto go_on_40;
                        }
                        empty_text_5 = empty_text;
                        out_6 = (u32)frame.out_2;
                        goto go_on_41;
                    }
                    go_on_40:;
                    empty_text_5 = single_space_text;
                    out_6 = (u32)frame.out_2;
                    go_on_41:;
                    string_size_3 = strlen(empty_text_5) + 1;
                    memcpy((s32 *)out_6, (s32 *)empty_text_5, (string_size_3 >> 2) * 4);
                    value_14 = (s32)empty_text_5 + (string_size_3 >> 2) * 4;
                    value_15 = out_6 + (string_size_3 >> 2) * 4;
                    memcpy((s32 *)value_15, (s32 *)value_14, string_size_3 & 3);
                }
                go_on_43:;
                if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                    empty_text_2 = empty_text;
                    value_5 = (u32)frame.out;
                    goto otherwise_53;
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_932) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_933;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_934;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_935;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_936;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_937) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_938;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_939;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_940;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_941;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_942) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_943;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_944;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_945;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_946;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_947) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_948;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_949;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_950;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_951;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_952) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_953;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_954;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_955;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_956;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_957) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_958;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_959;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_960;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_961;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_962) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_963;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_964;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_965;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_966;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_967) == 0) {
                    switch (value) {
                    case 0:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_968;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 1:
                        empty_text_2 = apply_word_grammar_text_969;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_970;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        text = apply_word_grammar_text_971;
                        out_9 = (u32)frame.out;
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
                    if (strcmp((char *)prefix_form, apply_word_grammar_text_972) != 0) {
                        if (strcmp((char *)prefix_form, apply_word_grammar_text_973) != 0) {
                            if (strcmp((char *)prefix_form, apply_word_grammar_text_974) != 0) {
                                if (strcmp((char *)prefix_form, article_la_bare) != 0) {
                                    if (strcmp((char *)prefix_form, apply_word_grammar_text_975) != 0) {
                                        if (strcmp((char *)prefix_form, apply_word_grammar_text_43) != 0) {
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_976) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 5:
                                                    empty_text_4 = apply_word_grammar_text_896;
                                                    out_5 = (u32)frame.out_2;
                                                    string_size_2 = strlen(empty_text_4) + 1;
                                                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                                                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                                    goto go_on_47;
                                                case 1:
                                                    empty_text_4 = apply_word_grammar_text_977;
                                                    out_5 = (u32)frame.out_2;
                                                    string_size_2 = strlen(empty_text_4) + 1;
                                                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                                                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                                    goto go_on_47;
                                                case 2:
                                                    empty_text_4 = apply_word_grammar_text_978;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = apply_word_grammar_text_979;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = apply_word_grammar_text_980;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_981) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 5:
                                                    empty_text_4 = apply_word_grammar_text_5;
                                                    out_5 = (u32)frame.out_2;
                                                    string_size_2 = strlen(empty_text_4) + 1;
                                                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                                                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                                    goto go_on_47;
                                                case 1:
                                                    empty_text_4 = apply_word_grammar_text_237;
                                                    out_5 = (u32)frame.out_2;
                                                    string_size_2 = strlen(empty_text_4) + 1;
                                                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                                                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                                    goto go_on_47;
                                                case 2:
                                                    empty_text_4 = apply_word_grammar_text_982;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = apply_word_grammar_text_983;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = apply_word_grammar_text_984;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_985) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 1:
                                                case 5:
                                                    empty_text_4 = apply_word_grammar_text_228;
                                                    out_5 = (u32)frame.out_2;
                                                    string_size_2 = strlen(empty_text_4) + 1;
                                                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                                                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                                    goto go_on_47;
                                                case 2:
                                                    empty_text_4 = apply_word_grammar_text_230;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = apply_word_grammar_text_986;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = apply_word_grammar_text_987;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (strcmp((char *)prefix_form, apply_word_grammar_text_988) == 0) {
                                                switch (gender) {
                                                case 0:
                                                case 1:
                                                case 5:
                                                    empty_text_4 = apply_word_grammar_text_233;
                                                    out_5 = (u32)frame.out_2;
                                                    string_size_2 = strlen(empty_text_4) + 1;
                                                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                                                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                                    goto go_on_47;
                                                case 2:
                                                    empty_text_4 = apply_word_grammar_text_235;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 3:
                                                    empty_text_4 = apply_word_grammar_text_989;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                case 4:
                                                    empty_text_4 = apply_word_grammar_text_990;
                                                    out_5 = (u32)frame.out_2;
                                                    goto go_on_45;
                                                default:
                                                    goto otherwise_43;
                                                }
                                            }
                                            if (*(s8 *)prefix_form != 0) {
                                                string_size_2 = strlen(empty_text) + 1;
                                                memcpy((s32 *)prefix_form, (s32 *)empty_text, (string_size_2 >> 2) * 4);
                                                value_9 = (u32)empty_text + (string_size_2 >> 2) * 4;
                                                value_10 = prefix_form + (string_size_2 >> 2) * 4;
                                                memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                            }
                                            goto go_on_47;
                                        }
                                    }
                                    switch (gender) {
                                    case 0:
                                    case 5:
                                        empty_text_4 = preposition_de_padded;
                                        out_5 = (u32)frame.out_2;
                                        string_size_2 = strlen(empty_text_4) + 1;
                                        memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                        value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                        value_10 = out_5 + (string_size_2 >> 2) * 4;
                                        memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                        goto go_on_47;
                                    case 1:
                                        empty_text_4 = apply_word_grammar_text_245;
                                        out_5 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 2:
                                        empty_text_4 = apply_word_grammar_text_44;
                                        out_5 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 3:
                                        empty_text_4 = apply_word_grammar_text_991;
                                        out_5 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 4:
                                        empty_text_4 = apply_word_grammar_text_992;
                                        out_5 = (u32)frame.out_2;
                                        goto go_on_45;
                                    case 100:
                                        empty_text_4 = empty_text;
                                        out_5 = (u32)frame.out_2;
                                        goto go_on_45;
                                    default:
                                        goto otherwise_43;
                                    }
                                }
                            }
                            switch (gender) {
                            case 1:
                                empty_text_4 = apply_word_grammar_text_993;
                                out_5 = (u32)frame.out_2;
                                string_size_2 = strlen(empty_text_4) + 1;
                                memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                                value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                                value_10 = out_5 + (string_size_2 >> 2) * 4;
                                memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                                goto go_on_47;
                            case 2:
                                empty_text_4 = article_la_padded;
                                out_5 = (u32)frame.out_2;
                                goto go_on_45;
                            case 3:
                                empty_text_4 = apply_word_grammar_text_994;
                                out_5 = (u32)frame.out_2;
                                goto go_on_45;
                            case 4:
                                empty_text_4 = apply_word_grammar_text_995;
                                out_5 = (u32)frame.out_2;
                                goto go_on_45;
                            case 0:
                            case 5:
                                empty_text_4 = empty_text;
                                out_5 = (u32)frame.out_2;
                                goto go_on_45;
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
                        empty_text_4 = apply_word_grammar_text_996;
                        out_5 = (u32)frame.out_2;
                        string_size_2 = strlen(empty_text_4) + 1;
                        memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                        value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                        value_10 = out_5 + (string_size_2 >> 2) * 4;
                        memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                        goto go_on_47;
                    case 2:
                        empty_text_4 = article_la_capital_padded;
                        out_5 = (u32)frame.out_2;
                        goto go_on_45;
                    case 3:
                        empty_text_4 = apply_word_grammar_text_997;
                        out_5 = (u32)frame.out_2;
                        goto go_on_45;
                    case 4:
                        empty_text_4 = apply_word_grammar_text_998;
                        out_5 = (u32)frame.out_2;
                        goto go_on_45;
                    default:
                        goto otherwise_43;
                    }
                    empty_text_4 = empty_text;
                    out_5 = (u32)frame.out_2;
                    string_size_2 = strlen(empty_text_4) + 1;
                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                    goto go_on_47;
                    otherwise_43:;
                    empty_text_4 = single_space_text;
                    out_5 = (u32)frame.out_2;
                    go_on_45:;
                    string_size_2 = strlen(empty_text_4) + 1;
                    memcpy((s32 *)out_5, (s32 *)empty_text_4, (string_size_2 >> 2) * 4);
                    value_9 = (s32)empty_text_4 + (string_size_2 >> 2) * 4;
                    value_10 = out_5 + (string_size_2 >> 2) * 4;
                    memcpy((s32 *)value_10, (s32 *)value_9, string_size_2 & 3);
                }
                go_on_47:;
                if (strcmp((char *)suffix_form, letter_s_suffix) == 0) {
                    empty_text_3 = empty_text;
                    text_2 = frame.out;
                } else {
                    if (strcmp((char *)suffix_form, apply_word_grammar_text_999) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = apply_word_grammar_text_1000;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = apply_word_grammar_text_1001;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_1002) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = apply_word_grammar_text_1003;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = apply_word_grammar_text_1004;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_1005) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = apply_word_grammar_text_1006;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = apply_word_grammar_text_1007;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_1008) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = apply_word_grammar_text_1009;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = apply_word_grammar_text_1010;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else if (strcmp((char *)suffix_form, apply_word_grammar_text_1011) == 0) {
                        switch (value) {
                        case 0:
                        case 1:
                        case 2:
                        case 5:
                            empty_text_3 = apply_word_grammar_text_1012;
                            text_2 = frame.out;
                            goto go_on_51;
                        case 3:
                        case 4:
                            empty_text_3 = apply_word_grammar_text_1013;
                            text_2 = frame.out;
                            goto go_on_51;
                        }
                    } else {
                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1014) == 0) {
                            switch (value) {
                            case 0:
                            case 1:
                            case 2:
                            case 5:
                                break;
                            case 3:
                            case 4:
                                empty_text_3 = apply_word_grammar_text_1325;
                                text_2 = frame.out;
                                goto go_on_51;
                            default:
                                goto go_on_50;
                            }
                        } else {
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_570) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1015;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1016;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1017) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1018;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1019;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1020) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1021;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1022;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1023) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1024;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1025;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1026) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1027;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1028;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1029) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1030;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1031;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1032) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1033;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1034;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1035) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1036;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1037;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1038) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1039;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1040;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1041) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1042;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1043;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1044) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    empty_text_3 = apply_word_grammar_text_1045;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1046;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    empty_text_3 = single_space_text;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                }
                            }
                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1014) == 0) {
                                switch (value) {
                                case 0:
                                case 1:
                                case 2:
                                case 5:
                                    break;
                                case 3:
                                case 4:
                                    empty_text_3 = apply_word_grammar_text_1325;
                                    text_2 = frame.out;
                                    goto go_on_51;
                                default:
                                    goto go_on_50;
                                }
                            } else {
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1047) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1048;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1049;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1050) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1051;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1052;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1053) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1054;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1055;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1056) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1057;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1058;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1059) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1060;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1061;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1062) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1063;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1064;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1065) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1066;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1067;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1068) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1069;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1070;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1071) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1072;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1073;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        empty_text_3 = single_space_text;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    }
                                }
                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1074) == 0) {
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        break;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1323;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                } else {
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1075) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1076;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1077;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1078) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1079;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1080;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1081) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1082;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1083;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1084) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1085;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1086;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1087) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1088;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1089;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1090) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1091;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1092;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1093) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                            empty_text_3 = apply_word_grammar_text_1094;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1095;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                            empty_text_3 = apply_word_grammar_text_1096;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1097;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1098) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1099;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1100;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1101) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1102;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1103;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1104) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1105;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1106;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1107) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1108;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1109;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1110) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1111;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1112;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1113) == 0) {
                                        switch (value) {
                                        case 0:
                                        case 1:
                                        case 2:
                                        case 5:
                                            empty_text_3 = apply_word_grammar_text_1114;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        case 3:
                                        case 4:
                                            empty_text_3 = apply_word_grammar_text_1115;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        default:
                                            goto go_on_50;
                                        }
                                    }
                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1116) != 0) {
                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1117) != 0) {
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1118) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = apply_word_grammar_text_1119;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = apply_word_grammar_text_1120;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1121) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = apply_word_grammar_text_1122;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = apply_word_grammar_text_1123;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1124) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = apply_word_grammar_text_1125;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = apply_word_grammar_text_1126;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1127) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = apply_word_grammar_text_1128;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = apply_word_grammar_text_1129;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1130) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    empty_text_3 = apply_word_grammar_text_1131;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = apply_word_grammar_text_1132;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            }
                                            if (strcmp((char *)suffix_form, apply_word_grammar_text_1133) == 0) {
                                                switch (value) {
                                                case 0:
                                                case 1:
                                                case 2:
                                                case 5:
                                                    break;
                                                case 3:
                                                case 4:
                                                    empty_text_3 = apply_word_grammar_text_1319;
                                                    text_2 = frame.out;
                                                    goto go_on_51;
                                                default:
                                                    goto go_on_50;
                                                }
                                            } else {
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1134) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1135;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1136;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1137) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = apply_word_grammar_text_1138;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1139;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = apply_word_grammar_text_1140;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1141;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1142) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1143;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1144;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1145) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1146;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1147;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1148) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = apply_word_grammar_text_1149;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1150;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = apply_word_grammar_text_1151;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1152;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_952) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = apply_word_grammar_text_953;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_954;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = apply_word_grammar_text_955;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_956;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1153) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1154;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1155;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1156) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1157;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1158;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1159) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1160;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1161;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1162) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        empty_text_3 = apply_word_grammar_text_1163;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1164;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = apply_word_grammar_text_1165;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1166;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                }
                                                if (strcmp((char *)suffix_form, apply_word_grammar_text_1167) == 0) {
                                                    switch (value) {
                                                    case 0:
                                                    case 1:
                                                        break;
                                                    case 2:
                                                    case 5:
                                                        empty_text_3 = apply_word_grammar_text_1315;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 3:
                                                        empty_text_3 = apply_word_grammar_text_1316;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    case 4:
                                                        empty_text_3 = apply_word_grammar_text_1317;
                                                        text_2 = frame.out;
                                                        goto go_on_51;
                                                    default:
                                                        goto go_on_50;
                                                    }
                                                } else {
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1168) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1169;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1170;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1171) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1172;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1173;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1174) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1175;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1176;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1177) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1178;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1179;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1180) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1181;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1182;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1183) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1184;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1185;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1133) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1318;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1319;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1186) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1187;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1188;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    }
                                                    if (strcmp((char *)suffix_form, apply_word_grammar_text_1167) == 0) {
                                                        switch (value) {
                                                        case 0:
                                                        case 1:
                                                            break;
                                                        case 2:
                                                        case 5:
                                                            empty_text_3 = apply_word_grammar_text_1315;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 3:
                                                            empty_text_3 = apply_word_grammar_text_1316;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        case 4:
                                                            empty_text_3 = apply_word_grammar_text_1317;
                                                            text_2 = frame.out;
                                                            goto go_on_51;
                                                        default:
                                                            goto go_on_50;
                                                        }
                                                    } else {
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1189) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1190;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1191;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1192) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1193;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1194;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1195) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1196;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1197;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1198) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1199;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1200;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1201) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1202;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1203;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1204) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1205;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1206;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1207) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1208;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1209;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1210) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1211;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1212;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1213) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1214;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1215;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1216) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1217;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1218;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1219) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1220;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1221;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1222) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1223;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1224;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1225) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1226;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1227;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1228) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1229;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 2:
                                                                empty_text_3 = apply_word_grammar_text_1230;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                                empty_text_3 = apply_word_grammar_text_1231;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1232;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1233) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1234;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1235;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1236) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1237;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1238;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_102) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_103;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1239;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1240) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1241;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1242;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1243) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1244;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1245;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1246) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1247;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1248;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1249) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1250;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1251;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1252) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1253;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1254;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1255) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1256;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1257;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1258) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1259;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1260;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1261) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                                empty_text_3 = apply_word_grammar_text_1262;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1263;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                                empty_text_3 = apply_word_grammar_text_1264;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1265;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1266) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1267;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1268;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1269) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1270;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1271;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1272) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1273;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1274;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1275) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1276;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1277;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1278) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1279;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1280;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1281) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1282;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1283;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1284) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1285;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1286;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1074) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1322;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1323;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1287) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1288;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1289;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1290) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1291;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1292;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1293) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1294;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1295;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1296) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1297;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1298;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1299) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1300;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1301;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1302) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1303;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1304;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1305) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1306;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1307;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1308) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1309;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1310;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            default:
                                                                goto go_on_50;
                                                            }
                                                        }
                                                        if (strcmp((char *)suffix_form, apply_word_grammar_text_1311) == 0) {
                                                            switch (value) {
                                                            case 0:
                                                            case 1:
                                                            case 2:
                                                            case 5:
                                                                empty_text_3 = apply_word_grammar_text_1312;
                                                                text_2 = frame.out;
                                                                goto go_on_51;
                                                            case 3:
                                                            case 4:
                                                                empty_text_3 = apply_word_grammar_text_1313;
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
                                                empty_text_3 = apply_word_grammar_text_1314;
                                                text_2 = frame.out;
                                                goto go_on_51;
                                            }
                                            empty_text_3 = apply_word_grammar_text_1318;
                                            text_2 = frame.out;
                                            goto go_on_51;
                                        }
                                    }
                                    switch (value) {
                                    case 0:
                                    case 1:
                                    case 2:
                                    case 5:
                                        empty_text_3 = apply_word_grammar_text_1320;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    case 3:
                                    case 4:
                                        empty_text_3 = apply_word_grammar_text_1321;
                                        text_2 = frame.out;
                                        goto go_on_51;
                                    default:
                                        goto go_on_50;
                                    }
                                }
                                empty_text_3 = apply_word_grammar_text_1322;
                                text_2 = frame.out;
                                goto go_on_51;
                            }
                        }
                        empty_text_3 = apply_word_grammar_text_1324;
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
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1326) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1327;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1328;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1329) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1330;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1331;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1332) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1333;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1334;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1335) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1336;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1337;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1338) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1339;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1340;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1341) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1342;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1343;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1344) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1345;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1346;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1347) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1348;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1349;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1350) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1351;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1352;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1353) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1354;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1355;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1356) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1357;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1358;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1359) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1360;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1361;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1362) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1363;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1364;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1365) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1366;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 2:
                        empty_text_2 = apply_word_grammar_text_1367;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                        empty_text_2 = apply_word_grammar_text_1368;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 4:
                        text = apply_word_grammar_text_1369;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1370) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1371;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1372;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1373) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1374;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1375;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1376) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1377;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1378;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1379) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1380;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1381;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1382) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1383;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1384;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1385) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        empty_text_2 = apply_word_grammar_text_1386;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    case 3:
                    case 4:
                        empty_text_2 = apply_word_grammar_text_1387;
                        value_5 = (u32)frame.out;
                        goto otherwise_53;
                    default:
                        goto otherwise_51;
                    }
                }
                if (strcmp((char *)suffix_form, apply_word_grammar_text_1388) == 0) {
                    switch (value) {
                    case 0:
                    case 1:
                    case 2:
                    case 5:
                        string_size = strlen(spanish_phrase_increase) + 1;
                        memcpy((s32 *)frame.out, (s32 *)spanish_phrase_increase, (string_size >> 2) * 4);
                        value_3 = (u32)spanish_phrase_increase + (string_size >> 2) * 4;
                        value_4 = (u32)frame.out + (string_size >> 2) * 4;
                        memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                        goto otherwise_60;
                    case 3:
                    case 4:
                        text = apply_word_grammar_text_1389;
                        out_9 = (u32)frame.out;
                        goto otherwise_50;
                    default:
                        goto otherwise_51;
                    }
                }
                if (*(s8 *)suffix_form != 0 && value_7 == 0) {
                    string_size = strlen(empty_text) + 1;
                    memcpy((s32 *)suffix_form, (s32 *)empty_text, (string_size >> 2) * 4);
                    value_3 = (u32)empty_text + (string_size >> 2) * 4;
                    value_4 = suffix_form + (string_size >> 2) * 4;
                    memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
                }
                goto otherwise_60;
            }
        }
        if (*(s8 *)suffix_form != 0) {
            string_size = strlen(empty_text) + 1;
            memcpy((s32 *)suffix_form, (s32 *)empty_text, (string_size >> 2) * 4);
            value_3 = (u32)empty_text + (string_size >> 2) * 4;
            value_4 = suffix_form + (string_size >> 2) * 4;
            memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
        }
        goto otherwise_60;
        otherwise_50:;
        string_size = strlen(text) + 1;
        memcpy((s32 *)out_9, (s32 *)text, (string_size >> 2) * 4);
        value_3 = (s32)text + (string_size >> 2) * 4;
        value_4 = out_9 + (string_size >> 2) * 4;
        memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
        goto otherwise_60;
        otherwise_51:;
        empty_text_2 = single_space_text;
        value_5 = (u32)frame.out;
        otherwise_53:;
        string_size = strlen(empty_text_2) + 1;
        memcpy((s32 *)value_5, (s32 *)empty_text_2, (string_size >> 2) * 4);
        value_3 = (s32)empty_text_2 + (string_size >> 2) * 4;
        value_4 = value_5 + (string_size >> 2) * 4;
        memcpy((s32 *)value_4, (s32 *)value_3, string_size & 3);
        goto otherwise_60;
    }
    strcpy(text_20, text_19);
    otherwise_59:;
    print_to_text(grammar_text, three_string_format, frame.out_2, frame.word_2, frame.out);
    again:;
    if (current_language_2 == 2) {
        value_69 = 3;
        text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)apply_word_grammar_text_1390);
        if (text_18 == 0) {
            text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)apply_word_grammar_text_1391);
            value_69 = 3;
            if (text_18 == 0) {
                text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)apply_word_grammar_text_1392);
                if (text_18 == 0) {
                    text_18 = (char *)here::fn_00945a60((u32)grammar_text, (u32)apply_word_grammar_text_1393);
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
