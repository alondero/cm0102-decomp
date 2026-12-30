// utils.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0090ba60 exact
extern "C" s32 *memset(s32 *, s32, u32);

void Utils::set_squad_limits(Competition *competition, SquadLimits *limits)
{
    memset((s32 *)limits, -1, 42);
    if (competition != 0 && competition->id != AMERICAN_MLS_ALL_STARS) {
        limits->field_2 = 4;
    }
}

// fn_0090ba90 plays
s32 copy_page_row(s32 first, s32 second, s32 length)
{
    u8 whole_frame[512];
    if (first == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(utils_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 363);
            s32 r = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return r;
        }
    }
    if (second == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(utils_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 370);
            s32 r = show_message(error_title, message_text, 0);
            left_button_down = 0;
            return r;
        }
    }
    if (length != 0) {
        do {
            s8 byte = *(s8 *)first;
            *(s8 *)first = *(s8 *)second;
            first++;
            *(s8 *)second = byte;
            second++;
            length--;
        } while (length != 0);
    }
    return first;
}

// fn_0090bb70 plays
void trim_control_characters(char *text)
{
    u8 whole_frame[512];
    if (text == 0) {
        REPORT_ERROR(utils_source, 399);
        return;
    }
    s32 length = strlen(text);
    switch (length + 1) {
    default:
        do {
            if (*(u8 *)text >= 32) {
                if (length != 0) {
                    do {
                        if (*(u8 *)((s32)text + length - 1) >= 32) {
                            break;
                        }
                        *(s8 *)((s32)text + length - 1) = 0;
                        length--;
                    } while (length != 0);
                }
                return;
            }
            strcpy(text, text + 1);
            length--;
        } while (length != 0);
        return;
    case 1:
        break;
    }
}

// fn_0090bc50 plays
namespace here {
    s32 fn_00945a60(s32, s32) throw();
}

char *get_folder_name(char *folder_key)
{
    char *result;
    result = 0;
    if (here::fn_00945a60((u32)command_line_options, (u32)g_00ad4190) == 0) {
        result = fn_00947480(folder_key);
        if (result != 0) {
            return result;
        }
    }
    if (string_length_checked(folder_key, video_folder) == 0) {
        return data_folder_name;
    }
    if (string_length_checked(folder_key, extra_data_folder) == 0) {
        return data_folder_name;
    }
    if (string_length_checked(folder_key, data_folder) == 0) {
        return empty_text;
    }
    if (string_length_checked(folder_key, g_009b8df0) == 0) {
        return empty_text;
    }
    if (string_length_checked(folder_key, prefs_folder_name) == 0) {
        return empty_text;
    }
    if (string_length_checked(folder_key, tactics_folder) == 0) {
        return data_folder_name;
    }
    if (string_length_checked(folder_key, g_00ad4180) == 0) {
        return g_009898f4;
    }
    if (string_length_checked(folder_key, history_folder_name) == 0) {
        return g_00ad4178;
    }
    if (string_length_checked(folder_key, pictures_folder) == 0) {
        return pictures_folder_name;
    }
    if (string_length_checked(folder_key, media_folder) == 0) {
        return sounds_folder_name;
    }
    if (string_length_checked(folder_key, g_00ad416c) == 0) {
        return g_00ad4164;
    }
    if (string_length_checked(folder_key, quick_start_folder_key) == 0) {
        result = g_00ad415c;
    }
    return result;
}

// fn_0090bde0 exact
char *build_file_path(char *folder_key, char *file)
{
    char target[256];
    char *folder;
    path_buffer[0] = 0;
    folder = get_folder_name(folder_key);
    copy_shortened_name(file, target);
    if (folder != 0 && *folder != 0) {
        strcpy(path_buffer, folder);
        strcat(path_buffer, path_separator);
    }
    strcat(path_buffer, target);
    return path_buffer;
}

// fn_0090bea0 exact
u32 create_user_folder(char *folder_name, char *out_path)
{
    char out[260];
    char file_name[256];
    char file_type[256];
    fn_00946da0(out, 260);
    fn_00945b13(out_path, 0, out, folder_name, 0);
    if (does_folder_exist(out_path) != 0) {
        return 1;
    }
    if (fn_00945bd2(out_path) == 0) {
        return 1;
    }
    print_to_text(out, g_00ad419c, folder_name);
    split_path(utils_source, 0, 0, file_name, file_type);
    print_to_text(message_text, error_format, version_text(), file_name, file_type, 652);
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_0090bf90 exact
u32 does_folder_exist(char *path)
{
    u8 text[36];
    char *copy;
    if (path == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(utils_source, 669);
                return 0;
            }
        }
    } else {
        if (strlen(path) == 0) {
            {
                char unused_3[256];
                {
                    char unused_4[256];
                    REPORT_ERROR(utils_source, 676);
                    return 0;
                }
            }
        } else {
            copy = (char *)allocate(strlen(path) + 2);
            strcpy(copy, path);
            if (*(s8 *)(strlen(copy) + (s32)copy - 1) == 92) {
                *(s8 *)(strlen(copy) + (s32)copy - 1) = 0;
            }
            if (*(s8 *)(strlen(copy) + (s32)copy - 1) == 58) {
                strcat(copy, path_separator);
            }
            s32 status = fn_009475b5(copy, (u32)text);
            free_memory((s32)copy);
            if (status != -1 && (*(u32 *)&text[6] >> 8 & 64) != 0) {
                return 1;
            }
        }
    }
    return 0;
}

// fn_0090c120 exact
u32 does_file_exist(char *path)
{
    return fn_009478d8(path, 0) == 0;
}

// fn_0090c140 plays
namespace here {
    s32 fn_00946aae(s32) throw();
}

s32 read_file_signature(char *file)
{
    s32 signature;
    char *stream;
    stream = file;
    s32 position = here::fn_00946aae((s32)stream);
    fn_00946a22((s32)stream, 4, 2);
    s32 items_read = read_file((u32)&file, 4, 1, stream);
    fn_00946a22((s32)stream, position, 0);
    switch (items_read) {
    case 1:
        signature = (s32)file;
        if (signature != -0xe00000f) {
            if (signature == -0xd00000e) {
                return signature;
            }
        } else {
            return signature;
        }
        break;
    }
    return -0xc00000d;
}

// fn_0090c1a0 exact
u32 append_file_signature(char *stream, u32 output)
{
    fn_00946a22((s32)stream, 0, 2);
    return write_file((u32)&output, 4, 1, stream);
}

// fn_0090c1d0 plays
s32 compare_text_folded(s32 first, s32 second, s32 case_sensitive, u32 max_length)
{
    char *cursor;
    char *next_cursor;
    u8 first_char;
    s32 matched = 0;
    s32 fold_accents = 1;
    if (get_current_language() == 10) {
        fold_accents = 0;
    }
    if (first == 0) {
        return second != 0 ? -1 : 0;
    }
    if (second == 0) {
        return 1;
    }
    if (*(s8 *)first != 0) {
        cursor = (char *)first;
        while (1) {
            u8 second_char = *(s8 *)(second + (s32)cursor - first);
            if (second_char != 0) {
                if ((s8)fold_accents != 0) {
                    second_char = *(s8 *)((u32)g_00aa2154 + second_char * 3);
                    first_char = *(s8 *)((u32)g_00aa2154 + *(u8 *)cursor * 3);
                } else {
                    first_char = *cursor;
                }
                if (case_sensitive == 0) {
                    first_char = *(s8 *)((u32)accent_strip_entries + first_char * 3);
                    second_char = *(s8 *)((u32)accent_strip_entries + second_char * 3);
                }
                if (first_char == second_char) {
                    if (max_length > 0 && matched == max_length - 1) {
                        return 0;
                    }
                    matched++;
                    next_cursor = cursor + 1;
                    if (cursor[1] == 0) {
                        break;
                    }
                    cursor = next_cursor;
                } else {
                    return first_char < second_char ? -1 : 1;
                }
            } else {
                break;
            }
        }
    }
    s8 last_char = *(s8 *)(matched + first);
    if (last_char != 0 || *(s8 *)(matched + second) != 0) {
        return last_char != 0 ? 1 : -1;
    }
    return 0;
}

// fn_0090c2d0 exact
u8 fold_character(s32 arg)
{
    if ((u8)arg < 0x20u) {
        return arg;
    }
    return *(u8 *)((u32)g_00aa2155 + (u8)arg * 3u);
}

// fn_0090c2f0 exact
u8 strip_accent(u32 arg)
{
    if ((u8)arg < 0x20u) {
        return arg;
    }
    return *(u8 *)((u32)accent_strip_entries + (u8)arg * 3u);
}

// fn_0090c310 plays
s32 format_ordinal(u32 arguments, s8 gender)
{
    u8 whole_frame[512];
    s32 last_digit;
    u32 last_two_digits;
    s32 language;
    s32 fallback_length;
    char *fallback;
    if (arguments < 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(utils_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 966);
            show_message(error_title, message_text, 0);
            fallback_length = strlen(empty_text) + 1;
            fallback = empty_text;
            left_button_down = 0;
        }
        strcpy(number_text, fallback);
        return (u32)number_text;
    }
    if (get_current_language() == 2) {
        if (gender == 1) {
            if (arguments != 1) {
                print_to_text(number_text, number_format, arguments);
                return (u32)number_text;
            }
        } else if (gender == 2) {
            if (arguments == 1) {
                print_to_text(number_text, g_00ad421c);
                return (u32)number_text;
            }
            print_to_text(number_text, g_00ad4214, arguments);
            return (u32)number_text;
        } else if (arguments != 1) {
            print_to_text(number_text, g_00ad4214, arguments);
            return (u32)number_text;
        }
        print_to_text(number_text, g_00ad4210);
        return (u32)number_text;
    }
    language = get_current_language();
    if ((language != 4 && language != 9 && language != 7 && language != 11 || gender != 1) && (language != 10 && language != 11 || gender != 3)) {
        last_two_digits = arguments % 100;
        last_digit = arguments % 10;
        if (last_two_digits <= 9 || last_two_digits >= 21) {
            if (last_digit == 1) {
                format_text(number_text, g_00ad4200, arguments);
                return (u32)number_text;
            }
            if (last_digit == 2) {
                format_text(number_text, g_00ad41f0, arguments);
                return (u32)number_text;
            }
            if (last_digit == 3) {
                format_text(number_text, g_00ad41e0, arguments);
                return (u32)number_text;
            }
        }
        format_text(number_text, g_00ad41d0, arguments);
        return (u32)number_text;
    }
    ;
    print_to_text(number_text, number_format, arguments);
    return (u32)number_text;
}

// fn_0090c510 exact
s32 forward_print_call(u32 first, u32 second, u32 third)
{
    return fn_00947299();
}

// fn_0090c520 exact
u32 write_number_word(u32 arguments, s32 out_text, s16 text_size, s32 use_lower_case)
{
    if (out_text == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(utils_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1117);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (text_size < 50) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(utils_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1124);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (use_lower_case != 0) {
        switch ((s32)arguments) {
        case 0:
            format_text((char *)out_text, g_00ad4374);
            return 1;
        case 1:
            format_text((char *)out_text, g_00ad4370);
            return 1;
        case 2:
            format_text((char *)out_text, g_00ad436c);
            return 1;
        case 3:
            format_text((char *)out_text, g_00ad4364);
            return 1;
        case 4:
            format_text((char *)out_text, g_00ad435c);
            return 1;
        case 5:
            format_text((char *)out_text, g_00ad4354);
            return 1;
        case 6:
            format_text((char *)out_text, g_00ad4350);
            return 1;
        case 7:
            format_text((char *)out_text, g_00ad4348);
            return 1;
        case 8:
            format_text((char *)out_text, g_00ad4340);
            return 1;
        case 9:
            format_text((char *)out_text, g_00ad4338);
            return 1;
        case 10:
            format_text((char *)out_text, g_00ad4334);
            return 1;
        case 11:
            format_text((char *)out_text, g_00ad432c);
            return 1;
        case 12:
            format_text((char *)out_text, g_00ad4324);
            return 1;
        case 13:
            format_text((char *)out_text, g_00ad4318);
            return 1;
        case 14:
            format_text((char *)out_text, g_00ad430c);
            return 1;
        case 15:
            format_text((char *)out_text, g_00ad4304);
            return 1;
        case 16:
            format_text((char *)out_text, g_00ad42fc);
            return 1;
        case 17:
            format_text((char *)out_text, g_00ad42f0);
            return 1;
        case 18:
            format_text((char *)out_text, g_00ad42e4);
            return 1;
        case 19:
            format_text((char *)out_text, g_00ad42d8);
            return 1;
        case 20:
            format_text((char *)out_text, g_00ad42d0);
            return 1;
        }
    } else {
        switch ((s32)arguments) {
        case 0:
            format_text((char *)out_text, g_00ad42c8);
            return 1;
        case 1:
            format_text((char *)out_text, g_00ad42c4);
            return 1;
        case 2:
            format_text((char *)out_text, g_00ad42c0);
            return 1;
        case 3:
            format_text((char *)out_text, g_00ad42b8);
            return 1;
        case 4:
            format_text((char *)out_text, g_00ad42b0);
            return 1;
        case 5:
            format_text((char *)out_text, g_00ad42a8);
            return 1;
        case 6:
            format_text((char *)out_text, g_00ad42a4);
            return 1;
        case 7:
            format_text((char *)out_text, g_00ad429c);
            return 1;
        case 8:
            format_text((char *)out_text, g_00ad4294);
            return 1;
        case 9:
            format_text((char *)out_text, g_00ad428c);
            return 1;
        case 10:
            format_text((char *)out_text, g_00ad4288);
            return 1;
        case 11:
            format_text((char *)out_text, g_00ad4280);
            return 1;
        case 12:
            format_text((char *)out_text, g_00ad4278);
            return 1;
        case 13:
            format_text((char *)out_text, g_00ad426c);
            return 1;
        case 14:
            format_text((char *)out_text, g_00ad4260);
            return 1;
        case 15:
            format_text((char *)out_text, g_00ad4258);
            return 1;
        case 16:
            format_text((char *)out_text, g_00ad4250);
            return 1;
        case 17:
            format_text((char *)out_text, g_00ad4244);
            return 1;
        case 18:
            format_text((char *)out_text, g_00ad4238);
            return 1;
        case 19:
            format_text((char *)out_text, g_00ad422c);
            return 1;
        case 20:
            format_text((char *)out_text, g_00ad4224);
            return 1;
        }
    }
    print_to_text((char *)out_text, number_format, arguments);
    return 1;
}

// fn_0090cb20 exact
u32 break_line_at_middle(char *text, s32 search_left, s32 search_right)
{
    if (text != 0 && strlen(text) != 0) {
        s32 length = strlen(text);
        s32 right = length / 2;
        s32 left = right;
        while (left > 0 || right < length) {
            if (search_left != 0 && left > 0 && *(s8 *)(left + (s32)text) == 32) {
                *(s8 *)(left + (s32)text) = 10;
                return 1;
            }
            if (search_right != 0 && right < length && *(s8 *)(right + (s32)text) == 32) {
                *(s8 *)(right + (s32)text) = 10;
                return 1;
            }
            left--;
            right++;
        }
    }
    return 0;
}

// fn_0090cba0 exact
namespace here {
    s8 fn_009469e0(s32) throw();
}

u32 read_text_line(char *file, char *out_line)
{
    s32 length;
    s8 character;
    u32 control_code;
    length = 0;
    length = 0;
    while ((character = here::fn_009469e0((s32)file)) != -1) {
        control_code = character - 9;
        switch ((s32)control_code) {
        case 26:
            if (character != 10) {
                while (character != 10) {
                    if (character == -1) {
                        break;
                    }
                    character = here::fn_009469e0((s32)file);
                }
            }
            continue;
        case 1:
            if (length == 0) {
                continue;
            }
            *(s8 *)(length + (s32)out_line) = 0;
            return 1;
        case 0:
        case 4:
        case 23:
            if (length == 0) {
                continue;
            }
            break;
        }
        *(s8 *)(length + (s32)out_line) = character;
        length++;
    }
    *(s8 *)(length + (s32)out_line) = 0;
    return length != 0;
}
