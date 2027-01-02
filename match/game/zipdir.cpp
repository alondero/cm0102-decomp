// zipdir.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00931f90 plays
#pragma optimize("p", on)

s32 compare_attacking_rating(s32 first, s32 second)
{
    Player *second_player;
    Person *people;
    Player *first_player;
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    double first_bonus = (double)first_games * 0.02;
    double first_score = (double)(*(s16 *)(first + 15) + *(s16 *)(first + 8) * 2 + *(s16 *)(first + 12) + *(s16 *)(first + 10)) / (double)first_games + (first_bonus + first_bonus);
    people = persons;
    first_player = people[*(s32 *)first].player;
    double second_bonus = (double)second_games * 0.02;
    double second_score = (double)(*(s16 *)(second + 15) + *(s16 *)(second + 8) * 2 + *(s16 *)(second + 12) + *(s16 *)(second + 10)) / (double)second_games + (second_bonus + second_bonus);
    if (first_player != 0 && first_player->attacker > 14) {
        first_score = first_score * 1.2000000476837158;
    } else if (first_player != 0 && first_player->attacking_midfielder > 14) {
        first_score = first_score * 1.0499999523162842;
    }
    second_player = people[*(s32 *)second].player;
    if (second_player != 0 && second_player->attacker > 14) {
        second_score = second_score * 1.2000000476837158;
    } else if (second_player != 0 && second_player->attacking_midfielder > 14) {
        second_score = second_score * 1.0499999523162842;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}

// fn_009320e0 plays
#pragma optimize("p", on)

s32 compare_attacking_rating_zipdir(s32 first, s32 second)
{
    Player *second_player;
    Person *people;
    Player *first_player;
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    double first_bonus = (double)first_games * 0.02;
    double first_score = (double)(*(s16 *)(first + 15) + *(s16 *)(first + 10) * 2 + *(s16 *)(first + 12) + *(s16 *)(first + 8)) / (double)first_games + (first_bonus + first_bonus);
    people = persons;
    first_player = people[*(s32 *)first].player;
    double second_bonus = (double)second_games * 0.02;
    double second_score = (double)(*(s16 *)(second + 15) + *(s16 *)(second + 10) * 2 + *(s16 *)(second + 12) + *(s16 *)(second + 8)) / (double)second_games + (second_bonus + second_bonus);
    if (first_player != 0 && first_player->attacker > 14) {
        first_score = first_score * 1.2000000476837158;
    } else if (first_player != 0 && first_player->attacking_midfielder > 14) {
        first_score = first_score * 1.0499999523162842;
    }
    second_player = people[*(s32 *)second].player;
    if (second_player != 0 && second_player->attacker > 14) {
        second_score = second_score * 1.2000000476837158;
    } else if (second_player != 0 && second_player->attacking_midfielder > 14) {
        second_score = second_score * 1.0499999523162842;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}

// fn_00932230 plays
#pragma optimize("p", on)

s32 compare_ability_rating(s32 first, s32 second)
{
    Player *second_player;
    Person *people;
    Player *first_player;
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    double first_bonus = (double)first_games * 0.02;
    double first_score = (double)(*(s16 *)(first + 15) + *(s16 *)(first + 12) * 2 + *(s16 *)(first + 10) + *(s16 *)(first + 8)) / (double)first_games + (first_bonus + first_bonus);
    people = persons;
    first_player = people[*(s32 *)first].player;
    double second_bonus = (double)second_games * 0.02;
    double second_score = (double)(*(s16 *)(second + 15) + *(s16 *)(second + 12) * 2 + *(s16 *)(second + 10) + *(s16 *)(second + 8)) / (double)second_games + (second_bonus + second_bonus);
    if (first_player != 0 && first_player->attacker > 14) {
        first_score = first_score * 1.2000000476837158;
    } else if (first_player != 0 && first_player->attacking_midfielder > 14) {
        first_score = first_score * 1.0499999523162842;
    }
    second_player = people[*(s32 *)second].player;
    if (second_player != 0 && second_player->attacker > 14) {
        second_score = second_score * 1.2000000476837158;
    } else if (second_player != 0 && second_player->attacking_midfielder > 14) {
        second_score = second_score * 1.0499999523162842;
    }
    if (first_player != 0) {
        first_score = first_score * (double)first_player->current_ability * 0.0062500000931322575;
    }
    if (second_player != 0) {
        second_score = second_score * (double)second_player->current_ability * 0.0062500000931322575;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}

// fn_009323b0 plays
#pragma optimize("p", on)

s32 compare_reputation_rating(s32 first, s32 second)
{
    Player *second_player;
    Person *second_person_copy;
    Person *second_person;
    Person *people;
    Club *second_club;
    Player *first_player;
    Person *first_person_copy;
    Person *first_person;
    Club *first_club;
    if (*(s8 *)(first + 14) < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    double first_score = (double)(*(s16 *)(first + 15) * 5 + *(s16 *)(first + 17) * 3 + *(s16 *)(first + 12)) / (double)*(s8 *)(first + 14);
    people = persons;
    double second_score = (double)(*(s16 *)(second + 15) * 5 + *(s16 *)(second + 17) * 3 + *(s16 *)(second + 12)) / (double)second_games;
    first_person = &people[*(s32 *)first];
    first_person_copy = first_person;
    first_club = first_person->club;
    if (first_club != 0) {
        first_score = first_score * (double)first_club->reputation * 0.00019999999494757503;
    }
    second_person = &people[*(s32 *)second];
    second_club = second_person->club;
    second_person_copy = second_person;
    if (second_club != 0) {
        second_score = second_score * (double)second_club->reputation * 0.00019999999494757503;
    }
    first_player = first_person_copy->player;
    if (first_player != 0) {
        first_score = first_score * (double)first_player->current_ability * 0.019999999552965164;
    }
    second_player = second_person_copy->player;
    if (second_player != 0) {
        second_score = second_score * (double)second_player->current_ability * 0.019999999552965164;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}

// fn_00932500 exact
s32 compare_average_ratings_zipdir(s32 left, s32 right)
{
    s8 games = *(s8 *)(left + 14);
    if (games < 3) {
        return *(s8 *)(right + 14) >= 3;
    }
    s8 other_games = *(s8 *)(right + 14);
    if (other_games < 3) {
        return -1;
    }
    float average = (float)*(s16 *)(left + 19) / (float)games;
    float other_average = (float)*(s16 *)(right + 19) / (float)other_games;
    if (average > other_average) {
        return -1;
    }
    if (average < other_average) {
        return 1;
    }
    return 0;
}

// fn_00932590 exact
s32 compare_character_rating(s32 first, s32 second)  // fn_00932590
{
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    Person *first_person = &persons[*(s32 *)first];
    Person *second_person = &persons[*(s32 *)second];
    float first_score = (float)(*(s16 *)(first + 15) * 5 + *(s16 *)(first + 17) * 3 + *(s16 *)(first + 12)) / (float)first_games;
    float second_score = (float)(*(s16 *)(second + 15) * 5 + *(s16 *)(second + 17) * 3 + *(s16 *)(second + 12)) / (float)second_games;
    if (first_person->player != 0) {
        first_score *= (float)((float)first_person->player->current_reputation * ((float *)reputation_score_scale)[0] + 4.0);
    }
    Player *second_player = second_person->player;
    if (second_player != 0) {
        second_score *= (float)((float)second_player->current_reputation * ((float *)reputation_score_scale)[0] + 4.0);
    }
    if (first_person->determination < 10 || first_person->loyalty < 10 || first_person->sportsmanship < 10) {
        first_score *= 0.5f;
    }
    if (second_person->determination < 10 || second_person->loyalty < 10 || second_person->sportsmanship < 10) {
        second_score *= 0.5f;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}

// fn_009326e0 plays
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void delete_object(s32);  // fn_00944c94
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    void close_file(s32);  // fn_00945a09
    void write_file(s32, s32, s32, s32);  // fn_00945ce6
    void seek_in_file(s32, s32, s32);  // fn_00946a22
}

extern "C" s32 get_file_offset(s32);  // fn_00946aae

char *open_zip_entry(char *zip_path, char *entry_name, s32 mode, s32 version, s32 user_value)  // fn_009326e0
{
    char unused[512];


    s32 zip;
    s32 scaled_index;
    s32 entry_index;
    s32 entry_count;
    s32 found;
    s32 i;
    s32 entry;
    s32 zero;
    s32 format;
    s32 read_file_handle;
    s32 converted_read;
    s32 header_read;
    s32 file;
    s32 converted;
    s32 read_header;
    s32 new_file;
    s32 header;
    zero = 0;
    if (version != 20) {
        zip = (s32)allocate_object(0xa3191);
        if (zip == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path(zipdir_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 82);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            return 0;
        }
        *(s32 *)(zip + 0xa318d) = 0;
        *(s32 *)(zip + 0xa3189) = 0;
        *(s32 *)(zip + 0xa3185) = 0;
        *(s32 *)(zip + 4) = mode;
        if (mode == 1) {
            file = (s32)open_file(zip_path, file_write_mode);
            *(s32 *)zip = file;
            if (file == 0) {
                new_file = (s32)open_file(zip_path, open_zip_entry_text_1);
                *(s32 *)zip = new_file;
                if (new_file == 0) {
                    here::delete_object(zip);
                    return 0;
                }
                header = zip + 25;
                *(s32 *)header = user_value;
                *(s32 *)(zip + 29) = version;
                *(s32 *)(zip + 33) = 0;
                here::write_file(header, 0x416ec, 1, new_file);
            } else {
                read_header = zip + 25;
                if (read_file(read_header, 12, 1, (char *)file) != 0) {
                    converted = 0;
                    if (*(s32 *)read_header == 1) {
                        *(s32 *)read_header = 3;
                        converted = 1;
                    }
                    if (*(s32 *)read_header == 2) {
                        *(s32 *)read_header = 4;
                        converted = 1;
                    }
                    read_file(read_header + 12, 268, converted != 0 ? 250 : 1000, (char *)file);
                }
            }
        } else {
            read_file_handle = (s32)open_file(zip_path, binary_read_mode);
            *(s32 *)zip = read_file_handle;
            if (read_file_handle == 0) {
                here::delete_object(zip);
                return 0;
            }
            header_read = zip + 25;
            if (read_file(header_read, 12, 1, (char *)read_file_handle) != 0) {
                converted_read = 0;
                if (*(s32 *)header_read == 1) {
                    *(s32 *)header_read = 3;
                    converted_read = 1;
                }
                if (*(s32 *)header_read == 2) {
                    *(s32 *)header_read = 4;
                    converted_read = 1;
                }
                read_file(header_read + 12, 268, converted_read != 0 ? 250 : 1000, (char *)read_file_handle);
            }
        }
        format = *(s32 *)(zip + 25);
        if (format != 3 && format != 4) {
            here::close_file(*(s32 *)zip);
            *(s32 *)zip = zero;
            here::delete_object(zip);
            return 0;
        }
        entry_count = *(s32 *)(zip + 33);
        found = 0;
        for (i = 0, entry = zip + 45; i < entry_count; i++, entry += 268) {
            if (strcmp((char *)entry, entry_name) == 0) {
                found = 1;
                break;
            }
        }
        *(s32 *)(zip + 20) = 0;
        *(s32 *)(zip + 16) = 0;
        if (mode == 0) {
            if (found != 0) {
                *(s32 *)(zip + 12) = i;
                here::seek_in_file(*(s32 *)zip, *(s32 *)(zip + i * 268 + 37), 0);
                *(s32 *)(zip + 8) = 0;
                return (char *)zip;
            }
            here::print_to_text((u32)text_buffer, (u32)open_zip_entry_text_2, (s32)entry_name);
            here::close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            here::delete_object(zip);
            return 0;
        }
        if (found != 0) {
            here::print_to_text((u32)text_buffer, (u32)open_zip_entry_text_3, (s32)entry_name);
            here::close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            here::delete_object(zip);
            return 0;
        }
        if (entry_count >= 999) {
            here::close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            here::delete_object(zip);
            return 0;
        }
        *(s32 *)(zip + 12) = entry_count;
        entry_index = *(s32 *)(zip + 12);
        scaled_index = entry_index * 33;
        *(s32 *)(zip + 33) = entry_count + 1;
        strcpy((char *)(zip + entry_index * 4 + scaled_index * 8 + 45), entry_name);
        here::seek_in_file(*(s32 *)zip, 0, 2);
        *(s32 *)(zip + *(s32 *)(zip + 12) * 268 + 37) = get_file_offset(*(s32 *)zip);
        *(s32 *)(zip + *(s32 *)(zip + 12) * 268 + 41) = 0;
        *(s32 *)(zip + 8) = 0;
        return (char *)zip;
    }
    return 0;
}

// fn_00932b00 exact
char *close_buffered_file(s32 file)
{
    char *result;
    s32 handle_ptr = file;
    s32 zip = *(s32 *)handle_ptr;
    if (zip != 0) {
        if (*(s32 *)(zip + 4) == 1) {
            s32 pending = *(s32 *)(zip + 0xa3189);
            if (pending > 0) {
                write_file(zip + 0x72445, 1, pending, (char *)*(s32 *)zip);
                *(s32 *)(*(s32 *)handle_ptr + 0xa3189) = 0;
            }
        } else {
            *(s32 *)(zip + 0xa318d) = 0;
            *(s32 *)(*(s32 *)handle_ptr + 0xa3185) = 0;
        }
        RunLengthWriter *archive = (RunLengthWriter *)*(s32 *)handle_ptr;
        if (archive->field_4 == 1 && archive[archive->field_c].field_29 != 0) {
            if (archive->field_19 == 4) {
                s32 run_length = archive->field_14;
                if (run_length != 0) {
                    if (run_length <= 1 && archive->literal_byte <= 128) {
                        write_file((s32)&archive->literal_byte, 1, 1, (char *)archive->file_handle);
                    } else {
                        *(s8 *)&file = *(s8 *)((s32)archive + 20) - -128;
                        write_file((u32)&file, 1, 1, (char *)archive->file_handle);
                        write_file(*(s32 *)handle_ptr + 24, 1, 1, (char *)*(s32 *)*(s32 *)handle_ptr);
                    }
                }
            }
            seek_in_file(*(s32 *)*(s32 *)handle_ptr, 0, 0);
            write_file(*(s32 *)handle_ptr + 25, 0x416ec, 1, (char *)*(s32 *)*(s32 *)handle_ptr);
        }
        close_file(*(s32 *)*(s32 *)handle_ptr);
        *(s32 *)*(s32 *)handle_ptr = 0;
        result = delete_object(*(s32 *)handle_ptr);
        *(s32 *)handle_ptr = 0;
        return result;
    }
    return (char *)zip;
}

// fn_00932c30 plays
u32 read_buffered(char *out, s32 size, s32 count, ZipArchive *file)
{
    s32 items;
    s32 byte_count;
    s32 position;
    s32 entry_size;
    s32 new_position;
    s32 copied;
    char *refill;
    s32 after_pos;
    s32 next_pos;
    u8 byte;
    char *text;
    s32 buffer_pos;
    s32 run_used;
    s32 run_length;
    if (file == 0) {
        return 0;
    }
    if (file->field_4 != 0) {
        return 0;
    }
    byte_count = size * count;
    position = file->position;
    entry_size = file[file->current_entry].entry_size;
    copied = 0;
    if (position > entry_size - byte_count) {
        byte_count = entry_size - position;
        if (byte_count <= 0) {
            return 0;
        }
    }
    new_position = file->position += byte_count;
    if (file->compression_kind == 4) {
        if (byte_count > 0) {
            while (1) {
                run_length = file->run_length;
                if (run_length != 0 && file->run_used < run_length) {
                    do {
                        if (copied >= byte_count) {
                            return byte_count / size;
                        }
                        *(s8 *)(copied + (s32)out) = file->run_byte;
                        copied++;
                        run_used = file->run_used += 1;
                    } while (run_used < file->run_length);
                }
                if (copied < byte_count) {
                    file->run_length = 0;
                    file->run_used = 0;
                    while (1) {
                        buffer_pos = file[2492].field_b5;
                        if (buffer_pos < file[2492].field_bd) {
                            byte = *(s8 *)(buffer_pos + (s32)file + 0x41705);
                            file[2492].field_b5 = buffer_pos + 1;
                        } else {
                            text = (char *)file + 268037;
                            file[2492].field_bd = read_file((s32)text, 1, 0x30d40, (char *)file->file_handle);
                            byte = *text;
                            file[2492].field_b5 = 1;
                        }
                        if (byte <= 128) {
                            copied++;
                            *(s8 *)(copied + (s32)out - 1) = byte;
                        } else {
                            next_pos = file[2492].field_b5;
                            file->run_length = byte - 128;
                            if (next_pos < file[2492].field_bd) {
                                after_pos = next_pos + 1;
                                file->run_byte = *(s8 *)(next_pos + (s32)file + 0x41705);
                                file[2492].field_b5 = after_pos;
                            } else {
                                refill = (char *)file + 268037;
                                file[2492].field_bd = read_file((s32)refill, 1, 0x30d40, (char *)file->file_handle);
                                file[2492].field_b5 = 1;
                                file->run_byte = *refill;
                            }
                        }
                        if (file->run_length == 0) {
                            if (copied >= byte_count) {
                                break;
                            }
                        } else {
                            break;
                        }
                    }
                    if (copied < byte_count) {
                        continue;
                    }
                    break;
                }
                break;
            }
        }
        return byte_count / size;
    }
    items = byte_count / size;
    file->position = size * items + new_position - byte_count;
    return read_file((s32)out, size, items, (char *)file->file_handle);
}

// fn_00932e10 plays
u32 write_buffered(char *text, s32 size, s32 count, BufferedFile *file)
{
    s32 byte_count;
    s32 i;
    char *flush_buffer;
    s32 value_pos;
    s8 marker;
    char *marker_buffer;
    s32 marker_pos;
    u8 run_byte;
    s32 single_pos;
    s32 run_length;
    char *byte_buffer;
    s32 next_pos;
    s8 run_marker;
    char *text_2;
    s32 buffer_pos;
    if (file == 0) {
        return 0;
    }
    if (file->field_4 != 1) {
        return 0;
    }
    byte_count = size * count;
    file[file->field_c].field_29 += byte_count;
    i = 0;
    file->field_8 += byte_count;
    if (file->field_19 == 4) {
        if (byte_count > 0) {
            do {
                run_length = file->run_length;
                if (run_length != 0) {
                    run_byte = file->run_byte;
                    if (*(s8 *)((s32)text + i) == (s8)run_byte) {
                        if (run_length + 128 < 255) {
                            file->run_length = run_length + 1;
                        } else {
                            buffer_pos = file[2492].field_b9;
                            run_marker = ((char *)file)[20] - -128;
                            if (buffer_pos < 0x30d40) {
                                *(s8 *)(buffer_pos + (s32)file + 0x72445) = run_marker;
                                file[2492].field_b9 += 1;
                            } else {
                                text_2 = (char *)file + 468037;
                                write_file((s32)text_2, 1, buffer_pos, (char *)file->file_handle);
                                file[2492].field_b9 = 1;
                                *text_2 = run_marker;
                            }
                            next_pos = file[2492].field_b9;
                            if (next_pos < 0x30d40) {
                                *(s8 *)(next_pos + (s32)file + 0x72445) = file->run_byte;
                                file[2492].field_b9 += 1;
                            } else {
                                byte_buffer = (char *)file + 468037;
                                write_file((s32)byte_buffer, 1, next_pos, (char *)file->file_handle);
                                file[2492].field_b9 = 1;
                                *byte_buffer = file->run_byte;
                            }
                            file->run_length = 1;
                            file->run_byte = *(s8 *)((s32)text + i);
                        }
                    } else {
                        if (run_length <= 1 && run_byte <= 128) {
                            single_pos = file[2492].field_b9;
                            if (single_pos < 0x30d40) {
                                *(s8 *)(single_pos + (s32)file + 0x72445) = run_byte;
                                file[2492].field_b9 += 1;
                            } else {
                                flush_buffer = (char *)file + 468037;
                                write_file((s32)flush_buffer, 1, file[2492].field_b9, (char *)file->file_handle);
                                file[2492].field_b9 = 1;
                                *flush_buffer = file->run_byte;
                            }
                        } else {
                            marker_pos = file[2492].field_b9;
                            marker = ((char *)file)[20] - -128;
                            if (marker_pos < 0x30d40) {
                                *(s8 *)(marker_pos + (s32)file + 0x72445) = marker;
                                file[2492].field_b9 += 1;
                            } else {
                                marker_buffer = (char *)file + 468037;
                                write_file((s32)marker_buffer, 1, marker_pos, (char *)file->file_handle);
                                file[2492].field_b9 = 1;
                                *marker_buffer = marker;
                            }
                            value_pos = file[2492].field_b9;
                            if (value_pos < 0x30d40) {
                                *(s8 *)(value_pos + (s32)file + 0x72445) = file->run_byte;
                                file[2492].field_b9 += 1;
                            } else {
                                flush_buffer = (char *)file + 468037;
                                write_file((s32)flush_buffer, 1, file[2492].field_b9, (char *)file->file_handle);
                                file[2492].field_b9 = 1;
                                *flush_buffer = file->run_byte;
                            }
                        }
                        file->run_length = 1;
                        file->run_byte = *(s8 *)((s32)text + i);
                    }
                } else {
                    file->run_length = 1;
                    file->run_byte = *(s8 *)((s32)text + i);
                }
                i++;
            } while (i < byte_count);
        }
        return count;
    }
    return write_file((s32)text, size, count, (char *)file->file_handle);
}

// fn_00933080 exact
namespace here {
    s32 get_file_offset(s32) throw();  // fn_00946aae
}

u32 seek_zip_entry(ZipArchive *zip, Person *offset, u32 origin)
{
    s32 position;
    s32 base;
    ZipArchive *handle;
    NewsObject2 *entry;
    Person *start;
    handle = zip;
    s32 i = 0;
    if (handle != 0 && handle->field_4 == 0) {
        s32 whence = *(s32 *)((u32 *)&zip + 2);
        switch (whence) {
        default:
            position = 0;
            break;
        case 2:
            base = handle[handle->current_entry].entry_size + handle[handle->current_entry].data_offset;
            position = base + *(s32 *)((u32 *)&zip + 1);
            break;
        case 1:
            position = here::get_file_offset(handle->file_handle) + *(s32 *)((u32 *)&zip + 1);
            break;
        case 0:
            base = handle[handle->current_entry].data_offset;
            position = base + *(s32 *)((u32 *)&zip + 1);
            break;
        }
        ;
        entry = (NewsObject2 *)&handle[handle->current_entry];
        start = (Person *)entry->field_25;
        if (position < (s32)entry->field_29 + (s32)start && position >= (s32)start) {
            handle->position = position - (s32)start;
            if (handle->compression_kind == 4) {
                seek_in_file(handle->file_handle, entry->field_25, 0);
                handle->run_length = 0;
                handle->run_used = 0;
                if (handle->position > 0) {
                    do {
                        read_buffered((char *)&zip, 1, 1, handle);
                        i++;
                    } while (i < handle->position);
                }
                return 0;
            }
            return seek_in_file(handle->file_handle, position, 0);
        }
    }
    return -1;
}

// fn_00933170 exact
namespace here {
    s32 get_file_offset(u32) throw();  // fn_00946aae
}

u32 tell_zip_entry(ZipArchive *object)
{
    u32 index;
    u32 offset;
    u32 file_position;
    if (!object) {
        return 0xffffffffu;
    }
    if (object->compression_kind == 4) {
        index = object->current_entry;
        offset = index * 67u * 4u;
        file_position = object->position;
        return *(u32 *)((u32)object + offset + 0x25u) + file_position;
    }
    file_position = (u32)here::get_file_offset((u32)object->file_handle);
    index = object->current_entry;
    offset = object[index].data_offset;
    return file_position - offset;
}

// fn_009331c0 exact
u32 get_zip_version(char *zip_path)
{
    char unused[256];
    char unused_2[256];
    s32 *header;
    char *file;
    header = (s32 *)allocate_object(0x416ec);
    if (header == 0) {
        REPORT_ERROR(zipdir_source, 592);
        return 20;
    }
    file = open_file(zip_path, binary_read_mode);
    if (file == 0) {
        delete_object((s32)header);
        return 20;
    }
    s32 converted = 0;
    if (read_file((s32)header, 12, 1, file) != 0) {
        if (*header == 1) {
            *header = 3;
            converted = 1;
        }
        if (*header == 2) {
            *header = 4;
            converted = 1;
        }
        read_file((s32)(header + 3), 268, converted != 0 ? 250 : 1000, file);
    }
    close_file((s32)file);
    s32 format = *header;
    if (format != 3 && format != 4) {
        delete_object((s32)header);
        return 20;
    }
    s32 version = header[1];
    delete_object((s32)header);
    return version;
}

// fn_00933320 plays
#pragma pack(1)

u32 extract_matching_files(char *zip_path, char *out_folder, char *pattern)
{
    struct Frame {
        u8 unused[4];
        s32 result;
        u8 unused_2[524];
        char text[260];
    } frame;
    s32 zero;
    char *out_file;
    char *names;
    s32 *header;
    s32 found;
    s32 j;
    s32 read_count;
    char *current;
    s32 i;
    char *name;
    char *entry;
    char *name_slot;
    char *next_slot;
    s32 format;
    char *file;
    s32 converted;
    zero = 0;
    out_file = 0;
    frame.result = 0;
    names = (char *)allocate(0x3f7a0);
    if (names != 0) {
        header = (s32 *)allocate_object(0x416ec);
        if (header == 0) {
            REPORT_ERROR(zipdir_source, 642);
            go_on:;
            j = 0;
            found = 0;
            current = names;
            while (1) {
                if (match_wildcard(pattern, current) != 0) {
                    frame.result = (s32)open_zip_entry(zip_path, current, 0, 21, 4);
                    if (frame.result != 0) {
                        found = 1;
                        join_path_parts(frame.text, 0, out_folder, current, 0);
                        out_file = open_file(frame.text, binary_write_mode);
                        if (out_file != 0) {
                            read_count = read_buffered((char *)(frame.result + 0x72445), 1, 0x30d40, (ZipArchive *)(char *)frame.result);
                            if (read_count > 0) {
                                do {
                                    write_file(frame.result + 0x72445, 1, read_count, out_file);
                                    read_count = read_buffered((char *)(frame.result + 0x72445), 1, 0x30d40, (ZipArchive *)(char *)frame.result);
                                } while (read_count > 0);
                            }
                            close_file((s32)out_file);
                            close_buffered_file((u32)&frame.result);
                        } else {
                            break;
                        }
                    }
                }
                j++;
                current += 260;
                if (j >= 1000) {
                    free_memory((s32)names);
                    return found;
                }
            }
        } else {
            file = open_file(zip_path, binary_read_mode);
            if (file != 0) {
                if (read_file((s32)header, 12, 1, file) != 0) {
                    converted = 0;
                    if (*header == 1) {
                        *header = 3;
                        converted = 1;
                    }
                    if (*header == 2) {
                        *header = 4;
                        converted = 1;
                    }
                    read_file((s32)(header + 3), 268, converted != 0 ? 250 : 1000, file);
                }
                close_file((s32)file);
                format = *header;
                if (format == 3 || format == 4) {
                    entry = (char *)(header + 5);
                    i = 0;
                    name_slot = names;
                    do {
                        name = entry;
                        if (i >= header[2]) {
                            name = extract_matching_files_text_1;
                        }
                        next_slot = name_slot + 260;
                        strcpy(name_slot, name);
                        i++;
                        entry += 268;
                        name_slot = next_slot;
                    } while (i < 1000);
                    delete_object((s32)header);
                    goto go_on;
                }
            }
            delete_object((s32)header);
        }
        free_memory((s32)names);
        zero = 0;
        zero = 0;
        if (out_file != 0) {
            close_file((s32)out_file);
        }
    }
    if (frame.result != zero) {
        close_buffered_file((u32)&frame.result);
    }
    return 0;
}

// fn_00933610 plays
#pragma pack(1)

u32 add_files_to_zip(char *zip_path, char *folder, char *pattern, s32 version, s32 user_value)
{
    struct Frame {
        s32 values[2];
        char search[276];
        u8 unused[256];
        char pattern_2[260];
        u8 unused_2[256];
    } frame;
    char *file;
    join_path_parts(frame.pattern_2, 0, folder, pattern, 0);
    s32 find_error = find_first_matching_file(frame.pattern_2, (FileSearch *)(u32)frame.search, 0);
    frame.values[1] = find_error == 0;
    if (find_error != 0) {
        return 0;
    }
    while (1) {
        join_path_parts(frame.pattern_2, 0, folder, &frame.search[16], 0);
        file = open_file(frame.pattern_2, binary_read_mode);
        if (file == 0) {
            REPORT_ERROR(zipdir_source, 797);
            return 0;
        }
        frame.values[0] = (s32)open_zip_entry(zip_path, &frame.search[16], 1, version, user_value);
        if (frame.values[0] == 0) {
            REPORT_ERROR(zipdir_source, 805);
            close_file((s32)file);
            return 0;
        }
        s32 read_count = read_file(frame.values[0] + 0x41705, 1, 0x30d40, file);
        if (read_count > 0) {
            do {
                write_buffered((char *)(frame.values[0] + 0x41705), 1, read_count, (BufferedFile *)(char *)frame.values[0]);
                read_count = read_file(frame.values[0] + 0x41705, 1, 0x30d40, file);
            } while (read_count > 0);
        }
        close_file((s32)file);
        close_buffered_file((u32)frame.values);
        if (find_next_matching_file((FileSearch *)(u32)frame.search) != 0) {
            break;
        }
    }
    close_file_search((u32)frame.search);
    return 1;
}

// fn_00933860 exact
s32 sum_matching_sizes(char *zip_path, char *pattern)
{
    char unused[256];
    char unused_2[256];
    s32 *entry;
    s32 *header;
    char *file;
    s32 total = 0;
    header = (s32 *)allocate_object(0x416ec);
    if (header == 0) {
        REPORT_ERROR(zipdir_source, 849);
        return 0;
    }
    file = open_file(zip_path, binary_read_mode);
    if (file == 0) {
        delete_object((s32)header);
        return 0;
    }
    s32 converted = 0;
    if (read_file((s32)header, 12, 1, file) != 0) {
        if (*header == 1) {
            *header = 3;
            converted = 1;
        }
        if (*header == 2) {
            *header = 4;
            converted = 1;
        }
        read_file((s32)(header + 3), 268, converted != 0 ? 250 : 1000, file);
    }
    close_file((s32)file);
    s32 format = *header;
    if (format != 3 && format != 4) {
        delete_object((s32)header);
        return 0;
    }
    entry = header;
    for (s32 i = 0; i < header[2]; i = i + 1, entry = entry + 67) {
        if (match_wildcard(pattern, (char *)(entry + 5)) != 0) {
            total += entry[4];
        }
    }
    delete_object((s32)header);
    return total;
}

// fn_00933a00 plays
namespace here {
    s8 strip_accent(s32);  // fn_0090c2f0
    s32 find_character_in_text(s32, s32) throw();  // fn_00946540
}

u32 match_wildcard(char *pattern, char *name)
{
    s32 name_pos = 0;
    if (strcmp(name, extract_matching_files_text_1) != 0) {
        if (strcmp(name, pattern) != 0 && *pattern != 0) {
            s32 pattern_pos = 0;
            do {
                s8 symbol = *(s8 *)(pattern_pos + (s32)pattern);
                if (symbol == 42) {
                    if (*(s8 *)(pattern_pos + (s32)pattern + 1) == 46) {
                        while (*(s8 *)(name_pos + (s32)name) != 46 || here::find_character_in_text(name_pos + (s32)name + 1, 46) != 0) {
                            if (*(s8 *)(name_pos + (s32)name) == 0) {
                                return 0;
                            }
                            name_pos++;
                        }
                        pattern_pos++;
                    } else {
                        return *(s8 *)(pattern_pos + (s32)pattern + 1) == 0;
                    }
                } else {
                    s8 folded = here::strip_accent(*(s8 *)(name_pos + (s32)name));
                    if (here::strip_accent(symbol) != folded) {
                        return 0;
                    }
                }
                pattern_pos++;
                name_pos++;
            } while (*(s8 *)(pattern_pos + (s32)pattern) != 0);
        }
        return 1;
    }
    return 0;
}

// fn_00933b20 plays
u16 find_blue_zone(AutoHinter *hinter, s32 point)
{
    s32 best;
    s32 i;
    s32 overshoot_distance;
    s16 *zones;
    s32 position;
    s32 coords;
    s32 best_distance;
    s32 distance;
    s32 zone_value;
    s32 units;
    s32 use_overshoot;
    s16 is_round_zone;
    s32 can_fall;
    s32 can_rise;
    s32 slope;
    s16 near_limit;
    s16 previous_delta;
    s16 previous_point;
    s32 on_curve;
    s32 direction_x;
    s16 next_delta;
    s16 next_point;
    direction_x = ((s32 *)hinter->in_delta_x)[point];
    can_rise = direction_x <= 0x3f07 && ((s32 *)hinter->out_delta_x)[point] <= 0x3f07 ? 1 : 0;
    can_fall = direction_x >= -0x3f07 && ((s32 *)hinter->out_delta_x)[point] >= -0x3f07 ? 1 : 0;
    next_point = ((s16 *)hinter->next_points)[point];
    coords = hinter->font_unit_y;
    previous_point = ((s16 *)hinter->previous_points)[point];
    position = ((s16 *)coords)[point];
    if (can_rise != 0 && (s8)(*(s8 *)(hinter->point_flags + point * 2) & 8) != 0 && position > ((s16 *)coords)[previous_point] && position > ((s16 *)coords)[next_point]) {
        can_rise = 0;
    }
    if (can_fall != 0 && (s8)(*(s8 *)(hinter->point_flags + point * 2) & 8) != 0 && position < ((s16 *)coords)[previous_point] && position < ((s16 *)coords)[next_point]) {
        can_fall = 0;
    }
    if (can_rise != 0 && can_fall != 0) {
        return -1;
    }
    units = hinter->units_per_em;
    zones = &hinter->blue_zones;
    on_curve = hinter->on_curve_flags;
    best = -1;
    use_overshoot = 1;
    best_distance = units / 66;
    is_round_zone = hinter->hint_direction;
    if (*(s8 *)(on_curve + point) != 0) {
        near_limit = units / 16;
        if (*(s8 *)(on_curve + next_point) != 0) {
            next_delta = ((s16 *)hinter->font_unit_x)[point] - ((s16 *)hinter->font_unit_x)[next_point];
            if (next_delta < 0) {
                next_delta = -next_delta;
            }
            if (next_delta > near_limit && (direction_x > 0x3fc2 || direction_x < -0x3fc2)) {
                use_overshoot = 0;
            } else {
                use_overshoot = 1;
            }
        } else {
            use_overshoot = 1;
        }
        if (use_overshoot != 0 && *(s8 *)(on_curve + previous_point) != 0) {
            previous_delta = ((s16 *)hinter->font_unit_x)[point] - ((s16 *)hinter->font_unit_x)[previous_point];
            if (previous_delta < 0) {
                previous_delta = -previous_delta;
            }
            if (previous_delta > near_limit) {
                slope = ((s32 *)hinter->out_delta_x)[point];
                if (slope > 0x3fc2 || slope < -0x3fc2) {
                    use_overshoot = 0;
                }
            }
        }
    }
    for (i = 0; i <= 9; i++, zones += 3) {
        zone_value = *zones;
        if (zone_value > (s16)(units / 4)) {
            if (can_rise != 0) {
                continue;
            }
        } else if (can_fall != 0) {
            continue;
        }
        if (i != 2 && i != 6) {
            if (is_round_zone != 0) {
                continue;
            }
        } else if (is_round_zone == 0) {
            continue;
        }
        distance = zone_value - position;
        if (distance < 0) {
            distance = -distance;
        }
        if (distance < best_distance) {
            best = i * 2;
            best_distance = distance;
            if (distance == 0) {
                break;
            }
        }
        if (use_overshoot != 0) {
            overshoot_distance = position - zones[1];
            if (overshoot_distance < 0) {
                overshoot_distance = -overshoot_distance;
            }
            if (overshoot_distance < best_distance) {
                best = i * 2 + 1;
                best_distance = overshoot_distance;
                if (overshoot_distance == 0) {
                    break;
                }
            }
        }
    }
    return best;
}

// fn_00933da0 plays
void link_stem(AutoHinter *hinter, GlyphOutline *outline, s32 coords, s32 is_x, s32 is_y, s32 first_delta, s32 second_delta, s32 third_delta, s32 fourth_delta, s32 first_point, s32 second_point)
{
    s32 is_forward;
    s32 width = ((s16 *)coords)[second_point] - ((s16 *)coords)[first_point];
    if (width >= 0) {
        is_forward = 1;
    } else {
        width = -width;
        is_forward = 0;
    }
    s32 width_index = find_standard_width(hinter, is_x, is_y, 0, width);
    if ((s16)width_index >= 0) {
        s32 action = (u32)call_stem_width;
        if (is_forward == 0) {
            action = (u32)call_stem_width;
        }
        ((void (*)(s32, s32, s32, s32, s32, s32))action)((s32)hinter, (s32)outline, width_index, first_point, second_point, is_x);
        return;
    }
    s32 fallback = (u32)set_stem_width_x;
    if ((s16)is_x == 0) {
        fallback = (u32)set_stem_width_y;
    }
    ((void (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))fallback)((s32)hinter, (s32)outline, -1, 1, first_delta, second_delta, third_delta, fourth_delta, first_point, second_point);
}

// fn_00933e50 plays
void place_point_between(AutoHinter *hinter, GlyphOutline *outline, s16 is_x, u32 value, s16 first, s16 second, s16 target)
{
    Person *hinted;
    s32 from_second;
    s32 units_ptr;
    s32 half;
    s32 scale;
    s32 coords;
    s32 target_coord;
    s32 from_first;
    units_ptr = (s32)&hinter->units_per_em;
    if (is_x != 0) {
        coords = hinter->font_unit_x;
        hinted = (Person *)outline->hinted_x_coords;
        scale = hinter->x_pixels_per_em * 64;
    } else {
        coords = hinter->font_unit_y;
        hinted = (Person *)outline->hinted_y_coords;
        scale = hinter->y_pixels_per_em * 64;
    }
    target_coord = ((s16 *)coords)[target];
    half = *(s16 *)units_ptr >> 1;
    from_second = ((s32 *)hinted)[second] + (((target_coord - ((s16 *)coords)[second]) * scale + half) / *(s16 *)units_ptr * hinter->trial_scale + 32 >> 6) / 64;
    from_first = (((target_coord - ((s16 *)coords)[first]) * scale + half) / *(s16 *)units_ptr * hinter->trial_scale + 32 >> 6) / 64 + ((s32 *)hinted)[first];
    if (hinter->attempt_count == 0) {
        if (from_first >= from_second) {
            from_first -= 64;
            if (from_first < from_second) {
                from_first = from_second;
            }
        } else {
            from_first += 64;
            if (from_first > from_second) {
                from_first = from_second;
            }
        }
    }
    if (hinter->hint_mode == 2) {
        ((s32 *)hinted)[target] = (from_first + from_second + 1) / 2;
    } else {
        ((s32 *)hinted)[target] = (from_first + from_second * 2 + 1) / 3;
    }
    ((s32 *)hinted)[target] = ((s32 *)hinted)[target] + 32 & 0xffffffc0u;
}

// fn_00933fa0 plays
void balance_stem_spacing(AutoHinter *hinter, GlyphOutline *outline, s32 first, s32 second, s32 third, s32 fourth)
{
    s32 end;
    Person *hinted;
    s32 first_width;
    YearRatings *scaled;
    s32 first_hinted_width;
    s32 start;
    s32 second_hinted_width;
    s32 second_width;
    s32 hinted_total;
    scaled = hinter->scaled_x;
    hinted = (Person *)outline->hinted_x_coords;
    start = ((s32 *)hinted)[first];
    first_width = ((s32 *)scaled)[second] - ((s32 *)scaled)[first];
    end = ((s32 *)hinted)[fourth] + 32 & 0xffffffc0u;
    second_width = ((s32 *)scaled)[fourth] - ((s32 *)scaled)[third];
    if (end - start >= 192 && first_width > -8 && second_width > -8) {
        first_hinted_width = ((s32 *)hinted)[second] - start;
        second_hinted_width = end - ((s32 *)hinted)[third];
        hinted_total = second_hinted_width + first_hinted_width;
        if (hinted_total >= (second_hinted_width < 32 ? 25 : 0) + second_width + first_width - 32) {
            if (hinted_total > first_width + second_width + 57) {
                ((s32 *)hinted)[first] += 64;
                ((s32 *)hinted)[fourth] = end;
                return;
            }
            if (second_hinted_width <= second_width - (second_hinted_width < 32 ? 0 : 25) && first_hinted_width > first_width + 25) {
                ((s32 *)hinted)[first] += 64;
                end += 64;
            }
        } else {
            end += 64;
        }
    }
    ((s32 *)hinted)[fourth] = end;
}

// fn_009340a0 exact
AutoHinter *reset_step_sizes(AutoHinter *object)
{
    object->trial_scale = 0x1000;
    object->trial_scale_lower = 0x800;
    object->trial_scale_upper = 0x2000;
    object->attempt_count = 0;
    return object;
}

// fn_009340d0 plays
void snap_point(AutoHinter *hinter, GlyphOutline *outline, s16 is_x, s16 width_index, s16 point)
{
    s32 rounded;
    s32 coordinate;
    s32 standard;
    YearRatings *scaled;
    s32 offset;
    Person *hinted;
    s32 next_attempts;
    s32 attempts;
    s32 step;
    s32 bound;
    s32 error;
    if (is_x != 0) {
        hinted = (Person *)outline->hinted_x_coords;
        scaled = hinter->scaled_x;
    } else {
        hinted = (Person *)outline->hinted_y_coords;
        scaled = hinter->scaled_y;
    }
    offset = point * 4;
    coordinate = *(s32 *)(offset + (s32)scaled);
    if (width_index != 0x270f) {
        standard = ((s32 *)hinter)[width_index + 23];
        if (coordinate > standard) {
            coordinate -= 96;
            if (standard > coordinate) {
                coordinate = standard;
            }
        } else {
            coordinate += 96;
            if (standard < coordinate) {
                coordinate = standard;
            }
        }
    }
    rounded = coordinate + 32 & 0xffffffc0u;
    error = *(s32 *)(offset + (s32)hinted) - rounded;
    hinter->snap_error = error;
    if (error != 0) {
        attempts = hinter->attempt_count;
        if (attempts < 14) {
            if (attempts != 0) {
                step = hinter->trial_scale;
                if (error > 0) {
                    bound = hinter->trial_scale_lower;
                    hinter->trial_scale_upper = step;
                } else {
                    bound = hinter->trial_scale_upper;
                    hinter->trial_scale_lower = step;
                }
                hinter->trial_scale = (bound + step) / 2;
            }
            next_attempts = attempts + 1;
            hinter->is_retry_needed = 1;
            hinter->attempt_count = next_attempts;
            return;
        }
    }
    *(s32 *)(offset + (s32)hinted) = rounded;
    hinter->trial_scale = 0x1000;
    hinter->trial_scale_lower = 2048;
    hinter->trial_scale_upper = 0x2000;
    hinter->attempt_count = 0;
    hinter->is_retry_needed = 0;
}

// fn_009341e0 exact
u32 keep_point_above(AutoHinter *value, GlyphOutline *outline, s16 is_x, s16 floor_point, s16 point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->hinted_x_coords;
    } else {
        coords = (Person *)outline->hinted_y_coords;
    }
    s32 slot = (s32)coords + point * 4;
    s32 limit = ((s32 *)coords)[floor_point];
    if (*(s32 *)slot < limit) {
        *(s32 *)slot = limit;
    }
    return slot;
}

// fn_00934220 exact
u32 keep_point_below(AutoHinter *value, GlyphOutline *outline, s16 is_x, s16 ceiling_point, s16 point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->hinted_x_coords;
    } else {
        coords = (Person *)outline->hinted_y_coords;
    }
    s32 slot = (s32)coords + point * 4;
    s32 limit = ((s32 *)coords)[ceiling_point];
    if (*(s32 *)slot > limit) {
        *(s32 *)slot = limit;
    }
    return slot;
}

// fn_00934260 exact
u32 shift_points_down(AutoHinter *value, GlyphOutline *outline, s16 is_x, s16 limit_point, s16 point, s16 other_point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->hinted_x_coords;
    } else {
        coords = (Person *)outline->hinted_y_coords;
    }
    if (((s32 *)coords)[point] > ((s32 *)coords)[limit_point]) {
        s16 excess = (s16)(((s32 *)coords)[point] - *(s16 *)((s32)coords + limit_point * 4));
        ((s32 *)coords)[point] = ((s32 *)coords)[point] - excess;
        s32 slot = (s32)coords + other_point * 4;
        *(s32 *)slot -= excess;
        return slot;
    }
    return ((s32 *)coords)[point];
}

// fn_009342c0 plays
u32 set_stem_width_x(AutoHinter *hinter, GlyphOutline *outline, s16 width_index, u32 value, s16 force_visible, u32 value_2, u32 value_3, u32 value_4, s32 first_point, s32 second_point)
{
    s32 start;
    Person *coords;
    s32 width;
    s32 standard;
    s32 sign;
    width = ((((s16 *)hinter->font_unit_x)[second_point] - ((s16 *)hinter->font_unit_x)[first_point]) * hinter->x_pixels_per_em * 64 + (hinter->units_per_em >> 1)) / hinter->units_per_em;
    sign = 1;
    if (width < 0) {
        width = -width;
        sign = -1;
    }
    if (hinter->is_light != 0) {
        if (width < 32 && force_visible != 0) {
            width = width * 2;
            if (width > 32) {
                width = 32;
            }
        }
    } else {
        if (width_index >= 0) {
            standard = ((s32 *)hinter)[width_index + 23];
            if (width > standard) {
                width -= 42;
                if (standard > width) {
                    width = standard;
                }
            } else {
                width += 42;
                if (standard < width) {
                    width = standard;
                }
            }
        }
        width = width + 32 & 0xffffffc0u;
        if (width == 0 && force_visible != 0) {
            width = 64;
        }
    }
    coords = (Person *)outline->hinted_x_coords;
    start = ((s32 *)coords)[first_point];
    ((s32 *)coords)[second_point] = (s16)sign * width + start;
    return start;
}

// fn_00934380 plays
u32 set_stem_width_y(AutoHinter *hinter, s32 outline, s16 width_index, u32 value, s16 force_visible, u32 value_2, u32 value_3, u32 value_4, s32 first_point, s32 second_point)
{
    s32 start;
    s32 coords_ptr;
    s32 width;
    s32 adjusted;
    s32 standard;
    s32 sign;
    sign = 1;
    width = ((((s16 *)hinter->font_unit_y)[second_point] - ((s16 *)hinter->font_unit_y)[first_point]) * hinter->y_pixels_per_em * 64 + (hinter->units_per_em >> 1)) / hinter->units_per_em;
    if (width < 0) {
        width = -width;
        sign = -1;
    }
    coords_ptr = outline + 28;
    adjusted = width;
    if (width_index >= 0) {
        standard = ((s32 *)hinter)[width_index + 23];
        if (width > standard) {
            adjusted = width - 42;
            if (standard > adjusted) {
                adjusted = standard;
            }
        } else {
            adjusted = width + 42;
            if (standard < adjusted) {
                adjusted = standard;
            }
        }
    }
    if (hinter->is_light != 0) {
        if (adjusted >= 36 && hinter->hint_mode != 2) {
            width = adjusted + 32 & 0xffffffc0u;
        }
    } else {
        width = adjusted + 32 & 0xffffffc0u;
        if (width == 0 && force_visible != 0) {
            width = 64;
        }
    }
    start = ((s32 *)*(s32 *)coords_ptr)[first_point];
    ((s32 *)*(s32 *)coords_ptr)[second_point] = (s16)sign * width + start;
    return start;
}

// fn_00934440 exact
void round_point_if_set(AutoHinter *unused, GlyphOutline *object, u32 flag, u32 index)
{
    if ((u16)flag == 0) {
        return;
    }
    u32 table = object->hinted_x_coords;
    u32 point_x = ((u32 *)table)[index];
    ((u32 *)table)[index] = point_x + 0x20u & 0xffffffc0u;
}

// fn_00934460 exact
struct S28 { u8 p[28]; s32 *t; };

void round_hinted_y_if_set(u32 hinter, S28 *outline, s16 enabled, s32 point, u32 value)  // fn_00934460
{
    if (enabled != 0) {
        s32 *t = outline->t;
        t[point] = t[point] + 32 & 0xffffffc0u;
    }
}

// fn_00934480 exact
void snap_point_toward_width(AutoHinter *hinter, GlyphOutline *outline, u16 enabled, u32 point, s16 width_index)
{
    if (enabled == 0) return;
    u32 *array = (u32 *)outline->hinted_x_coords;
    s32 point_value = array[point];
    s32 result = point_value;
    if (width_index != 9999) {
        s32 limit = ((s32 *)hinter)[(s16)width_index + 23];
        if (point_value > limit) { result = point_value - 0x60; if (limit > result) result = limit; } else { result = point_value + 0x60; if (limit < result) result = limit; }
    }
    array[point] = (result + 0x20) & ~0x3f;
}

// fn_009344e0 exact
void snap_point_toward_width_zipdir(AutoHinter *hinter, GlyphOutline *outline, u16 enabled, u32 point, s16 width_index)
{
    if (enabled == 0) return;
    u32 *array = (u32 *)outline->hinted_y_coords;
    s32 point_value = array[point];
    s32 result = point_value;
    if (width_index != 9999) {
        s32 limit = ((s32 *)hinter)[(s16)width_index + 23];
        if (point_value > limit) { result = point_value - 0x60; if (limit > result) result = limit; } else { result = point_value + 0x60; if (limit < result) result = limit; }
    }
    array[point] = (result + 0x20) & ~0x3f;
}

// fn_00934540 exact
u32 interpolate_point(u32 unused, u32 object, u32 first, u32 dest, u32 last)
{
    u32 xs = *(u32 *)(object + 0x0c);
    s32 from_original = ((s16 *)xs)[first];
    s32 to_original = ((s16 *)xs)[last];
    s32 xd = ((s16 *)xs)[dest];
    s32 dx = to_original - from_original;
    u32 dy = ((u32 *)*(u32 *)(object + 0x18))[last] - ((u32 *)*(u32 *)(object + 0x18))[first];
    u32 numerator = (u32)(xd - from_original) * dy + (u32)(dx >> 1);
    u32 result = (u32)((s32)numerator / dx) + ((u32 *)*(u32 *)(object + 0x18))[first];
    ((u32 *)*(u32 *)(object + 0x18))[dest] = result;
    return result;
}

// fn_00934590 exact
u32 interpolate_point_alt(u32 unused, GlyphOutline *object, u32 first, u32 dest, u32 last)
{
    Club *xs;
    xs = (Club *)object->y_coords;
    s32 from_original = ((s16 *)xs)[first];
    s32 to_original = ((s16 *)xs)[last];
    s32 xd = ((s16 *)xs)[dest];
    s32 dx = to_original - from_original;
    u32 dy = ((u32 *)object->hinted_y_coords)[last] - ((u32 *)object->hinted_y_coords)[first];
    u32 numerator = (u32)(xd - from_original) * dy + (u32)(dx >> 1);
    u32 result = (u32)((s32)numerator / dx) + ((u32 *)object->hinted_y_coords)[first];
    ((u32 *)object->hinted_y_coords)[dest] = result;
    return result;
}

// fn_009345e0 plays
void interpolate_untouched_points(AutoHinter *hinter, GlyphOutline *outline)
{
    s32 contour;
    s32 first;
    s32 next;
    s32 next_points;
    s32 flag_offset;
    s32 next_ptr;
    s32 point;
    s32 k;
    s32 start_hinted;
    Person *hinted;
    s32 ratio;
    s32 start_scaled;
    YearRatings *scaled;
    s32 scaled_span;
    s32 hinted_span;
    s32 j;
    s32 i;
    s32 delta;
    s32 flags;
    s32 last;
    s8 *flag_ptr;
    next_points = hinter->next_points;
    flags = hinter->point_flags;
    for (contour = 0; contour < outline->contour_count; contour++) {
        last = ((s16 *)outline->contour_last_points)[contour];
        first = ((s16 *)outline->contour_first_points)[contour];
        if (last > first) {
            flag_ptr = (s8 *)(flags + first * 2);
            if ((s8)(*(s8 *)(flags + first * 2) & 16) == 0) {
                do {
                    if (first > last) {
                        break;
                    }
                    flag_ptr += 2;
                    first++;
                } while ((s8)(*flag_ptr & 16) == 0);
            }
            if (first <= last) {
                point = first;
                do {
                    next_ptr = next_points + point * 2;
                    next = *(s16 *)next_ptr;
                    flag_offset = next * 2;
                    if ((s8)(*(s8 *)(flag_offset + flags) & 16) == 0) {
                        do {
                            next = *(s16 *)(flag_offset + next_points);
                            flag_offset = next * 2;
                        } while ((s8)(*(s8 *)(flag_offset + flags) & 16) == 0);
                    }
                    scaled = hinter->scaled_x;
                    hinted = (Person *)outline->hinted_x_coords;
                    start_scaled = ((s32 *)scaled)[point];
                    start_hinted = ((s32 *)hinted)[point];
                    scaled_span = start_scaled - ((s32 *)scaled)[next];
                    if (scaled_span == 0) {
                        i = *(s16 *)next_ptr;
                        delta = start_hinted - start_scaled;
                        if (i != next) {
                            do {
                                ((s32 *)outline->hinted_x_coords)[i] += delta;
                                i = ((s16 *)next_points)[i];
                            } while (i != next);
                        }
                    } else {
                        hinted_span = start_hinted - ((s32 *)hinted)[next];
                        if (hinted_span <= 0x2000 && hinted_span >= -0x2000) {
                            j = *(s16 *)next_ptr;
                            if (j != next) {
                                do {
                                    ((s32 *)outline->hinted_x_coords)[j] = (((s32 *)hinter->scaled_x)[j] - start_scaled) * hinted_span / scaled_span + start_hinted;
                                    j = ((s16 *)next_points)[j];
                                } while (j != next);
                            }
                        } else {
                            ratio = divide_fixed(hinted_span, scaled_span);
                            k = *(s16 *)next_ptr;
                            if (k != next) {
                                do {
                                    ((s32 *)outline->hinted_x_coords)[k] = multiply_fixed(((s32 *)hinter->scaled_x)[k] - start_scaled, ratio) + start_hinted;
                                    k = ((s16 *)next_points)[k];
                                } while (k != next);
                            }
                        }
                    }
                    point = next;
                } while (next != first);
            }
        }
    next_contour:;
    }
}

// fn_009347a0 plays
void interpolate_untouched_points_zipdir(AutoHinter *hinter, GlyphOutline *outline)
{
    s32 contour;
    s32 first;
    s32 next;
    s32 next_points;
    s32 flag_offset;
    s32 next_ptr;
    s32 point;
    s32 k;
    s32 start_hinted;
    Person *hinted;
    s32 ratio;
    s32 start_scaled;
    YearRatings *scaled;
    s32 scaled_span;
    s32 hinted_span;
    s32 j;
    s32 i;
    s32 delta;
    s32 flags;
    s32 last;
    s8 *flag_ptr;
    next_points = hinter->next_points;
    flags = hinter->point_flags;
    for (contour = 0; contour < outline->contour_count; contour++) {
        last = ((s16 *)outline->contour_last_points)[contour];
        first = ((s16 *)outline->contour_first_points)[contour];
        if (last > first) {
            flag_ptr = (s8 *)(flags + first * 2);
            if ((s8)(*(s8 *)(flags + first * 2) & 32) == 0) {
                do {
                    if (first > last) {
                        break;
                    }
                    flag_ptr += 2;
                    first++;
                } while ((s8)(*flag_ptr & 32) == 0);
            }
            if (first <= last) {
                point = first;
                do {
                    next_ptr = next_points + point * 2;
                    next = *(s16 *)next_ptr;
                    flag_offset = next * 2;
                    if ((s8)(*(s8 *)(flag_offset + flags) & 32) == 0) {
                        do {
                            next = *(s16 *)(flag_offset + next_points);
                            flag_offset = next * 2;
                        } while ((s8)(*(s8 *)(flag_offset + flags) & 32) == 0);
                    }
                    scaled = hinter->scaled_y;
                    hinted = (Person *)outline->hinted_y_coords;
                    start_scaled = ((s32 *)scaled)[point];
                    start_hinted = ((s32 *)hinted)[point];
                    scaled_span = start_scaled - ((s32 *)scaled)[next];
                    if (scaled_span == 0) {
                        i = *(s16 *)next_ptr;
                        delta = start_hinted - start_scaled;
                        if (i != next) {
                            do {
                                ((s32 *)outline->hinted_y_coords)[i] += delta;
                                i = ((s16 *)next_points)[i];
                            } while (i != next);
                        }
                    } else {
                        hinted_span = start_hinted - ((s32 *)hinted)[next];
                        if (hinted_span <= 0x2000 && hinted_span >= -0x2000) {
                            j = *(s16 *)next_ptr;
                            if (j != next) {
                                do {
                                    ((s32 *)outline->hinted_y_coords)[j] = (((s32 *)hinter->scaled_y)[j] - start_scaled) * hinted_span / scaled_span + start_hinted;
                                    j = ((s16 *)next_points)[j];
                                } while (j != next);
                            }
                        } else {
                            ratio = divide_fixed(hinted_span, scaled_span);
                            k = *(s16 *)next_ptr;
                            if (k != next) {
                                do {
                                    ((s32 *)outline->hinted_y_coords)[k] = multiply_fixed(((s32 *)hinter->scaled_y)[k] - start_scaled, ratio) + start_hinted;
                                    k = ((s16 *)next_points)[k];
                                } while (k != next);
                            }
                        }
                    }
                    point = next;
                } while (next != first);
            }
        }

    }
}

// fn_00934960 exact
u32 call_stem_width(s32 hinter, s32 outline, s32 width_index, s32 first_point, s32 second_point, s16 is_x)
{
    s32 action = (u32)set_stem_width_x;
    if (is_x == 0) {
        action = (u32)set_stem_width_y;
    }
    return ((s32 (*)(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32))action)(hinter, outline, width_index, 0, 1, 1, 71, 114, first_point, second_point);
}

// fn_009349a0 plays
s32 find_standard_width(AutoHinter *hinter, s16 want_x, s16 want_y, s16 value, s32 width)
{
    s32 best;
    s16 *other_widths;
    s16 *widths;
    s32 best_x_distance = 0x7fff;
    s32 best_y_distance = 0x7fff;
    if (want_x != 0) {
        s32 i = 0;
        widths = (s16 *)((s32)hinter + 906);
        best = -1;
        do {
            s16 standard = *widths;
            if (standard != 0) {
                s16 half = standard >> 1;
                s16 low = standard - half;
                s16 high = half + standard;
                s16 standard_delta = standard - width;
                s32 distance = standard_delta;
                if (distance < 0) {
                    distance = -standard_delta;
                }
                if (distance < best_y_distance && width >= low && width <= high) {
                    best_y_distance = distance;
                    best = i;
                }
            }
            i++;
            widths++;
        } while (i < 12);
        if (best >= 0) {
            return best + 72;
        }
    } else if (want_y != 0) {
        s32 j = 0;
        other_widths = (s16 *)((s32)hinter + 930);
        best = -1;
        do {
            s16 other_standard = *other_widths;
            if (other_standard != 0) {
                s16 other_half = other_standard >> 1;
                s16 other_low = other_standard - other_half;
                s16 other_high = other_half + other_standard;
                s16 other_delta = other_standard - width;
                s32 other_distance = other_delta;
                if (other_distance < 0) {
                    other_distance = -other_delta;
                }
                if (other_distance < best_x_distance && width >= other_low && width <= other_high) {
                    best_x_distance = other_distance;
                    best = j;
                }
            }
            j++;
            other_widths++;
        } while (j < 12);
        if (best >= 0) {
            return best + 84;
        }
    } else {
        return -1;
    }
    return 0xffff;
}

// fn_00934ab0 exact
s16 get_largest_width(u32 object)
{
    u16 result = 0;
    for (u32 i = 0; i < 12; ++i) {
        u16 word = ((u16 *)object)[i + 453];
        if ((s16)word > (s16)result) {
            result = object & 0xffff0000u | word;
        }
    }
    return result;
}

// fn_00934ae0 exact
s16 get_largest_width_zipdir(u32 object)
{
    u16 result = 0;
    for (u32 i = 0; i < 12; ++i) {
        u16 word = ((u16 *)object)[i + 465];
        if ((s16)word > (s16)result) {
            result = object & 0xffff0000u | word;
        }
    }
    return result;
}

// fn_00934b10 exact
u32 hint_glyph_checked(AutoHinter *hinter, GlyphOutline *outline, s32 direction, s32 mode, s32 out_x, s32 x_count, s32 out_y, s32 y_count)
{
    if ((hinter != 0 && hinter->start_signature == -0x5a5f0a5b && hinter->end_signature == 0xfa55af0) == 0) {
        return -1;
    }
    return run_auto_hinter(hinter, outline, direction, mode, 2, out_x, x_count, out_y, y_count);
}

// fn_00934b60 plays
namespace here {
    s16 find_blue_zone(s32, s32);  // fn_00933b20
}

u32 run_auto_hinter(AutoHinter *hinter, GlyphOutline *outline, s16 direction, u32 mode, s16 command, s32 out_x, s32 x_count, s32 out_y, s32 y_count)
{
    s32 result;
    s8 *flag_ptr;
    s32 zone;
    s32 *scaled;
    s16 *coords;
    hinter->hint_direction = direction;
    hinter->contour_count = outline->contour_count;
    hinter->contour_first_points = outline->contour_first_points;
    hinter->contour_last_points = outline->contour_last_points;
    hinter->on_curve_flags = outline->field_14;
    hinter->font_unit_x = outline->x_coords;
    coords = (s16 *)outline->y_coords;
    s32 contour = 0;
    hinter->font_unit_y = (s32)coords;
    if (command == 3) {
        if (hinter->has_unordered_zones != 0) {
            return -100;
        }
        s16 zone_top = hinter->zone_top;
        scaled = (s32 *)outline->hinted_y_coords;
        s16 zone_upper = hinter->zone_upper;
        s32 left = outline->point_count + 4;
        s16 zone_lower = hinter->zone_lower;
        s16 zone_bottom = hinter->zone_bottom;
        result = 0;
        if (left > 0) {
            do {
                s32 right = *coords;
                if (right >= zone_upper) {
                    zone = 1;
                    if (right >= zone_top) {
                        zone = 0;
                    }
                } else {
                    zone = 4;
                    if (right >= zone_lower) {
                        zone = 2;
                    } else if (right > zone_bottom) {
                        zone = 3;
                    }
                }
                s32 offset = zone * 4;
                coords++;
                *scaled = multiply_fixed(*(s32 *)(offset + (s32)hinter + 798), right) + *(s32 *)(offset + (s32)hinter + 778);
                scaled++;
                left--;
            } while (left != 0);
            return 0;
        }
    } else {
        s32 previous = hinter->previous_points;
        s32 next = hinter->next_points;
        hinter->stem_link_count = 0;
        s16 command_copy = command;
        if (hinter->contour_count > 0) {
            do {
                s16 last = ((s16 *)hinter->contour_last_points)[contour];
                s16 first = ((s16 *)hinter->contour_first_points)[contour];
                s32 point = first;
                if (point < last) {
                    s32 following = point + 1;
                    s16 before = last;
                    if (point <= last) {
                        while (1) {
                            s16 saved_point = point;
                            ((s16 *)previous)[point] = before;
                            ((s16 *)next)[point] = following;
                            s32 next_following = following + 1;
                            before = saved_point;
                            point = following;
                            if (following > last) {
                                break;
                            }
                            following = next_following;
                        }
                    }
                    ((s16 *)next)[last] = first;
                } else {
                    ((s16 *)previous)[point] = first;
                    ((s16 *)next)[point] = first;
                }
                contour++;
            } while (contour < hinter->contour_count);
            command_copy = command;
        }
        compute_point_directions(hinter);
        classify_outline_points(hinter);
        find_stem_partners(hinter);
        s32 flags = hinter->point_flags;
        s32 i = 0;
        if (hinter->contour_count > 0) {
            do {
                s32 end = ((s16 *)hinter->contour_last_points)[i];
                s32 start = ((s16 *)hinter->contour_first_points)[i];
                if (start < end) {
                    flag_ptr = (s8 *)(flags + start * 2);
                    do {
                        if ((s8)(*flag_ptr & 2) != 0 && here::find_blue_zone((s32)hinter, start) >= 0) {
                            *flag_ptr = *flag_ptr | 64;
                        }
                        start++;
                        flag_ptr += 2;
                    } while (start <= end);
                }
                i++;
            } while (i < hinter->contour_count);
            command_copy = command;
        }
        build_link_list(hinter, hinter->stem_links, (s32)&hinter->stem_link_count);
        if (command_copy == 0) {
            return apply_glyph_hints(outline, hinter);
        }
        if (command_copy == 2) {
            return collect_stem_widths(hinter, outline, out_x, x_count, out_y, y_count);
        }
        result = 0;
        if (command_copy != 1) {
            result = -1;
        }
    }
    return result;
}

// fn_00934e00 plays
#pragma pack(1)

void compute_point_directions(AutoHinter *hinter)
{
    struct Frame {
        s32 forward_dx;
        s32 forward_dy;
        s32 backward_dx;
        s32 part_c;
        u8 unused[32];
    } frame;
    s16 middle_y;
    s16 middle_x;
    s32 on_curve = hinter->on_curve_flags;
    s32 x_coords = hinter->font_unit_x;
    s32 y_coords = hinter->font_unit_y;
    for (s32 contour = 0; contour < hinter->contour_count; contour++) {
        s32 last = ((s16 *)hinter->contour_last_points)[contour];
        s32 point = ((s16 *)hinter->contour_first_points)[contour];
        if (point < last) {
            s16 previous_y = ((s16 *)y_coords)[last];
            s16 previous_x = ((s16 *)x_coords)[last];
            if (point <= last) {
                s32 axis_offset = x_coords - y_coords;
                s32 previous_point = last;
                while (1) {
                    s32 y_address = y_coords + point * 2;
                    s32 next_point = ((s16 *)hinter->next_points)[point];
                    s16 current_x = *(s16 *)(y_address + axis_offset);
                    s16 current_y = *(s16 *)y_address;
                    s16 next_y = ((s16 *)y_coords)[next_point];
                    s16 next_x = ((s16 *)x_coords)[next_point];
                    if (*(s8 *)(point + on_curve) != 0) {
                        s32 in_dx = current_x - previous_x;
                        frame.forward_dx = next_x - current_x;
                        frame.backward_dx = in_dx;
                        s32 in_dy = current_y - previous_y;
                        frame.forward_dy = next_y - current_y;
                        frame.part_c = in_dy;
                        middle_x = current_x;
                        middle_y = current_y;
                    } else {
                        if (*(s8 *)(next_point + on_curve) == 0) {
                            next_x = (s16)(next_x + current_x + 1) >> 1;
                            next_y = (s16)(next_y + current_y + 1) >> 1;
                        }
                        if (*(s8 *)(previous_point + on_curve) == 0) {
                            previous_x = (s16)(previous_x + current_x + 1) >> 1;
                            previous_y = (s16)(current_y + previous_y + 1) >> 1;
                        }
                        s32 sum_y_before = previous_y + current_y + 1;
                        s32 sum_y_after = next_y + current_y + 1;
                        s32 mid_x_after = (s16)(next_x + current_x + 1 >> 1);
                        s32 mid_x_before = (s16)(previous_x + current_x + 1 >> 1);
                        s32 chord_x = mid_x_after - mid_x_before;
                        frame.forward_dx = chord_x;
                        frame.backward_dx = chord_x;
                        s32 mid_y_after = (s16)(sum_y_after >> 1);
                        s32 sum_x = mid_x_before + mid_x_after + 1;
                        s32 mid_y_before = (s16)(sum_y_before >> 1);
                        s32 chord_y = mid_y_after - mid_y_before;
                        s32 sum_y = mid_y_before + mid_y_after + 1;
                        frame.forward_dy = chord_y;
                        middle_x = sum_x >> 1;
                        frame.part_c = chord_y;
                        middle_y = sum_y >> 1;
                    }
                    normalize_vector((u32)&frame.forward_dx, (u32)&frame.forward_dy);
                    ((s32 *)hinter->in_delta_x)[point] = frame.forward_dx;
                    ((s32 *)hinter->in_delta_y)[point] = frame.forward_dy;
                    if (*(s8 *)(point + on_curve) != 0 && (frame.backward_dx != 0 || frame.forward_dx != 0) && (frame.part_c != 0 || frame.forward_dy != 0)) {
                        normalize_vector((u32)&frame.backward_dx, (u32)&frame.part_c);
                        ((s32 *)hinter->out_delta_x)[point] = frame.backward_dx;
                        ((s32 *)hinter->out_delta_y)[point] = frame.part_c;
                    } else {
                        ((s32 *)hinter->out_delta_x)[point] = ((s32 *)hinter->in_delta_x)[point];
                        ((s32 *)hinter->out_delta_y)[point] = ((s32 *)hinter->in_delta_y)[point];
                    }
                    ((s16 *)hinter->point_middle_x)[point] = middle_x;
                    ((s16 *)hinter->point_middle_y)[point] = middle_y;
                    s32 following = point + 1;
                    if (following > last) {
                        break;
                    }
                    previous_y = current_y;
                    previous_x = current_x;
                    previous_point = point;
                    point = following;
                }
            }
        }
    }
}

// fn_00935080 plays
u32 normalize_vector(s32 x_ptr, s32 y_ptr)
{
    s32 length;
    s32 x_value = *(s32 *)x_ptr;
    if (x_value == 0) {
        *(s32 *)y_ptr = *(s32 *)y_ptr >= 0 ? 0x4000 : -0x4000;
        return y_ptr;
    }
    s32 y_value = *(s32 *)y_ptr;
    if (y_value == 0) {
        *(s32 *)x_ptr = x_value >= 0 ? 0x4000 : -0x4000;
        return x_value;
    }
    s32 abs_x = x_value;
    if (x_value < 0) {
        abs_x = -x_value;
    }
    s32 abs_y = y_value;
    if (y_value < 0) {
        abs_y = -y_value;
    }
    if (abs_x > abs_y) {
        abs_y = abs_y >> 1;
    } else {
        abs_x = abs_x >> 1;
    }
    s32 estimate = abs_x + abs_y;
    s32 scaled_x = x_value * 0x4000 / estimate;
    s32 scaled_y = y_value * 0x4000 / estimate;
    s32 guess = 0x4000;
    s32 square = scaled_y * scaled_y + scaled_x * scaled_x;
    while (1) {
        length = square / guess + guess + 1 >> 1;
        if (guess == length) {
            break;
        }
        guess = length;
    }
    *(s32 *)x_ptr = scaled_x * 0x4000 / length;
    s32 result_y = scaled_y * 0x4000 / length;
    *(s32 *)y_ptr = result_y;
    return result_y;
}

// fn_00935140 plays
struct Bits0_1 {
    u8 field : 1;
};

u32 classify_outline_points(AutoHinter *hinter)  // fn_00935140
{
    s32 last_point;
    s32 next_point;
    s32 point_flag_table;
    s32 in_direction_y;
    s32 in_direction_x;
    s16 units;
    s16 length;
    s16 dy;
    s16 dx;
    s32 on_curve;
    s32 extreme_bit;
    s32 remaining;
    s32 mark_last;
    s16 marked_flags;
    s32 mark_ptr;
    s16 mark_flags;
    s32 contour_number;
    s32 walk_end;
    s32 contour_point;
    s32 following_contour_point;
    s32 walk_point;
    s32 walk;
    s32 links;
    s32 steps;
    s32 flag_base;
    u16 middle_flags;
    s32 walk_previous;
    s32 scan_previous;
    s32 steps_to_middle;
    s32 span_length;
    s32 walk_next;
    s32 span_cursor;
    s32 turn_point;
    s32 turn_next;
    s32 back_next_offset;
    s32 back_x_coords;
    s32 back_x_ptr;
    s32 scan_x_ptr;
    s32 scan_x_coords;
    s32 scan_next_offset;
    s32 turn_threshold;
    s32 turn_amount;
    s32 walk_turn;
    s16 walk_chord_x;
    s16 walk_chord_y;
    s32 walk_out_dy;
    s32 walk_point_y;
    s32 walk_y_coords;
    s32 walk_in_dy;
    s32 walk_out_dx;
    s32 walk_point_x;
    s32 walk_x_coords;
    s32 walk_in_dx;
    s16 walk_half_minor;
    s32 walk_cross;
    s16 back_chord_x;
    s16 back_chord_y;
    s32 back_out_dy;
    s32 back_point_y;
    s32 back_y_offset;
    s32 back_y_coords;
    s32 back_in_dy;
    s32 back_previous_offset;
    s32 back_out_dx;
    s32 back_point_x;
    s32 back_in_dx;
    s16 back_half_minor;
    s32 back_cross;
    s16 scan_chord_x;
    s16 scan_chord_y;
    s32 scan_out_dy;
    s32 scan_point_y;
    s32 scan_y_offset;
    s32 scan_in_dy;
    s32 scan_previous_offset;
    s32 scan_out_dx;
    s32 scan_point_x;
    s32 scan_in_dx;
    s16 scan_half_minor;
    s32 scan_cross;
    s32 negative_threshold;
    s32 turn_sign;
    s32 walk_sign;
    s32 contour_end;
    s32 scan_flags_offset;
    s32 flat_index;
    s16 off_flags_after_x;
    s32 flat_limit;
    s32 off_previous_dy;
    s32 flat_previous;
    s32 off_next_dy;
    s32 flat_next;
    u16 flat_flags;
    s32 off_previous_dx;
    s32 off_next_dx;
    s16 on_flags_after_x;
    s32 on_previous_dy;
    s32 on_point_y;
    s32 on_y_coords;
    s32 on_next_dy;
    s32 on_previous_dx;
    s32 on_point_x;
    s32 on_x_coords;
    s32 on_next_dx;
    s32 direction_index;
    s32 direction_flag_ptr;
    s32 leaving_y;
    s32 leaving_x;
    s32 arriving_y;
    s32 arriving_x;
    s32 i;
    s32 previous;
    s32 near_limit;
    s32 smooth_previous_dy;
    s32 next;
    s16 smooth_flags_y;
    s32 smooth_next_dy;
    s32 smooth_previous_dx;
    s16 smooth_flags;
    s32 smooth_next_dx;
    s32 contour;
    s32 point_y;
    s32 following_index_y;
    s16 following_y;
    s32 next_points;
    s32 offset_y;
    s32 flag_table;
    s16 before_y;
    s16 current_y;
    s16 after_y;
    s32 y_coords;
    s32 back_y;
    s32 back_offset_y;
    s16 current_copy_y;
    s32 guard_y;
    s32 guard_y_next;
    s32 point;
    s32 following_index;
    s16 following;
    s32 offset;
    s16 before;
    s16 current;
    s16 after;
    s32 x_coords;
    s32 back;
    s32 back_offset;
    s16 current_copy;
    s32 guard;
    s32 guard_next;
    s32 clear_left;
    s32 last_cleared;
    s32 flag_ptr;
    on_curve = hinter->on_curve_flags;
    point_flag_table = hinter->point_flags;
    near_limit = hinter->units_per_em / 100 / 10 + 1;
    last_point = *(s16 *)(hinter->contour_last_points + hinter->contour_count * 2 - 2);
    last_cleared = last_point + 4;
    if (last_cleared >= 0) {
        flag_ptr = point_flag_table + last_cleared * 2;
        clear_left = last_cleared + 1;
        do {
            *(s16 *)flag_ptr = 0;
            flag_ptr -= 2;
            clear_left--;
        } while (clear_left != 0);
    }
    next_points = hinter->next_points;
    flag_table = hinter->point_flags;
    for (contour = 0; contour < hinter->contour_count; contour++) {
        point = *(s16 *)(hinter->contour_first_points + contour * 2);
        if (*(s16 *)(hinter->contour_last_points + contour * 2) > point) {
            x_coords = hinter->font_unit_x;
            offset = point * 2;
            guard = 128;
            back_offset = offset;
            while (1) {
                back = *(s16 *)(hinter->previous_points + back_offset);
                back_offset = back * 2;
                if (*(s16 *)(back_offset + x_coords) == *(s16 *)(offset + x_coords) && back != point) {
                    guard_next = guard - 1;
                    if (guard <= 0) {
                        break;
                    }
                    guard = guard_next;
                } else {
                    break;
                }
            }
            before = *(s16 *)(x_coords + back * 2);
            current = *(s16 *)(offset + x_coords);
            while (1) {
                do {
                    following = *(s16 *)(offset + next_points);
                    following_index = following;
                    offset = following_index * 2;
                    after = *(s16 *)(offset + x_coords);
                    current_copy = current;
                    if (current != after) {
                        goto go_on;
                    }
                } while (following_index != point);
                current_copy = current;
                go_on:;
                if (current_copy > *(s16 *)(following + following + x_coords)) {
                    if (current <= before) {
                        if (!(current >= after)) {
                            if (!(current >= before)) {
                                *(s8 *)(flag_table + point * 2) = *(s8 *)(flag_table + point * 2) | 4;
                            }
                        }
                    } else {
                        *(s8 *)(flag_table + point * 2) = *(s8 *)(flag_table + point * 2) | 4;
                    }
                } else if (!(current_copy >= *(s16 *)(following + following + x_coords))) {
                    if (!(current >= before)) {
                        *(s8 *)(flag_table + point * 2) = *(s8 *)(flag_table + point * 2) | 4;
                    }
                }
                before = current;
                current = after;
                if (following_index <= point) {
                    break;
                }
                point = following_index;
            }
            y_coords = hinter->font_unit_y;
            point_y = *(s16 *)(hinter->contour_first_points + contour * 2);
            guard_y = 128;
            offset_y = point_y * 2;
            back_offset_y = offset_y;
            while (1) {
                back_y = *(s16 *)(back_offset_y + hinter->previous_points);
                back_offset_y = back_y * 2;
                if (*(s16 *)(back_offset_y + y_coords) == *(s16 *)(offset_y + y_coords) && back_y != point_y) {
                    guard_y_next = guard_y - 1;
                    if (guard_y <= 0) {
                        break;
                    }
                    guard_y = guard_y_next;
                } else {
                    break;
                }
            }
            before_y = *(s16 *)(y_coords + back_y * 2);
            current_y = *(s16 *)(offset_y + y_coords);
            while (1) {
                do {
                    following_y = *(s16 *)(offset_y + next_points);
                    following_index_y = following_y;
                    offset_y = following_index_y * 2;
                    after_y = *(s16 *)(offset_y + y_coords);
                    current_copy_y = current_y;
                    if (current_y != after_y) {
                        goto go_on_4;
                    }
                } while (following_index_y != point_y);
                current_copy_y = current_y;
                go_on_4:;
                if (current_copy_y > *(s16 *)(following_y + following_y + y_coords)) {
                    if (current_y <= before_y) {
                        if (!(current_y >= after_y)) {
                            if (!(current_y >= before_y)) {
                                *(s8 *)(flag_table + point_y * 2) = *(s8 *)(flag_table + point_y * 2) | 8;
                            }
                        }
                    } else {
                        *(s8 *)(flag_table + point_y * 2) = *(s8 *)(flag_table + point_y * 2) | 8;
                    }
                } else if (!(current_copy_y >= *(s16 *)(following_y + following_y + y_coords))) {
                    if (!(current_y >= before_y)) {
                        *(s8 *)(flag_table + point_y * 2) = *(s8 *)(flag_table + point_y * 2) | 8;
                    }
                }
                before_y = current_y;
                current_y = after_y;
                if (following_index_y <= point_y) {
                    break;
                }
                point_y = following_index_y;
            }
        }
    }
    i = last_point;
    if (last_point >= 0) {
        do {
            if (*(s8 *)(i + on_curve) == 0) {
                next = *(s16 *)(hinter->next_points + i * 2);
                previous = *(s16 *)(hinter->previous_points + i * 2);
                smooth_flags = *(s16 *)(point_flag_table + i * 2);
                if ((s8)(smooth_flags & 4) != 0) {
                    smooth_next_dx = *(s16 *)(hinter->font_unit_x + i * 2) - *(s16 *)(hinter->font_unit_x + next * 2);
                    if (smooth_next_dx < 0) {
                        smooth_next_dx = -smooth_next_dx;
                    }
                    if (*(s8 *)(next + on_curve) != 0 && smooth_next_dx <= near_limit) {
                        *(s16 *)(point_flag_table + i * 2) = smooth_flags & 0xfffb;
                        *(s8 *)(point_flag_table + next * 2) = *(s8 *)(point_flag_table + next * 2) | 4;
                    }
                    smooth_previous_dx = *(s16 *)(hinter->font_unit_x + i * 2) - *(s16 *)(hinter->font_unit_x + previous * 2);
                    if (smooth_previous_dx < 0) {
                        smooth_previous_dx = -smooth_previous_dx;
                    }
                    if (*(s8 *)(on_curve + previous) != 0 && smooth_previous_dx <= near_limit) {
                        *(s16 *)(point_flag_table + i * 2) = *(s16 *)(point_flag_table + i * 2) & 0xfffb;
                        *(s8 *)(point_flag_table + previous * 2) = *(s8 *)(point_flag_table + previous * 2) | 4;
                    }
                }
                smooth_flags_y = *(s16 *)(point_flag_table + i * 2);
                if ((s8)(smooth_flags_y & 8) != 0) {
                    smooth_next_dy = *(s16 *)(hinter->font_unit_y + i * 2) - *(s16 *)(hinter->font_unit_y + next * 2);
                    if (smooth_next_dy < 0) {
                        smooth_next_dy = -smooth_next_dy;
                    }
                    if (*(s8 *)(next + on_curve) != 0 && smooth_next_dy <= near_limit) {
                        *(s16 *)(point_flag_table + i * 2) = smooth_flags_y & 0xfff7;
                        *(s8 *)(point_flag_table + next * 2) = *(s8 *)(point_flag_table + next * 2) | 8;
                    }
                    smooth_previous_dy = *(s16 *)(hinter->font_unit_y + i * 2) - *(s16 *)(hinter->font_unit_y + previous * 2);
                    if (smooth_previous_dy < 0) {
                        smooth_previous_dy = -smooth_previous_dy;
                    }
                    if (*(s8 *)(on_curve + previous) != 0 && smooth_previous_dy <= near_limit) {
                        *(s16 *)(point_flag_table + i * 2) = *(s16 *)(point_flag_table + i * 2) & 0xfff7;
                        *(s8 *)(point_flag_table + previous * 2) = *(s8 *)(point_flag_table + previous * 2) | 8;
                    }
                }
            }
            i--;
        } while (i >= 0);
    }
    if (last_point >= 0) {
        direction_flag_ptr = point_flag_table + last_point * 2;
        direction_index = last_point;
        do {
            if ((s32)(*(s32 *)(hinter->out_delta_y + direction_index * 4) * *(s32 *)(hinter->in_delta_y + direction_index * 4) + *(s32 *)(hinter->out_delta_x + direction_index * 4) * *(s32 *)(hinter->in_delta_x + direction_index * 4) & 0xffffc000) <= 0xff08000) {
                *(s8 *)(direction_flag_ptr + 1) = *(s8 *)(direction_flag_ptr + 1) | 1;
            }
            arriving_x = *(s32 *)(hinter->in_delta_x + direction_index * 4);
            if (arriving_x <= 0x3fc2 && arriving_x >= -0x3fc2) {
                arriving_y = *(s32 *)(hinter->in_delta_y + direction_index * 4);
                if (arriving_y > 0x3fc2 || arriving_y < -0x3fc2) {
                    *(s8 *)(direction_flag_ptr + 1) = *(s8 *)(direction_flag_ptr + 1) | 16;
                }
            } else {
                *(s8 *)(direction_flag_ptr + 1) = *(s8 *)(direction_flag_ptr + 1) | 8;
            }
            leaving_x = *(s32 *)(hinter->out_delta_x + direction_index * 4);
            if (leaving_x <= 0x3fc2 && leaving_x >= -0x3fc2) {
                leaving_y = *(s32 *)(hinter->out_delta_y + direction_index * 4);
                if (leaving_y > 0x3fc2 || leaving_y < -0x3fc2) {
                    *(s8 *)(direction_flag_ptr + 1) = *(s8 *)(direction_flag_ptr + 1) | 64;
                }
            } else {
                *(s8 *)(direction_flag_ptr + 1) = *(s8 *)(direction_flag_ptr + 1) | 32;
            }
            direction_index--;
            direction_flag_ptr -= 2;
        } while (direction_index >= 0);
    }
    flat_limit = (hinter->units_per_em >> 7) + 1;
    flat_index = last_point;
    if (last_point >= 0) {
        do {
            flat_flags = *(u16 *)(point_flag_table + flat_index * 2);
            if ((s8)(flat_flags >> 8 & 1) == 0) {
                flat_next = *(s16 *)(hinter->next_points + flat_index * 2);
                flat_previous = *(s16 *)(hinter->previous_points + flat_index * 2);
                if (*(s8 *)(flat_index + on_curve) != 0) {
                    if ((s8)(flat_flags & 4) != 0 && *(s8 *)(on_curve + flat_next) == 0) {
                        on_x_coords = hinter->font_unit_x;
                        on_point_x = *(s16 *)(on_x_coords + flat_index * 2);
                        on_next_dx = *(s16 *)(on_x_coords + flat_next * 2) - on_point_x;
                        if (on_next_dx < 0) {
                            on_next_dx = -on_next_dx;
                        }
                        if (on_next_dx < flat_limit && *(s8 *)(flat_previous + on_curve) == 0) {
                            on_previous_dx = *(s16 *)(on_x_coords + flat_previous * 2) - on_point_x;
                            if (on_previous_dx < 0) {
                                on_previous_dx = -on_previous_dx;
                            }
                            if (on_previous_dx < flat_limit) {
                                *(s16 *)(point_flag_table + flat_index * 2) = flat_flags | 512;
                            }
                        }
                    }
                    on_flags_after_x = *(s16 *)(point_flag_table + flat_index * 2);
                    if ((s8)(on_flags_after_x & 8) != 0 && *(s8 *)(on_curve + flat_next) == 0) {
                        on_y_coords = hinter->font_unit_y;
                        on_point_y = *(s16 *)(on_y_coords + flat_index * 2);
                        on_next_dy = *(s16 *)(on_y_coords + flat_next * 2) - on_point_y;
                        if (on_next_dy < 0) {
                            on_next_dy = -on_next_dy;
                        }
                        if (on_next_dy < flat_limit && *(s8 *)(flat_previous + on_curve) == 0) {
                            on_previous_dy = *(s16 *)(on_y_coords + flat_previous * 2) - on_point_y;
                            if (on_previous_dy < 0) {
                                on_previous_dy = -on_previous_dy;
                            }
                            if (on_previous_dy < flat_limit) {
                                *(s16 *)(point_flag_table + flat_index * 2) = on_flags_after_x | 1024;
                            }
                        }
                    }
                } else {
                    if ((s8)(flat_flags & 4) != 0) {
                        if (*(s8 *)(on_curve + flat_next) == 0) {
                            off_next_dx = *(s16 *)(hinter->font_unit_x + flat_next * 2) - *(s16 *)(hinter->font_unit_x + flat_index * 2);
                            if (off_next_dx < 0) {
                                off_next_dx = -off_next_dx;
                            }
                            if (off_next_dx < flat_limit) {
                                goto go_on_7;
                            }
                        }
                        if (*(s8 *)(flat_previous + on_curve) == 0) {
                            off_previous_dx = *(s16 *)(hinter->font_unit_x + flat_previous * 2) - *(s16 *)(hinter->font_unit_x + flat_index * 2);
                            if (off_previous_dx < 0) {
                                off_previous_dx = -off_previous_dx;
                            }
                            if (!(off_previous_dx >= flat_limit)) {
                                go_on_7:;
                                *(s16 *)(point_flag_table + flat_index * 2) = flat_flags | 512;
                            }
                        }
                    }
                    off_flags_after_x = *(s16 *)(point_flag_table + flat_index * 2);
                    if ((s8)(off_flags_after_x & 8) != 0) {
                        if (*(s8 *)(on_curve + flat_next) == 0) {
                            off_next_dy = *(s16 *)(hinter->font_unit_y + flat_next * 2) - *(s16 *)(hinter->font_unit_y + flat_index * 2);
                            if (off_next_dy < 0) {
                                off_next_dy = -off_next_dy;
                            }
                            if (off_next_dy < flat_limit) {
                                goto go_on_9;
                            }
                        }
                        if (*(s8 *)(flat_previous + on_curve) == 0) {
                            off_previous_dy = *(s16 *)(hinter->font_unit_y + flat_previous * 2) - *(s16 *)(hinter->font_unit_y + flat_index * 2);
                            if (off_previous_dy < 0) {
                                off_previous_dy = -off_previous_dy;
                            }
                            if (!(off_previous_dy >= flat_limit)) {
                                go_on_9:;
                                *(s16 *)(point_flag_table + flat_index * 2) = off_flags_after_x | 1024;
                            }
                        }
                    }
                }
            }
            flat_index--;
        } while (flat_index >= 0);
    }
    flag_base = hinter->point_flags;
    links = hinter->next_points;
    extreme_bit = 1;
    turn_threshold = hinter->units_per_em + (u8)(hinter->units_per_em >> 31) >> 8;
    steps = 0;
    if (turn_threshold == 0) {
        turn_threshold = 1;
    }
    contour_number = 0;
    if (hinter->contour_count > 0) {
        do {
            contour_point = *(s16 *)(hinter->contour_first_points + contour_number * 2);
            contour_end = *(s16 *)(hinter->contour_last_points + contour_number * 2);
            if (contour_end > contour_point + 1) {
                scan_previous = *(s16 *)(hinter->previous_points + contour_point * 2);
                turn_amount = 0;
                if (contour_point <= contour_end) {
                    scan_x_coords = hinter->font_unit_x;
                    scan_previous_offset = scan_previous * 2;
                    scan_next_offset = links - scan_x_coords;
                    scan_x_ptr = scan_x_coords + contour_point * 2;
                    scan_y_offset = hinter->font_unit_y - scan_x_coords;
                    scan_flags_offset = flag_base - scan_x_coords;
                    walk_point = contour_point;
                    while (1) {
                        turn_next = *(s16 *)(scan_next_offset + scan_x_ptr);
                        scan_point_x = *(s16 *)scan_x_ptr;
                        scan_in_dx = scan_point_x - *(s16 *)(hinter->font_unit_x + scan_previous_offset);
                        scan_point_y = *(s16 *)(scan_y_offset + scan_x_ptr);
                        scan_in_dy = scan_point_y - *(s16 *)(hinter->font_unit_y + scan_previous_offset);
                        scan_out_dx = *(s16 *)(hinter->font_unit_x + turn_next * 2) - scan_point_x;
                        scan_out_dy = *(s16 *)(hinter->font_unit_y + turn_next * 2) - scan_point_y;
                        if (((Bits0_1 *)(scan_flags_offset + scan_x_ptr + 1))->field == 0) {
                            scan_cross = scan_out_dy * scan_in_dx - scan_out_dx * scan_in_dy;
                            scan_chord_x = scan_in_dx + scan_out_dx;
                            scan_chord_y = scan_in_dy + scan_out_dy;
                            if (scan_chord_x < 0) {
                                scan_chord_x = -scan_chord_x;
                            }
                            if (scan_chord_y < 0) {
                                scan_chord_y = -scan_chord_y;
                            }
                            if (scan_chord_x > scan_chord_y) {
                                scan_half_minor = scan_chord_y >> 1;
                            } else {
                                scan_half_minor = scan_chord_x >> 1;
                                scan_chord_x = scan_chord_y;
                            }
                            turn_amount = scan_cross / ((s16)(scan_half_minor + scan_chord_x) + 1);
                            if (turn_amount < -turn_threshold || turn_amount > turn_threshold) {
                                walk_end = walk_point;
                                walk_point = scan_previous;
                                break;
                            }
                        }
                        scan_previous_offset = walk_point * 2;
                        walk_end = walk_point + 1;
                        scan_x_ptr += 2;
                        scan_previous = walk_point;
                        if (walk_end > contour_end) {
                            break;
                        }
                        walk_point = walk_end;
                    }
                    if (turn_amount != 0) {
                        goto otherwise;
                    }
                }
                walk_point = *(s16 *)(hinter->previous_points + contour_point * 2);
                if (contour_point <= contour_end) {
                    back_x_coords = hinter->font_unit_x;
                    back_y_coords = hinter->font_unit_y;
                    back_previous_offset = walk_point * 2;
                    back_next_offset = links - back_x_coords;
                    back_x_ptr = back_x_coords + contour_point * 2;
                    back_y_offset = back_y_coords - back_x_coords;
                    while (1) {
                        back_point_x = *(s16 *)back_x_ptr;
                        turn_next = *(s16 *)(back_x_ptr + back_next_offset);
                        back_in_dx = back_point_x - *(s16 *)(back_previous_offset + back_x_coords);
                        back_point_y = *(s16 *)(back_x_ptr + back_y_offset);
                        back_out_dx = *(s16 *)(back_x_coords + turn_next * 2) - back_point_x;
                        back_in_dy = back_point_y - *(s16 *)(back_previous_offset + back_y_coords);
                        back_out_dy = *(s16 *)(back_y_coords + turn_next * 2) - back_point_y;
                        back_chord_x = back_in_dx + back_out_dx;
                        back_cross = back_out_dy * back_in_dx - back_out_dx * back_in_dy;
                        back_chord_y = back_in_dy + back_out_dy;
                        if (back_chord_x < 0) {
                            back_chord_x = -back_chord_x;
                        }
                        if (back_chord_y < 0) {
                            back_chord_y = -back_chord_y;
                        }
                        if (back_chord_x > back_chord_y) {
                            back_half_minor = back_chord_y >> 1;
                        } else {
                            back_half_minor = back_chord_x >> 1;
                            back_chord_x = back_chord_y;
                        }
                        turn_amount = back_cross / ((s16)(back_half_minor + back_chord_x) + 1);
                        if (turn_amount == 0) {
                            back_previous_offset = contour_point * 2;
                            following_contour_point = contour_point + 1;
                            back_x_ptr += 2;
                            if (following_contour_point > contour_end) {
                                break;
                            }
                            walk_point = contour_point;
                            contour_point = following_contour_point;
                        } else {
                            walk_end = contour_point;
                            goto otherwise;
                        }
                    }
                }
                goto next_round_2;
                otherwise:;
                if (walk_end <= contour_end) {
                    turn_sign = turn_amount >= 0 ? 1 : -1;
                    turn_point = walk_end;
                    walk = walk_end;
                    do {
                        walk_previous = *(s16 *)(hinter->previous_points + walk * 2);
                        walk_x_coords = hinter->font_unit_x;
                        walk_next = *(s16 *)(links + walk * 2);
                        walk_point_x = *(s16 *)(walk_x_coords + walk * 2);
                        walk_in_dx = walk_point_x - *(s16 *)(walk_x_coords + walk_previous * 2);
                        walk_y_coords = hinter->font_unit_y;
                        walk_point_y = *(s16 *)(walk_y_coords + walk * 2);
                        walk_in_dy = walk_point_y - *(s16 *)(walk_y_coords + walk_previous * 2);
                        walk_out_dx = *(s16 *)(walk_x_coords + walk_next * 2) - walk_point_x;
                        walk_out_dy = *(s16 *)(walk_y_coords + walk_next * 2) - walk_point_y;
                        walk_chord_x = walk_in_dx + walk_out_dx;
                        walk_cross = walk_out_dy * walk_in_dx - walk_out_dx * walk_in_dy;
                        walk_chord_y = walk_in_dy + walk_out_dy;
                        if (walk_chord_x < 0) {
                            walk_chord_x = -walk_chord_x;
                        }
                        if (walk_chord_y < 0) {
                            walk_chord_y = -walk_chord_y;
                        }
                        if (walk_chord_x > walk_chord_y) {
                            walk_half_minor = walk_chord_y >> 1;
                        } else {
                            walk_half_minor = walk_chord_x >> 1;
                            walk_chord_x = walk_chord_y;
                        }
                        walk_turn = walk_cross / ((s16)(walk_half_minor + walk_chord_x) + 1);
                        walk_sign = walk_turn >= 0 ? 1 : -1;
                        if (walk_turn != 0) {
                            negative_threshold = -turn_threshold;
                            if (walk_turn < negative_threshold || walk_turn > turn_threshold) {
                                if (walk_sign != turn_sign && (turn_amount < negative_threshold || turn_amount > turn_threshold)) {
                                    if ((s8)((u16)(*(s16 *)(flag_base + turn_next * 2) | *(s16 *)(flag_base + turn_point * 2) | *(s16 *)(flag_base + walk_point * 2)) >> 8 & 1) == 0 && (s8)((u16)(*(s16 *)(flag_base + walk_next * 2) | *(s16 *)(flag_base + walk_previous * 2) | *(s16 *)(flag_base + walk * 2)) >> 8 & 1) == 0) {
                                        span_cursor = walk_point;
                                        if (walk_point != walk_next) {
                                            span_length = 0;
                                            do {
                                                span_length++;
                                                span_cursor = *(s16 *)(links + span_cursor * 2);
                                            } while (span_cursor != walk_next);
                                        } else {
                                            span_length = 0;
                                        }
                                        steps_to_middle = (span_length + 1) / 2;
                                        if (steps_to_middle > 0) {
                                            do {
                                                steps_to_middle--;
                                                walk_point = *(s16 *)(links + walk_point * 2);
                                            } while (steps_to_middle != 0);
                                        }
                                        middle_flags = *(u16 *)(flag_base + walk_point * 2);
                                        if ((s8)(middle_flags >> 8 & 1) == 0) {
                                            *(s16 *)(flag_base + walk_point * 2) = middle_flags | 128;
                                        }
                                    }
                                }
                                walk_point = walk_previous;
                                turn_point = walk;
                                turn_next = walk_next;
                                turn_sign = walk_sign;
                            } else {
                                walk_turn = turn_amount;
                            }
                        } else {
                            walk_turn = turn_amount;
                        }
                        turn_amount = walk_turn;
                        if (((Bits0_1 *)(flag_base + walk * 2 + 1))->field != 0) {
                            turn_amount = 0;
                        }
                        steps++;
                        if (steps > 1000) {
                            steps++;
                        }
                        walk = *(s16 *)(links + walk * 2);
                    } while (walk != walk_end);
                }
            }
            next_round_2:;
            contour_number++;
        } while (contour_number < hinter->contour_count);
        extreme_bit = 1;
    }
    mark_last = last_point + 4;
    if (mark_last >= 0) {
        mark_ptr = point_flag_table + mark_last * 2;
        remaining = mark_last + 1;
        do {
            mark_flags = *(s16 *)mark_ptr;
            if ((s16)(mark_flags & 260) != 0) {
                *(s16 *)mark_ptr = mark_flags | extreme_bit;
            }
            marked_flags = *(s16 *)mark_ptr;
            if ((s16)(marked_flags & 264) != 0) {
                *(s16 *)mark_ptr = marked_flags | 2;
            }
            mark_ptr -= 2;
            remaining--;
        } while (remaining != 0);
    }
    *(s16 *)(point_flag_table + last_point * 2 + 2) = *(s16 *)(point_flag_table + last_point * 2 + 2) | extreme_bit;
    *(s16 *)(point_flag_table + last_point * 2 + 4) = *(s16 *)(point_flag_table + last_point * 2 + 4) | extreme_bit;
    units = hinter->units_per_em;
    if (last_point >= 0) {
        do {
            next_point = *(s16 *)(hinter->next_points + last_point * 2);
            if (*(s8 *)(last_point + on_curve) != 0 && *(s8 *)(next_point + on_curve) != 0) {
                dy = *(s16 *)(hinter->font_unit_y + last_point * 2) - *(s16 *)(hinter->font_unit_y + next_point * 2);
                dx = *(s16 *)(hinter->font_unit_x + last_point * 2) - *(s16 *)(hinter->font_unit_x + next_point * 2);
                if (dx < 0) {
                    dx = -dx;
                }
                if (dy < 0) {
                    dy = -dy;
                }
                if (dx > dy) {
                    length = (dy >> 1) + dx;
                } else {
                    length = (dx >> 1) + dy;
                }
                if (length >= units / 10) {
                    in_direction_x = *(s32 *)(hinter->in_delta_x + last_point * 4);
                    if (in_direction_x >= -715 && in_direction_x <= 715) {
                        *(s8 *)(point_flag_table + last_point * 2) = *(s8 *)(point_flag_table + last_point * 2) | 1;
                        *(s8 *)(point_flag_table + next_point * 2) = *(s8 *)(point_flag_table + next_point * 2) | 1;
                    } else {
                        in_direction_y = *(s32 *)(hinter->in_delta_y + last_point * 4);
                        if (in_direction_y >= -715 && in_direction_y <= 715) {
                            *(s8 *)(point_flag_table + last_point * 2) = *(s8 *)(point_flag_table + last_point * 2) | 2;
                            *(s8 *)(point_flag_table + next_point * 2) = *(s8 *)(point_flag_table + next_point * 2) | 2;
                        } else {
                            *(s8 *)(point_flag_table + last_point * 2) = *(s8 *)(point_flag_table + last_point * 2) | 3;
                            *(s8 *)(point_flag_table + next_point * 2) = *(s8 *)(point_flag_table + next_point * 2) | 3;
                        }
                    }
                }
            }
            last_point--;
        } while (last_point >= 0);
    }
    return last_point;
}

// fn_00935cb0 plays
u32 find_stem_partners(AutoHinter *hinter)
{
    s32 entry_index;
    s16 done;
    s32 i;
    s32 candidate_count;
    s32 point;
    s32 is_straight;
    s32 zero;
    s32 k;
    s16 j;
    s16 other;
    s32 out_dy;
    s32 out_dx;
    s32 best_out;
    s32 score_out;
    s32 distance;
    s32 abs_dx;
    s32 dx;
    s32 abs_dy;
    s32 dy;
    s32 cross_out;
    s32 point_flags;
    s32 flags;
    s32 vertical_bits;
    u16 other_flags;
    s32 horizontal_bits;
    s32 in_dy;
    s32 in_dx;
    s32 best_in;
    s32 score_in;
    s32 cross_in;
    s32 last_point;
    u16 flag;
    zero = 0;
    done = 0;
    flags = hinter->point_flags;
    last_point = ((s16 *)hinter->contour_last_points)[hinter->contour_count - 1];
    if (last_point >= 0) {
        i = 0;
        candidate_count = 0;
        do {
            ((s16 *)hinter->in_partners)[i] = -1;
            ((s16 *)hinter->out_partners)[i] = -1;
            flag = ((u16 *)flags)[i];
            if ((s8)(flag & 131) != 0 && (s8)(flag >> 8 & 120) != 0 && ((s16 *)hinter->next_points)[i] != i) {
                candidate_count++;
                ((s16 *)hinter->candidate_points)[candidate_count - 1] = i;
            }
            i++;
        } while (i <= last_point);
    } else {
        i = 0;
        candidate_count = 0;
    }
    if (candidate_count > 0) {
        entry_index = 0;
        point_flags = (s32)hinter;
        while (1) {
            j = zero;
            point = ((s16 *)hinter->candidate_points)[entry_index];
            out_dy = ((s32 *)hinter->out_delta_y)[point];
            point_flags = (u16)((s16 *)flags)[point];
            in_dx = ((s32 *)hinter->in_delta_x)[point];
            in_dy = ((s32 *)hinter->in_delta_y)[point];
            out_dx = ((s32 *)hinter->out_delta_x)[point];
            if (out_dx == in_dx && out_dy == in_dy) {
                is_straight = 1;
            } else {
                is_straight = zero;
            }
            best_out = 0x7fff;
            best_in = 0x7fff;
            k = 0;
            do {
                other = ((s16 *)hinter->candidate_points)[k];
                if (other != point) {
                    other_flags = ((u16 *)flags)[other];
                    vertical_bits = other_flags & 0x5000;
                    horizontal_bits = other_flags & 0x2800;
                    if (horizontal_bits != 0 && (point_flags & 0x2800) != 0 || vertical_bits != 0 && (point_flags & 0x5000) != 0) {
                        dx = ((s16 *)hinter->point_middle_x)[other] - ((s16 *)hinter->point_middle_x)[point];
                        dy = ((s16 *)hinter->point_middle_y)[other] - ((s16 *)hinter->point_middle_y)[point];
                        abs_dx = dx;
                        if (dx < 0) {
                            abs_dx = -dx;
                        }
                        abs_dy = dy;
                        if (dy < 0) {
                            abs_dy = -dy;
                        }
                        if (abs_dx > abs_dy) {
                            distance = (abs_dy >> 2) + (abs_dx >> 1);
                        } else {
                            distance = (abs_dy >> 1) + (abs_dx >> 2);
                        }
                        if (distance < best_in && (horizontal_bits != 0 && (point_flags & 2048) != 0 || vertical_bits != 0 && (point_flags & 0x1000) != 0)) {
                            cross_in = dy * in_dx - dx * in_dy >> 14;
                            if (cross_in < 0) {
                                cross_in = -cross_in;
                            }
                            score_in = cross_in + distance;
                            if (score_in < best_in) {
                                if (is_facing_point(hinter, point, other, in_dx, in_dy) != 0) {
                                    ((s16 *)hinter->in_partners)[point] = other;
                                    best_in = score_in;
                                }
                            }
                        }
                        if (is_straight == 0 && distance < best_out && (horizontal_bits != 0 && (point_flags & 0x2000) != 0 || vertical_bits != 0 && (point_flags & 0x4000) != 0)) {
                            cross_out = dy * out_dx - dx * out_dy >> 14;
                            if (cross_out < 0) {
                                cross_out = -cross_out;
                            }
                            score_out = cross_out + distance;
                            if (score_out < best_out) {
                                if (is_facing_point(hinter, point, other, out_dx, out_dy) != 0) {
                                    ((s16 *)hinter->out_partners)[point] = other;
                                    best_out = score_out;
                                }
                            }
                        }
                    }
                }
                j++;
                k = j;
            } while (k < candidate_count);
            if (is_straight != 0) {
                ((s16 *)hinter->out_partners)[point] = ((s16 *)hinter->in_partners)[point];
            }
            done++;
            entry_index = done;
            if (entry_index >= candidate_count) {
                break;
            }
            zero = 0;
        }
        return entry_index;
    }
    return i;
}

// fn_00935f90 exact
s32 is_facing_point(AutoHinter *hinter, s32 from, s32 to, s32 dir_x, s32 dir_y)  // fn_00935f90
{
    s32 dx = *(s16 *)(hinter->font_unit_x + to * 2) - *(s16 *)(hinter->font_unit_x + from * 2);
    s32 dy = *(s16 *)(hinter->font_unit_y + to * 2) - *(s16 *)(hinter->font_unit_y + from * 2);
    if (dx * dir_y - dy * dir_x > 0) {
        s32 in_x = *(s32 *)(hinter->in_delta_x + to * 4);
        s32 in_y = *(s32 *)(hinter->in_delta_y + to * 4);
        if (in_y * dx - in_x * dy < 0 && (s32)(in_x * dir_x + in_y * dir_y & 0xffffc000u) <= -0xf850000) {
            return 1;
        }
        s32 out_x = *(s32 *)(hinter->out_delta_x + to * 4);
        s32 out_y = *(s32 *)(hinter->out_delta_y + to * 4);
        if (out_y * dx - out_x * dy < 0 && (s32)(out_x * dir_x + out_y * dir_y & 0xffffc000u) <= -0xf850000) {
            return 1;
        }
    }
    return 0;
}

// fn_00936060 plays
void build_link_list(AutoHinter *hinter, StemLink *links, s32 out_count)
{
    s16 link_count;
    s16 count;
    s32 total;
    s32 used;
    s32 swapped;
    s32 pairs;
    s32 passes;
    s32 second_word;
    s32 entry;
    s32 first_word;
    s32 left;
    s32 kind_ptr;
    s32 slope_value;
    s32 link_point;
    s32 slope_y;
    s32 slope_x;
    s32 contour;
    s32 last;
    s32 point;
    StemLink *link_entry;
    s16 out_partner;
    s16 in_partner;
    s32 has_out;
    s32 has_in;
    contour = 0;
    count = 0;
    total = 0;
    if (hinter->contour_count > 0) {
        used = 0;
        do {
            count = total;
            if (used >= hinter->stem_link_capacity) {
                break;
            }
            last = ((s16 *)hinter->contour_last_points)[contour];
            point = ((s16 *)hinter->contour_first_points)[contour];
            if (point < last) {
                link_entry = &links[used];
                do {
                    has_in = 0;
                    has_out = 0;
                    in_partner = ((s16 *)hinter->in_partners)[point];
                    if (in_partner >= 0) {
                        has_in = 1;
                    }
                    out_partner = ((s16 *)hinter->out_partners)[point];
                    if (out_partner >= 0) {
                        has_out = 1;
                    }
                    if (has_out != 0 || has_in != 0) {
                        if ((s8)(*(s8 *)(hinter->point_flags + point * 2) & 64) != 0) {
                            link_entry->link_kind = 1;
                            link_entry->field_3 = 1;
                            link_entry->first_point = point;
                            total++;
                            link_entry->second_point = point;
                            link_entry++;
                        }
                        if (has_in != 0 && (((s16 *)hinter->in_partners)[in_partner] == point || ((s16 *)hinter->out_partners)[in_partner] == point)) {
                            link_entry->link_kind = 3;
                            link_entry->field_3 = 5;
                            link_entry->field_2 = 1;
                            link_entry->first_point = in_partner;
                            total++;
                            link_entry->second_point = point;
                            link_entry++;
                        }
                        if (has_out != 0 && (out_partner != in_partner || (((s32 *)hinter->out_delta_y)[point] * ((s32 *)hinter->in_delta_y)[point] + ((s32 *)hinter->out_delta_x)[point] * ((s32 *)hinter->in_delta_x)[point] & 0xffffc000u) <= 0xddb4000) && (((s16 *)hinter->in_partners)[out_partner] == point || ((s16 *)hinter->out_partners)[out_partner] == point)) {
                            link_entry->link_kind = 3;
                            link_entry->field_3 = 5;
                            link_entry->field_2 = 0;
                            link_entry->first_point = out_partner;
                            link_entry->second_point = point;
                            total++;
                            link_entry++;
                            if (total >= hinter->stem_link_capacity) {
                                break;
                            }
                        }
                    }
                    point++;
                } while (point <= last);
                used = total;
            }
            count = total;
            contour++;
        } while (contour < hinter->contour_count);
    } else {
        used = 0;
    }
    link_count = used;
    if (used > 0) {
        kind_ptr = (s32)&links->stem_axis;
        left = used;
        do {
            link_point = *(s16 *)(kind_ptr + 5);
            if (*(s8 *)(kind_ptr + 1) != 0) {
                slope_y = hinter->in_delta_y;
                slope_x = ((s32 *)hinter->in_delta_x)[link_point];
            } else {
                slope_y = hinter->out_delta_y;
                slope_x = ((s32 *)hinter->out_delta_x)[link_point];
            }
            slope_value = ((s32 *)slope_y)[link_point];
            if (slope_x <= 0x3dd2 && slope_x >= -0x3dd2) {
                if (slope_value <= 0x3dd2 && slope_value >= -0x3dd2) {
                    *(s8 *)kind_ptr = -1;
                } else {
                    *(s8 *)kind_ptr = 1;
                }
            } else {
                *(s8 *)kind_ptr = 2;
            }
            kind_ptr += 8;
            left--;
        } while (left != 0);
    }
    passes = used - 1;
    while (1) {
        swapped = 0;
        if (passes > 0) {
            entry = (s32)(links + 1);
            pairs = passes;
            do {
                if (*(u8 *)(entry - 5) > *(u8 *)(entry + 3)) {
                    first_word = *(s32 *)(entry - 8);
                    second_word = *(s32 *)(entry - 4);
                    *(s32 *)(entry - 8) = *(s32 *)entry;
                    swapped = 1;
                    *(s32 *)(entry - 4) = *(s32 *)(entry + 4);
                    *(s32 *)entry = first_word;
                    *(s32 *)(entry + 4) = second_word;
                }
                entry += 8;
                pairs--;
            } while (pairs != 0);
            if (swapped == 0) {
                break;
            }
            link_count = count;
        } else {
            *(s32 *)out_count = link_count;
            return;
        }
    }
    *(s32 *)out_count = count;
}

// fn_009362b0 plays
u32 collect_stem_widths(AutoHinter *hinter, GlyphOutline *outline, s32 x_list, s32 x_count, s32 y_list, s32 y_count)
{
    s32 result;
    s32 y_found;
    Club *y_widths;
    s32 x_found;
    Club *x_widths;
    s16 *y_slot;
    s16 *x_slot;
    s32 y_total = 0;
    s32 x_total = 0;
    s16 max_width = hinter->units_per_em / 3 + 1;
    s32 left = hinter->stem_link_count;
    y_total = 0;
    x_total = 0;
    if (left > 0) {
        StemLink *link_entry = hinter->stem_links;
        do {
            if (link_entry->link_kind == 3) {
                s8 kind = link_entry->stem_axis;
                if (kind == 1) {
                    s16 x_width = ((s16 *)outline->x_coords)[link_entry->second_point] - ((s16 *)outline->x_coords)[link_entry->first_point];
                    if (x_width < 0) {
                        x_width = -x_width;
                    }
                    if (x_width <= max_width) {
                        x_total++;
                    }
                } else if (kind == 2) {
                    s16 y_width = ((s16 *)outline->y_coords)[link_entry->second_point] - ((s16 *)outline->y_coords)[link_entry->first_point];
                    if (y_width < 0) {
                        y_width = -y_width;
                    }
                    if (y_width <= max_width) {
                        y_total++;
                    }
                }
            }
            link_entry++;
            left--;
        } while (left != 0);
    }
    x_widths = (Club *)allocate_guarded_memory(hinter->memory_pool, x_total * 2 + 2);
    y_widths = (Club *)allocate_guarded_memory(hinter->memory_pool, y_total * 2 + 2);
    s32 i = 0;
    if (x_widths != 0 && y_widths != 0) {
        result = 0;
        y_found = 0;
        x_found = 0;
        if (hinter->stem_link_count > 0) {
            y_found = 0;
            x_found = 0;
            y_slot = (s16 *)y_widths;
            x_slot = (s16 *)x_widths;
            do {
                BanRecord *entry = (BanRecord *)&hinter->stem_links[i];
                if (entry->match_count == 3) {
                    s8 axis = entry->matches_served;
                    if (axis == 1) {
                        s16 dx = ((s16 *)outline->x_coords)[(s16)entry->ban_year] - ((s16 *)outline->x_coords)[entry->ban_date];
                        if (dx < 0) {
                            dx = -dx;
                        }
                        if (dx <= max_width) {
                            x_found++;
                            *x_slot = dx;
                            x_slot++;
                        }
                    } else if (axis == 2) {
                        s16 dy = ((s16 *)outline->y_coords)[(s16)entry->ban_year] - ((s16 *)outline->y_coords)[entry->ban_date];
                        if (dy < 0) {
                            dy = -dy;
                        }
                        if (dy <= max_width) {
                            y_found++;
                            *y_slot = dy;
                            y_slot++;
                        }
                    }
                }
                i++;
            } while (i < hinter->stem_link_count);
            result = 0;
        }
    } else {
        result = -1;
        check_guarded_memory(hinter->memory_pool, (char *)x_widths);
        x_widths = 0;
        check_guarded_memory(hinter->memory_pool, (char *)y_widths);
        y_widths = 0;
        y_found = 0;
        x_found = 0;
    }
    *(s32 *)x_list = (s32)x_widths;
    *(s32 *)x_count = x_found;
    *(s32 *)y_list = (s32)y_widths;
    *(s32 *)y_count = y_found;
    return result;
}

// fn_009364c0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

u32 set_blue_zones(AutoHinter *hinter, s32 zones, s32 mode)
{
    if ((hinter != 0 && hinter->start_signature == -0x5a5f0a5b && hinter->end_signature == 0xfa55af0) == 0) {
        return -1;
    }
    hinter->hint_mode = mode;
    if (zones != 0) {
        memcpy((s32 *)&hinter->blue_zones, (s32 *)zones, 108);
    }
    hinter->field_443 = 1;
    return 0;
}

// fn_00936510 exact
u32 hint_outline(AutoHinter *hinter, GlyphOutline *outline, s32 command, s32 direction, s32 mode, s16 is_light, s16 extra_points)
{
    s32 point_total;
    s32 j;
    s32 *source;
    s32 i;
    YearRatings *target;
    hinter->is_light = is_light != 0;
    switch ((s16)command) {
    case 0:
        source = (s32 *)outline->hinted_x_coords;
        point_total = extra_points + outline->point_count;
        target = hinter->scaled_x;
        for (i = 0; i < point_total; i++) {
            ((s32 *)target)[i] = source[i];
        }
        outline->field_20 = source[outline->point_count + 1] - source[outline->point_count];
        source = (s32 *)outline->hinted_y_coords;
        target = hinter->scaled_y;
        for (j = 0; j < point_total; j++) {
            ((s32 *)target)[j] = source[j];
        }
        break;
    }
    s32 result = run_auto_hinter(hinter, outline, direction, mode, command, 0, 0, 0, 0);
    outline->field_24 = ((s32 *)outline->hinted_x_coords)[outline->point_count + 1] - ((s32 *)outline->hinted_x_coords)[outline->point_count] + 32 >> 6;
    return result;
}

// fn_009365d0 plays
u32 create_hinter(MemoryPool *memory, s32 max_points, s16 units_per_em, s32 out_hinter)
{
    Finance *owner;
    Club *flags;
    GlyphHinter *hinter = (GlyphHinter *)allocate_guarded_memory(memory, 1104);
    if (hinter == 0) {
        return -1;
    }
    hinter->field_3c2 = 0;
    hinter->field_3c6 = 0;
    s32 point_total = max_points + 4;
    hinter->field_3bc = 16;
    hinter->field_3be = 16;
    hinter->memory_manager = (s32)memory;
    hinter->memory_pool = (GlyphHinter *)-0x5a5f0a5b;
    hinter->guard_magic = 0xfa55af0;
    hinter->field_3ba = 2;
    hinter->field_3c0 = 32;
    hinter->field_3c4 = 256;
    hinter->field_2a6 = 1;
    hinter->field_442 = 0;
    hinter->field_443 = 0;
    hinter->field_34a = point_total;
    hinter->field_29c = units_per_em;
    hinter->field_3d0 = allocate_guarded_memory(memory, point_total);
    s32 double_longs = point_total * 8;
    GlyphHinter *scaled_block = (GlyphHinter *)allocate_guarded_memory(memory, double_longs);
    s32 long_bytes = point_total * 4;
    hinter->scaled_x = scaled_block;
    hinter->field_3cc = long_bytes + (s32)scaled_block;
    s32 triple_words = point_total * 6;
    GlyphHinter *link_block = (GlyphHinter *)allocate_guarded_memory(memory, triple_words);
    s32 word_bytes = point_total * 2;
    s32 list_block = long_bytes + (s32)link_block;
    s32 previous_block = word_bytes + (s32)link_block;
    hinter->next_points = link_block;
    hinter->field_20 = previous_block;
    hinter->field_24 = list_block;
    hinter->point_flags = (GlyphHinter *)allocate_guarded_memory(memory, word_bytes);
    GlyphHinter *middle_block = (GlyphHinter *)allocate_guarded_memory(memory, long_bytes);
    s32 middle_second = word_bytes + (s32)middle_block;
    hinter->point_middle_x = middle_block;
    hinter->field_30 = middle_second;
    GlyphHinter *partner_block = (GlyphHinter *)allocate_guarded_memory(memory, triple_words);
    hinter->in_partners = partner_block;
    s32 partner_third = long_bytes + (s32)partner_block;
    hinter->field_38 = word_bytes + (s32)partner_block;
    hinter->field_3c = partner_third;
    GlyphHinter *vector_block = (GlyphHinter *)allocate_guarded_memory(memory, point_total * 16);
    s32 vector_second = double_longs + (s32)vector_block;
    hinter->field_44 = long_bytes + (s32)vector_block;
    hinter->in_delta_x = vector_block;
    hinter->field_48 = vector_second;
    hinter->field_4c = (s32)vector_block + point_total * 12;
    hinter->field_54 = word_bytes;
    GlyphHinter *links = (GlyphHinter *)allocate_guarded_memory(memory, word_bytes * 8);
    flags = (Club *)hinter->field_3d0;
    hinter->stem_links = links;
    if (flags != 0 && hinter->scaled_x != 0 && hinter->field_3cc != 0 && hinter->next_points != 0 && hinter->point_flags != 0 && hinter->point_middle_x != 0 && hinter->in_partners != 0 && hinter->in_delta_x != 0 && links != 0) {
        *(s32 *)out_hinter = (s32)hinter;
        return 0;
    }
    if ((s32)hinter->memory_pool == -0x5a5f0a5b && hinter->guard_magic == 0xfa55af0) {
        owner = (Finance *)hinter->memory_manager;
        check_guarded_memory((MemoryPool *)owner, (char *)flags);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->scaled_x);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->next_points);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->point_flags);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->point_middle_x);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->in_partners);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->in_delta_x);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter->stem_links);
        check_guarded_memory((MemoryPool *)owner, (char *)hinter);
    }
    *(s32 *)out_hinter = 0;
    return -1;
}

// fn_00936840 exact
u32 delete_hinter(AutoHinter *hinter)
{
    MemoryPool *owner;
    if (hinter != 0) {
        if (((s32)hinter->start_signature == -0x5a5f0a5b && hinter->end_signature == 0xfa55af0) == 0) {
            return -1;
        }
        owner = hinter->memory_pool;
        check_guarded_memory(owner, (char *)((GlyphHinter *)hinter)->field_3d0);
        check_guarded_memory(owner, (char *)hinter->scaled_x);
        check_guarded_memory(owner, (char *)hinter->next_points);
        check_guarded_memory(owner, (char *)hinter->point_flags);
        check_guarded_memory(owner, (char *)hinter->point_middle_x);
        check_guarded_memory(owner, (char *)hinter->in_partners);
        check_guarded_memory(owner, (char *)hinter->in_delta_x);
        check_guarded_memory(owner, (char *)hinter->stem_links);
        check_guarded_memory(owner, (char *)hinter);
    }
    return 0;
}

// fn_009368e0 exact
u32 set_hinter_size(AutoHinter *hinter, s32 x_ppem, s32 y_ppem, s32 out_is_small)
{
    if ((hinter != 0 && hinter->start_signature == -0x5a5f0a5b && hinter->end_signature == 0xfa55af0) == 0) {
        return -1;
    }
    hinter->x_pixels_per_em = x_ppem;
    hinter->y_pixels_per_em = y_ppem;
    return scale_hinter_values(hinter, 1, out_is_small);
}

// fn_00936930 plays
u32 scale_hinter_values(AutoHinter *hinter, s32 apply, s32 out_is_small)
{
    s32 *scaled_table;
    s16 *x_widths;
    s16 *y_widths;
    s32 is_unordered;
    s32 *scale_ptr;
    s16 *word_ptr;
    s32 *scaled_ptr;
    s32 left = 96;
    s16 units = hinter->units_per_em;
    scaled_ptr = &hinter->scaled_values;
    s32 x_scale = hinter->x_pixels_per_em * 64;
    hinter->field_442 = 1;
    s32 y_scale = hinter->y_pixels_per_em * 64;
    word_ptr = &hinter->field_1dc;
    do {
        *scaled_ptr = 0;
        *word_ptr = 0;
        word_ptr = word_ptr + 1;
        scaled_ptr = scaled_ptr + 1;
        left = left - 1;
    } while (left != 0);
    s16 x_height = hinter->field_360;
    hinter->x_height = x_height;
    s32 half_units = units >> 1;
    s32 scaled_height = (x_height * y_scale + half_units) / units;
    s32 rounded_height = scaled_height;
    if (hinter->hint_mode == 1) {
        rounded_height = scaled_height + 9;
    }
    s32 snapped_height = rounded_height + 32 & 0xffffffc0u;
    hinter->field_74 = snapped_height;
    s32 height_shift = snapped_height - scaled_height;
    s32 i = 9;
    do {
        s32 zone = *(s16 *)((s32)hinter + i * 6 + 846);
        if (i == 2 && hinter->hint_mode == 1) {
            s32 zone_delta = hinter->field_354 - hinter->field_35a;
            if (zone_delta < 0) {
                zone_delta = -zone_delta;
            }
            if ((zone_delta * y_scale + half_units) / units <= 32) {
                zone = hinter->field_354;
            }
        }
        *(s16 *)((s32)hinter + i * 4 + 476) = zone;
        if (apply != 0) {
            s32 scaled_zone = (zone * y_scale + half_units) / units;
            if (i == 3) {
                if (hinter->hint_mode == 1) {
                    scaled_zone = scaled_zone + 9;
                }
            } else if (i < 3 || i == 8) {
                scaled_zone = scaled_zone + height_shift;
            }
            *(s32 *)((s32)hinter + i * 8 + 92) = scaled_zone + 32 & 0xffffffc0u;
        }
        s16 overshoot = *(s16 *)((s32)hinter + i * 6 + 850);
        s32 overshoot_abs = overshoot;
        *(s16 *)((s32)hinter + i * 4 + 478) = overshoot;
        if (apply != 0) {
            s32 sign = 1;
            if (overshoot_abs < 0) {
                overshoot_abs = -overshoot_abs;
                sign = -1;
            }
            *(s32 *)((s32)hinter + i * 8 + 96) = ((overshoot_abs * y_scale + half_units) / units + 16 & 0xffffffc0u) * sign + *(s32 *)((s32)hinter + i * 8 + 92);
        }
        i = i - 1;
    } while (i >= 0);
    s16 top_value = hinter->field_1e0;
    scale_ptr = (s32 *)((s32)hinter + 738);
    hinter->zone_top = top_value;
    s32 n = 5;
    s32 top_scaled = top_value * y_scale / units;
    hinter->field_2aa = top_scaled;
    s32 top_rounded = hinter->field_64;
    hinter->rounded_zone_top = top_rounded;
    hinter->top_rounding_shift = top_rounded - top_scaled;
    s16 upper_value = hinter->x_height;
    hinter->zone_upper = upper_value;
    s32 upper_scaled = upper_value * y_scale / units;
    hinter->field_2b6 = upper_scaled;
    s32 upper_rounded = hinter->field_74;
    hinter->rounded_zone_upper = upper_rounded;
    hinter->field_2be = upper_rounded - upper_scaled;
    s16 lower_value = hinter->field_1f0;
    hinter->zone_lower = lower_value;
    s32 lower_scaled = lower_value * y_scale / units;
    hinter->field_2c2 = lower_scaled;
    s32 lower_rounded = hinter->field_84;
    hinter->rounded_zone_lower = lower_rounded;
    hinter->field_2ca = lower_rounded - lower_scaled;
    s16 bottom_value = hinter->field_1f8;
    hinter->zone_bottom = bottom_value;
    s32 bottom_scaled = bottom_value * y_scale / units;
    hinter->field_2ce = bottom_scaled;
    s32 bottom_rounded = hinter->field_94;
    hinter->rounded_zone_bottom = bottom_rounded;
    s32 bottom_shift = bottom_rounded - bottom_scaled;
    hinter->field_2f6 = units;
    hinter->bottom_rounding_shift = bottom_shift;
    *scale_ptr = y_scale;
    hinter->field_30a = hinter->top_rounding_shift;
    s32 upper_target = hinter->rounded_zone_upper;
    s32 top_gap = hinter->rounded_zone_top - upper_target;
    hinter->field_31a = hinter->bottom_rounding_shift;
    s32 upper_height = hinter->zone_upper;
    hinter->field_2e6 = top_gap;
    hinter->field_2f2 = y_scale;
    s32 top_upper_span = hinter->zone_top - upper_height;
    hinter->field_306 = units;
    hinter->field_2fa = top_upper_span;
    s32 lower_target = hinter->rounded_zone_lower;
    hinter->field_2ea = upper_target - lower_target;
    s32 lower_height = hinter->zone_lower;
    hinter->field_2fe = upper_height - lower_height;
    s32 low_span = lower_height - hinter->zone_bottom;
    hinter->field_2ee = lower_target - hinter->rounded_zone_bottom;
    hinter->field_302 = low_span;
    do {
        scale_ptr[15] = divide_fixed(*scale_ptr, scale_ptr[5]);
        scale_ptr = scale_ptr + 1;
        n = n - 1;
    } while (n != 0);
    hinter->field_30e = hinter->rounded_zone_upper + hinter->rounded_zone_top - multiply_fixed(hinter->field_322, hinter->zone_upper + hinter->zone_top) + 1 >> 1;
    hinter->field_312 = hinter->rounded_zone_lower + hinter->rounded_zone_upper - multiply_fixed(hinter->field_326, hinter->zone_lower + hinter->zone_upper) + 1 >> 1;
    s32 middle_value = multiply_fixed(hinter->field_32a, hinter->zone_lower + hinter->zone_bottom);
    s16 upper_word = hinter->zone_upper;
    hinter->field_316 = hinter->rounded_zone_lower + hinter->rounded_zone_bottom - middle_value + 1 >> 1;
    hinter->field_336 = hinter->zone_top;
    hinter->field_33a = upper_word;
    s16 lower_word = hinter->zone_lower;
    hinter->field_33e = lower_word;
    s16 bottom_word = hinter->zone_bottom;
    hinter->field_342 = bottom_word;
    if (bottom_word <= lower_word && lower_word <= upper_word && upper_word <= hinter->zone_top) {
        is_unordered = 0;
    } else {
        is_unordered = 1;
    }
    y_widths = (s16 *)((s32)hinter + 906);
    hinter->has_unordered_zones = is_unordered;
    s32 j = 0;
    do {
        s32 y_slot = (s16)(j + 72);
        s16 y_width = *y_widths;
        ((s16 *)hinter)[y_slot + 238] = y_width;
        if (apply != 0 && y_width != 0) {
            s32 y_scaled = (y_width * x_scale + half_units) / units;
            if (y_scaled < 33) {
                y_scaled = 33;
            }
            ((s32 *)hinter)[y_slot + 23] = y_scaled;
        }
        j = j + 1;
        y_widths = y_widths + 1;
    } while (j < 12);
    s32 y_standard = hinter->field_17c;
    s32 scaled_base = (s32)&hinter->scaled_values;
    s32 k = 1;
    do {
        s32 y_index = (s16)(k + 72);
        s32 y_value = ((s32 *)scaled_base)[y_index];
        if (y_value != 0) {
            s32 y_gap = y_standard - y_value;
            if (y_gap < 0) {
                y_gap = -y_gap;
            }
            if (y_gap <= 32) {
                y_value = y_standard;
            }
            ((s32 *)scaled_base)[y_index] = y_value;
        }
        k = k + 1;
    } while (k < 12);
    x_widths = (s16 *)((s32)hinter + 930);
    s32 m = 0;
    do {
        s32 x_slot = (s16)(m + 84);
        s16 x_width = *x_widths;
        ((s16 *)hinter)[x_slot + 238] = x_width;
        if (apply != 0 && x_width != 0) {
            s32 x_scaled = (x_width * y_scale + half_units) / units;
            if (x_scaled < 33) {
                x_scaled = 33;
            }
            ((s32 *)hinter)[x_slot + 23] = x_scaled;
        }
        m = m + 1;
        x_widths = x_widths + 1;
    } while (m < 12);
    s32 x_standard = hinter->field_1ac;
    scaled_table = &hinter->scaled_values;
    s32 n2 = 1;
    do {
        s32 x_index = (s16)(n2 + 84);
        s32 x_value = scaled_table[x_index];
        if (x_value != 0) {
            s32 x_gap = x_standard - x_value;
            if (x_gap < 0) {
                x_gap = -x_gap;
            }
            if (x_gap <= 32) {
                x_value = x_standard;
            }
            scaled_table[x_index] = x_value;
        }
        n2 = n2 + 1;
    } while (n2 < 12);
    *(s8 *)out_is_small = scaled_table[72] < 96;
    if (hinter->is_light != 0) {
        *(s8 *)out_is_small = 0;
    }
    return 0;
}

// fn_00936e80 exact
s32 round_to_half_grid(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = distance + compensation + 16 & 0xffffffe0u;
    } else {
        result = -(compensation - distance + 16 & 0xffffffe0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}

// fn_00936eb0 exact
s32 round_down_to_grid(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = compensation + distance & 0xffffffc0u;
    } else {
        result = -(compensation - distance & 0xffffffc0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}

// fn_00936ee0 exact
s32 round_up_to_grid(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = distance + compensation + 63 & 0xffffffc0u;
    } else {
        result = -(compensation - distance + 63 & 0xffffffc0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}

// fn_00936f10 exact
s32 round_up_to_grid_zipdir(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = distance + compensation + 32 & 0xffffffc0u;
    } else {
        result = -(compensation - distance + 32 & 0xffffffc0u);
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return 0;
        }
    }
    return result;
}

// fn_00936f40 exact
s32 round_to_pixel_center(s32 context, s32 distance, s32 compensation)
{
    s32 result;
    if (distance >= 0) {
        result = (compensation + distance & 0xffffffc0u) + 32;
    } else {
        result = -(compensation - distance & 0xffffffc0u) - 32;
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            return distance > 0 ? 32 : -32;
        }
    }
    return result;
}

// fn_00936f80 exact
s32 round_nothing(s32 context, s32 distance)
{
    return distance;
}

// fn_00936f90 exact
struct Ring { u8 p[0x1c]; s32 mask; u8 q[6]; s16 lo, base; };

s32 super_round(BytecodeInterpreter *context, s32 distance, s32 compensation)
{
    Ring *r = (Ring *)((s32)context->graphics_state + 0x58);
    s32 phase = r->lo;
    s32 result;
    if (distance >= 0) {
        result = (r->base + distance + compensation - phase & r->mask) + phase;
    } else {
        result = -(r->base + compensation - phase - distance & r->mask) - phase;
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            if (distance <= 0) {
                phase = -phase;
            }
            return phase;
        }
    }
    return result;
}

// fn_00936ff0 plays
s32 super_round_diagonal(BytecodeInterpreter *context, s32 distance, s32 compensation)
{
    s32 phase;
    s32 result;
    GraphicsState *graphics = context->graphics_state;
    s32 threshold = graphics->field_80;
    HintingState *state = (HintingState *)((s32)graphics + 88);
    if (distance >= 0) {
        s32 steps = divide_fixed(threshold + distance + compensation - state->round_phase, state->round_period >> 14);
        s32 product = multiply_fixed(steps & 0xffffffc0u, state->round_period >> 14);
        phase = state->round_phase;
        result = product + phase;
    } else {
        s32 negative_steps = divide_fixed(threshold + compensation - state->round_phase - distance, state->round_period >> 14);
        s32 negative_product = multiply_fixed(negative_steps & 0xffffffc0u, state->round_period >> 14);
        phase = state->round_phase;
        result = -negative_product - phase;
    }
    if ((result ^ distance) < 0) {
        if (distance != 0) {
            if (distance <= 0) {
                phase = -phase;
            }
            return phase;
        }
    }
    return result;
}

// fn_00937090 plays
namespace here {
    void move_point_x();  // fn_00937260
    void project_x();  // fn_00937290
    void read_control_value();  // fn_009372a0
    void read_stretched_value();  // fn_009372c0
    void get_pixels_per_em();  // fn_00937350
    void get_stretched_pixels_per_em();  // fn_00937360
    void run_traced_instructions(s32, s32, s32);  // fn_00937410
    void run_instructions(s32, s32, s32);  // fn_00937500
    void set_vectors_to_y();  // fn_00937550
}

extern "C" s32 _setjmp(s32 *);

extern "C" s32 run_bytecode(GlyphZone *zone, s32 start, s32 end, GraphicsState *font, s32 debug_hook)  // fn_00937090
{
    u8 state[0x9c];
    u8 *self = state;
    *(s32 *)(state + 0x24) = (s32)zone;
    *(s32 *)(state + 0x10) = (s32)(zone + 1);
    *(s32 *)(state + 0xc) = (s32)(zone + 1);
    *(s32 *)(state + 8) = (s32)(zone + 1);
    *(s16 *)(state + 0x1c) = 0x4000;
    *(s16 *)(state + 0x14) = 0x4000;
    *(s16 *)(state + 0x18) = 0x4000;
    *(s16 *)(state + 0x40) = 0x4000;
    *(s16 *)(state + 0x1e) = 0;
    *(s16 *)(state + 0x16) = 0;
    *(s16 *)(state + 0x1a) = 0;
    *(s32 *)(state + 0x28) = (s32)font;
    *(s32 *)(state + 0x38) = 0;
    *(s32 *)(state + 0x34) = 0;
    *(s32 *)(state + 0x30) = 0;
    *(u32 *)(state + 0x46) = (u32)here::project_x;
    *(u32 *)(state + 0x4a) = (u32)here::project_x;
    *(u32 *)(state + 0x42) = (u32)here::move_point_x;
    *(s16 *)(state + 0x3e) = 0;
    *(u32 *)(state + 0x52) = (u32)here::read_control_value;
    *(u32 *)(state + 0x56) = (u32)here::get_pixels_per_em;
    if ((u8)font->current_font_program != 1) {
        if ((u16)font->field_c <= 1) {
            return 0;
        }
        if (font->field_b6 == 0) {
            *(u32 *)(state + 0x52) = (u32)here::read_stretched_value;
            *(u32 *)(state + 0x56) = (u32)here::get_stretched_pixels_per_em;
            if (multiply_fixed(((Finance *)font)->highest_wage, (s32)((Finance *)font)->field_b8) <= 0x10000) {
                return 0;
            }
            if (multiply_fixed(((Finance *)font)->highest_wage, (s32)((Finance *)font)->month_ticket_income) <= 0x10000) {
                return 0;
            }
        }
        if (font->field_c8 != 0) {
            if (((*(u32 *)font->field_8c ^ (u32)here::set_vectors_to_y) & 0xffffff) != 0) {
                return 0x1102;
            }
        } else if (((Finance *)font)->field_88 != 0) {
            font->scaled_single_width = ((s32 (*)(s32, s32))(s32)((Finance *)font)->field_98)((s32)font, ((Finance *)font)->field_88);
        }
    }
    *(s32 *)(state + 0x20) = ((Finance *)font)->club_finance_records;
    s32 error = _setjmp((s32 *)(state + 0x5a));
    if (error != 0) {
        return error;
    }
    ((Finance *)font)->field_c0 = (s32)((Finance *)font)->field_8c + 0x400;
    ((Finance *)font)->field_c4 = ((Finance *)font)->field_c0 + 0xa0;
    if (*(s32 *)(((Finance *)font)->field_c0 + 0xc) != 0x2d413ccd) {
        jump_to_saved_state((s32 *)(self + 0x5a), 0x1102);
    }
    *(s32 *)(self + 0x2c) = debug_hook;
    void(*interpret)(s32, s32, s32) = here::run_traced_instructions;             // stops at once without a function to call before each instruction
    if (debug_hook == 0) {
        interpret = here::run_instructions;
    }
    *(u32 *)(self + 0x4e) = (u32)interpret;
    interpret((s32)self, start, end);
    return 0;
}

// fn_00937260 exact
void move_point_x(s32 context, GlyphZone *zone, s32 point, s32 distance)
{
    ((s32 *)zone->x_points)[point] += distance;
    *(s8 *)(zone->touch_flags + point) = *(s8 *)(zone->touch_flags + point) | 1;
}

// fn_00937290 exact
s32 project_x(s32 dx, s32 dy)
{
    return dy;
}

// fn_009372a0 exact
s32 read_control_value(BytecodeInterpreter *context, s32 entry_index)
{
    return ((s32 *)context->graphics_state->control_values)[entry_index];
}

// fn_009372c0 exact
void read_stretched_value(BytecodeInterpreter *context, s32 entry_index)
{
    TeamAward *ratio;
    GraphicsState *font;
    s16 y_part = context->projection_vector_y;
    font = context->graphics_state;
    s16 x_part = context->projection_vector_x;
    if (y_part != 0) {
        if (x_part != 0) {
            s32 y_square = multiply_by_fraction(font->y_stretch, y_part * y_part + 0x2000 >> 14);
            ratio = (TeamAward *)(multiply_by_fraction(font->x_stretch, x_part * x_part + 0x2000 >> 14) + y_square);
        } else {
            ratio = font->y_stretch;
        }
    } else {
        ratio = font->x_stretch;
    }
    multiply_fixed(((s32 *)context->graphics_state->control_values)[entry_index], (s32)ratio);
}

// fn_00937350 exact
s32 get_pixels_per_em(BytecodeInterpreter *context)
{
    return context->graphics_state->scaled_single_width;
}

// fn_00937360 plays
namespace here {
    s32 multiply_by_fraction(s32, s32);  // fn_009447e0
}

s32 get_stretched_pixels_per_em(BytecodeInterpreter *context)
{
    GraphicsState *font;
    s16 y_part = context->projection_vector_y;
    font = context->graphics_state;
    s16 x_part = context->projection_vector_x;
    if (y_part != 0) {
        if (x_part != 0) {
            s32 y_square = here::multiply_by_fraction((s32)font->y_stretch, (s16)(y_part * y_part + 0x2000 >> 14));
            return multiply_fixed((s32)context->graphics_state->scaled_single_width, here::multiply_by_fraction((s32)font->x_stretch, (s16)(x_part * x_part + 0x2000 >> 14)) + y_square);
        }
        return multiply_fixed((s32)context->graphics_state->scaled_single_width, (s32)font->y_stretch);
    }
    return multiply_fixed((s32)context->graphics_state->scaled_single_width, (s32)font->x_stretch);
}

// fn_00937410 exact
void run_traced_instructions(HintingState *state, u32 begin, u32 end)
{
    u32 *callback_table;
    void(*callback)(u32);
    u32 kind;
    u32 saved_cursor = state->instruction_pointer;
    u32 frame = state->field_28;
    u32 callback_value = state->trace_callback;
    state->instruction_pointer = begin;
    callback_table = *(u32 **)((u8 *)frame + 0x8c);
    if (callback_value != 0) {
        u32 current = begin;
        if (current < end) {
            do {
                kind = *(u32 *)((u8 *)frame + 0x70);
                if (kind == (u32)round_up_to_grid_zipdir) {
                    state->trace_status = 1;
                } else {
                    if (kind == (u32)round_to_pixel_center) {
                        state->trace_status = 0;
                    } else {
                        if (kind == (u32)round_to_half_grid) {
                            state->trace_status = 2;
                        } else {
                            if (kind == (u32)round_down_to_grid) {
                                state->trace_status = 3;
                            } else {
                                if (kind == (u32)round_up_to_grid) {
                                    state->trace_status = 4;
                                } else {
                                    if (kind == (u32)round_nothing) {
                                        state->trace_status = 5;
                                    } else {
                                        if (kind == (u32)super_round) {
                                            state->trace_status = 6;
                                        } else {
                                            if (kind == (u32)super_round_diagonal) {
                                                state->trace_status = 7;
                                            } else {
                                                state->trace_status = 0xffff;
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
                callback_value = state->trace_callback;
                callback = (void (*)(u32))callback_value;
                callback((u32)state);
                callback_value = state->trace_callback;
                if (callback_value == 0) {
                    break;
                }
                current = state->instruction_pointer;
                u32 byte_index = *(u8 *)current;
                state->field_4 = byte_index;
                callback_value = *(callback_table + byte_index);
                state->instruction_pointer = current + 1;
                callback = (void (*)(u32))callback_value;
                callback((u32)state);
                current = state->instruction_pointer;
            } while (current < end);
        }
        state->instruction_pointer = saved_cursor;
    }
}

// fn_00937500 exact
s32 run_instructions(GlyphInterpreter *context, u32 start, u32 end, u32 value, u32 unused_two, u32 unused_three)
{
    GraphicsState *graphics = context->graphics_state;
    s32 saved_ip = context->instruction_pointer;
    context->instruction_pointer = start;
    s32 opcodes = graphics->field_8c;
    if (start < end) {
        do {
            s32 opcode = *(u8 *)start;
            context->opcode = opcode;
            s32 handler = ((s32 *)opcodes)[opcode];
            context->instruction_pointer = start + 1;
            ((void (*)(s32))handler)((s32)context);
            start = context->instruction_pointer;
        } while (start < end);
    }
    context->instruction_pointer = saved_ip;
    return start;
}

// fn_00937550 exact
void set_vectors_to_y(BytecodeInterpreter *context)
{
    context->projection_vector_x = 0;
    context->freedom_vector_x = 0;
    context->move_point_function = (u32)move_point_y;
    context->projection_vector_y = 0x4000;
    context->freedom_vector_y = 0x4000;
    context->project_function = (u32)project_y;
    context->dual_project_function = (u32)project_y;
    context->freedom_dot_projection = 0x4000;
}

// fn_00937590 exact
void move_point_y(s32 context, GlyphZone *zone, s32 point, s32 distance)
{
    ((s32 *)zone->y_points)[point] += distance;
    *(s8 *)(zone->touch_flags + point) = *(s8 *)(zone->touch_flags + point) | 2;
}

// fn_009375c0 exact
s32 project_y(s32 context, s32 dx, s32 dy)
{
    return dy;
}

// fn_009375d0 plays
namespace here {
    void set_vectors_to_y();  // fn_00937550
    void raise_bad_opcode();  // fn_00937d70
    void set_vectors_to_x();  // fn_00937d90
    void set_projection_to_axis();  // fn_00937dd0
    void set_freedom_to_axis();  // fn_00937f60
    void set_projection_to_line();  // fn_00937fd0
    void set_dual_projection_to_line();  // fn_009380f0
    void set_freedom_to_line();  // fn_00938280
    void set_projection_from_stack();  // fn_00938360
    void set_freedom_from_stack();  // fn_009383f0
    void push_projection_vector();  // fn_00938470
    void push_projection_vector_zipdir();  // fn_009384a0
    void set_freedom_to_projection();  // fn_009384d0
    void move_point_to_intersection();  // fn_009384f0
    void set_minimum_distance();  // fn_00938790
    void set_control_cut_in();  // fn_009387b0
    void set_single_width_cut_in();  // fn_009387d0
    void set_single_width();  // fn_009387f0
    void set_zone_pointers();  // fn_00938880
    void set_rounding_mode();  // fn_00938930
    void duplicate_top();  // fn_00938bc0
    void clear_stack();  // fn_00938be0
    void push_stack_depth();  // fn_00938c10
    void copy_indexed_value();  // fn_00938c40
    void move_indexed_value();  // fn_00938c60
    void round_point_in_place();  // fn_00938cc0
    void move_point_to_control_value();  // fn_00938d40
    void interpolate_untouched();  // fn_00938e20
    void shift_points_by_reference();  // fn_00939110
    void shift_contour_by_reference();  // fn_009392a0
    void shift_zone_by_reference();  // fn_00939360
    void shift_points_by_pixels();  // fn_009394a0
    void interpolate_points_between();  // fn_00939540
    void move_point_to_stack_distance();  // fn_00939670
    void align_points_to_reference();  // fn_00939750
    void align_two_points();  // fn_009397d0
    void set_angle_weight();  // fn_00939840
    void flip_points();  // fn_00939860
    void set_points_on_curve();  // fn_009398a0
    void set_points_off_curve();  // fn_009398e0
    void set_scan_control();  // fn_00939920
    void set_instruction_control();  // fn_009399a0
    void adjust_angle();  // fn_00939a00
    void push_counted_bytes();  // fn_00939d50
    void push_words();  // fn_00939d90
    void push_counted_words();  // fn_00939de0
    void write_storage();  // fn_00939e30
    void read_storage();  // fn_00939e60
    void write_control_value();  // fn_00939e90
    void write_control_value_units();  // fn_00939ef0
    void push_control_value();  // fn_00939f20
    void set_point_coordinate();  // fn_00939fc0
    void push_point_distance();  // fn_0093a020
    void push_pixels_per_em();  // fn_0093a0d0
    void push_point_size();  // fn_0093a190
    void push_scaler_info();  // fn_0093a1b0
    void enable_auto_flip();  // fn_0093a210
    void disable_auto_flip();  // fn_0093a220
    void pop_value();  // fn_0093a230
    void apply_binary_operator();  // fn_0093a240
    void apply_unary_operator();  // fn_0093a400
    void skip_if_false();  // fn_0093a4d0
    void skip_else_block();  // fn_0093a600
    void jump_relative();  // fn_0093a720
    void jump_if_true();  // fn_0093a740
    void jump_if_false();  // fn_0093a770
    void keep_top_value();  // fn_0093a7d0
    void move_relative_point();  // fn_0093a7e0
    void move_relative_to_control_value();  // fn_0093a960
    void define_function();  // fn_0093ac30
    void loop_call_function();  // fn_0093ad80
    void run_user_instruction();  // fn_0093adf0
    void define_instruction();  // fn_0093ae60
    void untouch_point();  // fn_0093aff0
    void set_delta_base();  // fn_0093b030
    void set_delta_shift();  // fn_0093b050
    void apply_point_delta_low();  // fn_0093b070
    void apply_point_delta_middle();  // fn_0093b1f0
    void apply_point_delta_high();  // fn_0093b220
    void apply_value_delta_low();  // fn_0093b250
    void apply_value_delta_middle();  // fn_0093b2a0
    void apply_value_delta_high();  // fn_0093b2d0
}

void set_reference_point_or_loop();  // fn_00938820
void set_super_rounding();  // fn_009388d0
void set_diagonal_super_rounding();  // fn_00938900
void push_glyph_advance_width();  // fn_00938b80
void swap_top_two_values();  // fn_00938bf0
void roll_top_three_values();  // fn_00938ca0
void set_scan_type();  // fn_00939950
void push_inline_bytes();  // fn_00939d10
void push_point_coordinate();  // fn_00939f50
void round_top_value();  // fn_0093a7a0
void call_bytecode_function();  // fn_0093abf0

void init_opcode_table(GraphicsState *graphics)  // fn_009375d0
{
    s32 *undefined_opcode_slot;
    s32 *push_bytes_slot;
    s32 *push_words_slot;
    s32 *move_relative_slot;
    s32 *move_to_value_slot;
    s32 table_slot = (s32)((Finance *)graphics)->field_8c;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_vectors_to_y;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_vectors_to_x;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_projection_to_axis;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_projection_to_axis;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_freedom_to_axis;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_freedom_to_axis;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_projection_to_line;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_projection_to_line;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_freedom_to_line;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_freedom_to_line;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_projection_from_stack;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_freedom_from_stack;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_projection_vector;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_projection_vector_zipdir;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_freedom_to_projection;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::move_point_to_intersection;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_reference_point_or_loop;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_reference_point_or_loop;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_reference_point_or_loop;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_zone_pointers;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_zone_pointers;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_zone_pointers;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_zone_pointers;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_reference_point_or_loop;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_rounding_mode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_rounding_mode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_minimum_distance;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::skip_else_block;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::jump_relative;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_control_cut_in;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_single_width_cut_in;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_single_width;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::duplicate_top;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_reference_point_or_loop;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::clear_stack;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)swap_top_two_values;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_stack_depth;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::copy_indexed_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::move_indexed_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::align_two_points;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)push_glyph_advance_width;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::untouch_point;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::loop_call_function;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)call_bytecode_function;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::define_function;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::raise_bad_opcode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::round_point_in_place;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::round_point_in_place;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::interpolate_untouched;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::interpolate_untouched;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_points_by_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_points_by_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_contour_by_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_contour_by_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_zone_by_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_zone_by_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::shift_points_by_pixels;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::interpolate_points_between;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::move_point_to_stack_distance;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::move_point_to_stack_distance;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::align_points_to_reference;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_rounding_mode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::move_point_to_control_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::move_point_to_control_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_counted_bytes;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_counted_words;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::write_storage;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::read_storage;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::write_control_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_control_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)push_point_coordinate;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)push_point_coordinate;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_point_coordinate;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_point_distance;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_point_distance;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_pixels_per_em;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_point_size;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::enable_auto_flip;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::disable_auto_flip;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::pop_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::skip_if_false;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)end_if;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_point_delta_low;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_delta_base;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_delta_shift;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_unary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)round_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)round_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)round_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)round_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::keep_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::keep_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::keep_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::keep_top_value;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::write_control_value_units;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_point_delta_middle;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_point_delta_high;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_value_delta_low;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_value_delta_middle;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_value_delta_high;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_super_rounding;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_diagonal_super_rounding;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::jump_if_true;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::jump_if_false;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_rounding_mode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::raise_bad_opcode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_rounding_mode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_rounding_mode;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_angle_weight;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::adjust_angle;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::flip_points;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_points_on_curve;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_points_off_curve;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::run_user_instruction;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::run_user_instruction;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_scan_control;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_dual_projection_to_line;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_dual_projection_to_line;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::push_scaler_info;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::define_instruction;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)roll_top_three_values;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::apply_binary_operator;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)set_scan_type;
    table_slot += 4;
    ((TeamAward *)table_slot)->vtable = (char *)(u32)here::set_instruction_control;
    table_slot += 4;
    s32 push_bytes_start = table_slot + 132;
    undefined_opcode_slot = (s32 *)table_slot;
    s32 undefined_left = 33;
    for (; undefined_left > 0; undefined_left--) {
        *undefined_opcode_slot++ = (u32)here::run_user_instruction;
    }
    s32 push_words_start = push_bytes_start + 32;
    push_bytes_slot = (s32 *)push_bytes_start;
    s32 push_bytes_left = 8;
    for (; push_bytes_left > 0; push_bytes_left--) {
        *push_bytes_slot++ = (u32)push_inline_bytes;
    }
    s32 move_relative_start = push_words_start + 32;
    push_words_slot = (s32 *)push_words_start;
    s32 push_words_left = 8;
    for (; push_words_left > 0; push_words_left--) {
        *push_words_slot++ = (u32)here::push_words;
    }
    s32 move_to_value_start = move_relative_start + 128;
    move_relative_slot = (s32 *)move_relative_start;
    s32 move_relative_left = 32;
    for (; move_relative_left > 0; move_relative_left--) {
        *move_relative_slot++ = (u32)here::move_relative_point;
    }
    move_to_value_slot = (s32 *)move_to_value_start;
    s32 move_to_value_left = 32;
    for (; move_to_value_left > 0; move_to_value_left--) {
        *move_to_value_slot++ = (u32)here::move_relative_to_control_value;
    }
    s32 angle_vectors = (s32)((Finance *)graphics)->field_8c + 1024;
    ((Finance *)graphics)->field_c0 = angle_vectors;
    s32 angle_weights = angle_vectors + 160;
    s32 vector_slot_one = angle_vectors + 4;
    ((Finance *)graphics)->field_c4 = angle_weights;
    *(s32 *)angle_vectors = 0;
    *(s32 *)vector_slot_one = 0x40000000;
    s32 vector_slot_two = vector_slot_one + 4;
    *(s16 *)angle_weights = 64;
    *(s32 *)vector_slot_two = -0x2d413ccd;
    s32 vector_slot_three = vector_slot_two + 4;
    s32 weight_slot_one = angle_weights + 2;
    *(s32 *)vector_slot_three = 0x2d413ccd;
    s32 vector_slot_four = vector_slot_three + 4;
    *(s16 *)weight_slot_one = 91;
    s32 weight_slot_two = weight_slot_one + 2;
    *(s32 *)vector_slot_four = -0x1c9f25c6;
    s32 vector_slot_five = vector_slot_four + 4;
    s32 weight_slot_three = weight_slot_two + 2;
    *(s32 *)vector_slot_five = 0x393e4b8b;
    s32 vector_slot_six = vector_slot_five + 4;
    *(s16 *)weight_slot_two = 143;
    s32 weight_slot_four = weight_slot_three + 2;
    *(s32 *)vector_slot_six = -0x143d1362;
    s32 vector_slot_seven = vector_slot_six + 4;
    s32 weight_slot_five = weight_slot_four + 2;
    *(s32 *)vector_slot_seven = 0x3cb73a27;
    s32 vector_slot_eight = vector_slot_seven + 4;
    *(s16 *)(weight_slot_five - 4) = 202;
    s32 weight_slot_six = weight_slot_five + 2;
    *(s32 *)vector_slot_eight = -0x23803540;
    s32 vector_slot_nine = vector_slot_eight + 4;
    s32 weight_slot_seven = weight_slot_six + 2;
    *(s32 *)vector_slot_nine = 0x35404fe1;
    s32 vector_slot_ten = vector_slot_nine + 4;
    *(s16 *)(weight_slot_seven - 6) = 231;
    s32 weight_slot_eight = weight_slot_seven + 2;
    *(s32 *)vector_slot_ten = -0xf85b424;
    s32 vector_slot_eleven = vector_slot_ten + 4;
    s32 weight_slot_nine = weight_slot_eight + 2;
    *(s32 *)vector_slot_eleven = 0x3e16d092;
    s32 vector_slot_twelve = vector_slot_eleven + 4;
    *(s16 *)(weight_slot_nine - 8) = 264;
    s32 weight_slot_ten = weight_slot_nine + 2;
    *(s32 *)vector_slot_twelve = -0x26666666;
    s32 vector_slot_thirteen = vector_slot_twelve + 4;
    s32 weight_slot_eleven = weight_slot_ten + 2;
    *(s32 *)vector_slot_thirteen = 0x33333333;
    s32 vector_slot_fourteen = vector_slot_thirteen + 4;
    *(s16 *)(weight_slot_eleven - 10) = 320;
    s32 weight_slot_twelve = weight_slot_eleven + 2;
    *(s32 *)vector_slot_fourteen = -0xc8d2ab1;
    s32 vector_slot_fifteen = vector_slot_fourteen + 4;
    s32 weight_slot_thirteen = weight_slot_twelve + 2;
    *(s32 *)vector_slot_fifteen = 0x3ec1d573;
    s32 vector_slot_sixteen = vector_slot_fifteen + 4;
    *(s16 *)(weight_slot_thirteen - 12) = 326;
    s32 weight_slot_fourteen = weight_slot_thirteen + 2;
    *(s32 *)vector_slot_sixteen = -0x17c4dd66;
    s32 vector_slot_seventeen = vector_slot_sixteen + 4;
    *(s32 *)vector_slot_seventeen = 0x3b6c2980;
    s32 vector_slot_eighteen = vector_slot_seventeen + 4;
    *(s16 *)(weight_slot_fourteen - 12) = 345;
    *(s32 *)vector_slot_eighteen = -0x20ed7f9b;
    s32 vector_slot_nineteen = vector_slot_eighteen + 4;
    *(s32 *)vector_slot_nineteen = 0x36e12a02;
    s32 vector_slot_twenty = vector_slot_nineteen + 4;
    *(s16 *)(weight_slot_fourteen - 10) = 373;
    *(s32 *)vector_slot_twenty = -0xa858354;
    s32 vector_slot_twenty_one = vector_slot_twenty + 4;
    *(s32 *)vector_slot_twenty_one = 0x3f2113fb;
    s32 vector_slot_twenty_two = vector_slot_twenty_one + 4;
    *(s16 *)(weight_slot_fourteen - 8) = 389;
    *(s32 *)vector_slot_twenty_two = -0x27fb00f0;
    s32 vector_slot_twenty_three = vector_slot_twenty_two + 4;
    *(s32 *)vector_slot_twenty_three = 0x31f9c12c;
    s32 vector_slot_twenty_four = vector_slot_twenty_three + 4;
    *(s16 *)(weight_slot_fourteen - 6) = 410;
    *(s32 *)vector_slot_twenty_four = -0x90d0c29;
    s32 vector_slot_twenty_five = vector_slot_twenty_four + 4;
    *(s32 *)vector_slot_twenty_five = 0x3f5b551f;
    s32 vector_slot_twenty_six = vector_slot_twenty_five + 4;
    *(s16 *)(weight_slot_fourteen - 4) = 453;
    *(s32 *)vector_slot_twenty_six = -0x119507ed;
    s32 vector_slot_twenty_seven = vector_slot_twenty_six + 4;
    *(s32 *)vector_slot_twenty_seven = 0x3d899bbd;
    s32 vector_slot_twenty_eight = vector_slot_twenty_seven + 4;
    *(s16 *)weight_slot_thirteen = 466;
    *(s32 *)vector_slot_twenty_eight = -0x1935f94a;
    s32 vector_slot_twenty_nine = vector_slot_twenty_eight + 4;
    *(s32 *)vector_slot_twenty_nine = 0x3ad345ad;
    s32 vector_slot_thirty = vector_slot_twenty_nine + 4;
    *(s16 *)weight_slot_fourteen = 487;
    s32 weight_slot_fifteen = weight_slot_fourteen + 2;
    *(s32 *)vector_slot_thirty = -0x28f8c7fd;
    s32 vector_slot_thirty_one = vector_slot_thirty + 4;
    s32 weight_slot_sixteen = weight_slot_fifteen + 2;
    *(s32 *)vector_slot_thirty_one = 0x312a8996;
    s32 vector_slot_thirty_two = vector_slot_thirty_one + 4;
    *(s16 *)weight_slot_fifteen = 500;
    s32 weight_slot_seventeen = weight_slot_sixteen + 2;
    *(s32 *)vector_slot_thirty_two = -0x1fc0bd89;
    s32 vector_slot_thirty_three = vector_slot_thirty_two + 4;
    s32 weight_slot_eighteen = weight_slot_seventeen + 2;
    *(s32 *)vector_slot_thirty_three = 0x37914baf;
    s32 vector_slot_thirty_four = vector_slot_thirty_three + 4;
    *(s16 *)(weight_slot_eighteen - 4) = 516;
    *(s32 *)vector_slot_thirty_four = -0x7f02f62;
    s32 vector_slot_thirty_five = vector_slot_thirty_four + 4;
    *(s32 *)vector_slot_thirty_five = 0x3f817b11;
    s32 vector_slot_thirty_six = vector_slot_thirty_five + 4;
    *(s16 *)weight_slot_seventeen = 516;
    *(s32 *)vector_slot_thirty_six = -0x1678ce75;
    s32 vector_slot_thirty_seven = vector_slot_thirty_six + 4;
    *(s32 *)vector_slot_thirty_seven = 0x3becd137;
    s32 vector_slot_thirty_eight = vector_slot_thirty_seven + 4;
    *(s16 *)weight_slot_eighteen = 547;
    *(s32 *)vector_slot_thirty_eight = 0x3414358e;
    *(s16 *)(weight_slot_eighteen + 2) = 551;
}

// fn_00937d70 exact
namespace here {
    __declspec(noreturn) void jump_to_saved_state(s32, s32);  // fn_0094791c
}

void raise_bad_opcode(s32 context)  // fn_00937d70
{
    here::jump_to_saved_state(context + 90, 0x1101);
}

// fn_00937d90 exact
void set_vectors_to_x(BytecodeInterpreter *context)
{
    context->projection_vector_x = 0x4000;
    context->freedom_vector_x = 0x4000;
    context->projection_vector_y = 0;
    context->freedom_vector_y = 0;
    context->move_point_function = (u32)move_point_x;
    context->project_function = (u32)project_x;
    context->dual_project_function = (u32)project_x;
    context->freedom_dot_projection = 0x4000;
}

// fn_00937dd0 exact
struct Bits0_1 {
    u8 field : 1;
};

void set_projection_to_axis(BytecodeInterpreter *context)
{
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        context->projection_vector_x = 0x4000;
        context->projection_vector_y = 0;
        context->project_function = (u32)project_x;
        context->freedom_dot_projection = context->freedom_vector_x;
    } else {
        context->projection_vector_x = 0;
        context->projection_vector_y = 0x4000;
        context->project_function = (u32)project_y;
        context->freedom_dot_projection = context->freedom_vector_y;
    }
    s16 dot = context->freedom_dot_projection;
    if (dot > -1024 && dot < 1024) {
        context->freedom_dot_projection = dot < 0 ? -0x4000 : 0x4000;
    }
    context->move_point_function = (u32)move_point_along_freedom;
    context->dual_project_function = context->project_function;
}

// fn_00937e50 exact
void move_point_along_freedom(BytecodeInterpreter *context, GlyphZone *zone, TeamAward *point, TeamAward *distance)
{
    s16 dot = context->freedom_dot_projection;
    s16 free_x = context->freedom_vector_x;
    s16 free_y = context->freedom_vector_y;
    if (dot != 0x4000) {
        if (free_x != 0) {
            ((s32 *)zone->x_points)[(s32)point] += multiply_fixed((s32)distance, divide_fixed(free_x, dot));
            *(s8 *)(zone->touch_flags + (s32)point) = *(s8 *)(zone->touch_flags + (s32)point) | 1;
        }
        if (free_y != 0) {
            ((s32 *)zone->y_points)[(s32)point] += multiply_fixed((s32)distance, divide_fixed(free_y, dot));
            *(s8 *)(zone->touch_flags + (s32)point) = *(s8 *)(zone->touch_flags + (s32)point) | 2;
            return;
        }
    } else {
        if (free_x != 0) {
            ((s32 *)zone->x_points)[(s32)point] += multiply_by_fraction(distance, free_x);
            *(s8 *)(zone->touch_flags + (s32)point) = *(s8 *)(zone->touch_flags + (s32)point) | 1;
        }
        if (free_y != 0) {
            ((s32 *)zone->y_points)[(s32)point] += multiply_by_fraction(distance, free_y);
            *(s8 *)((s32)point + zone->touch_flags) = *(s8 *)((s32)point + zone->touch_flags) | 2;
        }
    }
}

// fn_00937f60 exact
struct Bits0_1 {
    u8 field : 1;
};

void set_freedom_to_axis(BytecodeInterpreter *context)
{
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        context->freedom_vector_x = 0x4000;
        context->freedom_vector_y = 0;
        context->freedom_dot_projection = context->projection_vector_x;
    } else {
        context->freedom_vector_x = 0;
        context->freedom_vector_y = 0x4000;
        context->freedom_dot_projection = context->projection_vector_y;
    }
    s16 dot = context->freedom_dot_projection;
    if (dot > -1024 && dot < 1024) {
        context->freedom_dot_projection = dot < 0 ? -0x4000 : 0x4000;
    }
    context->move_point_function = (u32)move_point_along_freedom;
}

// fn_00937fd0 plays
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 divide_fixed(s32, s32);  // fn_00944840
}

u32 set_projection_to_line(BytecodeInterpreter *context)
{
    s32 *second_zone;
    s32 *first_zone;
    first_zone = (s32 *)context->zone_pointer_one;
    second_zone = (s32 *)context->zone_pointer_two;
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 second_point = *(s32 *)stack_top;
    HintStackSlot *stack_next = (HintStackSlot *)(stack_top - 4);
    context->stack_pointer = stack_next;
    TeamAward *first_point = stack_next->stack_value;
    s32 dy = ((s32 *)first_zone[1])[(s32)first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[(s32)first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = here::divide_fixed(dx, length) >> 2;
    s32 unit_y = here::divide_fixed(dy, length);
    context->projection_vector_x = unit_x;
    context->projection_vector_y = unit_y >> 2;
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        s16 rotated = -context->projection_vector_y;
        context->projection_vector_y = unit_x;
        context->projection_vector_x = rotated;
    }
    s16 dot = (context->freedom_vector_y * context->projection_vector_y + 0x2000 >> 14) + (context->freedom_vector_x * context->projection_vector_x + 0x2000 >> 14);
    if (dot > -1024 && dot < 1024) {
        dot = dot < 0 ? -0x4000 : 0x4000;
    }
    context->freedom_dot_projection = dot;
    context->move_point_function = (u32)move_point_along_freedom;
    context->project_function = (u32)project_vector;
    context->dual_project_function = (u32)project_vector;
    return (u32)project_vector;
}

// fn_009380c0 exact
s32 project_vector(BytecodeInterpreter *context, TeamAward *dx, TeamAward *dy)
{
    s32 x_part = multiply_by_fraction(dx, context->projection_vector_x);
    return multiply_by_fraction(dy, context->projection_vector_y) + x_part;
}

// fn_009380f0 plays
struct Bits0_1 {
    u8 field : 1;
};

s32 set_dual_projection_to_line(BytecodeInterpreter *context)
{
    s32 *second_again;
    s32 *first_again;
    s32 *second_zone;
    s32 *first_zone;
    first_zone = (s32 *)context->zone_pointer_one;
    s32 stack_top = (s32)context->stack_pointer - 4;
    second_zone = (s32 *)context->zone_pointer_two;
    context->stack_pointer = (HintStackSlot *)stack_top;
    s32 second_point = *(s32 *)stack_top;
    HintStackSlot *stack_next = (HintStackSlot *)(stack_top - 4);
    context->stack_pointer = stack_next;
    TeamAward *first_point = stack_next->stack_value;
    s32 dy = ((s32 *)first_zone[1])[(s32)first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[(s32)first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = divide_fixed(dx, length);
    s32 unit_y = divide_fixed(dy, length);
    context->projection_vector_x = unit_x >> 2;
    context->projection_vector_y = unit_y >> 2;
    first_again = (s32 *)context->zone_pointer_one;
    second_again = (s32 *)context->zone_pointer_two;
    s32 original_dy = ((s32 *)first_again[3])[(s32)first_point] * 1024 - ((s32 *)second_again[3])[second_point] * 1024;
    s32 original_dx = ((s32 *)first_again[2])[(s32)first_point] * 1024 - ((s32 *)second_again[2])[second_point] * 1024;
    s32 original_length = get_vector_length(original_dx, original_dy);
    s32 original_x = divide_fixed(original_dx, original_length);
    s32 original_y = divide_fixed(original_dy, original_length);
    context->dual_projection_x = original_x >> 2;
    context->dual_projection_y = original_y >> 2;
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        s16 rotated = context->projection_vector_y;
        context->projection_vector_y = context->projection_vector_x;
        context->projection_vector_x = -rotated;
        s16 rotated_original = -context->dual_projection_y;
        context->dual_projection_y = context->dual_projection_x;
        context->dual_projection_x = rotated_original;
    }
    s32 dot = (context->freedom_vector_y * context->projection_vector_y + 0x2000 >> 14) + (context->freedom_vector_x * context->projection_vector_x + 0x2000 >> 14);
    if ((s16)dot > -1024 && (s16)dot < 1024) {
        dot = (s16)dot < 0 ? -0x4000 : 0x4000;
    }
    context->freedom_dot_projection = dot;
    context->move_point_function = (u32)move_point_along_freedom;
    context->project_function = (u32)project_vector;
    context->dual_project_function = (u32)project_dual_vector;
    return dot;
}

// fn_00938250 exact
s32 project_dual_vector(BytecodeInterpreter *context, TeamAward *dx, TeamAward *dy)
{
    s32 x_part = multiply_by_fraction(dx, context->dual_projection_x);
    return multiply_by_fraction(dy, context->dual_projection_y) + x_part;
}

// fn_00938280 plays
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 divide_fixed(s32, s32);  // fn_00944840
}

u32 set_freedom_to_line(BytecodeInterpreter *context)
{
    s32 *second_zone;
    s32 *first_zone;
    first_zone = (s32 *)context->zone_pointer_one;
    second_zone = (s32 *)context->zone_pointer_two;
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 second_point = *(s32 *)stack_top;
    HintStackSlot *stack_next = (HintStackSlot *)(stack_top - 4);
    context->stack_pointer = stack_next;
    TeamAward *first_point = stack_next->stack_value;
    s32 dy = ((s32 *)first_zone[1])[(s32)first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[(s32)first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = here::divide_fixed(dx, length) >> 2;
    s32 unit_y = here::divide_fixed(dy, length);
    context->freedom_vector_x = unit_x;
    context->freedom_vector_y = unit_y >> 2;
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        s16 rotated = -context->freedom_vector_y;
        context->freedom_vector_y = unit_x;
        context->freedom_vector_x = rotated;
    }
    s32 dot = (context->freedom_vector_y * context->projection_vector_y + 0x2000 >> 14) + (context->projection_vector_x * context->freedom_vector_x + 0x2000 >> 14);
    if ((s16)dot > -1024 && (s16)dot < 1024) {
        dot = (s16)dot < 0 ? -0x4000 : 0x4000;
    }
    context->freedom_dot_projection = dot;
    context->move_point_function = (u32)move_point_along_freedom;
    return dot;
}

// fn_00938360 exact
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
#pragma pack(push, 1)
struct Vm { u8 p0[20]; s16 a, b, c2, d; u8 p1c[36]; s16 r; s32 f1, f2, f3; };
#pragma pack(pop)

void set_projection_from_stack(s32 context)
{
    Ctx *k = (Ctx *)context;
    Vm *m = (Vm *)context;
    m->b = *--k->sp;
    m->a = *--k->sp;
    s16 dot = (m->c2 * m->a + 0x2000 >> 14) + (m->d * m->b + 0x2000 >> 14);
    if (dot > -1024 && dot < 1024) {
        dot = dot < 0 ? -0x4000 : 0x4000;
    }
    m->r = dot;
    m->f1 = (u32)move_point_along_freedom;
    m->f2 = (u32)project_vector;
    m->f3 = (u32)project_vector;
}

// fn_009383f0 exact
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
#pragma pack(push, 1)
struct Vm { u8 p0[20]; s16 a, b, c2, d; u8 p1c[36]; s16 r; s32 f1, f2, f3; };
#pragma pack(pop)

void set_freedom_from_stack(s32 context)
{
    Ctx *k = (Ctx *)context;
    Vm *m = (Vm *)context;
    m->d = *--k->sp;
    m->c2 = *--k->sp;
    s16 dot = (m->a * m->c2 + 0x2000 >> 14) + (m->b * m->d + 0x2000 >> 14);
    if (dot > -1024 && dot < 1024) {
        dot = dot < 0 ? -0x4000 : 0x4000;
    }
    m->r = dot;
    m->f1 = (u32)move_point_along_freedom;
}

// fn_00938470 exact
void push_projection_vector(BytecodeInterpreter *context)
{
    context->stack_pointer->stack_value = (TeamAward *)context->projection_vector_x;
    s32 stack_top = *(s32 *)&context->stack_pointer += 4;
    *(s32 *)stack_top = context->projection_vector_y;
    *(s32 *)&context->stack_pointer += 4;
}

// fn_009384a0 exact
void push_projection_vector_zipdir(BytecodeInterpreter *context)
{
    context->stack_pointer->stack_value = (TeamAward *)context->freedom_vector_x;
    s32 stack_top = *(s32 *)&context->stack_pointer += 4;
    *(s32 *)stack_top = context->freedom_vector_y;
    *(s32 *)&context->stack_pointer += 4;
}

// fn_009384d0 exact
void set_freedom_to_projection(HintingContext *context)
{
    context->field_40 = 0x4000;
    context->freedom_vector = context->projection_vector;
    context->field_42 = (u32)move_point_along_freedom;
}

// fn_009384f0 plays
s32 move_point_to_intersection(BytecodeInterpreter *context)
{
    s32 *stack_ptr;
    s32 *second_zone;
    s32 *first_zone;
    Person *new_stack;
    s32 *target_zone;
    s32 result;
    s32 offset_y;
    s32 cross_dy;
    first_zone = (s32 *)context->zone_pointer_zero;
    stack_ptr = (s32 *)((s32)context->stack_pointer - 4);
    s32 a_x = *first_zone;
    s32 a_y = first_zone[1];
    s32 stack_top = *stack_ptr;
    s32 stack_below = stack_ptr[-1];
    stack_ptr--;
    s32 start_x = ((s32 *)a_x)[stack_below];
    s32 start_y = ((s32 *)a_y)[stack_below];
    second_zone = (s32 *)context->zone_pointer_one;
    stack_ptr--;
    s32 first_dy = ((s32 *)a_y)[stack_top] - start_y;
    s32 b_end = *stack_ptr;
    stack_ptr--;
    s32 first_dx = ((s32 *)a_x)[stack_top] - start_x;
    s32 b_x = *second_zone;
    s32 b_start = *stack_ptr;
    s32 b_y = second_zone[1];
    new_stack = (Person *)(stack_ptr - 1);
    s32 other_x = ((s32 *)b_x)[b_start];
    s32 other_dx = ((s32 *)b_x)[b_end] - other_x;
    s32 other_y = ((s32 *)b_y)[b_start];
    s32 other_dy = ((s32 *)b_y)[b_end] - other_y;
    s32 point = new_stack->id;
    context->stack_pointer = (HintStackSlot *)new_stack;
    *(s8 *)(context->zone_pointer_two->touch_flags + point) = *(s8 *)(context->zone_pointer_two->touch_flags + point) | 3;
    target_zone = (s32 *)context->zone_pointer_two;
    s32 target_x = *target_zone;
    s32 target_y = target_zone[1];
    if (first_dy == 0) {
        if (other_dx == 0) {
            ((s32 *)target_x)[point] = other_x;
            ((s32 *)target_y)[point] = start_y;
            return start_y;
        }
        offset_y = other_y - start_y;
        cross_dy = -other_dy;
    } else {
        if (first_dx == 0) {
            if (other_dy == 0) {
                ((s32 *)target_x)[point] = start_x;
                ((s32 *)target_y)[point] = other_y;
                return other_y;
            }
            offset_y = other_x - start_x;
            cross_dy = -other_dx;
        } else {
            s32 dx_copy = first_dx;
            if (first_dx < 0) {
                dx_copy = -first_dx;
            }
            s32 negated_dy = first_dy;
            if (first_dy < 0) {
                negated_dy = -first_dy;
            }
            if (dx_copy > negated_dy) {
                s32 right = divide_fixed(first_dy, first_dx);
                offset_y = other_y - start_y - multiply_fixed(other_x - start_x, right);
                cross_dy = multiply_fixed(other_dx, right) - other_dy;
            } else {
                s32 right_2 = divide_fixed(first_dx, first_dy);
                offset_y = multiply_fixed(other_y - start_y, right_2) + start_x - other_x;
                cross_dy = other_dx - multiply_fixed(other_dy, right_2);
            }
        }
    }
    if (cross_dy != 0) {
        s32 negated_offset = offset_y;
        if (offset_y < 0) {
            negated_offset = -offset_y;
        }
        s32 negated_cross = cross_dy;
        if (cross_dy < 0) {
            negated_cross = -cross_dy;
        }
        if (negated_offset < negated_cross) {
            s32 right_3 = divide_fixed(offset_y, cross_dy);
            ((s32 *)target_x)[point] = multiply_fixed(other_dx, right_3) + other_x;
            result = multiply_fixed(other_dy, right_3);
        } else if (offset_y != 0) {
            s32 divisor = divide_fixed(cross_dy, offset_y);
            ((s32 *)target_x)[point] = divide_fixed(other_dx, divisor) + other_x;
            result = divide_fixed(other_dy, divisor);
        } else {
            ((s32 *)target_x)[point] = other_x;
            ((s32 *)target_y)[point] = other_y;
            return other_y;
        }
        s32 result_6 = result + other_y;
        ((s32 *)target_y)[point] = result_6;
        return result_6;
    }
    ((s32 *)target_x)[point] = (first_dx >> 1) + other_x + (other_dx >> 1) + start_x >> 1;
    s32 result_7 = other_y + (other_dy >> 1);
    ((s32 *)target_y)[point] = (first_dy >> 1) + result_7 + start_y >> 1;
    return result_7;
}

// fn_00938790 exact
void set_minimum_distance(BytecodeInterpreter *context)  // fn_00938790
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    *(s32 *)((s32)context->graphics_state + 108) = *(s32 *)stack_top;
}

// fn_009387b0 exact
void set_control_cut_in(BytecodeInterpreter *context)  // fn_009387b0
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    *(s32 *)((s32)context->graphics_state + 88) = *(s32 *)stack_top;
}

// fn_009387d0 exact
void set_single_width_cut_in(BytecodeInterpreter *context)  // fn_009387d0
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    *(s32 *)((s32)context->graphics_state + 92) = *(s32 *)stack_top;
}

// fn_009387f0 exact
void set_single_width(BytecodeInterpreter *context)  // fn_009387f0
{
    GraphicsState *graphics = context->graphics_state;
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s16 width = *(s16 *)stack_top;
    graphics->field_88 = width;
    graphics->scaled_single_width = ((s32 (*)(s32, s32))graphics->field_98)((s32)graphics, width);
}

// fn_00938820 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 *prog;
    u8 p[20];
    s32 *sp;
    u8 *p24;
    u8 *obj;
    u8 p2c[4];
    s32 x30;
    s32 x34;
    s32 x38;
    s16 x3c;
    s16 x3e;
};

void set_reference_point_or_loop(Ctx *c)  // fn_00938820
{
    s32 v = *--c->sp;
    switch (c->op - 16) {
    case 0: c->x30 = v; break;
    case 1: c->x34 = v; break;
    case 2: c->x38 = v; break;
    case 7: c->x3e = v - 1; break;
    }
}

// fn_00938880 exact
void set_zone_pointers(BytecodeInterpreter *context)  // fn_00938880
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    GlyphZone *zone = (GlyphZone *)(context->twilight_zone + *(s32 *)stack_top * 44);
    u32 variant = *(s32 *)((s32)context + 4) - 19;
    switch ((s32)variant) {
    case 3:
        context->zone_pointer_two = zone;
        context->zone_pointer_one = zone;
        break;
    case 0:
        break;
    case 1:
        context->zone_pointer_one = zone;
        return;
    case 2:
        context->zone_pointer_two = zone;
        return;
    default:
        return;
    }
    context->zone_pointer_zero = (s32)zone;
}

// fn_009388d0 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 p8[24];
    s32 *sp;
    s32 p24;
    u8 *obj;
};

void set_super_rounding(Ctx *c)  // fn_009388d0
{
    s32 v = *--c->sp;
    u8 *o = (u8 *)(c->obj + 88);
    parse_super_rounding((BytecodeInterpreter *)c, v, 1);
    *(s32 *)(o + 24) = (u32)super_round;
}

// fn_00938900 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 p8[24];
    s32 *sp;
    s32 p24;
    u8 *obj;
};

void set_diagonal_super_rounding(Ctx *c)  // fn_00938900
{
    s32 v = *--c->sp;
    u8 *o = (u8 *)(c->obj + 88);
    parse_super_rounding((BytecodeInterpreter *)c, v, 0);
    *(s32 *)(o + 24) = (u32)super_round_diagonal;
}

// fn_00938930 exact
void set_rounding_mode(GlyphInterpreter *context)
{
    u32 variant = context->opcode - 24;
    s32 round_slot = (s32)context->graphics_state + 112;
    switch ((s32)variant) {
    case 0:
        *(s32 *)round_slot = (u32)round_up_to_grid_zipdir;
        return;
    case 1:
        *(s32 *)round_slot = (u32)round_to_pixel_center;
        return;
    case 37:
        *(s32 *)round_slot = (u32)round_to_half_grid;
        return;
    case 98:
        *(s32 *)round_slot = (u32)round_nothing;
        return;
    case 101:
        *(s32 *)round_slot = (u32)round_down_to_grid;
        return;
    case 100:
        *(s32 *)round_slot = (u32)round_up_to_grid;
        break;
    }
}

// fn_00938a10 plays alone
#include "game.h"
// number 0x00800000

GraphicsState *parse_super_rounding(BytecodeInterpreter *context, s32 selector, s32 is_grid_unit)
{
    GraphicsState *graphics;
    s32 scaled_phase;
    graphics = (GraphicsState *)((s32)context->graphics_state + 88);
    s32 period_bits = (u8)(selector & 192);
    if (is_grid_unit != 0) {
        switch (period_bits) {
        default:
            graphics->round_period = 999;
            graphics->round_period_mask = ~(graphics->round_period - 1);
            break;
        case 128:
            graphics->round_period = 128;
            graphics->round_period_mask = ~(graphics->round_period - 1);
            break;
        case 64:
            graphics->round_period = 64;
            graphics->round_period_mask = ~(graphics->round_period - 1);
            break;
        case 0:
            graphics->round_period = 32;
            graphics->round_period_mask = ~(graphics->round_period - 1);
            break;
        }
    } else {
        graphics->super_round_period = 0x2d413ccd;
        switch (period_bits) {
        default:
            graphics->super_round_period = 999;
            break;
        case 128:
            graphics->super_round_period = 0x5a82799a;
            break;
        case 0:
            graphics->super_round_period = 0x16a09e66;
            break;
        case 64:
            break;
        }
        graphics->round_period = graphics->super_round_period + 0x800000 >> 24;
    }
    u32 phase_bits = (u8)(selector & 48);
    switch ((s32)phase_bits) {
    case 0:
        graphics->round_phase = 0;
        break;
    case 16:
        scaled_phase = graphics->round_period + 2;
        graphics->round_phase = scaled_phase >> 2;
        break;
    case 32:
        graphics->round_phase = graphics->round_period + 1 >> 1;
        break;
    case 48:
        scaled_phase = graphics->round_period * 3 + 2;
        graphics->round_phase = scaled_phase >> 2;
        break;
    }
    u8 threshold_bits = selector & 15;
    if (threshold_bits == 0) {
        graphics->round_threshold = graphics->round_period - 1;
        return graphics;
    }
    graphics->round_threshold = (threshold_bits - 4) * graphics->round_period + 4 >> 3;
    return graphics;
}

// fn_00938b80 exact
struct Stk {
    u8 p0[8];
    s32 *tbl;
    u8 p1[16];
    s16 n;
    u8 p2[6];
    s16 *st;
};
struct Ctx {
    u8 *code;
    s32 op;
    u8 p8[24];
    s32 *sp;
    u8 *p24;
    u8 *obj;
};

void push_glyph_advance_width(Ctx *c)  // fn_00938b80
{
    Stk *k = (Stk *)(c->p24 + 44);
    s32 *t = k->tbl;
    s32 i = k->st[k->n - 1] + 1;
    *c->sp = t[i + 1] - t[i];
    c->sp++;
}

// fn_00938bc0 exact
void duplicate_top(BytecodeInterpreter *context)
{
    context->stack_pointer->stack_value = (TeamAward *)*(s32 *)((s32)context->stack_pointer - 4);
    *(s32 *)&context->stack_pointer += 4;
}

// fn_00938be0 exact
void clear_stack(BytecodeInterpreter *context)
{
    context->stack_pointer = (HintStackSlot *)context->graphics_state->field_0;
}

// fn_00938bf0 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 p8[24];
    s32 *sp;
    s32 p24;
    u8 *obj;
};

void swap_top_two_values(Ctx *c)  // fn_00938bf0
{
    s32 *sp = c->sp;
    s32 a = *--sp;
    s32 b = *--sp;
    *sp++ = a;
    *sp++ = b;
}

// fn_00938c10 exact
void push_stack_depth(BytecodeInterpreter *context)  // fn_00938c10
{
    context->stack_pointer->stack_value = (TeamAward *)((s32)context->stack_pointer - context->graphics_state->field_0 >> 2);
    *(s32 *)&context->stack_pointer += 4;
}

// fn_00938c40 exact
s32 copy_indexed_value(BytecodeInterpreter *context)
{
    s32 stack_top = (s32)context->stack_pointer - 4;
    *(s32 *)stack_top = *(s32 *)(stack_top - *(s32 *)stack_top * 4);
    return stack_top;
}

// fn_00938c60 exact
s32 *move_indexed_value(u32 self)  // fn_00938c60
{
    u32 head = *(u32 *)(self + 0x20u) - 4u;
    u32 count = *(u32 *)head;
    u32 cursor = head - count * 4u;
    u32 saved = *(u32 *)cursor;
    if (count) {
        do {
            u32 next_element = *(u32 *)(cursor + 4u);
            *(u32 *)cursor = next_element;
            cursor += 4u;
            --count;
        } while (count);
        head -= 4u;
    }
    *(u32 *)head = saved;
    *(u32 *)(self + 0x20u) = head + 4u;
    return (s32 *)cursor;
}

// fn_00938ca0 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 p8[24];
    s32 *sp;
    s32 p24;
    u8 *obj;
};

void roll_top_three_values(Ctx *c)  // fn_00938ca0
{
    s32 *sp = c->sp;
    s32 x = *--sp;
    s32 y = *--sp;
    *sp = x;
    s32 z = *--sp;
    *sp = y;
    sp[2] = z;
}

// fn_00938cc0 exact alone
#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void round_point_in_place(s32 self)  // fn_00938cc0
{
    s32 rounding = *(s32 *)(self + 0x28) + 0x58;
    s32 zone = *(s32 *)(self + 8);
    *(s32 *)(self + 0x20) -= 4;
    s32 point = **(s32 **)(self + 0x20);
    *(s32 *)(self + 0x34) = point;
    *(s32 *)(self + 0x30) = point;
    s32 by;
    if (*(u8 *)(self + 4) & 1) {
        s32 distance = PROJECT(self, AT(zone, 0, point), AT(zone, 4, point));
        by = ((Project)*(s32 *)(rounding + 0x18))(self, distance, 0) - distance;
    } else {
        by = 0;
    }
    MOVE(self, zone, point, by);
}

// fn_00938d40 plays
struct Bits0_1 {
    u8 field : 1;
};
namespace here {
    s32 multiply_by_fraction(s32, s32);  // fn_009447e0
}

s32 move_point_to_control_value(BytecodeInterpreter *context)
{
    TeamAward *current;
    TeamAward *distance;
    s32 *zone;
    s32 *graphics;
    graphics = (s32 *)((s32)context->graphics_state + 88);
    s32 stack_top = (s32)context->stack_pointer - 4;
    zone = (s32 *)context->zone_pointer_zero;
    context->stack_pointer = (HintStackSlot *)stack_top;
    distance = (TeamAward *)((s32 (*)(s32, s32))context->read_control_value_function)((s32)context, *(s32 *)stack_top);
    s32 next_top = *(s32 *)&context->stack_pointer -= 4;
    TeamAward *point = (TeamAward *)*(s32 *)next_top;
    context->reference_point_one = point;
    context->reference_point_zero = point;
    if ((s32)zone == context->twilight_zone) {
        ((s32 *)zone[2])[(s32)point] = here::multiply_by_fraction((s32)distance, context->projection_vector_x);
        ((s32 *)*zone)[(s32)point] = ((s32 *)zone[2])[(s32)point];
        ((s32 *)zone[3])[(s32)point] = here::multiply_by_fraction((s32)distance, context->projection_vector_y);
        ((s32 *)zone[1])[(s32)point] = ((s32 *)zone[3])[(s32)point];
    }
    current = (TeamAward *)((s32 (*)(s32, s32, s32))context->project_function)((s32)context, ((s32 *)*zone)[(s32)point], ((s32 *)zone[1])[(s32)point]);
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        s32 difference = (s32)distance - (s32)current;
        if (difference < 0) {
            difference = -difference;
        }
        if (difference > *graphics) {
            distance = current;
        }
        distance = (TeamAward *)((s32 (*)(s32, s32, s32))graphics[6])((s32)context, (s32)distance, 0);
    }
    return ((s32 (*)(s32, s32, s32, s32))context->move_point_function)((s32)context, (s32)zone, (s32)point, (s32)distance - (s32)current);
}

// fn_00938e20 plays
struct Bits0_1 {
    u8 field : 1;
};

s8 interpolate_untouched(BytecodeInterpreter *context)
{
    s8 result;
    s8 first_touched;
    s32 point;
    s32 first_point;
    s16 first;
    s32 contour_offset;
    s16 contour;
    GlyphZone *zone;
    s32 flags;
    s32 scaled_x;
    s32 current;
    s32 next;
    s32 next_touched;
    s32 last;
    s32 low_shift;
    s32 low_original;
    s32 originals;
    s32 low_position;
    s32 positions;
    s32 new_position;
    s32 high_shift;
    s32 high_original;
    s32 high_point;
    s32 high_position;
    s32 point_original;
    s32 ratio;
    s32 low_unscaled;
    s32 unscaled;
    s32 span;
    s32 position_span;
    s32 need_ratio;
    s32 shift;
    s32 original;
    s8 touch_mask;
    s8 touch_bit_2;
    s32 touch_bit;
    s8 touch_bit_3;
    zone = context->zone_pointer_two;
    flags = zone->touch_flags;
    if (((Bits0_1 *)&context->current_opcode)->field != 0) {
        positions = zone->x_points;
        originals = zone->field_8;
        scaled_x = zone->field_10;
        touch_bit = 1;
        unscaled = scaled_x;
    } else {
        positions = zone->y_points;
        scaled_x = zone->field_c;
        unscaled = zone->field_14;
        touch_bit = 2;
        originals = scaled_x;
    }
    touch_bit_2 = touch_bit;
    touch_bit_3 = touch_bit;
    touch_mask = touch_bit;
    contour = 0;
    if (zone->contour_count > 0) {
        do {
            contour_offset = contour * 2;
            first = *(s16 *)(zone->contour_starts + contour_offset);
            first_point = first;
            last = *(s16 *)(contour_offset + zone->contour_ends);
            result = first + flags;
            if ((s8)(*(s8 *)(first_point + flags) & touch_mask) == 0) {
                point = first_point;
                do {
                    if (point > last) {
                        break;
                    }
                    result = *(s8 *)(point + flags + 1);
                    point++;
                } while ((s8)(touch_mask & result) == 0);
            } else {
                point = first_point;
            }
            first_touched = point;
            if (point <= last) {
                current = point;
                while (1) {
                    if (current == last) {
                        next = first_point;
                    } else {
                        next = current + 1;
                    }
                    if (point != next) {
                        if ((s8)(*(s8 *)(next + flags) & touch_mask) == 0) {
                            if (point != next) {
                                next_touched = next;
                                do {
                                    if (next_touched == last) {
                                        next_touched = first_point;
                                    } else {
                                        next_touched++;
                                    }
                                } while ((s8)(*(s8 *)(next_touched + flags) & touch_mask) == 0);
                                if (((s16 *)unscaled)[current] < ((s16 *)unscaled)[next_touched]) {
                                    high_point = next_touched;
                                } else {
                                    high_point = current;
                                    current = next_touched;
                                }
                                low_position = ((s32 *)positions)[current];
                                low_original = ((s32 *)originals)[current];
                                low_unscaled = ((s16 *)unscaled)[current];
                                low_shift = low_position - low_original;
                                span = ((s16 *)unscaled)[high_point] - low_unscaled;
                                if (span != 0) {
                                    high_original = ((s32 *)originals)[high_point];
                                    high_position = ((s32 *)positions)[high_point];
                                    position_span = high_position - low_position;
                                    high_shift = high_position - high_original;
                                    if (span < 0x8000 && position_span < 0x8000) {
                                        current = next;
                                        if (next != next_touched) {
                                            do {
                                                original = ((s32 *)originals)[next];
                                                if (original > low_original && original < high_original) {
                                                    ((s32 *)positions)[next] = ((((s16 *)unscaled)[next] - low_unscaled) * position_span + (span >> 1)) / span + low_position;
                                                } else {
                                                    shift = original > low_original || original >= high_original ? high_shift : low_shift;
                                                    ((s32 *)positions)[next] = original + shift;
                                                }
                                                if (next == last) {
                                                    next = first_point;
                                                } else {
                                                    next++;
                                                }
                                            } while (next != next_touched);
                                            current = next;
                                        }
                                    } else {
                                        ratio = 0;
                                        need_ratio = 1;
                                        current = next;
                                        if (next != next_touched) {
                                            do {
                                                point_original = ((s32 *)originals)[next];
                                                if (point_original <= low_original) {
                                                    new_position = point_original + low_shift;
                                                } else if (point_original >= high_original) {
                                                    new_position = point_original + high_shift;
                                                } else {
                                                    if (need_ratio != 0) {
                                                        ratio = divide_fixed(position_span, span);
                                                        need_ratio = 0;
                                                    }
                                                    new_position = multiply_fixed(((s16 *)unscaled)[next] - low_unscaled, ratio) + low_position;
                                                }
                                                ((s32 *)positions)[next] = new_position;
                                                if (next == last) {
                                                    next = first_point;
                                                } else {
                                                    next++;
                                                }
                                            } while (next != next_touched);
                                            current = next;
                                        }
                                    }
                                } else {
                                    current = next;
                                    if (next != next_touched) {
                                        do {
                                            ((s32 *)positions)[next] += low_shift;
                                            if (next == last) {
                                                next = first_point;
                                            } else {
                                                next++;
                                            }
                                            current = next;
                                        } while (next != next_touched);
                                    }
                                }
                                touch_mask = touch_bit_3;
                                if (current == point) {
                                    break;
                                }
                                touch_mask = touch_bit_2;
                            } else {
                                break;
                            }
                        } else {
                            current = next;
                        }
                    } else {
                        break;
                    }
                }
                result = first_touched;
            }
            contour++;
        } while (contour < zone->contour_count);
        return result;
    }
    return scaled_x;
}

// fn_00939110 exact
void shift_points_by_reference(BytecodeInterpreter *context)
{
    s32 local_c;
    s32 reference_shift_x;
    s32 reference_point;
    s32 *zone;
    get_reference_shift(context, (u32)&reference_shift_x, (u32)&local_c, (u32)&reference_point);
    s16 loops = context->loop_count;
    s32 shift_y = local_c;
    s32 shift_x = reference_shift_x;
    zone = (s32 *)context->zone_pointer_two;
    if (loops >= 0) {
        s32 count = loops + 1;
        do {
            HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
            TeamAward *point = stack_slot->stack_value;
            if (context->freedom_vector_x != 0) {
                ((s32 *)*zone)[(s32)point] += shift_x;
                *(s8 *)(zone[10] + (s32)point) = *(s8 *)(zone[10] + (s32)point) | 1;
            }
            if (context->freedom_vector_y != 0) {
                ((s32 *)zone[1])[(s32)point] += shift_y;
                *(s8 *)((s32)point + zone[10]) = *(s8 *)((s32)point + zone[10]) | 2;
            }
            count--;
        } while (count != 0);
    }
    context->loop_count = 0;
}

// fn_009391a0 exact
GlyphZone *get_reference_shift(BytecodeInterpreter *context, s32 out_x, s32 out_y, s32 out_point)
{
    s32 *zone;
    TeamAward *point;
    TeamAward *distance;
    if ((s8)(context->current_opcode & 1) != 0) {
        point = context->reference_point_one;
        zone = (s32 *)context->zone_pointer_zero;
    } else {
        point = context->reference_point_two;
        zone = (s32 *)context->zone_pointer_one;
    }
    distance = (TeamAward *)((s32 (*)(s32, s32, s32))context->project_function)((s32)context, ((s32 *)*zone)[(s32)point] - ((s32 *)zone[2])[(s32)point], ((s32 *)zone[1])[(s32)point] - ((s32 *)zone[3])[(s32)point]);
    s16 dot = context->freedom_dot_projection;
    if (dot != 0x4000) {
        s16 free_x = context->freedom_vector_x;
        if (free_x != 0) {
            *(s32 *)out_x = multiply_fixed((s32)distance, divide_fixed(free_x, dot));
        }
        s16 free_y = context->freedom_vector_y;
        if (free_y != 0) {
            *(s32 *)out_y = multiply_fixed((s32)distance, divide_fixed(free_y, context->freedom_dot_projection));
        }
        *(s32 *)out_point = (s32)point;
        return (GlyphZone *)zone;
    }
    s16 vector_x = context->freedom_vector_x;
    if (vector_x != 0) {
        *(s32 *)out_x = multiply_by_fraction(distance, vector_x);
    }
    s16 vector_y = context->freedom_vector_y;
    if (vector_y != 0) {
        *(s32 *)out_y = multiply_by_fraction(distance, vector_y);
        *(s32 *)out_point = (s32)point;
        return (GlyphZone *)zone;
    }
    *(s32 *)out_point = (s32)point;
    return (GlyphZone *)zone;
}

// fn_009392a0 exact
void shift_contour_by_reference(BytecodeInterpreter *context)
{
    s32 local_c;
    s32 found_reference_point;
    BytecodeInterpreter *context_2 = context;
    GlyphZone *reference_zone = get_reference_shift(context_2, (u32)&context, (u32)&local_c, (u32)&found_reference_point);
    s32 shift_y = 0;
    BytecodeInterpreter *shift_x = 0;
    if (context_2->freedom_vector_x != 0) {
        shift_x = context;
    }
    if (context_2->freedom_vector_y != 0) {
        shift_y = local_c;
    }
    HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context_2->stack_pointer -= 4);
    TeamAward *contour = stack_slot->stack_value;
    GlyphZone *zone = context_2->zone_pointer_two;
    if ((s32)contour < zone->contour_count) {
        s32 first = ((s16 *)zone->contour_starts)[(s32)contour];
        s32 point = first;
        s16 span = ((s16 *)zone->contour_ends)[(s32)contour] - first;
        if (span >= 0) {
            s32 reference_point = found_reference_point;
            s32 count = span + 1;
            do {
                if (point != reference_point || reference_zone != zone) {
                    if (shift_x != 0) {
                        ((s32 *)zone->x_points)[point] += (s32)shift_x;
                        *(s8 *)(zone->touch_flags + point) = *(s8 *)(zone->touch_flags + point) | 1;
                    }
                    if (shift_y != 0) {
                        ((s32 *)zone->y_points)[point] += shift_y;
                        *(s8 *)(zone->touch_flags + point) = *(s8 *)(zone->touch_flags + point) | 2;
                    }
                }
                point++;
                count--;
            } while (count != 0);
        }
    }
}

// fn_00939360 plays
#pragma pack(1)

s32 shift_zone_by_reference(s32 context)
{
    struct Frame {
        s32 reference_shift_y;
        s32 reference_shift_x;
    } frame;
    s8 *flag_ptr;
    s32 *reference_zone;
    s32 next_tail_x_ptr;
    s32 next_x_ptr;
    s16 y_tail_last_index;
    s32 *y_ptr;
    s16 tail_last_index;
    BytecodeInterpreter *interpreter = (BytecodeInterpreter *)context;
    reference_zone = (s32 *)get_reference_shift(interpreter, (u32)&frame.reference_shift_x, (u32)&frame.reference_shift_y, (u32)&context);
    HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&interpreter->stack_pointer -= 4);
    s32 zone_offset = (s32)stack_slot->stack_value * 44;
    GlyphZone *zone = (GlyphZone *)(interpreter->twilight_zone + zone_offset);
    s16 last = ((s16 *)zone->contour_ends)[zone->contour_count - 1];
    s16 first = *(s16 *)zone->contour_starts;
    if ((s32)reference_zone != (s32)zone) {
        context = -1;
    }
    s32 reference_point = context;
    s8 touched = 0;
    if (interpreter->freedom_vector_x != 0) {
        s32 shift_x = frame.reference_shift_x;
        reference_zone = (s32 *)(zone->x_points + first * 4);
        s16 head_last_index = reference_point - first - 1;
        if (head_last_index >= 0) {
            s32 count = head_last_index + 1;
            do {
                next_x_ptr = (s32)(reference_zone + 1);
                count--;
                *reference_zone += shift_x;
                reference_zone = (s32 *)next_x_ptr;
            } while (count != 0);
            reference_zone = (s32 *)next_x_ptr;
        }
        if (context == -1) {
            tail_last_index = last - first;
        } else {
            tail_last_index = last - context - 1;
            reference_zone++;
        }
        if (tail_last_index >= 0) {
            s32 rest_count = tail_last_index + 1;
            do {
                next_tail_x_ptr = (s32)(reference_zone + 1);
                rest_count--;
                *reference_zone += shift_x;
                reference_zone = (s32 *)next_tail_x_ptr;
            } while (rest_count != 0);
            reference_zone = (s32 *)next_tail_x_ptr;
        }
        touched = 1;
    }
    if (interpreter->freedom_vector_y != 0) {
        s32 zones_base = interpreter->twilight_zone;
        flag_ptr = (s8 *)(*(s32 *)(zones_base + zone_offset + 40) + first);
        y_ptr = (s32 *)(*(s32 *)(zones_base + zone_offset + 4) + first * 4);
        s16 y_head_last_index = context - first - 1;
        if (y_head_last_index >= 0) {
            s32 y_count = y_head_last_index + 1;
            do {
                *y_ptr += frame.reference_shift_y;
                *flag_ptr = *flag_ptr | touched;
                y_ptr++;
                flag_ptr++;
                y_count--;
            } while (y_count != 0);
        }
        if (context == -1) {
            y_tail_last_index = last - first;
        } else {
            y_ptr++;
            y_tail_last_index = last - context - 1;
            flag_ptr++;
        }
        if (y_tail_last_index >= 0) {
            s32 y_rest_count = y_tail_last_index + 1;
            do {
                *y_ptr += frame.reference_shift_y;
                y_ptr++;
                *flag_ptr = *flag_ptr | (touched | 2);
                flag_ptr++;
                y_rest_count--;
            } while (y_rest_count != 0);
        }
        return (s32)flag_ptr;
    }
    return (s32)reference_zone;
}

// fn_009394a0 exact
void shift_points_by_pixels(BytecodeInterpreter *context)
{
    s32 *zone;
    TeamAward *distance;
    s32 shift_y = 0;
    s32 shift_x = 0;
    HintStackSlot *distance_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
    distance = distance_slot->stack_value;
    s16 fraction = context->freedom_vector_x;
    if (fraction != 0) {
        shift_x = multiply_by_fraction(distance, fraction);
    }
    s16 fraction_2 = context->freedom_vector_y;
    if (fraction_2 != 0) {
        shift_y = multiply_by_fraction(distance, fraction_2);
    }
    s16 loops = context->loop_count;
    zone = (s32 *)context->zone_pointer_two;
    if (loops >= 0) {
        s32 count = loops + 1;
        do {
            HintStackSlot *point_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
            TeamAward *point = point_slot->stack_value;
            if (context->freedom_vector_x != 0) {
                ((s32 *)*zone)[(s32)point] += shift_x;
                *(s8 *)(zone[10] + (s32)point) = *(s8 *)(zone[10] + (s32)point) | 1;
            }
            if (context->freedom_vector_y != 0) {
                ((s32 *)zone[1])[(s32)point] += shift_y;
                *(s8 *)((s32)point + zone[10]) = *(s8 *)((s32)point + zone[10]) | 2;
            }
            count--;
        } while (count != 0);
    }
    context->loop_count = 0;
}

// fn_00939540 plays alone
#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

s32 divide_fixed(s32, s32);  // fn_00944840
s32 multiply_fixed(s32, s32);  // fn_009446e0

extern "C" void interpolate_points_between(s32 self)  // fn_00939540
{
    s32 scale = 0x10000;
    s32 far_zone = *(s32 *)(self + 0xc);
    s32 zone = *(s32 *)(self + 8);
    s32 moved = *(s32 *)(self + 0x10);
    s32 end = *(s32 *)(self + 0x38);
    s32 start = *(s32 *)(self + 0x34);
    s32 now = PROJECT(self, AT(far_zone, 0, end) - AT(zone, 0, start), AT(far_zone, 4, end) - AT(zone, 4, start));
    s32 before = OLD_PROJECT(self, AT(far_zone, 8, end) - AT(zone, 8, start), AT(far_zone, 0xc, end) - AT(zone, 0xc, start));
    if (before != 0) {
        scale = divide_fixed(now, before);
    }
    for (s32 left = *(s16 *)(self + 0x3e); left >= 0; left--) {
        *(s32 *)(self + 0x20) -= 4;
        s32 point = **(s32 **)(self + 0x20);
        s32 distance = OLD_PROJECT(self, AT(moved, 8, point) - AT(zone, 8, start), AT(moved, 0xc, point) - AT(zone, 0xc, start));
        distance = multiply_fixed(distance, scale);
        distance -= PROJECT(self, AT(moved, 0, point) - AT(zone, 0, start), AT(moved, 4, point) - AT(zone, 4, start));
        MOVE(self, moved, point, distance);
    }
    *(s16 *)(self + 0x3e) = 0;
}

// fn_00939670 plays
namespace here {
    s32 multiply_by_fraction(s32, s32);  // fn_009447e0
}

s8 move_point_to_stack_distance(BytecodeInterpreter *context)
{
    TeamAward *distance;
    s32 *zone;
    s32 *reference_zone;
    zone = (s32 *)context->zone_pointer_one;
    HintStackSlot *stack_slot = (HintStackSlot *)((s32)context->stack_pointer - 4);
    reference_zone = (s32 *)context->zone_pointer_zero;
    context->stack_pointer = stack_slot;
    TeamAward *reference_point = context->reference_point_zero;
    distance = stack_slot->stack_value;
    HintStackSlot *lower_slot = (HintStackSlot *)((s32)stack_slot - 4);
    context->stack_pointer = lower_slot;
    TeamAward *point = lower_slot->stack_value;
    if ((s32)zone == context->twilight_zone) {
        ((s32 *)zone[2])[(s32)point] = here::multiply_by_fraction((s32)distance, context->projection_vector_x) + ((s32 *)reference_zone[2])[(s32)reference_point];
        ((s32 *)zone[3])[(s32)point] = here::multiply_by_fraction((s32)distance, context->projection_vector_y) + ((s32 *)reference_zone[3])[(s32)reference_point];
        ((s32 *)*zone)[(s32)point] = ((s32 *)zone[2])[(s32)point];
        ((s32 *)zone[1])[(s32)point] = ((s32 *)zone[3])[(s32)point];
    }
    ((void (*)(s32, s32, s32, s32))context->move_point_function)((s32)context, (s32)zone, (s32)point, (s32)distance - ((s32 (*)(s32, s32, s32))context->project_function)((s32)context, ((s32 *)*zone)[(s32)point] - ((s32 *)*reference_zone)[(s32)reference_point], ((s32 *)zone[1])[(s32)point] - ((s32 *)reference_zone[1])[(s32)reference_point]));
    s8 opcode = context->current_opcode;
    s8 set_reference = opcode & 1;
    context->reference_point_one = reference_point;
    context->reference_point_two = point;
    if (set_reference != 0) {
        context->reference_point_zero = point;
    }
    return opcode;
}

// fn_00939750 exact
s32 align_points_to_reference(BytecodeInterpreter *context)
{
    s32 result;
    s32 *zone;
    s32 *reference_zone;
    reference_zone = (s32 *)context->zone_pointer_zero;
    zone = (s32 *)context->zone_pointer_one;
    s32 result_2 = (s32)context->reference_point_zero * 4;
    s32 reference_x = *(s32 *)(*reference_zone + result_2);
    s32 reference_y = *(s32 *)(reference_zone[1] + result_2);
    if (context->loop_count >= 0) {
        do {
            HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
            TeamAward *point = stack_slot->stack_value;
            result = ((s32 (*)(s32, s32, s32, s32))context->move_point_function)((s32)context, (s32)zone, (s32)point, -((s32 (*)(s32, s32, s32))context->project_function)((s32)context, ((s32 *)*zone)[(s32)point] - reference_x, ((s32 *)zone[1])[(s32)point] - reference_y));
            context->loop_count -= 1;
        } while (context->loop_count >= 0);
        context->loop_count = 0;
        return result;
    }
    context->loop_count = 0;
    return result_2;
}

// fn_009397d0 exact alone
#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void align_two_points(s32 self)  // fn_009397d0
{
    *(s32 *)(self + 0x20) -= 4;
    s32 second = **(s32 **)(self + 0x20);
    *(s32 *)(self + 0x20) -= 4;
    s32 first = **(s32 **)(self + 0x20);
    s32 distance = PROJECT(self, AT(*(s32 *)(self + 8), 0, second) - AT(*(s32 *)(self + 0xc), 0, first), AT(*(s32 *)(self + 8), 4, second) - AT(*(s32 *)(self + 0xc), 4, first));
    s32 half = distance >> 1;
    MOVE(self, *(s32 *)(self + 8), first, half);
    MOVE(self, *(s32 *)(self + 0xc), second, half - distance);
}

// fn_00939840 exact
void set_angle_weight(BytecodeInterpreter *context)  // fn_00939840
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    context->graphics_state->field_86 = *(s16 *)stack_top;
}

// fn_00939860 exact
void flip_points(u8 *self)
{
    u32 *cursor;
    u32 owner = *(u32 *)(self + 8);
    s16 count = *(s16 *)(self + 62);
    u32 base = *(u32 *)(owner + 0x18);
    cursor = (u32 *)*(u32 *)(self + 32);
    for (; count >= 0; count--) {
        cursor--;
        u32 offset = *cursor;
        *(u8 *)(base + offset) ^= 1;
    }
    *(u16 *)(self + 62) = 0;
    *(u32 *)(self + 32) = (u32)cursor;
}

// fn_009398a0 exact
void set_points_on_curve(u8 *self)
{
    u32 *cur = (u32 *)*(u32 *)(self + 32);
    u32 owner = *(u32 *)(self + 8);
    cur--;
    u32 base = *(u32 *)(owner + 0x18);
    u32 end = *cur;
    cur--;
    u32 start = *cur;
    u8 *p = (u8 *)(base + start);
    s16 count = (s16)(end - start);
    if (count >= 0) {
        s32 n = count + 1;
        do {
            *p |= 1;
            p++;
        } while (--n != 0);
    }
    *(u32 *)(self + 32) = (u32)cur;
}

// fn_009398e0 plays
BytecodeInterpreter *set_points_off_curve(BytecodeInterpreter *context)
{
    s8 *flag_ptr;
    HintStackSlot *top_slot = (HintStackSlot *)((s32)context->stack_pointer - 4);
    s32 flags = *(s32 *)(context->zone_pointer_zero + 24);
    context->stack_pointer = top_slot;
    TeamAward *last = top_slot->stack_value;
    HintStackSlot *next_slot = (HintStackSlot *)((s32)top_slot - 4);
    context->stack_pointer = next_slot;
    TeamAward *first = next_slot->stack_value;
    s16 span = (s32)last - (s32)first;
    flag_ptr = (s8 *)(flags + (s32)first);
    if (span >= 0) {
        s32 count = span + 1;
        do {
            *flag_ptr = *flag_ptr & 254;
            flag_ptr++;
            count--;
        } while (count != 0);
        return (BytecodeInterpreter *)count;
    }
    return context;
}

// fn_00939920 exact
DomesticLeague *set_scan_control(BytecodeInterpreter *context)  // fn_00939920
{
    DomesticLeague *obj = (DomesticLeague *)((s32)context->graphics_state + 88);
    *(s32 *)&context->stack_pointer -= 4;
    obj->field_c = obj->field_c & 0xffff0000u | (s32)context->stack_pointer->stack_value;
    return obj;
}

// fn_00939950 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 p8[24];
    s32 *sp;
    s32 p24;
    u8 *obj;
};
struct F { u32 lo : 16; u32 hi : 16; };

void set_scan_type(Ctx *c)  // fn_00939950
{
    s32 v = *--c->sp;
    F *f = (F *)(c->obj + 100);
    if (v == 0) {
        f->hi = 0;
    } else if (v == 1) {
        f->hi = 1;
    } else if (v == 2) {
        f->hi = 2;
    }
}

// fn_009399a0 plays
s8 set_instruction_control(BytecodeInterpreter *context)  // fn_009399a0
{
    GraphicsState *graphics = context->graphics_state;
    HintStackSlot *stack_pointer = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
    s32 selector = (s32)stack_pointer->stack_value;
    HintStackSlot *lower_stack_pointer = (HintStackSlot *)((s32)stack_pointer - 4);
    context->stack_pointer = lower_stack_pointer;
    s8 allowed = graphics->field_c8;
    s32 new_flag_bits = (s32)lower_stack_pointer->stack_value;
    if (allowed != 0) {
        if (selector == 1) {
            s32 change_one = (graphics->instruction_control ^ new_flag_bits) & selector;
            graphics->instruction_control = graphics->instruction_control ^ change_one;
            return change_one;
        }
        if (selector == 2) {
            s32 change_two = (graphics->instruction_control ^ new_flag_bits) & selector;
            graphics->instruction_control = graphics->instruction_control ^ change_two;
            return change_two;
        }
    }
    return allowed;
}

// fn_00939a00 plays
namespace here {
    s32 multiply_by_fraction(s32, s32);  // fn_009447e0
}

s16 adjust_angle(BytecodeInterpreter *context)
{
    TeamAward *move_distance;
    TeamAward *y_offset;
    s32 *pointer;
    s32 *zone_one;
    s32 is_negative_y;
    s32 is_negative_x;
    s32 is_steep;
    s16 *penalties;
    s32 *reference_zone;
    s32 *zone;
    s32 error;
    GraphicsState *graphics = context->graphics_state;
    s16 saved_free_y = context->projection_vector_y;
    s16 saved_free_x = context->projection_vector_x;
    HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
    zone = (s32 *)context->zone_pointer_one;
    TeamAward *point = stack_slot->stack_value;
    s16 saved_dot = context->freedom_dot_projection;
    reference_zone = (s32 *)context->zone_pointer_zero;
    s32 reference_offset = (s32)context->reference_point_zero * 4;
    s32 dx = ((s32 *)*zone)[(s32)point] - *(s32 *)(reference_offset + *reference_zone);
    s32 dy = ((s32 *)zone[1])[(s32)point] - *(s32 *)(reference_zone[1] + reference_offset);
    if (dy < 0) {
        dy = -dy;
        is_negative_y = 1;
        is_steep = 0;
    } else {
        is_steep = 0;
        is_negative_y = 0;
    }
    if (dx < is_steep) {
        dx = -dx;
        is_negative_x = 1;
    } else {
        is_negative_x = is_steep;
    }
    if (dy > dx) {
        is_steep = 1;
    } else {
        s32 dy_2 = dy;
        dy = dx;
        dx = dy_2;
    }
    s32 scaled_major = dy * 1024;
    s32 scaled_minor = -(dx * 1024);
    s32 length = get_vector_length(scaled_minor, scaled_major);
    s32 unit_minor = divide_fixed(scaled_minor, length);
    s32 unit_major = divide_fixed(scaled_major, length);
    s32 angle_ptr = graphics->angle_table;
    s32 best_penalty = 640;
    penalties = (s16 *)graphics->field_c4;
    s32 best_index = -1;
    s16 i = 0;
    while (i < 20) {
        s32 penalty = *penalties;
        penalties++;
        if (penalty >= best_penalty) {
            break;
        }
        s32 angle_second_ptr = angle_ptr + 4;
        context->projection_vector_x = *(s16 *)angle_ptr;
        s16 angle_y = *(s16 *)angle_second_ptr;
        s32 error_y = angle_y - (s16)(unit_major >> 2);
        angle_ptr = angle_second_ptr + 4;
        s32 error_x = context->projection_vector_x - (s16)(unit_minor >> 2);
        context->projection_vector_y = angle_y;
        if (error_x < 0) {
            error_x = -error_x;
        }
        if (error_y < 0) {
            error_y = -error_y;
        }
        if (error_x > error_y) {
            error = (error_y >> 1) + error_x;
        } else {
            error = (error_x >> 1) + error_y;
        }
        if (error <= 0xc9107b7) {
            s32 cross_y = here::multiply_by_fraction(dx, angle_y);
            s32 cross = cross_y + here::multiply_by_fraction(dy, context->projection_vector_x);
            if (cross < 0) {
                cross = -cross;
            }
            s32 score = (graphics->field_86 * cross >> 6) + penalty;
            if (score < best_penalty) {
                best_index = i;
                best_penalty = score;
            }
        }
        i++;
    }
    move_distance = 0;
    if (best_index >= 0) {
        s16 best_x = *(s16 *)(graphics->angle_table + best_index * 8);
        context->projection_vector_x = best_x;
        s16 best_y = *(s16 *)(graphics->angle_table + best_index * 8 + 4);
        context->projection_vector_y = best_y;
        if (is_steep != 0) {
            context->projection_vector_y = best_x;
            context->projection_vector_x = best_y;
        }
        if (is_negative_x != 0) {
            context->projection_vector_x = -context->projection_vector_x;
        }
        if (is_negative_y != 0) {
            context->projection_vector_y = -context->projection_vector_y;
        }
        s16 dot = (context->freedom_vector_y * context->projection_vector_y + 0x2000 >> 14) + (context->freedom_vector_x * context->projection_vector_x + 0x2000 >> 14);
        if (dot > -1024 && dot < 1024) {
            dot = dot < 0 ? -0x4000 : 0x4000;
        }
        zone_one = (s32 *)context->zone_pointer_one;
        pointer = (s32 *)context->zone_pointer_zero;
        context->freedom_dot_projection = dot;
        s32 reference_offset_2 = (s32)context->reference_point_zero * 4;
        y_offset = (TeamAward *)(*(s32 *)(zone_one[1] + reference_offset_2) - ((s32 *)pointer[1])[(s32)point]);
        s32 x_part = here::multiply_by_fraction(*(s32 *)(reference_offset_2 + *zone_one) - ((s32 *)*pointer)[(s32)point], context->projection_vector_x);
        move_distance = (TeamAward *)(x_part + here::multiply_by_fraction((s32)y_offset, context->projection_vector_y));
    }
    move_point_along_freedom(context, context->zone_pointer_one, point, move_distance);
    context->projection_vector_x = saved_free_x;
    context->projection_vector_y = saved_free_y;
    context->freedom_dot_projection = saved_dot;
    return saved_free_y;
}

// fn_00939d10 exact
struct Ctx {
    u8 *code;
    s16 op;
    s16 op2;
    u8 *prog;
    u8 p[20];
    s32 *sp;
    u8 *p24;
    u8 *obj;
    u8 p2c[4];
    s32 x30;
    s32 x34;
    s32 x38;
    s16 x3c;
    s16 x3e;
};

void push_inline_bytes(Ctx *c)  // fn_00939d10
{
    s32 *sp = c->sp;
    u8 *p = c->code;
    for (s16 n = c->op - 176; n >= 0; n--) *sp++ = *p++;
    c->sp = sp;
    c->code = p;
}

// fn_00939d50 exact
s8 push_counted_bytes(BytecodeInterpreter *context)
{
    s32 next_top;
    s32 code = context->instruction_pointer;
    s16 span = *(u8 *)code - 1;
    s32 code_ptr = code + 1;
    s32 stack_top = (s32)context->stack_pointer;
    context->instruction_pointer = code_ptr;
    if (span >= 0) {
        s32 count = span + 1;
        do {
            *(s32 *)stack_top = *(u8 *)code_ptr++;
            next_top = stack_top + 4;
            stack_top = next_top;
            count--;
        } while (count != 0);
        context->instruction_pointer = code_ptr;
        context->stack_pointer = (HintStackSlot *)next_top;
        return (s32)context;
    }
    context->instruction_pointer = code_ptr;
    context->stack_pointer = (HintStackSlot *)stack_top;
    return (s32)context;
}

// fn_00939d90 plays
u32 push_words(HintingContext *context)
{
    u8 *code;
    Finance *next_code;
    s32 next_top;
    s32 stack_top = (s32)context->stack_top;
    code = (u8 *)context->instruction_pointer;
    s16 span = context->field_4 - 184;
    if (span >= 0) {
        s32 count = span + 1;
        do {
            s32 next_address = (s32)(code + 1);
            next_top = stack_top + 4;
            next_code = (Finance *)(next_address + 1);
            *(s32 *)stack_top = (s16)(*code * 256 + code[1]);
            count--;
            stack_top = next_top;
            code = (u8 *)next_code;
        } while (count != 0);
        context->stack_top = (Club *)next_top;
        context->instruction_pointer = next_code;
        return (s32)next_code;
    }
    context->stack_top = (Club *)stack_top;
    context->instruction_pointer = (Finance *)code;
    return (u32)code;
}

// fn_00939de0 plays
u32 push_counted_words(BytecodeInterpreter *context)
{
    u8 *code;
    s32 next_code;
    s32 next_top;
    s32 code_start = context->instruction_pointer;
    s32 stack_top = (s32)context->stack_pointer;
    code = (u8 *)(code_start + 1);
    s16 span = *(u8 *)code_start - 1;
    context->instruction_pointer = (s32)code;
    if (span >= 0) {
        s32 count = span + 1;
        do {
            s32 operand_start = (s32)(code + 1);
            next_top = stack_top + 4;
            next_code = operand_start + 1;
            *(s32 *)stack_top = (s16)(*code * 256 + code[1]);
            count--;
            stack_top = next_top;
            code = (u8 *)next_code;
        } while (count != 0);
        context->stack_pointer = (HintStackSlot *)next_top;
        context->instruction_pointer = next_code;
        return next_code;
    }
    context->stack_pointer = (HintStackSlot *)stack_top;
    context->instruction_pointer = (s32)code;
    return (u32)code;
}

// fn_00939e30 exact
void write_storage(BytecodeInterpreter *context)  // fn_00939e30
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 popped_value = *(s32 *)stack_top;
    s32 next_top = stack_top - 4;
    context->stack_pointer = (HintStackSlot *)next_top;
    *(s32 *)(context->graphics_state->storage_area + *(s32 *)next_top * 4) = popped_value;
}

// fn_00939e60 exact
void read_storage(BytecodeInterpreter *context)  // fn_00939e60
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    *(s32 *)stack_top = *(s32 *)(context->graphics_state->storage_area + *(s32 *)stack_top * 4);
    *(s32 *)&context->stack_pointer += 4;
}

// fn_00939e90 exact
void write_control_value(BytecodeInterpreter *context)
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 left = *(s32 *)stack_top;
    HintStackSlot *stack_slot = (HintStackSlot *)(stack_top - 4);
    context->stack_pointer = stack_slot;
    TeamAward *entry_index = stack_slot->stack_value;
    ((s32 *)context->graphics_state->control_values)[(s32)entry_index] = left;
    if (left != 0) {
        s32 stretch = ((s32 (*)(s32, s32))context->read_control_value_function)((s32)context, (s32)entry_index);
        if (stretch != 0 && stretch != left) {
            ((s32 *)context->graphics_state->control_values)[(s32)entry_index] = multiply_fixed(left, divide_fixed(left, stretch));
        }
    }
}

// fn_00939ef0 exact
void write_control_value_units(BytecodeInterpreter *context)  // fn_00939ef0
{
    GraphicsState *graphics = context->graphics_state;
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 popped_value = *(s32 *)stack_top;
    s32 next_top = stack_top - 4;
    context->stack_pointer = (HintStackSlot *)next_top;
    s32 entry_index = *(s32 *)next_top;
    *(s32 *)(graphics->control_values + entry_index * 4) = ((s32 (*)(s32, s32))graphics->field_98)((s32)graphics, popped_value);
}

// fn_00939f20 exact
HintStackSlot *push_control_value(BytecodeInterpreter *context, u32 value, u32 value_2, u32 value_3)
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    context->stack_pointer->stack_value = (TeamAward *)((s32 (*)(s32, s32))context->read_control_value_function)((s32)context, *(s32 *)stack_top);
    HintStackSlot *result = (HintStackSlot *)(*(s32 *)&context->stack_pointer += 4);
    return result;
}

// fn_00939f50 exact
struct Vm { s32 *a; s32 *b; s32 *x; s32 *y; };
struct Ctx {
    u8 *code;
    u8 op;
    u8 op1[3];
    u8 *prog;
    u8 *h;
    Vm *vm;
    u8 p14[12];
    s32 *sp;
};
typedef s32 (*Fn)(Ctx *, s32, s32);

inline void push(Ctx *c, s32 v) { *c->sp = v; c->sp++; }

void push_point_coordinate(Ctx *c)  // fn_00939f50
{
    s32 n = *--c->sp;
    Vm *m = c->vm;
    if (c->op & 1) {
        push(c, ((Fn)*(s32 *)((u8 *)c + 0x4a))(c, m->x[n], m->y[n]));
    } else {
        push(c, ((Fn)*(s32 *)((u8 *)c + 0x46))(c, m->a[n], m->b[n]));
    }
}

// fn_00939fc0 exact
s32 set_point_coordinate(BytecodeInterpreter *context)
{
    s32 *zone;
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    zone = (s32 *)context->zone_pointer_two;
    s32 popped_value = *(s32 *)stack_top;
    HintStackSlot *stack_slot = (HintStackSlot *)(stack_top - 4);
    context->stack_pointer = stack_slot;
    TeamAward *point = stack_slot->stack_value;
    ((void (*)(s32, s32, s32, s32))context->move_point_function)((s32)context, (s32)zone, (s32)point, popped_value - ((s32 (*)(s32, s32, s32))context->project_function)((s32)context, ((s32 *)*zone)[(s32)point], ((s32 *)zone[1])[(s32)point]));
    s32 twilight = context->twilight_zone;
    if ((s32)zone == twilight) {
        ((s32 *)zone[2])[(s32)point] = ((s32 *)*zone)[(s32)point];
        s32 result = ((s32 *)zone[1])[(s32)point];
        ((s32 *)zone[3])[(s32)point] = result;
        return result;
    }
    return twilight;
}

// fn_0093a020 exact alone
#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void push_point_distance(s32 self)  // fn_0093a020
{
    s32 globals = *(s32 *)(self + 0x28);
    s32 *stack = *(s32 **)(self + 0x20) - 1;
    s32 second = *stack;
    s32 first = *--stack;
    if (*(s32 *)(self + 4) - 1 & 1) {
        s32 distance = OLD_PROJECT(self, FIRST(*(s32 *)(self + 8), 0x10, first) - FIRST(*(s32 *)(self + 0xc), 0x10, second), FIRST(*(s32 *)(self + 8), 0x14, first) - FIRST(*(s32 *)(self + 0xc), 0x14, second));
        *stack++ = ((Scale)*(s32 *)(globals + 0x98))(globals, distance);
    } else {
        *stack++ = PROJECT(self, AT(*(s32 *)(self + 8), 0, first) - AT(*(s32 *)(self + 0xc), 0, second), AT(*(s32 *)(self + 8), 4, first) - AT(*(s32 *)(self + 0xc), 4, second));
    }
    *(s32 **)(self + 0x20) = stack;
}

// fn_0093a0d0 exact
void push_pixels_per_em(BytecodeInterpreter *context)
{
    TeamAward *stretch;
    GraphicsState *graphics = context->graphics_state;
    u16 size = graphics->field_c;
    if (graphics->field_b6 == 0) {
        s16 vector_y = context->projection_vector_y;
        s16 vector_x = context->projection_vector_x;
        if (vector_y != 0) {
            if (vector_x != 0) {
                s32 result = multiply_by_fraction(graphics->y_stretch, vector_y * vector_y + 0x2000 >> 14);
                stretch = (TeamAward *)(multiply_by_fraction(graphics->x_stretch, vector_x * vector_x + 0x2000 >> 14) + result);
            } else {
                stretch = graphics->y_stretch;
            }
        } else {
            stretch = graphics->x_stretch;
        }
        size = multiply_fixed(size, (s32)stretch);
    }
    context->stack_pointer->stack_value = (TeamAward *)size;
    context->stack_pointer = (HintStackSlot *)&context->stack_pointer->field_4;
}

// fn_0093a190 exact
void push_point_size(BytecodeInterpreter *context)  // fn_0093a190
{
    context->stack_pointer->stack_value = (TeamAward *)*(u16 *)((s32)context->graphics_state + 14);
    *(s32 *)&context->stack_pointer += 4;
}

// fn_0093a1b0 exact
struct Bits0_1 {
    u8 field : 1;
};

void push_scaler_info(BytecodeInterpreter *context)  // fn_0093a1b0
{
    GraphicsState *graphics = context->graphics_state;
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 info_flags = 0;
    s32 selector = *(s32 *)stack_top;
    if ((s8)(selector & 1) != 0) {
        info_flags = 1;
    }
    if ((s8)(selector & 2) != 0 && ((Bits0_1 *)&graphics->field_b7)->field != 0) {
        info_flags = info_flags | 256;
    }
    if ((s8)(selector & 4) != 0 && (s8)(graphics->field_b7 & 2) != 0) {
        info_flags = info_flags | 512;
    }
    *(s32 *)stack_top = info_flags;
    *(s32 *)&context->stack_pointer += 4;
}

// fn_0093a210 exact
void enable_auto_flip(BytecodeInterpreter *context)
{
    *(s8 *)((s32)context->graphics_state + 138) = 1;
}

// fn_0093a220 exact
void disable_auto_flip(BytecodeInterpreter *context)
{
    *(s8 *)((s32)context->graphics_state + 138) = 0;
}

// fn_0093a230 exact
void pop_value(BytecodeInterpreter *context)
{
    *(s32 *)&context->stack_pointer -= 4;
}

// fn_0093a240 plays
u32 apply_binary_operator(GlyphInterpreter *context)
{
    s32 *stack_top;
    s32 quotient;
    s32 product;
    s32 difference;
    s32 sum;
    stack_top = (s32 *)(context->stack_pointer - 4);
    u32 operation = context->opcode - 80;
    s32 right = *stack_top;
    s32 left = stack_top[-1];
    s32 result_slot = (s32)(stack_top - 1);
    switch ((s32)operation) {
    case 0:
        *(s32 *)result_slot = left < right;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 1:
        *(s32 *)result_slot = left <= right;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 2:
        *(s32 *)result_slot = left > right;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 3:
        *(s32 *)result_slot = left >= right;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 4:
        *(s32 *)result_slot = left == right;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 5:
        *(s32 *)result_slot = left != right;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 10:
        if (left == 0 || right == 0) {
            *(s32 *)result_slot = 0;
            context->stack_pointer = (s32)stack_top;
            return 0;
        }
        break;
    case 11:
        if (left == 0 && right == 0) {
            *(s32 *)result_slot = 0;
            context->stack_pointer = (s32)stack_top;
            return 0;
        }
        break;
    case 16:
        sum = left + right;
        *(s32 *)result_slot = sum;
        context->stack_pointer = (s32)stack_top;
        return sum;
    case 17:
        difference = left - right;
        *(s32 *)result_slot = difference;
        context->stack_pointer = (s32)stack_top;
        return difference;
    case 19:
        product = multiply_to_fraction(left, right);
        *(s32 *)result_slot = product;
        context->stack_pointer = (s32)stack_top;
        return product;
    case 18:
        quotient = left * 64 / right;
        stack_top[-1] = quotient;
        context->stack_pointer = (s32)stack_top;
        return quotient;
    case 59:
        if (left < right) {
            *(s32 *)result_slot = right;
            context->stack_pointer = (s32)stack_top;
            return right;
        }
        *(s32 *)result_slot = left;
        context->stack_pointer = (s32)stack_top;
        return left;
    case 60:
        if (left > right) {
            left = right;
        }
        *(s32 *)result_slot = left;
        context->stack_pointer = (s32)stack_top;
        return left;
    default:
        context->stack_pointer = result_slot;
        return left;
    }
    *(s32 *)result_slot = 1;
    context->stack_pointer = (s32)stack_top;
    return 1;
}

// fn_0093a400 plays
u32 apply_unary_operator(GlyphInterpreter *context)
{
    s8 integer;
    s32 rounded;
    s32 opcode = context->opcode;
    s32 stack_top = context->stack_pointer;
    s32 slot = stack_top - 4;
    u32 operation = opcode - 86;
    s32 result = *(s32 *)slot;
    switch ((s32)operation) {
    case 0:
    case 1:
        if (result >= 0) {
            rounded = result + 32 & 0xffffffc0u;
        } else {
            rounded = -(-result + 32 & 0xffffffc0u);
        }
        if ((rounded ^ result) < 0 && result != 0) {
            rounded = 0;
        }
        integer = rounded >> 6;
        if (opcode == 86) {
            integer++;
        }
        *(s32 *)slot = (u8)(~integer & 1);
        context->stack_pointer = stack_top;
        return result;
    case 6:
        *(s32 *)slot = result == 0;
        context->stack_pointer = stack_top;
        return result;
    case 14:
        if (result > 0) {
            *(s32 *)slot = result;
            slot = stack_top;
            context->stack_pointer = slot;
            return result;
        }
        break;
    case 15:
        break;
    case 17:
        result += 63;
        result = result & 0xffffffc0u;
        *(s32 *)slot = result;
        slot = stack_top;
        context->stack_pointer = slot;
        return result;
    case 16:
        result = result & 0xffffffc0u;
        *(s32 *)slot = result;
        slot = stack_top;
        context->stack_pointer = slot;
        return result;
    default:
        context->stack_pointer = slot;
        return result;
    }
    s32 negated = -result;
    *(s32 *)slot = negated;
    context->stack_pointer = stack_top;
    return negated;
}

// fn_0093a4d0 exact
s32 skip_if_false(GlyphInterpreter *context)
{
    u8 *code_ptr;
    s32 current;
    u32 push_kind;
    s32 stack_top = context->stack_pointer -= 4;
    if (*(s32 *)stack_top == 0) {
        s32 depth = 1;
        do {
            s32 code = context->instruction_pointer;
            s32 opcode = *(u8 *)code;
            code_ptr = (u8 *)(code + 1);
            s32 stack_slot = (s32)&context->opcode;
            *(s32 *)stack_slot = opcode;
            context->instruction_pointer = (s32)code_ptr;
            switch (opcode) {
            default:
                current = context->opcode;
                push_kind = current - 64;
                switch ((s32)push_kind) {
                case 0:
                    code_ptr = (u8 *)((s32)code_ptr + *code_ptr + 1);
                    context->instruction_pointer = (s32)code_ptr;
                    continue;
                case 1:
                    code_ptr = (u8 *)((s32)code_ptr + *code_ptr * 2 + 1);
                    context->instruction_pointer = (s32)code_ptr;
                    continue;
                case 112:
                case 113:
                case 114:
                case 115:
                case 116:
                case 117:
                case 118:
                case 119:
                    code_ptr = (u8 *)((s32)code_ptr + current - 175);
                    context->instruction_pointer = (s32)code_ptr;
                    continue;
                case 120:
                case 121:
                case 122:
                case 123:
                case 124:
                case 125:
                case 126:
                case 127:
                    code_ptr = (u8 *)((s32)code_ptr + current * 2 - 366);
                    break;
                }
                context->instruction_pointer = (s32)code_ptr;
                break;
            case 89:
                depth--;
                break;
            case 88:
                depth++;
                break;
            case 27:
                if (depth == 1) {
                    return (s32)code_ptr;
                }
                break;
            }
        } while (depth != 0);
        return (s32)code_ptr;
    }
    return stack_top;
}

// fn_0093a600 plays
s32 skip_else_block(GlyphInterpreter *context)
{
    u8 *code_ptr;
    s32 current;
    u32 push_kind;
    s32 depth = 1;
    do {
        s32 code = context->instruction_pointer;
        s32 opcode = *(u8 *)code;
        code_ptr = (u8 *)(code + 1);
        context->opcode = opcode;
        context->instruction_pointer = (s32)code_ptr;
        switch (opcode) {
        default:
            current = context->opcode;
            push_kind = current - 64;
            switch ((s32)push_kind) {
            case 0:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr + 1);
                context->instruction_pointer = (s32)code_ptr;
                continue;
            case 1:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr * 2 + 1);
                context->instruction_pointer = (s32)code_ptr;
                continue;
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
                code_ptr = (u8 *)((s32)code_ptr + current - 175);
                context->instruction_pointer = (s32)code_ptr;
                continue;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                code_ptr = (u8 *)((s32)code_ptr + current * 2 - 366);
                break;
            }
            context->instruction_pointer = (s32)code_ptr;
            break;
        case 89:
            depth--;
            break;
        case 88:
            depth++;
            break;
        }
    } while (depth != 0);
    return (s32)code_ptr;
}

// fn_0093a710 exact
void end_if()
{
}

// fn_0093a720 exact
void jump_relative(BytecodeInterpreter *context)
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    context->instruction_pointer += *(s32 *)stack_top - 1;
}

// fn_0093a740 exact
s32 jump_if_true(BytecodeInterpreter *context)  // fn_0093a740
{
    s32 *p = (s32 *)context->stack_pointer;
    if (*--p != 0) {
        s32 n = *--p;
        context->stack_pointer = (HintStackSlot *)p;
        context->instruction_pointer += n - 1;
        return (s32)p;
    }
    --p;
    context->stack_pointer = (HintStackSlot *)p;
    return (s32)p;
}

// fn_0093a770 exact
s32 jump_if_false(BytecodeInterpreter *context)  // fn_0093a770
{
    s32 *p = (s32 *)context->stack_pointer;
    if (*--p != 0) {
        --p;
        context->stack_pointer = (HintStackSlot *)p;
        return (s32)p;
    }
    s32 n = *--p;
    context->stack_pointer = (HintStackSlot *)p;
    context->instruction_pointer += n - 1;
    return (s32)p;
}

// fn_0093a7a0 exact
struct Ctx { s32 ip; u8 pad[28]; s32 *sp; };

void round_top_value(Ctx *c)  // fn_0093a7a0
{
    DomesticLeague *obj = (DomesticLeague *)(*(s32 *)((u8 *)c + 40) + 88);
    s32 v = *--c->sp;
    *c->sp = ((s32 (*)(Ctx *, s32, s32))obj->field_18)(c, v, 0);
    c->sp++;
}

// fn_0093a7d0 exact
BytecodeInterpreter *keep_top_value(BytecodeInterpreter *context)
{
    *(s32 **)&context->stack_pointer -= 1; *(s32 **)&context->stack_pointer += 1;
    return context;
}

// fn_0093a7e0 plays alone
#include "match.h"
typedef s32 (*Project)(s32, s32, s32);
typedef void (*Move)(s32, s32, s32, s32);
typedef s32 (*Scale)(s32, s32);
#define PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x46))(self, x, y)
#define OLD_PROJECT(self, x, y) ((Project)*(s32 *)((self) + 0x4a))(self, x, y)
#define MOVE(self, zone, point, by) ((Move)*(s32 *)((self) + 0x42))(self, zone, point, by)
#define AT(zone, kind, point) (*(s32 **)((zone) + (kind)))[point]
#define FIRST(zone, kind, point) (*(s16 **)((zone) + (kind)))[point]

extern "C" void move_relative_point(s32 self)  // fn_0093a7e0
{
    s32 globals = *(s32 *)(self + 0x28);
    s32 twilight = *(s32 *)(self + 0x24);
    s32 start = *(s32 *)(self + 0x30);
    s32 moved = *(s32 *)(self + 0xc);
    *(s32 *)(self + 0x20) -= 4;
    s32 point = **(s32 **)(self + 0x20);
    s32 zone = *(s32 *)(self + 8);
    s32 distance;
    if (zone != twilight && moved != twilight) {
        distance = OLD_PROJECT(self, FIRST(moved, 0x10, point) - FIRST(zone, 0x10, start), FIRST(moved, 0x14, point) - FIRST(zone, 0x14, start));
        distance = ((Scale)*(s32 *)(globals + 0x98))(globals, distance);
    } else {
        distance = OLD_PROJECT(self, AT(moved, 8, point) - AT(zone, 8, start), AT(moved, 0xc, point) - AT(zone, 0xc, start));
    }
    if (*(s32 *)(globals + 0x5c) != 0) {
        s32 single = *(s32 *)(self + 0x28) + 0x58;
        s32 width = ((s32 (*)(s32))*(s32 *)(self + 0x56))(self);
        if (distance >= 0) {
            s32 off = distance - width;
            if (off < 0) {
                off = -off;
            }
            if (off < *(s32 *)(single + 4)) {
                distance = width;
            }
        } else {
            s32 off = -distance - width;
            if (off < 0) {
                off = -off;
            }
            distance = off < *(s32 *)(single + 4) ? -width : distance;
        }
    }
    s32 unrounded = distance;
    if (*(u8 *)(self + 4) & 4) {
        distance = ((Project)*(s32 *)(globals + 0x70))(self, distance, 0);
    }
    if (*(u8 *)(self + 4) & 8) {
        s32 least = *(s32 *)(globals + 0x6c);
        if (unrounded >= 0) {
            if (distance < least) {
                distance = least;
            }
        } else if (distance > -least) {
            distance = -least;
        }
    }
    zone = *(s32 *)(self + 8);
    distance -= PROJECT(self, AT(moved, 0, point) - AT(zone, 0, start), AT(moved, 4, point) - AT(zone, 4, start));
    MOVE(self, moved, point, distance);
    *(s32 *)(self + 0x34) = start;
    *(s32 *)(self + 0x38) = point;
    if (*(u8 *)(self + 4) & 0x10) {
        *(s32 *)(self + 0x30) = point;
    }
}

// fn_0093a960 plays alone
#include "game.h"
namespace here {
    s32 multiply_by_fraction(s32, s32);  // fn_009447e0
}

s32 move_relative_to_control_value(GlyphInterpreter *context)
{
    s32 current;
    s32 point_offset;
    s32 reference_point;
    s32 *reference_zone;
    s32 point;
    s32 value_top;
    s32 *zone;
    s32 distance;
    s32 minimum;
    GraphicsState *graphics;
    s32 magnitude;
    s32 single_width;
    s32 original;
    s32 reference_offset;
    s32 opcode;
    s32 difference;
    s32 projector;
    s32 dual_projector;
    s8 set_reference;
    s32 single_graphics;
    s32 negative_gap;
    s32 gap;
    s32 stack_top;
    reference_zone = (s32 *)context->field_8;
    opcode = context->opcode;
    zone = (s32 *)context->field_c;
    stack_top = context->stack_pointer - 4;
    graphics = (GraphicsState *)((s32)context->graphics_state + 88);
    context->stack_pointer = stack_top;
    distance = ((s32 (*)(s32, s32))context->field_52)((s32)context, *(s32 *)stack_top);
    if (graphics->storage_area != 0) {
        single_graphics = (s32)context->graphics_state + 88;
        single_width = ((s32 (*)(s32))context->field_56)((s32)context);
        if (distance >= 0) {
            gap = distance - single_width;
            if (gap < 0) {
                gap = -gap;
            }
            if (gap < *(s32 *)(single_graphics + 4)) {
                distance = single_width;
            }
        } else {
            magnitude = -distance;
            negative_gap = magnitude - single_width;
            if (negative_gap < 0) {
                negative_gap = -negative_gap;
            }
            if (negative_gap < *(s32 *)(single_graphics + 4)) {
                magnitude = single_width;
            }
            distance = -magnitude;
        }
    }
    value_top = context->stack_pointer -= 4;
    set_reference = opcode & 16;
    point = *(s32 *)value_top;
    reference_point = context->reference_point_zero;
    context->field_34 = reference_point;
    context->field_38 = point;
    if (set_reference != 0) {
        context->reference_point_zero = point;
    }
    if ((s32)zone == context->field_24) {
        ((s32 *)zone[2])[point] = here::multiply_by_fraction(distance, context->field_14) + ((s32 *)reference_zone[2])[reference_point];
        ((s32 *)*zone)[point] = ((s32 *)zone[2])[point];
        ((s32 *)zone[3])[point] = here::multiply_by_fraction(distance, context->field_16) + ((s32 *)reference_zone[3])[reference_point];
        ((s32 *)zone[1])[point] = ((s32 *)zone[3])[point];
    }
    dual_projector = context->dual_project_function;
    if (dual_projector == (u32)project_x) {
        original = ((s32 *)zone[2])[point] - ((s32 *)reference_zone[2])[reference_point];
    } else {
        reference_offset = reference_point * 4;
        if (dual_projector == (u32)project_y) {
            original = ((s32 *)zone[3])[point] - *(s32 *)(reference_zone[3] + reference_offset);
        } else {
            original = ((s32 (*)(s32, s32, s32))context->dual_project_function)((s32)context, ((s32 *)zone[2])[point] - *(s32 *)(reference_zone[2] + reference_offset), ((s32 *)zone[3])[point] - *(s32 *)(reference_zone[3] + reference_offset));
        }
    }
    point_offset = reference_point * 4;
    projector = context->project_function;
    if (projector == (u32)project_x) {
        current = ((s32 *)*zone)[point] - *(s32 *)(point_offset + *reference_zone);
    } else if (projector == (u32)project_y) {
        current = ((s32 *)zone[1])[point] - *(s32 *)(reference_zone[1] + point_offset);
    } else {
        current = ((s32 (*)(s32, s32, s32))context->project_function)((s32)context, ((s32 *)*zone)[point] - *(s32 *)(point_offset + *reference_zone), ((s32 *)zone[1])[point] - *(s32 *)(reference_zone[1] + point_offset));
    }
    if (graphics->field_32 != 0 && (original ^ distance) < 0) {
        distance = -distance;
    }
    if ((s8)(opcode & 4) != 0) {
        difference = distance - original;
        if (difference < 0) {
            difference = -difference;
        }
        if (difference > graphics->field_0) {
            distance = original;
        }
        distance = ((s32 (*)(s32, s32, s32))graphics->field_18)((s32)context, distance, 0);
    }
    if ((s8)(opcode & 8) != 0) {
        minimum = graphics->field_14;
        if (original >= 0) {
            if (distance < minimum) {
                distance = minimum;
            }
        } else {
            minimum = -minimum;
            if (distance > minimum) {
                distance = minimum;
            }
        }
    }
    return ((s32 (*)(s32, s32, s32, s32))context->field_42)((s32)context, (s32)zone, point, distance - current);
}

// fn_0093abf0 exact
struct Ctx {
    u8 *code;
    s32 op;
    u8 *prog;
    u8 p[20];
    s32 *sp;
    u8 *p24;
    u8 *obj;
    u8 p2c[4];
    s32 x30;
    s32 x34;
    s32 x38;
    s16 x3c;
    s16 x3e;
};
struct E { s32 off; u16 len; u16 idx; };

void call_bytecode_function(Ctx *c)  // fn_0093abf0
{
    u8 *o = c->obj;
    s32 n = *--c->sp;
    E *e = *(E **)(o + 144) + n;
    u8 *s = *(u8 **)((s32)(o + 156) + e->idx * 4) + e->off;
    ((void (*)(Ctx *, u8 *, u8 *))*(s32 *)((u8 *)c + 78))(c, s, s + e->len);
}

// fn_0093ac30 exact
void define_function(InstructionContext *context)
{
    s32 next_opcode;
    u8 *code_ptr;
    GraphicsState *graphics = context->field_28;
    s32 stack_top = context->field_20 -= 4;
    s32 entry = graphics->function_table + *(s32 *)stack_top * 8;
    u16 font_program = (u8)graphics->current_font_program;
    *(s16 *)(entry + 6) = font_program;
    *(s32 *)entry = context->instruction_pointer - ((s32 *)graphics)[font_program + 39];
    s32 code_start = context->instruction_pointer;
    s32 first_opcode = *(u8 *)code_start;
    context->opcode = first_opcode;
    context->instruction_pointer = code_start + 1;
    if (first_opcode != 45) {
        do {
            s32 opcode = context->opcode;
            code_ptr = (u8 *)context->instruction_pointer;
            u32 push_kind = opcode - 64;
            switch ((s32)push_kind) {
            case 0:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr + 1);
                break;
            case 1:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr * 2 + 1);
                break;
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
                code_ptr = (u8 *)((s32)code_ptr + opcode - 175);
                break;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                code_ptr = (u8 *)((s32)code_ptr + opcode * 2 - 366);
                break;
            }
            context->instruction_pointer = (s32)code_ptr;
            next_opcode = *code_ptr;
            context->opcode = next_opcode;
            context->instruction_pointer = (s32)(code_ptr + 1);
        } while (next_opcode != 45);
    }
    *(s16 *)(entry + 4) = *(s16 *)context - code_start - 1;
}

// fn_0093ad80 exact
void loop_call_function(BytecodeInterpreter *context)
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 entry = context->graphics_state->function_table + *(s32 *)stack_top * 8;
    s32 code_base = ((s32 *)context->graphics_state)[*(u16 *)(entry + 6) + 39];
    s32 early_2 = *(s32 *)entry + code_base;
    u16 loop_delta = *(u16 *)(entry + 4);
    s32 early_1 = loop_delta + *(s32 *)entry + code_base;
    s32 next_top = stack_top - 4;
    context->stack_pointer = (HintStackSlot *)next_top;
    s16 loops = *(s16 *)next_top - 1;
    s32 runner = context->field_4e;
    if (loops >= 0) {
        s32 count = loops + 1;
        do {
            ((void (*)(s32, s32, s32))runner)((s32)context, early_2, early_1);
            count--;
        } while (count != 0);
    }
}

// fn_0093adf0 plays
namespace here {
    __declspec(noreturn) void jump_to_saved_state(s32, s32);  // fn_0094791c
}

s32 run_user_instruction(BytecodeInterpreter *context)  // fn_0093adf0
{
    GraphicsState *graphics = context->graphics_state;
    s32 entry = graphics->instruction_table;
    s16 i = graphics->instruction_def_count - 1;
    if (i >= 0) {
        s8 opcode = context->current_opcode;
        do {
            if (*(s8 *)(entry + 7) == opcode) {
                if (entry == 0) {
                    break;
                }
                return ((s32 (*)(s32, s32, s32))context->field_4e)((s32)context, *(s32 *)((s32)graphics + *(u8 *)(entry + 6) * 4 + 156) + *(s32 *)entry, *(u16 *)(entry + 4) + *(s32 *)((s32)graphics + *(u8 *)(entry + 6) * 4 + 156) + *(s32 *)entry);
            }
            entry += 8;
            i--;
        } while (i >= 0);
    }
    here::jump_to_saved_state((s32)context + 90, 0x1101);
}

// fn_0093ae60 plays
s32 define_instruction(GlyphInterpreter *context)
{
    GraphicsState *graphics;
    s32 next_opcode;
    u8 *code_ptr;
    graphics = context->graphics_state;
    s32 stack_top = context->stack_pointer -= 4;
    s32 entry = graphics->instruction_table;
    s8 opcode = *(s8 *)stack_top;
    s16 i = graphics->instruction_def_count - 1;
    if (i >= 0) {
        do {
            if (*(s8 *)(entry + 7) == opcode) {
                break;
            }
            entry += 8;
            i--;
        } while (i >= 0);
    }
    if (i < 0) {
        entry = 0;
    }
    s32 code_start = context->instruction_pointer;
    u8 font_program = graphics->current_font_program;
    s32 code_base = ((s32 *)graphics)[font_program + 39];
    if (entry == 0) {
        s16 count = graphics->instruction_def_count;
        entry = graphics->instruction_table + count * 8;
        graphics->instruction_def_count = count + 1;
    }
    *(s8 *)(entry + 6) = font_program;
    *(s8 *)(entry + 7) = opcode;
    *(s32 *)entry = context->instruction_pointer - code_base;
    s32 body = context->instruction_pointer;
    s32 first_opcode = *(u8 *)body;
    s32 body_next = body + 1;
    context->opcode = first_opcode;
    context->instruction_pointer = body_next;
    if (first_opcode != 45) {
        do {
            s32 push_kind = context->opcode;
            code_ptr = (u8 *)context->instruction_pointer;
            u32 push_case = push_kind - 64;
            switch ((s32)push_case) {
            case 0:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr + 1);
                break;
            case 1:
                code_ptr = (u8 *)((s32)code_ptr + *code_ptr * 2 + 1);
                break;
            case 112:
            case 113:
            case 114:
            case 115:
            case 116:
            case 117:
            case 118:
            case 119:
                code_ptr = (u8 *)((s32)code_ptr + push_kind - 175);
                break;
            case 120:
            case 121:
            case 122:
            case 123:
            case 124:
            case 125:
            case 126:
            case 127:
                code_ptr = (u8 *)((s32)code_ptr + push_kind * 2 - 366);
                break;
            }
            context->instruction_pointer = (s32)code_ptr;
            next_opcode = *code_ptr;
            context->opcode = next_opcode;
            context->instruction_pointer = (s32)(code_ptr + 1);
        } while (next_opcode != 45);
    }
    s32 length = (s32)context;                        // the upper half stays the argument's
    *(s16 *)&length = *(s16 *)context - (s16)code_start;
    length--;
    *(s16 *)(entry + 4) = length;
    return length;
}

// fn_0093aff0 exact
void untouch_point(BytecodeInterpreter *context)
{
    s32 stack_top = (s32)context->stack_pointer;
    context->stack_pointer = (HintStackSlot *)(stack_top - 4);
    s32 point = *(s32 *)(stack_top - 4);
    s32 flags = ((GlyphZone *)context->zone_pointer_zero)->touch_flags;
    if (context->freedom_vector_x != 0) {
        *(s8 *)(point + flags) = *(s8 *)(point + flags) & 254;
    }
    if (context->freedom_vector_y != 0) {
        *(s8 *)(point + flags) = *(s8 *)(point + flags) & 253;
    }
}

// fn_0093b030 exact
void set_delta_base(BytecodeInterpreter *context)  // fn_0093b030
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    *(s16 *)((s32)context->graphics_state + 130) = *(s16 *)stack_top;
}

// fn_0093b050 exact
void set_delta_shift(BytecodeInterpreter *context)  // fn_0093b050
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    *(s16 *)((s32)context->graphics_state + 132) = *(s16 *)stack_top;
}

// fn_0093b070 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_point_delta_low(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->graphics_state + 88);
    apply_delta_exceptions(context, context->move_point_function, r->x, r->y);
}

// fn_0093b0a0 plays alone
#include "match.h"
#include "records.h"

s32 multiply_fixed(s32, s32);  // fn_009446e0
s32 multiply_by_fraction(s32, s32);  // fn_009447e0

s32 apply_delta_exceptions(BytecodeInterpreter *context, s32 apply, s16 base, s8 shift)  // fn_0093b0a0
{
    s32 result;
    s32 next_half;
    s32 stretch;
    GraphicsState *graphics = (GraphicsState *)((s32)context->graphics_state);
    s32 stack_top = *(s32 *)((s32)context + 32) -= 4;
    s32 item_count = *(s32 *)stack_top * 2;
    *(s32 *)((s32)context + 32) = stack_top - item_count * 4;
    s32 size = *(u16 *)((s32)graphics + 12);
    if (graphics->field_b6 == 0) {
        s16 vector_y = context->projection_vector_y;
        s16 vector_x = context->projection_vector_x;
        if (vector_y != 0) {
            if (vector_x != 0) {
                s32 y_stretch = multiply_by_fraction((s32)graphics->y_stretch, (s16)(vector_y * vector_y + 0x2000 >> 14));
                stretch = multiply_by_fraction((s32)graphics->x_stretch, (s16)(vector_x * vector_x + 0x2000 >> 14)) + y_stretch;
            } else {
                stretch = (s32)graphics->y_stretch;
            }
        } else {
            stretch = (s32)graphics->x_stretch;
        }
        size = multiply_fixed(size, stretch);
    }
    s32 size_step = size - base;
    if (size_step < 16) {
        if (size_step >= 0) {
            s32 found = 0;
            s32 half = item_count >> 1 & 0xfffffffeu;
            s32 last_half = half;
            s32 target = size_step * 16;
            found = 0;
            if (half > 2) {
                HintStackSlot *stack = (HintStackSlot *)((s32)context->stack_pointer);
                do {
                    s32 probe = half + found;
                    if ((s32)(*(s32 *)((s32)stack + probe * 4) & 0xfffffff0u) < target) {
                        found = probe;
                    }
                    next_half = half >> 1 & 0xfffffffeu;
                    last_half = next_half;
                    half = next_half;
                } while (next_half > 2);
            }
            if (found < item_count) {
                do {
                    s32 items = (s32)context->stack_pointer;
                    s32 argument = *(s32 *)(items + found * 4);
                    result = argument;
                    s32 step = argument & 0xfffffff0u;
                    if (step == target) {
                        result = ((s32 (*)(s32, s32, s32, s32))apply)((s32)context, context->zone_pointer_zero, *(s32 *)(items + found * 4 + 4), (argument & 15) * 64 - ((argument & 15) < 8) * 64 - 448 >> shift);
                    } else if ((s32)step > target) {
                        return argument;
                    }
                    found += 2;
                } while (found < item_count);
                return result;
            }
            return last_half;
        }
    }
    return base;
}

// fn_0093b1f0 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_point_delta_middle(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->graphics_state + 88);
    apply_delta_exceptions(context, context->move_point_function, (s16)(r->x + 16), r->y);
}

// fn_0093b220 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_point_delta_high(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->graphics_state + 88);
    apply_delta_exceptions(context, context->move_point_function, (s16)(r->x + 32), r->y);
}

// fn_0093b250 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_low(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->graphics_state + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, r->x, r->y);
}

// fn_0093b280 exact
void add_to_control_value(BytecodeInterpreter *context, s32 zone, s32 entry_index, s32 delta)
{
    ((s32 *)context->graphics_state->control_values)[entry_index] += delta;
}

// fn_0093b2a0 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_middle(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->graphics_state + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, (s16)(r->x + 16), r->y);
}

// fn_0093b2d0 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_high(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->graphics_state + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, (s16)(r->x + 32), r->y);
}

// fn_0093b300 exact
namespace here {
    s32 read_word(s32);  // fn_009415c0
}

u32 load_height_records(s32 records, FontStream *stream)
{
    s32 result;
    here::read_word((s32)stream);
    for (s32 i = 0; i < 10; i++) {
        *(s16 *)(records + i * 6) = here::read_word((s32)stream);
        s16 span = here::read_word((s32)stream);
        *(s16 *)(records + i * 6 + 4) = span;
        *(s16 *)(records + i * 6 + 2) = *(s16 *)(records + i * 6) + span;
    }
    for (s32 j = 0; j < 12; j++) {
        ((s16 *)records)[j + 30] = here::read_word((s32)stream);
        result = here::read_word((s32)stream);
        ((s16 *)records)[j + 42] = result;
    }
    return result;
}

// fn_0093b370 plays
struct Words5 {
    u32 at[5];
};
#pragma pack(1)
namespace here {
    u16 get_glyph_index(s32, s32);  // fn_00942a40
    void destroy_character_map(s32);  // fn_00943ec0
}

void measure_font_metrics(FontFace *font, AutoHinter *hinter, FontMetrics *metrics, s32 sample_many_glyphs)
{
    struct Frame {
        s32 values;
        s32 values_2;
        s32 count;
        u8 unused[8];
        s32 count_2;
        s16 glyph_advance_height;
        s16 glyph_advance_width;
        char values_3[16];
        u8 unused_2[4];
        char outline[32];
        u8 unused_3[136];
    } frame;
    s16 first[32];
    s16 second[32];
    s16 *sample_glyph;
    MemoryPool *other_free_pool;
    Club *sample_first_widths;
    MemoryPool *first_free_pool;
    s16 *round_glyph;
    MemoryPool *second_free_pool;
    Club *round_first_widths;
    s16 *clear_ptr;
    s16 *height_ptr;
    s32 round_index;
    s32 flat_index;
    s16 *overshoot_ptr;
    metrics->field_0 = measure_reference_height(font, measure_font_metrics_text_1, 1);
    metrics->reference_height = measure_reference_height(font, measure_font_metrics_text_2, 1);
    metrics->field_6 = measure_reference_height(font, measure_font_metrics_text_3, 1);
    metrics->field_8 = measure_reference_height(font, measure_font_metrics_text_4, 1);
    metrics->field_c = measure_reference_height(font, measure_font_metrics_text_5, 1);
    metrics[1].field_0 = measure_reference_height(font, measure_font_metrics_text_6, 1);
    metrics[1].overshoot = measure_reference_height(font, measure_font_metrics_text_7, 1);
    s32 zero = 0;
    metrics[1].field_6 = measure_reference_height(font, measure_font_metrics_text_8, 1);
    metrics[1].second_overshoot = measure_reference_height(font, measure_font_metrics_text_9, 0);
    metrics[1].field_c = measure_reference_height(font, measure_font_metrics_text_10, 0);
    metrics[2].reference_height = measure_reference_height(font, text_read_mode, 0);
    metrics[2].overshoot = measure_reference_height(font, measure_font_metrics_text_11, 0);
    metrics[2].field_8 = measure_reference_height(font, measure_font_metrics_text_12, 0);
    metrics[2].second_overshoot = measure_reference_height(font, measure_font_metrics_text_13, 0);
    metrics[3].field_0 = measure_reference_height(font, measure_font_metrics_text_14, 0);
    metrics[3].reference_height = measure_reference_height(font, measure_font_metrics_text_15, 0);
    metrics[3].field_6 = measure_reference_height(font, measure_font_metrics_text_16, 1);
    metrics[3].field_8 = measure_reference_height(font, measure_font_metrics_text_17, 1);
    metrics[3].field_c = measure_reference_height(font, measure_font_metrics_text_16, 0);
    metrics[4].field_0 = measure_reference_height(font, measure_font_metrics_text_17, 0);
    overshoot_ptr = &metrics->overshoot;
    s32 overshoots_left = 10;
    do {
        s32 next_overshoot_ptr = (s32)(overshoot_ptr + 3);
        overshoots_left--;
        *overshoot_ptr = overshoot_ptr[-1] - overshoot_ptr[-2];
        overshoot_ptr = (s16 *)next_overshoot_ptr;
    } while (overshoots_left != 0);
    if (metrics->overshoot < 0) {
        metrics->overshoot = 0;
    }
    if (metrics->second_overshoot < 0) {
        metrics->second_overshoot = 0;
    }
    if (metrics[1].reference_height < 0) {
        metrics[1].reference_height = 0;
    }
    if (metrics[1].field_8 < 0) {
        metrics[1].field_8 = 0;
    }
    if (metrics[3].second_overshoot < 0) {
        metrics[3].second_overshoot = 0;
    }
    if (metrics[2].field_0 > 0) {
        metrics[2].field_0 = 0;
    }
    if (metrics[2].field_6 > 0) {
        metrics[2].field_6 = 0;
    }
    if (metrics[2].field_c > 0) {
        metrics[2].field_c = 0;
    }
    if (metrics[3].overshoot > 0) {
        metrics[3].overshoot = 0;
    }
    if (metrics[4].reference_height > 0) {
        metrics[4].reference_height = 0;
    }
    s16 third_overshoot = metrics[1].field_8;
    s16 second_overshoot = metrics[1].reference_height;
    *(s16 *)frame.values_3 = metrics->second_overshoot;
    s16 fourth_overshoot = metrics[2].field_0;
    *(s16 *)&frame.values_3[2] = third_overshoot;
    s16 fifth_overshoot = metrics[2].field_6;
    *(s16 *)&frame.values_3[4] = second_overshoot;
    s16 sixth_overshoot = metrics[2].field_c;
    s16 negated_fifth_overshoot = -fifth_overshoot;
    *(s16 *)&frame.values_3[6] = -fourth_overshoot;
    s16 seventh_overshoot = metrics[3].overshoot;
    *(s16 *)&frame.values_3[8] = negated_fifth_overshoot;
    s16 negated_seventh_overshoot = -seventh_overshoot;
    *(s16 *)&frame.values_3[10] = -sixth_overshoot;
    *(s16 *)&frame.values_3[12] = negated_seventh_overshoot;
    sort_shorts_ascending((u32)frame.values_3, 7);
    s32 pass = 0;
    frame.count = *(s32 *)&frame.values_3[6];
    while (1) {
        if (pass == zero) {
            flat_index = 1;
            round_index = 4;
        } else if (pass == 1) {
            flat_index = 3;
            round_index = 5;
        } else if (pass == 2) {
            round_index = 6;
            flat_index = pass;
        } else {
            flat_index = 8;
            round_index = 9;
        }
        s32 attempt = 0;
        s32 round_entry = (s16)round_index * 6 + (s32)metrics;
        s16 round_height = *(s16 *)(round_entry + 4);
        frame.values = round_entry + 4;
        s32 flat_entry = (s16)flat_index * 6 + (s32)metrics;
        s16 flat_height = *(s16 *)(flat_entry + 4);
        frame.values_2 = flat_entry + 4;
        frame.count_2 = (u16)flat_height;
        s32 middle = flat_height - round_height + 1 >> 1;
        while (1) {
            s32 candidate = frame.count;
            if (attempt != 0) {
                candidate = middle;
            }
            s16 flat_gap = candidate - flat_height;
            if (flat_gap < 0) {
                flat_gap = -flat_gap;
            }
            s32 round_gap = (u16)round_height + candidate;
            if ((s16)round_gap < 0) {
                round_gap = -round_gap;
            }
            if (flat_gap < 3 && (s16)round_gap < 3) {
                s32 round_ptr = frame.values;
                *(s16 *)frame.values_2 = candidate;
                *(s16 *)round_ptr = -candidate;
                break;
            }
            attempt++;
            if (attempt >= 2) {
                break;
            }
            flat_height = frame.count_2;
        }
        pass++;
        if (pass >= 4) {
            break;
        }
        zero = 0;
    }
    s32 new_overshoot = frame.count;
    s16 overshoot_difference = new_overshoot - metrics->overshoot;
    if (overshoot_difference < 0) {
        overshoot_difference = -overshoot_difference;
    }
    if (overshoot_difference < 3) {
        metrics->overshoot = new_overshoot;
    }
    s16 negated_overshoot_difference = new_overshoot + metrics[3].overshoot;
    if (negated_overshoot_difference < 0) {
        negated_overshoot_difference = -negated_overshoot_difference;
    }
    if (negated_overshoot_difference < 3) {
        metrics[3].overshoot = -new_overshoot;
    }
    height_ptr = &metrics->reference_height;
    s32 heights_left = 10;
    do {
        s32 next_height_ptr = (s32)(height_ptr + 3);
        heights_left--;
        *height_ptr = height_ptr[-1] + height_ptr[1];
        height_ptr = (s16 *)next_height_ptr;
    } while (heights_left != 0);
    clear_ptr = (s16 *)(metrics + 6);
    for (s32 left = 12; left != 0; left--) {
        clear_ptr[-12] = 0;
        *clear_ptr = 0;
        clear_ptr++;
    }
    s32 sampling_needed = 1;
    if (sample_many_glyphs == 0) {
        round_glyph = (s16 *)load_font_glyph(font, here::get_glyph_index((s32)font, 111), 0, (u32)&frame.glyph_advance_width, (u32)&frame.glyph_advance_height);
        s16 round_contour_count = round_glyph[26];
        if (round_contour_count > 0) {
            *(s16 *)frame.outline = round_contour_count;
            *(s16 *)&frame.outline[2] = round_glyph[27];
            *(Words5 *)(s32)&frame.outline[4] = *(Words5 *)(round_glyph + 28);
            *(s32 *)&frame.outline[24] = 0;
            *(s32 *)&frame.outline[28] = 0;
            hint_glyph_checked(hinter, (GlyphOutline *)(u32)frame.outline, 0, 2, (u32)&frame.values_2, (u32)&frame.count_2, (u32)&frame.values, (u32)&frame.count);
            sort_shorts_ascending(frame.values_2, frame.count_2);
            sort_shorts_ascending(frame.values, frame.count);
            round_first_widths = (Club *)frame.values_2;
            s32 round_second_count = frame.count;
            metrics[4].overshoot = ((s16 *)round_first_widths)[frame.count_2 >> 1];
            metrics[6].field_0 = ((s16 *)frame.values)[round_second_count >> 1];
            check_guarded_memory(font->memory_pool, (char *)round_first_widths);
            second_free_pool = font->memory_pool;
            sampling_needed = 0;
            frame.values_2 = 0;
            check_guarded_memory(second_free_pool, (char *)frame.values);
            frame.values = 0;
        }
        destroy_glyph((u32 *)round_glyph);
        if (sampling_needed == 0) {
            here::destroy_character_map((s32)font);
            return;
        }
    }
    s32 glyph_count = get_last_glyph_index(font);
    s32 sample_count = 0;
    s32 glyph_index = glyph_count / 64;
    sample_count = 0;
    if (glyph_index < glyph_count) {
        do {
            if (sample_count >= 32) {
                break;
            }
            s32 i = 0;
            s32 base = glyph_index;
            while (1) {
                sample_glyph = (s16 *)load_font_glyph(font, i + base, 0, (u32)&frame.glyph_advance_width, (u32)&frame.glyph_advance_height);
                s16 contours = sample_glyph[26];
                s32 tried = i;
                if (contours > 0) {
                    *(s16 *)frame.outline = contours;
                    *(s16 *)&frame.outline[2] = sample_glyph[27];
                    *(Words5 *)(s32)&frame.outline[4] = *(Words5 *)(sample_glyph + 28);
                    *(s32 *)&frame.outline[24] = 0;
                    *(s32 *)&frame.outline[28] = 0;
                    hint_glyph_checked(hinter, (GlyphOutline *)(u32)frame.outline, 0, 2, (u32)&frame.values_2, (u32)&frame.count_2, (u32)&frame.values, (u32)&frame.count);
                    sort_shorts_ascending(frame.values_2, frame.count_2);
                    sort_shorts_ascending(frame.values, frame.count);
                    sample_first_widths = (Club *)frame.values_2;
                    s32 sample_second_count = frame.count;
                    first[sample_count] = ((s16 *)sample_first_widths)[frame.count_2 >> 1];
                    sample_count++;
                    first_free_pool = font->memory_pool;
                    second[sample_count - 1] = ((s16 *)frame.values)[sample_second_count >> 1];
                    check_guarded_memory(first_free_pool, (char *)sample_first_widths);
                    other_free_pool = font->memory_pool;
                    frame.values_2 = 0;
                    check_guarded_memory(other_free_pool, (char *)frame.values);
                    frame.values = 0;
                    tried = 999;
                }
                destroy_glyph((u32 *)sample_glyph);
                i = tried + 1;
                if (tried >= 4) {
                    break;
                }
                base = glyph_index;
            }
            glyph_index += glyph_count / 32;
        } while (glyph_index < glyph_count);
    }
    sort_shorts_ascending((u32)first, sample_count);
    sort_shorts_ascending((u32)second, sample_count);
    s32 median = sample_count >> 1;
    s32 second_slot = (s32)(metrics + 6);
    s16 first_width = first[median];
    s16 second_width = second[median];
    metrics[4].overshoot = first_width;
    *(s16 *)second_slot = second_width;
    if (first_width >= second_width) {
        s16 swapped = first_width;
        first_width = second_width;
        second_width = swapped;
    }
    if (second_width - first_width <= 1) {
        metrics[4].overshoot = first_width;
        *(s16 *)second_slot = first_width;
    }
    ;
    here::destroy_character_map((s32)font);
}

// fn_0093ba30 plays
namespace here {
    u16 get_glyph_index(s32, s32);  // fn_00942a40
}

s16 measure_reference_height(FontFace *font, char *characters, s16 want_highest)
{
    s16 whole_frame[40];
    s16 extreme;
    s16 *count;
    s16 *count_2;
    s16 *y_ptr;
    s16 *ends;
    s16 i = 0;
    s16 count_3 = 0;
    s16 total = 0;
    while (i < 32) {
        u8 character = *(u8 *)(i + (s32)characters);
        if (character == 0) {
            break;
        }
        Glyph *glyph = load_font_glyph(font, here::get_glyph_index((s32)font, character), 0, (u32)&whole_frame[1], (u32)whole_frame);
        if (glyph->contour_count < 0) {
            u16 component = glyph->components->field_2;
            destroy_glyph((u32 *)glyph);
            glyph = load_font_glyph(font, component, 0, (u32)&whole_frame[1], (u32)whole_frame);
        }
        s16 contours = glyph->contour_count;
        if (contours != 0 && glyph->point_count > 0) {
            if (want_highest != 0) {
                s32 remaining = contours;
                extreme = -0x8000;
                extreme = -0x8000;
                if (remaining > 0) {
                    ends = (s16 *)glyph->contour_ends;
                    s32 starts_offset = glyph->contour_starts - (s32)ends;
                    do {
                        s32 start = *(s16 *)((s32)ends + starts_offset);
                        s32 end = *ends;
                        if (start < end) {
                            s32 points_left = end - start + 1;
                            y_ptr = (s16 *)((s32)glyph->y_units + start * 2);
                            do {
                                s16 point_height = *y_ptr;
                                if (point_height > extreme) {
                                    extreme = point_height;
                                }
                                y_ptr++;
                                points_left--;
                            } while (points_left != 0);
                        }
                        ends++;
                        remaining--;
                    } while (remaining != 0);
                }
            } else {
                s32 low_remaining = contours;
                extreme = 0x7fff;
                extreme = 0x7fff;
                if (low_remaining > 0) {
                    count_2 = (s16 *)glyph->contour_ends;
                    s32 contour_offset = glyph->contour_starts - (s32)count_2;
                    do {
                        s32 contour_start = *(s16 *)((s32)count_2 + contour_offset);
                        s32 contour_end = *count_2;
                        if (contour_start < contour_end) {
                            s32 count_4 = contour_end - contour_start + 1;
                            count = (s16 *)((s32)glyph->y_units + contour_start * 2);
                            do {
                                s16 point_value = *count;
                                if (point_value < extreme) {
                                    extreme = point_value;
                                }
                                count++;
                                count_4--;
                            } while (count_4 != 0);
                        }
                        count_2++;
                        low_remaining--;
                    } while (low_remaining != 0);
                }
            }
            count_3 = total + 1;
            *(s16 *)((u32)*(u8 (*)[64])(s32)&whole_frame[8] + total * 2) = extreme;
            total = count_3;
        }
        destroy_glyph((u32 *)glyph);
        i++;
    }
    if (count_3 == 0) {
        return 0;
    }
    sort_shorts_ascending((u32)*(u8 (*)[64])(s32)&whole_frame[8], count_3);
    return *(s16 *)((u32)*(u8 (*)[64])(s32)&whole_frame[8] + (count_3 >> 1) * 2);
}

// fn_0093bbd0 plays
u32 decode_point_delta(FontStream *stream, s32 out_x, s32 out_y)
{
    s32 second;
    s32 position = stream->position;
    s32 stream_base = stream->base_address;
    u8 high_byte = *(u8 *)(stream_base + position);
    s32 name = position + 1;
    stream->position = name;
    u32 word = *(u8 *)(stream_base + name) | high_byte * 256;
    s32 name_2 = name + 1;
    u32 code = word & 0x3fff;
    s32 quadrant = word >> 14;
    stream->position = name_2;
    if (code < 2200) {
        if (code == 0 && quadrant <= 1) {
            u8 x_high = *(u8 *)(name_2 + stream_base);
            s32 name_5 = name_2 + 1;
            stream->position = name_5;
            s16 x_value = *(u8 *)(name_5 + stream_base) | x_high * 256;
            s32 name_4 = name_5 + 1;
            stream->position = name_4;
            u8 y_high = *(u8 *)(name_4 + stream_base);
            s32 name_6 = name_4 + 1;
            stream->position = name_6;
            u8 y_low = *(u8 *)(name_6 + stream_base);
            stream->position = name_6 + 1;
            s16 y_value = y_low | y_high * 256;
            *(s16 *)out_x = x_value;
            *(s16 *)out_y = y_value;
            return quadrant == 0;
        }
        second = 0;
    } else if (code < 0x313c) {
        u32 shifted_code = code - 2200;
        code = shifted_code / 102 + 1;
        second = shifted_code % 102 + 1;
    } else if (code < 0x393c) {
        u32 packed_value = *(u8 *)(name_2 + stream_base) | code * 256 - 0x313c00;
        stream->position = name_2 + 1;
        code = packed_value / 724 + 1;
        second = packed_value % 724 + 1;
    } else {
        s32 partial = *(u8 *)(name_2 + stream_base) | code * 256 - 0x393c00;
        s32 name_3 = name_2 + 1;
        stream->position = name_3;
        u32 long_value = *(u8 *)(name_3 + stream_base) | partial * 256;
        stream->position = name_3 + 1;
        code = long_value / 0x299a;
        second = long_value % 0x299a;
    }
    s16 magnitude_x = code;
    s16 magnitude_y = second;
    s16 delta_y = 0;
    s32 delta_x = 0;
    switch (quadrant) {
    case 0:
        delta_x = code;
        delta_y = magnitude_y;
        break;
    case 1:
        second = -second;
        delta_y = magnitude_x;
        delta_x = second;
        break;
    case 2:
        delta_x = -code;
        delta_y = -second;
        break;
    case 3:
        magnitude_x = -code;
        delta_y = magnitude_x;
        delta_x = second;
        break;
    }
    *(s16 *)out_x = delta_x >> 1;
    *(s16 *)out_y = delta_y;
    return -(delta_x & 1) + 1;
}

// fn_0093bd70 exact
Glyph *create_empty_glyph(MemoryPool *memory, u32 value, s16 advance_width, s16 top_offset, s16 advance_height)
{
    s16 *x_points;
    s16 *y_points;
    Glyph *glyph = (Glyph *)allocate_cached_block(memory, 115, 0);
    glyph->memory_context = memory;
    glyph->contour_ends = 0;
    glyph->contour_starts = 0;
    glyph->components = 0;
    glyph->y_points = 0;
    glyph->x_points = 0;
    glyph->field_a = 0;
    glyph->field_e = 0;
    glyph->field_32 = 2;
    glyph->total_contour_count = 0;
    glyph->total_point_count = 0;
    glyph->component_capacity = 0;
    glyph->contour_count = 0;
    glyph->x_min = 0;
    glyph->y_min = 0;
    glyph->x_max = 0;
    glyph->y_max = 0;
    glyph->component_word_count = 0;
    glyph->instruction_length = 0;
    glyph->instructions = 0;
    s32 block = allocate_cached_block(memory, 52, 1);
    glyph->x_points = block;
    s32 points_block = block + 16;
    glyph->y_points = points_block;
    x_points = (s16 *)(points_block + 16);
    glyph->x_units = (FontUnitCoordinate *)x_points;
    glyph->total_point_count = 0;
    y_points = x_points + 4;
    glyph->y_units = (FontUnitCoordinate *)y_points;
    glyph->on_curve_flags = (s32)(y_points + 4);
    *y_points = 0;
    *x_points = 0;
    y_points[1] = 0;
    x_points[1] = *x_points + advance_width;
    y_points[2] = glyph->y_max + top_offset;
    x_points[2] = 0;
    y_points[3] = y_points[2] - advance_height;
    x_points[3] = 0;
    glyph->point_count = 0;
    return glyph;
}

// fn_0093be40 plays
#pragma pack(1)
namespace here {
    s16 read_variable_integer(s32);  // fn_009417f0
}

Glyph *load_glyph(MemoryPool *memory, FontStream *stream, u32 value, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height, char *unused_two)
{
    struct Frame {
        u8 unused[4];
        s32 delta_x;
        s32 delta_y;
        u8 unused_2[4];
    } frame;
    Glyph *glyph;
    s32 point_count;
    s16 contour_start;
    s32 count;
    s32 middle_x;
    s16 *x_points;
    s32 y_points_address;
    s32 point_block;
    s16 advance_x;
    s16 *y_points;
    s16 zero_coordinate;
    s32 max_y;
    s32 y_sum;
    s32 min_x;
    s32 x_sum;
    s32 i;
    s16 *y_ptr;
    s32 point_flags_address;
    s32 contour_count_address;
    s32 contour_ends_address;
    s32 contour_count_field;
    s32 contour_arrays_address;
    s32 inline_contours_address;
    s16 contour_count;
    s32 on_curve_address;
    s32 component_word_count;
    GlyphComponentHeader *components;
    s16 component_flags;
    s16 scale_word;
    s16 second_argument;
    s32 new_capacity;
    s32 capacity;
    y_sum = 0;
    component_word_count = 0;
    zero_coordinate = 0;
    glyph = (Glyph *)allocate_cached_block(memory, 115, 0);
    glyph->memory_context = memory;
    x_points = 0;
    glyph->contour_ends = 0;
    glyph->contour_starts = 0;
    glyph->components = 0;
    glyph->y_points = 0;
    glyph->x_points = 0;
    glyph->field_a = 0;
    glyph->field_e = 0;
    glyph->field_32 = 2;
    glyph->total_contour_count = 0;
    glyph->total_point_count = 0;
    contour_count = read_word(stream);
    point_count = 0;
    glyph->contour_count = contour_count;
    glyph->x_min = 0;
    glyph->y_min = 0;
    glyph->x_max = 0;
    glyph->y_max = 0;
    glyph->component_word_count = 0;
    glyph->instruction_length = 0;
    glyph->instructions = 0;
    if (contour_count < 0) {
        glyph->component_capacity = 1024;
        components = (GlyphComponentHeader *)allocate_guarded_memory(glyph->memory_context, 2048);
        do {
            capacity = glyph->component_capacity;
            if (component_word_count >= capacity - 10) {
                new_capacity = capacity / 2 + capacity;
                glyph->component_capacity = new_capacity;
                components = (GlyphComponentHeader *)resize_guarded_memory(glyph->memory_context, (char *)components, new_capacity * 2);
            }
            component_flags = read_word(stream);
            ((s16 *)components)[component_word_count] = component_flags;
            component_word_count++;
            ((s16 *)components)[component_word_count] = read_word(stream);
            component_word_count++;
            if ((s8)(component_flags & 1) != 0) {
                ((s16 *)components)[component_word_count] = read_word(stream);
                component_word_count++;
                second_argument = read_word(stream);
            } else {
                second_argument = read_word(stream);
            }
            ((s16 *)components)[component_word_count] = second_argument;
            component_word_count++;
            if ((s8)(component_flags & 8) != 0) {
                scale_word = read_word(stream);
            } else if ((s8)(component_flags & 64) != 0) {
                ((s16 *)components)[component_word_count] = read_word(stream);
                component_word_count++;
                scale_word = read_word(stream);
            } else if ((s8)(component_flags & 128) != 0) {
                ((s16 *)components)[component_word_count] = read_word(stream);
                component_word_count++;
                ((s16 *)components)[component_word_count] = read_word(stream);
                component_word_count++;
                ((s16 *)components)[component_word_count] = read_word(stream);
                component_word_count++;
                scale_word = read_word(stream);
            } else {
                continue;
            }
            ((s16 *)components)[component_word_count] = scale_word;
            component_word_count++;
        } while ((s8)(component_flags & 32) != 0);
        glyph->instruction_length = 0;
        x_points = (s16 *)allocate_cached_block(glyph->memory_context, 52, 1);
        glyph->x_points = (s32)x_points;
        x_points += 8;
        glyph->y_points = (s32)x_points;
        x_points += 8;
        glyph->total_point_count = 0;
        glyph->x_units = (FontUnitCoordinate *)x_points;
        y_points = x_points + 4;
        glyph->components = components;
        glyph->y_units = (FontUnitCoordinate *)y_points;
        on_curve_address = (s32)(y_points + 4);
        glyph->component_word_count = component_word_count;
        glyph->on_curve_flags = on_curve_address;
    } else {
        y_points = 0;
        if (contour_count > 0) {
            contour_start = 0;
            if (contour_count <= 8) {
                inline_contours_address = (s32)glyph + 18;
                glyph->contour_starts = inline_contours_address;
                contour_ends_address = inline_contours_address + 16;
            } else {
                contour_arrays_address = allocate_guarded_memory(glyph->memory_context, contour_count * 4);
                contour_count_field = (s32)&glyph->contour_count;
                glyph->contour_starts = contour_arrays_address;
                contour_ends_address = contour_arrays_address + *(s16 *)contour_count_field * 2;
            }
            count = 0;
            contour_count_address = (s32)&glyph->contour_count;
            glyph->contour_ends = contour_ends_address;
            if (*(s16 *)contour_count_address > 0) {
                do {
                    ((s16 *)glyph->contour_starts)[count] = contour_start;
                    ((s16 *)glyph->contour_ends)[count] = here::read_variable_integer((s32)stream) + contour_start;
                    contour_start = ((s16 *)glyph->contour_ends)[count] + 1;
                    count++;
                } while (count < glyph->contour_count);
            }
            point_count = contour_start;
            glyph->instruction_length = 0;
            point_block = allocate_cached_block(glyph->memory_context, point_count * 13 + 52, 1);
            glyph->x_points = point_block;
            y_points_address = point_block + point_count * 4 + 16;
            glyph->y_points = y_points_address;
            x_points = (s16 *)(y_points_address + point_count * 4 + 16);
            x_sum = 0;
            y_points = &x_points[point_count + 4];
            glyph->x_units = (FontUnitCoordinate *)x_points;
            glyph->y_units = (FontUnitCoordinate *)y_points;
            point_flags_address = (s32)&y_points[point_count + 4];
            glyph->on_curve_flags = point_flags_address;
            min_x = 0x7fff;
            glyph->total_contour_count = glyph->contour_count;
            max_y = -0x7fff;
            glyph->total_point_count = contour_start;
            min_x = 0x7fff;
            max_y = -0x7fff;
            y_ptr = y_points;
            for (i = 0; i < point_count; i++) {
                *(s8 *)(i + point_flags_address) = decode_point_delta(stream, (u32)&frame.delta_x, (u32)&frame.delta_y);
                x_sum += frame.delta_x;
                y_sum += frame.delta_y;
                if ((s16)x_sum < (s16)min_x) {
                    min_x = x_sum;
                }
                if ((s16)y_sum > (s16)max_y) {
                    max_y = y_sum;
                }
                *(s16 *)((s32)x_points - (s32)y_points + (s32)y_ptr) = x_sum;
                *y_ptr = y_sum;
                y_ptr++;
            }
            glyph->x_min = min_x;
            glyph->y_max = max_y;
        }
    }
    zero_coordinate = 0;
    y_points[point_count] = zero_coordinate;
    x_points[point_count] = glyph->x_min - side_bearing;
    y_points[point_count + 1] = zero_coordinate;
    advance_x = x_points[point_count] + advance_width;
    x_points[point_count + 1] = advance_x;
    middle_x = advance_x + x_points[point_count] >> 1;
    y_points[point_count + 2] = glyph->y_max + top_bearing;
    x_points[point_count + 2] = middle_x;
    y_points[point_count + 3] = y_points[point_count + 2] - advance_height;
    x_points[point_count + 3] = middle_x;
    glyph->point_count = point_count;
    return glyph;
}

// fn_0093c200 plays
void append_component_glyph(YearRatings *target, Glyph *component, s32 flags, s32 first_offset, s32 second_offset)
{
    s32 *y_points;
    s32 *x_points;
    Club *old_starts;
    Club *old_block;
    MemoryPool *memory;
    s32 *y_slot;
    Glyph *glyph = (Glyph *)target->ratings;
    if (glyph == 0) {
        if ((s8)(flags & 2) != 0) {
            if ((s8)(flags & 4) != 0) {
                first_offset = first_offset + 32 & 0xffffffc0u;
                second_offset = second_offset + 32 & 0xffffffc0u;
            }
            if (first_offset != 0 || second_offset != 0) {
                s32 point_count = component->point_count;
                for (s32 i = 0; i < point_count; i++) {
                    ((s32 *)component->x_points)[i] += first_offset;
                    ((s32 *)component->y_points)[i] += second_offset;
                }
            }
        }
        target->ratings = (char *)component;
        return;
    }
    s32 total_points = component->point_count + glyph->point_count;
    s32 total_contours = component->contour_count + glyph->contour_count;
    x_points = (s32 *)allocate_guarded_memory(glyph->memory_context, total_points * 13 + 52);
    y_points = &x_points[total_points + 4];
    FontUnitCoordinate *x_units = (FontUnitCoordinate *)&y_points[total_points + 4];
    FontUnitCoordinate *y_units = (FontUnitCoordinate *)((s32)x_units + total_points * 2 + 8);
    s32 flag_block = (s32)y_units + total_points * 2 + 8;
    s32 starts = allocate_guarded_memory(glyph->memory_context, total_contours * 4);
    s32 ends = starts + total_contours * 2;
    s32 j = 0;
    s32 count_ptr = (s32)&glyph->point_count;
    glyph->total_point_count = (s16)total_points;
    glyph->total_contour_count = total_contours;
    if (*(s16 *)count_ptr > 0) {
        s32 x_delta = (s32)x_points - (s32)y_points;
        do {
            s32 slot = (s32)&y_points[j];
            *(s32 *)(slot + x_delta) = ((s32 *)glyph->x_points)[j++];
            *(s32 *)slot = ((s32 *)glyph->y_points)[j - 1];
            *(s8 *)(flag_block + j - 1) = *(s8 *)(j + glyph->on_curve_flags - 1);
        } while (j < glyph->point_count);
    }
    if ((flags & 512) == 0) {
        x_points[total_points] = ((s32 *)glyph->x_points)[glyph->point_count];
        y_points[total_points] = ((s32 *)glyph->y_points)[glyph->point_count];
        x_points[total_points + 1] = ((s32 *)glyph->x_points)[glyph->point_count + 1];
        y_points[total_points + 1] = ((s32 *)glyph->y_points)[glyph->point_count + 1];
    }
    if ((s8)(flags & 2) != 0) {
        if ((s8)(flags & 4) != 0) {
            first_offset = first_offset + 32 & 0xffffffc0u;
            second_offset = second_offset + 32 & 0xffffffc0u;
        }
    } else {
        s32 match_x = ((s32 *)glyph->x_points)[first_offset] - ((s32 *)component->x_points)[second_offset];
        second_offset = ((s32 *)glyph->y_points)[first_offset] - ((s32 *)component->y_points)[second_offset];
        first_offset = match_x;
    }
    s32 old_points = glyph->point_count;
    s32 k = 0;
    if (old_points < total_points) {
        y_slot = &y_points[old_points];
        s32 xy_delta = (s32)x_points - (s32)y_points;
        s32 shift_x = first_offset;
        while (1) {
            *(s32 *)((s32)y_slot + xy_delta) = ((s32 *)component->x_points)[k] + shift_x;
            *y_slot = ((s32 *)component->y_points)[k] + second_offset;
            old_points++;
            *(s8 *)(flag_block + old_points - 1) = *(s8 *)(component->on_curve_flags + k);
            y_slot++;
            k++;
            if (old_points >= total_points) {
                break;
            }
            shift_x = first_offset;
        }
    }
    s32 m = 0;
    if (glyph->contour_count > 0) {
        s32 starts_delta = starts - ends;
        do {
            s32 end_slot = ends + m * 2;
            *(s16 *)(starts_delta + end_slot) = ((s16 *)glyph->contour_starts)[m];
            *(s16 *)end_slot = ((s16 *)glyph->contour_ends)[m++];
        } while (m < glyph->contour_count);
    }
    s32 old_contours = glyph->contour_count;
    if (old_contours < total_contours) {
        s32 copy_delta = starts - ends;
        s32 byte_index = 0;
        s32 write_slot = ends + old_contours * 2;
        s32 remaining = total_contours - old_contours;
        do {
            s32 next_slot = write_slot + 2;
            *(s16 *)(next_slot + copy_delta - 2) = *(s16 *)(byte_index + component->contour_starts) + glyph->point_count;
            s32 next_index = byte_index + 2;
            *(s16 *)write_slot = *(s16 *)(byte_index + component->contour_ends) + glyph->point_count;
            remaining--;
            write_slot = next_slot;
            byte_index = next_index;
        } while (remaining != 0);
    }
    memory = glyph->memory_context;
    old_block = (Club *)glyph->x_points;
    glyph->point_count = total_points;
    glyph->contour_count = total_contours;
    if (old_block == (Club *)memory->cached_blocks[1]) {
        memory->is_cache_free[1] = 1;
    } else {
        check_guarded_memory(memory, (char *)old_block);
    }
    old_starts = (Club *)glyph->contour_starts;
    if ((s32)old_starts != (s32)glyph + 18) {
        check_guarded_memory(glyph->memory_context, (char *)old_starts);
    }
    glyph->x_points = (s32)x_points;
    glyph->y_points = (s32)y_points;
    glyph->x_units = x_units;
    glyph->y_units = y_units;
    glyph->on_curve_flags = flag_block;
    glyph->contour_starts = starts;
    glyph->contour_ends = ends;
    glyph->field_32 = component->field_32;
}

// fn_0093c590 exact
u32 allocate_glyph_points(Glyph *glyph, s32 point_count)
{
    s32 block = allocate_cached_block(glyph->memory_context, point_count * 13 + 52, 1);
    glyph->x_points = block;
    s32 y_points = block + point_count * 4 + 16;
    glyph->y_points = y_points;
    FontUnitCoordinate *x_units = (FontUnitCoordinate *)(y_points + point_count * 4 + 16);
    glyph->total_point_count = point_count;
    glyph->x_units = x_units;
    FontUnitCoordinate *y_units = (FontUnitCoordinate *)((s32)x_units + point_count * 2 + 8);
    glyph->y_units = y_units;
    s32 flag_block = (s32)y_units + point_count * 2 + 8;
    glyph->on_curve_flags = flag_block;
    return flag_block;
}

// fn_0093c5e0 exact
void destroy_glyph(u32 *self)
{
    u32 *object;
    Club *owned_block;
    if (self == 0) {
        return;
    }
    object = (u32 *)*self;
    owned_block = (Club *)self[19];
    if ((u32)owned_block == object[21]) {
        object[33] = 1u;
    } else {
        check_guarded_memory((MemoryPool *)object, (char *)owned_block);
    }
    owned_block = (Club *)self[14];
    if ((u32)owned_block != (u32)self + 0x12u) {
        object = (u32 *)*self;
        check_guarded_memory((MemoryPool *)object, (char *)owned_block);
    }
    object = (u32 *)*self;
    owned_block = (Club *)self[24];
    if ((u32)owned_block == object[23]) {
        object[35] = 1u;
    } else {
        check_guarded_memory((MemoryPool *)object, (char *)owned_block);
    }
    owned_block = (Club *)self[21];
    object = (u32 *)*self;
    check_guarded_memory((MemoryPool *)object, (char *)owned_block);
    object = (u32 *)*self;
    if ((u32)self == object[20]) {
        object[32] = 1u;
    } else {
        check_guarded_memory((MemoryPool *)object, (char *)self);
    }
}

// fn_0093c680 plays
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void do_nothing_at_all(s32);  // fn_005a8f60
    void place_point_between(s32, s32, s32, s32, s32, s32, s32);  // fn_00933e50
    void snap_point(s32, s32, s32, s32, s32);  // fn_009340d0
    void keep_point_above(s32, s32, s32, s32, s32);  // fn_009341e0
    void keep_point_below(s32, s32, s32, s32, s32);  // fn_00934220
    void shift_points_down(s32, s32, s32, s32, s32, s32);  // fn_00934260
    void round_hinted_y_if_set();  // fn_00934460
}

s32 apply_glyph_hints(GlyphOutline *outline, AutoHinter *hinter)
{
    Club *sorted_links;
    Club *link_records;
    s32 axis_pass;
    s32 segments_left;
    s32 kept_count;
    s32 last_point_index;
    s16 final_point;
    s32 point_index;
    s32 done_bit;
    s16 *flag_walk;
    s32 point_flag_table;
    s32 interpolate_routine;
    s16 segment_end_point;
    s32 *next_link_slot;
    s16 segment_start_point;
    s32 is_x_pass;
    s16 *coords;
    s32 next_offset;
    s16 next_point;
    s32 previous_offset;
    s16 point_coord;
    s16 walked_flags;
    s32 touch_bit;
    s32 highest_point;
    s32 point;
    s32 lowest_point;
    s32 link_index;
    s32 links_to_clear;
    s32 anchor_index;
    s32 count_4;
    s32 between_index;
    s32 open_partner;
    s32 other_partner;
    GlyphStemLink *current_link;
    s32 between_point;
    GlyphStemLink *between_link;
    s32 *between_slot;
    s32 round_routine;
    s32 between_routine;
    s16 partner_point;
    s16 origin_point;
    s16 link_point;
    s16 partner_link_point;
    GlyphStemLink *partner_record;
    s32 furthest_partner;
    s32 count_6;
    s32 stale_index;
    s32 boundary_index;
    s32 stale_slot;
    s32 earlier_slot;
    s32 *boundary_slot;
    s32 is_vertical;
    s32 pending_count;
    s32 pending_index;
    s32 pending_round_routine;
    s32 pending_point;
    s32 *pending_slot;
    s32 pending_routine;
    s16 end_anchor_point;
    s16 start_anchor_point;
    s32 clear_slot;
    s32 lower_slot;
    s16 blue_zone;
    s16 base_point;
    s16 earlier_point;
    s32 base_cross_distance;
    s32 cross_coord_table;
    s32 base_offset;
    s32 link_cross_coord;
    s32 link_offset;
    s32 earlier_cross_distance;
    s32 base_main_distance;
    s32 long_stem_distance;
    s32 em_hundredth;
    s32 aligned_partner;
    s32 anchor_point;
    s16 first_link_point;
    s16 *first_link;
    s32 first_round_routine;
    s32 snap_routine;
    s16 first_blue_zone;
    s32 kept_index;
    s16 *partner_link;
    s16 partner_index;
    Club *kept_slot;
    s32 link_count;
    s32 added_count;
    s32 found_count;
    s16 *source_link;
    Club *read_slot;
    s16 second_partner;
    GlyphStemLink *keeper_link;
    s32 keeper_index;
    s32 next_index;
    GlyphStemLink *keeper;
    s16 *next_link;
    s16 *previous_link;
    s16 keeper_cross_coord;
    s32 next_offset_in_table;
    s16 next_cross_coord;
    s32 next_point_offset;
    Club *write_slot;
    s16 first_partner;
    GlyphStemLink *survivor_link;
    GlyphStemLink *survivor;
    s32 zone_links_left;
    GlyphStemLink *zone_link;
    Club *zone_slot;
    s32 skip_blue_zones;
    s32 skip_score;
    s32 capped_last_point;
    s32 capped_contours;
    s32 capped_extremes;
    s8 extreme_count;
    s32 linked_rank;
    s16 linked_point;
    s16 *ranked_link;
    s32 rank_by_point;
    s32 ranks_left;
    s16 rank;
    s32 *rank_slot;
    s32 following_slot;
    s32 rank_tolerance;
    s32 rank_gap;
    s32 highest_rank_index;
    s32 heap_last;
    GlyphStemLink *heap_top;
    s32 heap_root;
    s16 *second_phantom_link;
    s16 second_phantom_point;
    s16 *first_phantom_link;
    s16 first_phantom_point;
    s16 extreme_link_flags;
    s16 *highest_link;
    s16 *lowest_link;
    s16 *added_link;
    s32 *added_slot;
    s32 strong_point_bits;
    s16 point_flags;
    s32 flag_cursor;
    s32 lowest_coord;
    s32 extreme_coord;
    s32 coord_from_flags;
    s32 highest_coord;
    s32 extreme_bit;
    s32 stem_index;
    s16 *stem_record;
    s32 stem_end_point;
    s32 cross_delta;
    s32 stem_start_offset;
    s16 stem_start_point;
    s32 main_distance;
    Club *stem_slot;
    s32 direction;
    StemLink *stem_link;
    StemLink *hint_table;
    s32 advance_point;
    s32 link_capacity;
    s32 record_halfwords;
    s32 scaled_capacity;
    point_flag_table = hinter->point_flags;
    skip_blue_zones = 0;
    em_hundredth = hinter->units_per_em / 100;
    rank_tolerance = em_hundredth / 10 + 1;
    long_stem_distance = em_hundredth * 3 + 1;
    rank_by_point = hinter->field_3c;
    final_point = ((s16 *)hinter->contour_last_points)[hinter->contour_count - 1];
    last_point_index = final_point;
    link_capacity = last_point_index * 2 + 18;
    hinter->field_3fc = 0;
    hinter->field_3fa = 0;
    hinter->field_3f8 = 0;
    scaled_capacity = link_capacity * 8;
    hinter->field_43e = 1;
    record_halfwords = scaled_capacity - link_capacity;
    hinter->field_440 = 0;
    link_records = (Club *)allocate_guarded_memory(hinter->memory_pool, record_halfwords * 2);
    sorted_links = (Club *)allocate_guarded_memory(hinter->memory_pool, link_capacity * 4);
    axis_pass = 0;
    while (axis_pass < 2) {
        if (axis_pass == 0) {
            here::do_nothing_at_all((s32)hinter);
            if (hinter->hint_direction == 0) {
                is_x_pass = 1;
                if (hinter->hint_mode == 1) {
                    goto go_on;
                }
            }
            advance_point = (s16)(final_point + 1);
            round_point_if_set(hinter, outline, 1, advance_point);
            set_stem_width_x(hinter, outline, -1, 0, 0, 1, 71, 114, advance_point, (s16)(final_point + 2));
            is_x_pass = 1;
            go_on:;
            get_largest_width((u32)hinter);
            coords = (s16 *)hinter->font_unit_x;
            cross_coord_table = hinter->font_unit_y;
            done_bit = 16;
            extreme_bit = 4;
            strong_point_bits = 0x5000;
            direction = 1;
            is_vertical = 0;
            touch_bit = is_x_pass;
        } else {
            here::do_nothing_at_all((s32)hinter);
            is_vertical = 1;
            get_largest_width_zipdir((u32)hinter);
            get_largest_width((u32)hinter);
            coords = (s16 *)hinter->font_unit_y;
            cross_coord_table = hinter->font_unit_x;
            done_bit = 32;
            touch_bit = 2;
            extreme_bit = 8;
            strong_point_bits = 0x2800;
            direction = 2;
            is_x_pass = 0;
        }
        found_count = 0;
        stem_index = 0;
        found_count = 0;
        if (hinter->stem_link_count > 0) {
            stem_record = (s16 *)link_records;
            stem_slot = sorted_links;
            do {
                hint_table = hinter->stem_links;
                stem_link = &hint_table[stem_index];
                if (hint_table[stem_index].link_kind == 3 && stem_link->stem_axis == (s8)direction) {
                    stem_slot->id = (s32)stem_record;
                    stem_start_point = hinter->stem_links[stem_index].first_point;
                    *stem_record = stem_start_point;
                    stem_end_point = hinter->stem_links[stem_index].second_point;
                    stem_start_offset = stem_start_point * 2;
                    main_distance = *(s16 *)(stem_start_offset + (s32)coords) - coords[stem_end_point];
                    if (main_distance < 0) {
                        main_distance = -main_distance;
                    }
                    cross_delta = *(s16 *)(stem_start_offset + cross_coord_table) - ((s16 *)cross_coord_table)[stem_end_point];
                    if (cross_delta < 0) {
                        cross_delta = -cross_delta;
                    }
                    if (main_distance <= cross_delta >> 3) {
                        stem_end_point = -1;
                    }
                    stem_record[1] = stem_end_point;
                    stem_slot = (Club *)stem_slot->name;
                    stem_record[6] = 0;
                    found_count++;
                    stem_record += 7;
                }
                stem_index++;
            } while (stem_index < hinter->stem_link_count);
        }
        point = 0;
        extreme_count = 0;
        lowest_coord = *coords;
        if (last_point_index >= 0) {
            added_link = (s16 *)((s32)link_records + found_count * 14);
            added_slot = (s32 *)((s32)sorted_links + found_count * 4);
            coord_from_flags = (s32)coords - point_flag_table;
            highest_point = 0;
            lowest_point = 0;
            extreme_count = 0;
            flag_cursor = point_flag_table;
            highest_coord = lowest_coord;
            do {
                if ((s16)is_vertical != 0 && (s8)(*(s8 *)flag_cursor & 64) != 0) {
                    found_count++;
                    *added_slot = (s32)added_link;
                    *added_link = point;
                    added_link[1] = -1;
                    added_slot++;
                    added_link[6] = 4;
                    added_link += 7;
                }
                point_flags = *(s16 *)flag_cursor;
                if ((s16)(point_flags & extreme_bit) != 0) {
                    extreme_count++;
                    extreme_coord = *(s16 *)(coord_from_flags + flag_cursor);
                    if (extreme_coord > highest_coord) {
                        highest_point = point;
                    } else if (extreme_coord < lowest_coord) {
                        lowest_coord = extreme_coord;
                        lowest_point = point;
                        extreme_coord = highest_coord;
                    } else {
                        extreme_coord = highest_coord;
                    }
                    if ((s16)(point_flags & strong_point_bits) != 0) {
                        found_count++;
                        *added_slot = (s32)added_link;
                        *added_link = point;
                        added_link[1] = -1;
                        added_slot++;
                        added_link[6] = 0;
                        added_link += 7;
                    }
                    highest_coord = extreme_coord;
                }
                point++;
                flag_cursor += 2;
            } while (point <= last_point_index);
        } else {
            highest_point = 0;
            lowest_point = 0;
        }
        if ((s16)is_x_pass != 0 && hinter->hint_mode == 2) {
            capped_contours = outline->contour_count;
            if (capped_contours > 16) {
                capped_contours = 16;
            }
            capped_last_point = last_point_index;
            if (last_point_index > 303) {
                capped_last_point = 303;
            }
            capped_extremes = (u8)(extreme_count & 63);
            skip_score = ((capped_last_point * 18 - 1372) * (capped_contours * 354 - 1257) >> 10 >> 4) + (((capped_extremes * 81 - 1270) * (capped_last_point * 18 - 1372) >> 10) * 370 >> 10) + ((((capped_extremes * 81 - 1270) * (capped_extremes * 81 - 1270) >> 10) * (capped_extremes * 81 - 1270) >> 10) * 87 >> 10) + (((capped_extremes * 81 - 1270) * (capped_contours * 354 - 1257) >> 10) * 100 >> 10) + ((((capped_contours * 354 - 1257) * (capped_contours * 354 - 1257) >> 10) * (capped_contours * 354 - 1257) >> 10) * 57 >> 10) + (((capped_last_point * 18 - 1372) * (capped_last_point * 18 - 1372) >> 10) * (capped_last_point * 18 - 1372) >> 18) + (capped_extremes * 0x1296c - 0x123748 >> 10) + (capped_contours * 0x1f758 - 0x6fb4c >> 10) - ((((capped_last_point * 18 - 1372) * (capped_contours * 354 - 1257) >> 10) * (capped_extremes * 81 - 1270) >> 10) * 78 >> 10) - (((capped_extremes * 81 - 1270) * (capped_extremes * 81 - 1270) >> 10) * 685 >> 10) - (((capped_contours * 354 - 1257) * (capped_contours * 354 - 1257) >> 10) * 307 >> 10) - (((capped_last_point * 18 - 1372) * (capped_last_point * 18 - 1372) >> 10) * 140 >> 10) - (capped_last_point * 18 - 1372 >> 3) + 567;
            if (skip_score > 0 && skip_score < 333 && capped_contours <= 3 && capped_extremes <= 14 && capped_last_point <= 86 && capped_contours * 5 > capped_extremes) {
                skip_score = 0;
            }
            skip_blue_zones = skip_score > 0;
        }
        lowest_link = (s16 *)((s32)link_records + found_count * 14);
        ((s32 *)sorted_links)[found_count] = (s32)lowest_link;
        extreme_link_flags = skip_blue_zones != 0 ? 4 : 0;
        *lowest_link = lowest_point;
        found_count++;
        lowest_link[1] = -1;
        lowest_link[6] = extreme_link_flags;
        link_count = found_count + 1;
        highest_link = (s16 *)((s32)link_records + found_count * 14);
        ((s32 *)sorted_links)[link_count - 1] = (s32)highest_link;
        *highest_link = highest_point;
        highest_link[1] = -1;
        highest_link[6] = extreme_link_flags;
        if ((s16)is_x_pass != 0 && hinter->hint_direction == 0 && hinter->hint_mode == 1) {
            first_phantom_point = final_point + 1;
            second_phantom_point = final_point + 2;
            first_phantom_link = (s16 *)((s32)link_records + link_count * 14);
            ((s32 *)sorted_links)[link_count] = (s32)first_phantom_link;
            *first_phantom_link = first_phantom_point;
            added_count = link_count + 1;
            first_phantom_link[1] = -1;
            first_phantom_link[6] = 0;
            link_count = added_count + 1;
            second_phantom_link = (s16 *)((s32)link_records + added_count * 14);
            ((s32 *)sorted_links)[link_count - 1] = (s32)second_phantom_link;
            *second_phantom_link = second_phantom_point;
            second_phantom_link[1] = -1;
            second_phantom_link[6] = 0;
        }
        heap_root = (link_count - 2) / 2;
        if (heap_root >= 0) {
            do {
                sift_heap((u32 *)sorted_links, heap_root, link_count - 1, coords);
                heap_root--;
            } while (heap_root >= 0);
        }
        heap_last = link_count - 1;
        if (heap_last > 0) {
            do {
                heap_top = (GlyphStemLink *)((s32 *)sorted_links)[heap_last];
                ((s32 *)sorted_links)[heap_last] = sorted_links->id;
                sorted_links->id = (s32)heap_top;
                heap_last--;
                sift_heap((u32 *)sorted_links, 0, heap_last, coords);
            } while (heap_last > 0);
        }
        highest_rank_index = last_point_index + 2;
        if (highest_rank_index >= 0) {
            memset((s32 *)rank_by_point, -1, highest_rank_index * 2 + 2);
        }
        rank = 0;
        *(s16 *)(sorted_links->id + 6) = 0;
        ((s16 *)rank_by_point)[*(s16 *)sorted_links->id] = 0;
        if (link_count > 1) {
            ranks_left = link_count - 1;
            rank_slot = (s32 *)sorted_links->name;
            do {
                rank_gap = coords[*(s16 *)*rank_slot] - coords[*(s16 *)rank_slot[-1]];
                if (rank_gap < 0) {
                    rank_gap = -rank_gap;
                }
                if (rank_gap > rank_tolerance) {
                    rank++;
                }
                following_slot = (s32)(rank_slot + 1);
                *(s16 *)(*rank_slot + 6) = rank;
                ((s16 *)rank_by_point)[*(s16 *)*rank_slot] = rank;
                ranks_left--;
                rank_slot = (s32 *)following_slot;
            } while (ranks_left != 0);
        }
        if (link_count > 0) {
            zone_slot = sorted_links;
            zone_links_left = link_count;
            do {
                ranked_link = (s16 *)zone_slot->id;
                linked_point = ranked_link[1];
                if (linked_point >= 0) {
                    linked_rank = ((s16 *)rank_by_point)[linked_point];
                } else {
                    linked_rank = -1;
                }
                ranked_link[4] = linked_rank;
                zone_link = (GlyphStemLink *)zone_slot->id;
                if ((s8)(zone_link->flags & 4) != 0) {
                    if (skip_blue_zones != 0) {
                        *(s16 *)(zone_slot->id + 4) = 0x270f;
                    } else {
                        *(s16 *)(zone_slot->id + 4) = find_blue_zone(hinter, zone_link->point_index);
                    }
                } else {
                    zone_link->blue_zone_index = -1;
                }
                zone_slot = (Club *)zone_slot->name;
                zone_links_left--;
            } while (zone_links_left != 0);
        }
        keeper_index = 0;
        for (next_index = 1; next_index < link_count; next_index++) {
            previous_link = (s16 *)((s32 *)sorted_links)[keeper_index];
            next_link = (s16 *)((s32 *)sorted_links)[next_index];
            if (previous_link[3] == next_link[3]) {
                next_point_offset = *next_link * 2;
                next_offset_in_table = previous_link[1] * 2;
                next_cross_coord = *(s16 *)(next_point_offset + cross_coord_table);
                keeper_cross_coord = *(s16 *)(next_offset_in_table + cross_coord_table);
                if (*(s16 *)(next_point_offset + (s32)coords) != *(s16 *)(next_offset_in_table + (s32)coords)) {
                    if (next_cross_coord > keeper_cross_coord) {
                        if (!(next_index * 4 != 0 && next_index != link_count - 1)) {
                            go_on_2:;
                            next_link[6] = next_link[6] | previous_link[6];
                            survivor = (GlyphStemLink *)((s32 *)sorted_links)[next_index];
                            if (survivor->blue_zone_index < 0) {
                                survivor->blue_zone_index = ((GlyphStemLink *)((s32 *)sorted_links)[keeper_index])->blue_zone_index;
                            }
                            first_partner = ((GlyphStemLink *)((s32 *)sorted_links)[keeper_index])->partner_link_index;
                            if (first_partner >= 0) {
                                survivor_link = (GlyphStemLink *)((s32 *)sorted_links)[next_index];
                                if (survivor_link->partner_link_index < 0) {
                                    survivor_link->partner_link_index = first_partner;
                                }
                            }
                            ((GlyphStemLink *)((s32 *)sorted_links)[keeper_index])->flags = ((GlyphStemLink *)((s32 *)sorted_links)[keeper_index])->flags | 1;
                            keeper_index = next_index;
                            continue;
                        } else if (next_cross_coord <= keeper_cross_coord) {
                            goto go_on_2;
                        }
                    } else if (keeper_index != 0) {
                        if (keeper_index != link_count - 1) {
                            goto go_on_2;
                        }
                    }
                } else if (next_cross_coord <= keeper_cross_coord) {
                    goto go_on_2;
                }
                previous_link[6] = previous_link[6] | next_link[6];
                keeper = (GlyphStemLink *)((s32 *)sorted_links)[keeper_index];
                if (keeper->blue_zone_index < 0) {
                    keeper->blue_zone_index = ((GlyphStemLink *)((s32 *)sorted_links)[next_index])->blue_zone_index;
                }
                second_partner = ((GlyphStemLink *)((s32 *)sorted_links)[next_index])->partner_link_index;
                if (second_partner >= 0) {
                    keeper_link = (GlyphStemLink *)((s32 *)sorted_links)[keeper_index];
                    if (keeper_link->partner_link_index < 0) {
                        keeper_link->partner_link_index = second_partner;
                    }
                }
                ((GlyphStemLink *)((s32 *)sorted_links)[next_index])->flags = ((GlyphStemLink *)((s32 *)sorted_links)[next_index])->flags | 1;
                continue;
            }
            keeper_index = next_index;
        }
        kept_count = 0;
        kept_count = 0;
        if (link_count > 0) {
            read_slot = sorted_links;
            write_slot = sorted_links;
            do {
                source_link = (s16 *)read_slot->id;
                if (((Bits0_1 *)(source_link + 6))->field == 0) {
                    source_link[5] = -1;
                    write_slot->id = read_slot->id;
                    kept_count++;
                    write_slot = (Club *)write_slot->name;
                } else {
                    ((s16 *)point_flag_table)[*source_link] = ((s16 *)point_flag_table)[*source_link] | touch_bit;
                }
                read_slot = (Club *)read_slot->name;
                link_count--;
            } while (link_count != 0);
        }
        kept_index = 0;
        if (kept_count > 0) {
            kept_slot = sorted_links;
            do {
                partner_index = *(s16 *)(kept_slot->id + 8);
                if (partner_index >= 0) {
                    partner_link = (s16 *)((s32 *)sorted_links)[partner_index];
                    if (partner_link[4] != kept_index) {
                        partner_link[5] = kept_index;
                    }
                }
                kept_index++;
                kept_slot = (Club *)kept_slot->name;
            } while (kept_index < kept_count);
            if (kept_count > 0) {
                first_link = (s16 *)sorted_links->id;
                first_link_point = *first_link;
                first_blue_zone = first_link[2];
                if (first_blue_zone >= 0) {
                    snap_routine = (u32)snap_point_toward_width;
                    if ((s16)is_x_pass == 0) {
                        snap_routine = (u32)snap_point_toward_width_zipdir;
                    }
                    anchor_point = first_link_point;
                    ((void (*)(s32, s32, s32, s32, s16))snap_routine)((s32)hinter, (s32)outline, 1, anchor_point, first_blue_zone);
                } else {
                    first_round_routine = (u32)round_point_if_set;
                    if ((s16)is_x_pass == 0) {
                        first_round_routine = (u32)here::round_hinted_y_if_set;
                    }
                    anchor_point = first_link_point;
                    ((void (*)(s32, s32, s32, s32))first_round_routine)((s32)hinter, (s32)outline, 1, anchor_point);
                }
                ((s16 *)point_flag_table)[anchor_point] = ((s16 *)point_flag_table)[anchor_point] | done_bit;
                *(s8 *)(sorted_links->id + 12) = *(s8 *)(sorted_links->id + 12) | 2;
                reset_step_sizes(hinter);
                link_index = 0;
                if (kept_count > 0) {
                    anchor_index = 0;
                    furthest_partner = 0;
                    while (1) {
                        current_link = (GlyphStemLink *)((s32 *)sorted_links)[link_index];
                        aligned_partner = -1;
                        link_point = current_link->point_index;
                        open_partner = current_link->partner_link_index;
                        aligned_partner = -1;
                        if (open_partner >= 0) {
                            if ((s8)(((GlyphStemLink *)((s32 *)sorted_links)[open_partner])->flags & 2) != 0) {
                                aligned_partner = open_partner;
                                open_partner = -1;
                            }
                        } else {
                            open_partner = -1;
                        }
                        other_partner = current_link->field_a;
                        if (other_partner >= 0) {
                            if ((s8)(((GlyphStemLink *)((s32 *)sorted_links)[other_partner])->flags & 2) != 0) {
                                if (aligned_partner < 0 || aligned_partner <= other_partner) {
                                    aligned_partner = other_partner;
                                }
                            } else if (open_partner < 0 || open_partner >= other_partner) {
                                open_partner = other_partner;
                            }
                        }
                        if ((s8)(current_link->flags & 2) == 0) {
                            if (aligned_partner >= 0) {
                                link_stem(hinter, outline, (s32)coords, is_x_pass, is_vertical, 64, 1, 66, 108, ((GlyphStemLink *)((s32 *)sorted_links)[aligned_partner])->point_index, link_point);
                            } else {
                                base_point = *(s16 *)((s32 *)sorted_links)[link_index - 1];
                                if (link_index > 1) {
                                    earlier_point = *(s16 *)((s32 *)sorted_links)[link_index - 2];
                                    link_offset = link_point * 2;
                                    base_offset = base_point * 2;
                                    base_main_distance = *(s16 *)(link_offset + (s32)coords) - *(s16 *)(base_offset + (s32)coords);
                                    if (base_main_distance < 0) {
                                        base_main_distance = -base_main_distance;
                                    }
                                    link_cross_coord = *(s16 *)(link_offset + cross_coord_table);
                                    base_cross_distance = link_cross_coord - *(s16 *)(base_offset + cross_coord_table);
                                    if (base_cross_distance < 0) {
                                        base_cross_distance = -base_cross_distance;
                                    }
                                    earlier_cross_distance = link_cross_coord - ((s16 *)cross_coord_table)[earlier_point];
                                    if (earlier_cross_distance < 0) {
                                        earlier_cross_distance = -earlier_cross_distance;
                                    }
                                    if (base_main_distance > long_stem_distance && base_cross_distance > base_main_distance * 2 && earlier_cross_distance < base_cross_distance / 8) {
                                        base_point = earlier_point;
                                    }
                                }
                                here::place_point_between((s32)hinter, (s32)outline, is_x_pass, is_vertical, ((GlyphStemLink *)((s32 *)sorted_links)[anchor_index])->point_index, base_point, link_point);
                            }
                            here::keep_point_above((s32)hinter, (s32)outline, is_x_pass, *(s16 *)((s32 *)sorted_links)[link_index - 1], link_point);
                            if (furthest_partner > link_index) {
                                here::keep_point_below((s32)hinter, (s32)outline, is_x_pass, ((GlyphStemLink *)((s32 *)sorted_links)[furthest_partner])->point_index, link_point);
                            }
                            ((s16 *)point_flag_table)[link_point] = ((s16 *)point_flag_table)[link_point] | done_bit;
                            ((GlyphStemLink *)((s32 *)sorted_links)[link_index])->flags = ((GlyphStemLink *)((s32 *)sorted_links)[link_index])->flags | 2;
                        }
                        blue_zone = ((GlyphStemLink *)((s32 *)sorted_links)[link_index])->blue_zone_index;
                        if (blue_zone >= 0 && link_index != anchor_index) {
                            here::snap_point((s32)hinter, (s32)outline, is_x_pass, blue_zone, link_point);
                            if (hinter->is_retry_needed != 0) {
                                link_index = kept_count - 1;
                                furthest_partner = anchor_index;
                                if (link_index > anchor_index) {
                                    clear_slot = (s32)sorted_links + link_index * 4;
                                    links_to_clear = link_index - anchor_index;
                                    link_index -= links_to_clear;
                                    do {
                                        lower_slot = clear_slot - 4;
                                        *(s16 *)(*(s32 *)clear_slot + 12) = *(s16 *)(*(s32 *)clear_slot + 12) & 0xfffd;
                                        links_to_clear--;
                                        clear_slot = lower_slot;
                                    } while (links_to_clear != 0);
                                    furthest_partner = anchor_index;
                                    continue;
                                }
                                continue;
                            }
                            if (hinter->snap_error != 0) {
                                pending_index = anchor_index + 1;
                                start_anchor_point = ((GlyphStemLink *)((s32 *)sorted_links)[anchor_index])->point_index;
                                end_anchor_point = ((GlyphStemLink *)((s32 *)sorted_links)[link_index])->point_index;
                                if (pending_index < link_index) {
                                    pending_slot = (s32 *)((s32)sorted_links + pending_index * 4);
                                    pending_count = link_index - pending_index;
                                    do {
                                        pending_routine = (u32)interpolate_point;
                                        pending_point = *(s16 *)*pending_slot;
                                        if ((s16)is_x_pass == 0) {
                                            pending_routine = (u32)interpolate_point_alt;
                                        }
                                        ((void (*)(s32, s32, s32, s32, s32))pending_routine)((s32)hinter, (s32)outline, start_anchor_point, pending_point, end_anchor_point);
                                        if (hinter->is_light == 0) {
                                            pending_round_routine = (u32)round_point_if_set;
                                            if ((s16)is_x_pass == 0) {
                                                pending_round_routine = (u32)here::round_hinted_y_if_set;
                                            }
                                            ((void (*)(s32, s32, s32, s32))pending_round_routine)((s32)hinter, (s32)outline, 1, pending_point);
                                        }
                                        pending_slot++;
                                        pending_count--;
                                    } while (pending_count != 0);
                                }
                            }
                            anchor_index = link_index;
                        }
                        if (open_partner >= 0) {
                            partner_record = (GlyphStemLink *)((s32 *)sorted_links)[open_partner];
                            if ((s8)(partner_record->flags & 2) == 0) {
                                partner_link_point = partner_record->point_index;
                                link_stem(hinter, outline, (s32)coords, is_x_pass, is_vertical, 64, 1, 66, 108, link_point, partner_link_point);
                                ((GlyphStemLink *)((s32 *)sorted_links)[open_partner])->flags = ((GlyphStemLink *)((s32 *)sorted_links)[open_partner])->flags | 2;
                                ((s16 *)point_flag_table)[partner_link_point] = ((s16 *)point_flag_table)[partner_link_point] | done_bit;
                                if (open_partner > furthest_partner) {
                                    boundary_index = open_partner;
                                    if (open_partner > anchor_index) {
                                        boundary_slot = (s32 *)((s32)sorted_links + open_partner * 4);
                                        boundary_index = open_partner;
                                        do {
                                            if (*(s16 *)(*boundary_slot + 4) >= 0) {
                                                break;
                                            }
                                            boundary_index--;
                                            boundary_slot--;
                                        } while (boundary_index > anchor_index);
                                    }
                                    stale_index = boundary_index - 1;
                                    furthest_partner = open_partner;
                                    if (stale_index > anchor_index) {
                                        stale_slot = (s32)sorted_links + stale_index * 4;
                                        count_6 = stale_index - anchor_index;
                                        do {
                                            earlier_slot = stale_slot - 4;
                                            count_6--;
                                            *(s16 *)(*(s32 *)stale_slot + 4) = -1;
                                            stale_slot = earlier_slot;
                                        } while (count_6 != 0);
                                        furthest_partner = open_partner;
                                    }
                                } else {
                                    here::shift_points_down((s32)hinter, (s32)outline, is_x_pass, ((GlyphStemLink *)((s32 *)sorted_links)[furthest_partner])->point_index, partner_link_point, link_point);
                                }
                                between_index = link_index + 1;
                                origin_point = ((GlyphStemLink *)((s32 *)sorted_links)[link_index])->point_index;
                                partner_point = ((GlyphStemLink *)((s32 *)sorted_links)[open_partner])->point_index;
                                if (between_index < open_partner) {
                                    count_4 = open_partner - between_index;
                                    between_slot = (s32 *)((s32)sorted_links + between_index * 4);
                                    do {
                                        between_link = (GlyphStemLink *)*between_slot;
                                        between_point = between_link->point_index;
                                        if ((s8)(between_link->flags & 2) == 0 && between_link->partner_link_index < 0 && between_link->field_a < 0) {
                                            between_routine = (u32)interpolate_point;
                                            if ((s16)is_x_pass == 0) {
                                                between_routine = (u32)interpolate_point_alt;
                                            }
                                            ((void (*)(s32, s32, s32, s32, s32))between_routine)((s32)hinter, (s32)outline, origin_point, between_point, partner_point);
                                            round_routine = (u32)round_point_if_set;
                                            if ((s16)is_x_pass == 0) {
                                                round_routine = (u32)here::round_hinted_y_if_set;
                                            }
                                            ((void (*)(s32, s32, s32, s32))round_routine)((s32)hinter, (s32)outline, 1, between_point);
                                            ((GlyphStemLink *)*between_slot)->flags = ((GlyphStemLink *)*between_slot)->flags | 2;
                                            ((s16 *)point_flag_table)[between_point] = ((s16 *)point_flag_table)[between_point] | done_bit;
                                        }
                                        between_slot++;
                                        count_4--;
                                    } while (count_4 != 0);
                                }
                            }
                        }
                        link_index++;
                        if (link_index >= kept_count) {
                            break;
                        }
                    }
                }
                if ((s16)is_x_pass != 0 && hinter->hint_direction == 0 && hinter->hint_mode == 1) {
                    balance_stem_spacing(hinter, outline, last_point_index + 1, lowest_point, highest_point, last_point_index + 2);
                }
                segment_start_point = *(s16 *)sorted_links->id;
                if (kept_count > 1) {
                    next_link_slot = (s32 *)sorted_links->name;
                    segments_left = kept_count - 1;
                    while (1) {
                        segment_end_point = *(s16 *)*next_link_slot;
                        flag_walk = (s16 *)point_flag_table;
                        for (point_index = 0; point_index <= last_point_index; point_index++) {
                            point_coord = *(s16 *)((s32)coords - point_flag_table + (s32)flag_walk);
                            walked_flags = *flag_walk;
                            if ((s16)(walked_flags & touch_bit) != 0 && (s16)(walked_flags & done_bit) == 0 && point_coord >= coords[segment_start_point] && point_coord <= coords[segment_end_point]) {
                                next_point = ((s16 *)hinter->next_points)[point_index];
                                previous_offset = ((s16 *)hinter->previous_points)[point_index] * 2;
                                if ((s16)(*(s16 *)(previous_offset + point_flag_table) & done_bit) == 0 || *(s16 *)((s32)coords - point_flag_table + (s32)flag_walk) != *(s16 *)(previous_offset + (s32)coords)) {
                                    next_offset = next_point * 2;
                                    if ((s16)(*(s16 *)(next_offset + point_flag_table) & done_bit) == 0 || *(s16 *)((s32)coords - point_flag_table + (s32)flag_walk) != *(s16 *)(next_offset + (s32)coords)) {
                                        interpolate_routine = (u32)interpolate_point;
                                        if ((s16)is_x_pass == 0) {
                                            interpolate_routine = (u32)interpolate_point_alt;
                                        }
                                        ((void (*)(s32, s32, s32, s32, s32))interpolate_routine)((s32)hinter, (s32)outline, segment_start_point, (s16)point_index, segment_end_point);
                                        *flag_walk = *flag_walk | done_bit;
                                    }
                                }
                            }
                            flag_walk++;
                        }
                        next_link_slot++;
                        segments_left--;
                        if (segments_left == 0) {
                            break;
                        }
                        segment_start_point = segment_end_point;
                    }
                }
            }
        }
        axis_pass++;
    }
    interpolate_untouched_points(hinter, outline);
    interpolate_untouched_points_zipdir(hinter, outline);
    check_guarded_memory(hinter->memory_pool, (char *)link_records);
    check_guarded_memory(hinter->memory_pool, (char *)sorted_links);
    return 0;
}

// fn_0093d780 exact
void sift_heap(u32 *items, s32 start, s32 last, s16 *keys)
{
    u32 *arr;
    s16 *table;
    u32 saved;
    u32 ptr_a;
    u32 ptr_b;
    s32 val_a;
    s32 val_b;
    s16 key_a;
    s16 key_b;
    arr = items;
    table = keys;
    s32 i = start;
    s32 j = i + i + 1;
    while (j <= last) {
        s32 m = j + 1;
        if (m <= last) {
            ptr_a = arr[m];
            ptr_b = arr[j];
            val_a = *(s16 *)ptr_a;
            val_b = *(s16 *)ptr_b;
            key_a = table[val_a];
            key_b = table[val_b];
            if (key_a > key_b) {
                j = m;
            }
        }
        saved = arr[i];
        arr[i] = arr[j];
        arr[j] = saved;
        i = j;
        j = j + j + 1;
    }
    s32 p = i - 1 >> 1;
    while (p >= start && p != i) {
        ptr_a = arr[p];
        ptr_b = arr[i];
        val_a = *(s16 *)ptr_a;
        val_b = *(s16 *)ptr_b;
        key_a = table[val_a];
        key_b = table[val_b];
        if (key_a > key_b) {
            break;
        }
        saved = arr[i];
        arr[i] = arr[p];
        arr[p] = saved;
        i = p;
        p = p - 1 >> 1;
    }
}

// fn_0093d820 exact
void widen_advance_widths(s32 metrics, s32 value, s16 amount, s32 factor)
{
    s32 early_1 = *(s32 *)factor;
    s16 step = amount / 12;
    s16 scaled = multiply_fixed(early_1, step);
    s16 delta = (scaled - step) * 2;
    s32 count = *(s32 *)(metrics + 4);
    for (s32 i = 0; i < count; i++) {
        ((s16 *)*(s32 *)(metrics + 16))[i] += delta;
    }
}

// fn_0093d870 plays
struct Words2 {
    u32 at[2];
};
#pragma pack(1)

void embolden_glyph(Glyph *glyph, MemoryPool *memory, s16 amount, s32 factor)
{
    struct Frame {
        char text[8];
        u8 unused[24];
        char text_2[8];
        u8 unused_2[32];
    } frame;
    Club *saved;
    s32 length;
    s16 next_x;
    s16 step = amount / 12;
    s16 half_width = multiply_fixed(*(s32 *)factor, step) - step;
    s16 max_move = half_width * 2;
    if (max_move < 0) {
        max_move = -max_move;
    }
    s16 contour_count = glyph->contour_count;
    if (contour_count > 0 && half_width != 0) {
        s32 point_count = ((s16 *)glyph->contour_ends)[contour_count - 1] + 1;
        saved = (Club *)allocate_guarded_memory(memory, point_count * 4);
        s32 i = 0;
        s32 saved_y = (s32)saved + point_count * 2;
        if (point_count > 0) {
            s32 x_delta = (s32)saved - saved_y;
            do {
                s32 y_slot = saved_y + i * 2;
                *(s16 *)(y_slot + x_delta) = ((s16 *)glyph->x_units)[i++];
                *(s16 *)y_slot = ((s16 *)glyph->y_units)[i - 1];
            } while (i < point_count);
        }
        for (s32 contour = 0; contour < glyph->contour_count; contour++) {
            s32 first = ((s16 *)glyph->contour_starts)[contour];
            s32 last = ((s16 *)glyph->contour_ends)[contour];
            s16 previous_x = ((s16 *)glyph->x_units)[last];
            FontUnitCoordinate *y_base = glyph->y_units;
            *(s16 *)frame.text_2 = ((s16 *)glyph->x_units)[first];
            s16 previous_y = ((s16 *)y_base)[last];
            *(s16 *)&frame.text_2[4] = ((s16 *)glyph->y_units)[first];
            *(s32 *)frame.text = *(s32 *)frame.text_2;
            s32 current_y = *(s32 *)&frame.text_2[4];
            if (first <= last) {
                s32 next = first + 1;
                while (1) {
                    s16 last_y = current_y;
                    s32 current_x = *(s32 *)frame.text;
                    s16 shifted_x = current_x;
                    s16 moved_x = current_x;
                    s16 original_x = current_x;
                    if (next > last) {
                        *(Words2 *)(s32)frame.text = *(Words2 *)(s32)frame.text_2;
                        next_x = *(s32 *)frame.text;
                    } else {
                        next_x = ((s16 *)glyph->x_units)[first + 1];
                        s16 next_y = ((s16 *)glyph->y_units)[first + 1];
                        *(s32 *)frame.text = (u16)next_x;
                        *(s16 *)&frame.text[4] = next_y;
                    }
                    s16 rise_in = previous_y - current_y;
                    s16 rise_out = current_y - *(s32 *)&frame.text[4];
                    if (rise_in > 0) {
                        previous_x += half_width;
                        moved_x = current_x + half_width;
                    } else if (rise_in < 0) {
                        previous_x -= half_width;
                        moved_x = current_x - half_width;
                    }
                    if (rise_out > 0) {
                        shifted_x = current_x + half_width;
                        next_x = *(s32 *)frame.text + half_width;
                    } else if (rise_out < 0) {
                        shifted_x = current_x - half_width;
                        next_x = *(s32 *)frame.text - half_width;
                    }
                    if (moved_x == shifted_x) {
                        ((s16 *)glyph->x_units)[first] = moved_x;
                    } else {
                        s32 offset = first * 2;
                        s32 y_ptr = offset + (s32)glyph->y_units;
                        s32 x_ptr = offset + (s32)glyph->x_units;
                        s32 y_value = (s16)current_y;
                        s32 in_dx = moved_x - previous_x;
                        s32 in_dy = y_value - previous_y;
                        s32 out_dx = next_x - shifted_x;
                        s32 out_dy = *(s16 *)&frame.text[4] - y_value;
                        s32 cross = out_dx * in_dy - out_dy * in_dx;
                        if (cross != 0) {
                            s32 ratio = divide_fixed((y_value - previous_y) * in_dx - (shifted_x - previous_x) * in_dy, cross);
                            *(s16 *)x_ptr = multiply_fixed(out_dx, ratio) + shifted_x;
                            *(s16 *)y_ptr = multiply_fixed(out_dy, ratio) + current_y;
                        } else {
                            *(s16 *)x_ptr = (moved_x + shifted_x) / 2;
                            *(s16 *)y_ptr = y_value * 2 / 2;
                        }
                        FontUnitCoordinate *x_base = glyph->x_units;
                        s32 point_ptr = (s32)x_base + first * 2;
                        s32 move_x = ((s16 *)x_base)[first] - (s16)current_x;
                        s32 move_y = ((s16 *)glyph->y_units)[first] - y_value;
                        s32 abs_x = move_x;
                        if (move_x <= 0) {
                            abs_x = -move_x;
                        }
                        s32 abs_y = move_y;
                        if (move_y <= 0) {
                            abs_y = -move_y;
                        }
                        if (abs_x > abs_y) {
                            length = (abs_y >> 1) + abs_x;
                        } else {
                            length = (abs_x >> 1) + abs_y;
                        }
                        if (length > max_move) {
                            *(s16 *)point_ptr = max_move * move_x / length + current_x;
                            ((s16 *)glyph->y_units)[first] = max_move * move_y / length + current_y;
                        }
                    }
                    first++;
                    next++;
                    if (first > last) {
                        break;
                    }
                    current_y = *(s32 *)&frame.text[4];
                    previous_x = original_x;
                    previous_y = last_y;
                }
            }
        }
        for (s32 ring = 0; ring < glyph->contour_count; ring++) {
            s32 ring_last = ((s16 *)glyph->contour_ends)[ring];
            s32 point = ((s16 *)glyph->contour_starts)[ring];
            if (point <= ring_last) {
                s32 last_offset = ring_last * 2;
                s32 copy_delta = (s32)saved - saved_y;
                while (1) {
                    s32 point_offset = point * 2;
                    FontUnitCoordinate *x_base_again = glyph->x_units;
                    if ((*(s16 *)(saved_y + point_offset + copy_delta) - *(s16 *)(last_offset + (s32)saved)) * (*(s16 *)(point_offset + (s32)x_base_again) - *(s16 *)((s32)x_base_again + last_offset)) < 0) {
                        *(s16 *)(point_offset + (s32)x_base_again) = *(s16 *)((s32)x_base_again + last_offset);
                    }
                    FontUnitCoordinate *y_base_again = glyph->y_units;
                    s16 anchor_y = *(s16 *)((s32)y_base_again + last_offset);
                    if ((*(s16 *)(point_offset + saved_y) - *(s16 *)(last_offset + saved_y)) * (*(s16 *)(point_offset + (s32)y_base_again) - anchor_y) < 0) {
                        *(s16 *)(point_offset + (s32)y_base_again) = anchor_y;
                    }
                    point++;
                    if (point > ring_last) {
                        break;
                    }
                    last_offset = point_offset;
                }
            }
        }
        for (s32 value = 0; value < glyph->contour_count; value++) {
            s32 end_point = ((s16 *)glyph->contour_ends)[value];
            s32 sum = ((s16 *)glyph->x_units)[end_point];
            s32 run = 1;
            s32 point_index = ((s16 *)glyph->contour_starts)[value];
            s32 run_end = end_point;
            if (point_index <= end_point) {
                do {
                    if (((s16 *)saved)[point_index] == ((s16 *)saved)[run_end]) {
                        sum += ((s16 *)glyph->x_units)[point_index];
                        run++;
                    } else {
                        if (run > 1) {
                            s16 average = sum / run;
                            point_index--;
                            ((s16 *)glyph->x_units)[run_end] = average;
                            ((s16 *)glyph->x_units)[point_index] = average;
                            s32 remaining = run - 1;
                            if (run > 2) {
                                s32 left = remaining - 1;
                                do {
                                    point_index--;
                                    left--;
                                    ((s16 *)glyph->x_units)[point_index] = average;
                                } while (left != 0);
                            }
                        }
                        sum = ((s16 *)glyph->x_units)[point_index];
                        run = 1;
                        run_end = point_index;
                    }
                    point_index++;
                } while (point_index <= end_point);
            }
        }
        check_guarded_memory(memory, (char *)saved);
    }
}

// fn_0093dd90 exact
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" s32 _setjmp(s32 *);

extern "C" s32 create_scaler(MemoryPool *memory, FontFace *font, s32 *out_error)  // fn_0093dd90
{
    if (memory == 0) {
        *out_error = 10000;
        return 0;
    }
    if ((*out_error = _setjmp((s32 *)memory->error_jump)) == 0) {
        s32 self = allocate_guarded_memory(memory, 0x5ed);
        *(s32 *)(self + 4) = (s32)memory;
        *(s32 *)(self + 0x139) = (s32)font;
        *(s32 *)self = 0x5a1234a5;
        *(s32 *)(self + 0x5e9) = 0xa5fedc5a;
        *(s32 *)(self + 0xc8) = 0;
        *(s16 *)(self + 0xcc) = 0;
        *(s32 *)(self + 0x13d) = 0;
        *(s32 *)(self + 0xda) = 0;
        *(s32 *)(self + 0xde) = 0;
        *(s32 *)(self + 0x20) = 0;
        *(s32 *)(self + 0x24) = 0;
        *(s32 *)(self + 0x12a) = -1;
        *(s32 *)(self + 0x126) = -1;
        for (s32 i = 0; i < 149; i++) {
            *(s32 *)(self + 0x141 + i * 4) = -1;
        }
        *(u16 *)(*(s32 *)(self + 0x139) + 0x30) = 0xffff;
        *(u16 *)(*(s32 *)(self + 0x139) + 0x32) = 0xffff;
        *(s32 *)(self + 0x18) = 0;
        return self;
    }
    here::free_pool_memory((s32)memory);
    return 0;
}

// fn_0093de70 plays
extern "C" s32 _setjmp(s32 *);
extern "C" void *memset(void *, s32, u32);
struct Metrics {
    s32 known;
    s16 ascent;
    s16 descent;
    s16 gap;
    s16 advance;
    s32 run;
    s32 rise;
    s16 caret;
    s16 offset;
};
namespace here {
    s32 get_units_per_em(s32);  // fn_00943d30
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" void set_scaler_size(s32 scaler, s32 prepare_now, s32 x_resolution, s32 y_resolution, s32 *matrix, s32 value, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)&((GlyphScaler *)scaler)->memory_pool->error_jump_buffer)) == 0) {
        if (matrix == 0) {
            raise_font_error((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, 0x2711);
        }
        if (x_resolution <= 0 || y_resolution <= 0) {
            raise_font_error((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, 0x2712);
        }
        s32 units = here::get_units_per_em((s32)((GlyphScaler *)scaler)->font);
        ((GlyphScaler *)scaler)->units_per_em = units;
        units = (u16)units;
        s32 width = get_vector_length(matrix[0], matrix[2]);
        s32 height = get_vector_length(matrix[1], matrix[3]);
        s32 wide = multiply_fixed(width, (x_resolution << 16) / 72);
        s32 high = multiply_fixed(height, (y_resolution << 16) / 72);
        *(s32 *)(scaler + 0xee) = wide;
        *(s32 *)(scaler + 0xf2) = high;
        ((GlyphScaler *)scaler)->x_scale = divide_fixed(wide, units << 16);
        ((GlyphScaler *)scaler)->y_scale = divide_fixed(high, units << 16);
        s32 across = (wide + 0x8000) >> 16;
        s32 down = (high + 0x8000) >> 16;
        if (across > 0 && down > 0) {
            matrix[0] = divide_fixed(matrix[0], width);
            matrix[2] = divide_fixed(matrix[2], width);
            matrix[3] = divide_fixed(matrix[3], height);
            matrix[1] = divide_fixed(matrix[1], height);
        } else {
            matrix[0] = 0;
            matrix[2] = 0;
            matrix[3] = 0;
            matrix[1] = 0;
        }
        ((GlyphScaler *)scaler)->matrix_xx = matrix[0];
        ((GlyphScaler *)scaler)->matrix_xy = matrix[1];
        ((GlyphScaler *)scaler)->matrix_yx = matrix[2];
        ((GlyphScaler *)scaler)->matrix_yy = matrix[3];
        ((GlyphScaler *)scaler)->is_identity_matrix = ((GlyphScaler *)scaler)->matrix_xx == 0x10000 && ((GlyphScaler *)scaler)->matrix_xy == 0 && ((GlyphScaler *)scaler)->matrix_yx == 0 && ((GlyphScaler *)scaler)->matrix_yy == 0x10000;
        ((GlyphScaler *)scaler)->y_pixels_per_em = down;
        ((GlyphScaler *)scaler)->x_pixels_per_em = across;
        if (prepare_now != 0) {
            prepare_hinter((GlyphScaler *)scaler);
        }
        prepare_scale_ratio(across, units, scaler + 0xfe);
        prepare_scale_ratio(down, units, scaler + 0x110);
        if (((GlyphScaler *)scaler)->blank_glyph_cache == 0) {
            s32 glyphs = get_last_glyph_index(((GlyphScaler *)scaler)->font);
            GlyphHinter *memory = ((GlyphScaler *)scaler)->memory_pool;
            s32 *hints = (s32 *)allocate_guarded_memory((MemoryPool *)memory, 0x18);
            hints[0] = (s32)memory;
            hints[2] = -1;
            hints[1] = -1;
            if (glyphs > 0x800) {
                glyphs = 0x800;
            }
            hints[3] = (glyphs + 7 >> 3) * 2;
            hints[4] = allocate_guarded_memory((MemoryPool *)memory, hints[3]);
            hints[5] = hints[4] + (hints[3] >> 1);
            ((GlyphScaler *)scaler)->blank_glyph_cache = (s32)hints;
        }
        s32 *kept = (s32 *)((GlyphScaler *)scaler)->blank_glyph_cache;
        if (kept[1] != across || kept[2] != across) {
            kept[1] = across;
            kept[2] = across;
            if (kept[3] > 0) {
                memset((void *)kept[4], 0, kept[3]);
            }
        }
        s32 least = across;
        if (down < across) {
            least = down;
        }
        *(s32 *)(scaler + 0x28) = 0;
        *(s32 *)(scaler + 0x64) = 0;
        *(s32 *)(scaler + 0x133) = 0;
        ((GlyphScaler *)scaler)->field_122 = (least << 6) / (units * 2);
        Metrics lines;
        Metrics columns;
        s32 size;
        s32 turned;
        get_line_metrics(((GlyphScaler *)scaler)->font, (LineMetrics *)&lines, (LineMetrics *)&columns);
        if (lines.known != 0) {
            *(s32 *)(scaler + 0x28) = 1;
            *(s32 *)(scaler + 0x4c) = lines.run;
            *(s32 *)(scaler + 0x50) = lines.rise;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                *(s32 *)(scaler + 0x4c) = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, lines.run) + multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, lines.rise);
                *(s32 *)(scaler + 0x50) = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, lines.rise) + multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, lines.run);
            }
            size = multiply_fixed(lines.ascent << 16, ((GlyphScaler *)scaler)->y_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x30) = size;
            *(s32 *)(scaler + 0x2c) = turned;
            size = multiply_fixed(lines.descent << 16, ((GlyphScaler *)scaler)->y_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x38) = size;
            *(s32 *)(scaler + 0x34) = turned;
            size = multiply_fixed(lines.gap << 16, ((GlyphScaler *)scaler)->y_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x40) = size;
            *(s32 *)(scaler + 0x3c) = turned;
            size = multiply_fixed(lines.advance << 16, ((GlyphScaler *)scaler)->x_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x44) = size;
            *(s32 *)(scaler + 0x48) = turned;
            size = multiply_fixed(lines.caret << 16, ((GlyphScaler *)scaler)->y_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x58) = size;
            *(s32 *)(scaler + 0x54) = turned;
            size = multiply_fixed(lines.offset << 16, ((GlyphScaler *)scaler)->y_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x60) = size;
            *(s32 *)(scaler + 0x5c) = turned;
        }
        if (columns.known != 0) {
            *(s32 *)(scaler + 0x64) = 1;
            *(s32 *)(scaler + 0x88) = columns.run;
            *(s32 *)(scaler + 0x8c) = columns.rise;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                *(s32 *)(scaler + 0x88) = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, columns.run) + multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, columns.rise);
                *(s32 *)(scaler + 0x8c) = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, columns.rise) + multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, columns.run);
            }
            size = multiply_fixed(columns.ascent << 16, ((GlyphScaler *)scaler)->x_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x68) = size;
            *(s32 *)(scaler + 0x6c) = turned;
            size = multiply_fixed(columns.descent << 16, ((GlyphScaler *)scaler)->x_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x70) = size;
            *(s32 *)(scaler + 0x74) = turned;
            size = multiply_fixed(columns.gap << 16, ((GlyphScaler *)scaler)->x_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x78) = size;
            *(s32 *)(scaler + 0x7c) = turned;
            size = multiply_fixed(columns.advance << 16, ((GlyphScaler *)scaler)->y_scale);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x84) = size;
            *(s32 *)(scaler + 0x80) = turned;
        }
    } else {
        here::free_pool_memory((s32)((GlyphScaler *)scaler)->memory_pool);
    }
}

// fn_0093e5b0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 create_hinter(s32, s32, s32, s32);  // fn_009365d0
}

u32 prepare_hinter(GlyphScaler *scaler)
{
    char records[108];
    s32 result;
    s32 x_ppem;
    FontFace *font_data;
    s32 small_flag;
    s32 size_error;
    s32 hinter_slot;
    s32 zone_error;
    FontStream *table_stream;
    Stadium *font;
    s32 glyph_total;
    s32 create_error;
    s16 max_points;
    hinter_slot = (s32)&scaler->auto_hinter;
    if (scaler->auto_hinter == 0) {
        max_points = get_max_point_count(scaler->font);
        create_error = here::create_hinter((s32)scaler->memory_pool, max_points, (s16)scaler->units_per_em, hinter_slot);
        if (create_error != 0) {
            raise_font_error((MemoryPool *)scaler->memory_pool, create_error);
        }
        glyph_total = get_last_glyph_index(scaler->font);
        font = (Stadium *)scaler->font;
        scaler->stretch_mode = glyph_total >= 1000 ? 2 : 1;
        if (font->city == 0) {
            if (font->capacity == 0 && (table_stream = open_font_table((FontFace *)font, 0x54324b47)) != 0) {
                load_height_records((u32)records, table_stream);
                close_stream(table_stream, 0);
            } else {
                measure_font_metrics(scaler->font, (AutoHinter *)*(s32 *)hinter_slot, (FontMetrics *)records, scaler->stretch_mode == 2);
            }
            scaler->font->blue_zone_cache = allocate_guarded_memory((MemoryPool *)scaler->memory_pool, 108);
            memcpy((s32 *)scaler->font->blue_zone_cache, (s32 *)records, 108);
        }
        zone_error = set_blue_zones((AutoHinter *)*(s32 *)hinter_slot, scaler->font->blue_zone_cache, scaler->stretch_mode);
        if (zone_error != 0) {
            raise_font_error((MemoryPool *)scaler->memory_pool, zone_error);
        }
    }
    x_ppem = scaler->x_pixels_per_em;
    if (scaler->cached_x_pixels_per_em == x_ppem && scaler->cached_y_pixels_per_em == scaler->y_pixels_per_em) {
        return x_ppem;
    }
    small_flag = (s32)&scaler->is_small_size;
    size_error = set_hinter_size((AutoHinter *)*(s32 *)hinter_slot, x_ppem, scaler->y_pixels_per_em, small_flag);
    if (size_error != 0) {
        raise_font_error((MemoryPool *)scaler->memory_pool, size_error);
    }
    font_data = scaler->font;
    if (font_data->hinting_context != 0) {
        *(s8 *)small_flag = 0;
        set_hinting_size(font_data->hinting_context, scaler->x_pixels_per_em, scaler->y_pixels_per_em);
    }
    result = scaler->x_pixels_per_em;
    scaler->cached_x_pixels_per_em = result;
    scaler->cached_y_pixels_per_em = scaler->y_pixels_per_em;
    return result;
}

// fn_0093e780 exact
extern "C" s32 _setjmp(s32 *);
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

void release_resources_checked(Block171 *scaler, s32 level, s32 out_error)
{
    s32 jump_code = _setjmp(&((Finance *)scaler->field_4)->highest_wage);
    *(s32 *)out_error = jump_code;
    if (jump_code == 0) {
        release_resources((GlyphScaler *)scaler, level);
        return;
    }
    here::free_pool_memory((s32)scaler->field_4);
}

// fn_0093e7d0 exact
void release_resources(GlyphScaler *self, s32 count)
{
    u32 *p;
    Club *buffer_ref;
    destroy_glyph((u32 *)self->glyph);
    self->glyph = 0;
    if (count <= 0) {
        return;
    }
    p = (u32 *)self->memory_pool;
    buffer_ref = (Club *)self->bitmap_buffer;
    if ((u32)buffer_ref == p[25]) {
        p[37] = 1;
    } else {
        check_guarded_memory((MemoryPool *)p, (char *)buffer_ref);
    }
    self->bitmap_buffer = 0;
    if (count > 0x63) {
        p = (u32 *)self->memory_pool;
        if (p[31] > 0x100u) {
            check_guarded_memory((MemoryPool *)p, (char *)p[25]);
            ((Finance *)self->memory_pool)->placed_club_26 = 0;
            ((Finance *)self->memory_pool)->field_7c = 0;
            ((Finance *)self->memory_pool)->field_94 = 1;
        }
    }
    buffer_ref = self->field_de;
    if (buffer_ref != 0) {
        check_guarded_memory((MemoryPool *)self->memory_pool, (char *)buffer_ref);
        self->field_de = 0;
    }
    if (count > 1) {
        u32 result = delete_hinter((AutoHinter *)self->auto_hinter);
        self->auto_hinter = 0;
        self->cached_y_pixels_per_em = 0xffffffffu;
        self->cached_x_pixels_per_em = 0xffffffffu;
        if (result != 0) {
            raise_font_error((MemoryPool *)self->memory_pool, (s32)result);
        }
    }
}

// fn_0093e8c0 exact
extern "C" s32 _setjmp(s32 *);
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" void render_glyph(s32 scaler, s32 code, s32 origin_x, s32 origin_y, s32 sharpness, s32 grey_mode, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)&((GlyphHinter *)*(s32 *)(scaler + 4))->error_jump_buffer)) == 0) {
        if (((GlyphHinter *)*(s32 *)(scaler + 4))->field_9c != 0xaa005501) {
            raise_font_error((MemoryPool *)*(s32 *)(scaler + 4), 0x2723);
        }
        *(s32 *)(scaler + 0xe2) = 0;
        build_glyph_bitmap((GlyphScaler *)scaler, code, 0, origin_x, origin_y, sharpness, grey_mode);
        *(s32 *)(scaler + 0x90) = 1;
        *(s32 *)(scaler + 0xac) = 0;
        if (grey_mode & 0x100) {
            apply_subpixel_filter((GlyphScaler *)scaler);
        }
    } else {
        here::free_pool_memory(*(s32 *)(scaler + 4));
    }
}

// fn_0093e970 plays
struct Words6 {
    u32 at[6];
};
#pragma pack(1)
namespace here {
    s32 destroy_glyph(s32);  // fn_0093c5e0
    s32 rasterize_outline(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0093fd10
    void fill_bitmap(s32, s32, s32);  // fn_009409b0
    void destroy_rasterizer(s32);  // fn_00941480
    u16 get_glyph_index(s32, s32);  // fn_00942a40
}

void build_glyph_bitmap(GlyphScaler *scaler, s32 code, s32 depth, s32 origin_x, s32 origin_y, s32 grey_mode, s32 flags)
{
    struct Frame {
        s32 advance_width;
        s32 composite_glyph;
        s32 advance_height_units;
        u8 unused[20];
        char outline[32];
        u8 unused_2[8];
    } frame;
    s8 render_flags;
    s16 glyph_flags;
    GlyphRasterizer *raster;
    s32 phantom_origin_y;
    s32 point_count;
    s16 simple_point_count;
    Glyph *glyph;
    s16 composite_point_count;
    s32 *y_coords;
    s32 phantom_origin_x;
    s32 *x_coords;
    Block238 *x_points_block;
    u16 cache_glyph_code;
    s8 fill_grey_levels;
    s8 smear_flag;
    s8 fill_flag;
    s32 max_linear_ppem;
    s32 wants_strike;
    s32 unit_advance_y;
    s32 transform_yy;
    s32 transform_xy;
    s32 unit_advance_x;
    s32 transform_yx;
    s32 transform_xx;
    s32 skewed_points_left;
    s32 skewed_y_product;
    s32 *skewed_y_ptr;
    s32 skewed_x_value;
    s32 skewed_x_offset;
    s32 skewed_y_value;
    s32 skewed_x_product;
    s32 diagonal_points_left;
    s32 *diagonal_y_ptr;
    s32 diagonal_y_value;
    s32 diagonal_x_offset;
    s32 centred_points_left;
    s32 centering_shift;
    s32 rounded_left_x;
    s32 left_phantom_x;
    s32 right_phantom_x;
    s32 rounded_right_x;
    s32 *centred_x_ptr;
    s32 origin_y_points_left;
    s32 y_origin;
    s32 *origin_y_ptr;
    s32 origin_x_points_left;
    s32 x_origin;
    s32 *origin_x_ptr;
    s32 fixed_advance_height;
    s32 advance_height;
    s32 shifted_y_points_left;
    s32 *shifted_y_ptr;
    s32 shifted_x_points_left;
    s32 *shifted_x_ptr;
    s32 hint_status;
    s32 is_digit;
    s32 hint_mode;
    s32 scaled_point_count;
    FontUnitCoordinate *unscaled_x;
    FontUnitCoordinate *unscaled_y;
    s32 curve_flags;
    s32 contour_first_points;
    s32 use_hints;
    s32 auto_hint_status;
    s16 mode;
    AutoHinter *hinter;
    s32 contour_arrays;
    s32 point_index;
    s16 y_in_units;
    s16 x_in_units;
    s32 y_units_per_pixel;
    s32 y_value;
    s32 *y_value_ptr;
    s32 x_units_per_pixel;
    s32 x_from_y_offset;
    u16 units;
    s32 all_flags;
    s32 flag_bits;
    s16 component_flags;
    s32 cursor;
    s16 *matrix_value_ptr;
    Club *component_records;
    Club *component_glyph;
    s32 saved_instruction_length;
    Club *saved_instructions;
    s32 instructions_slot;
    Club *composite_instructions;
    Finance *memory_pool;
    s8 more_components;
    s32 second_offset;
    u16 units_per_em;
    s16 argument_word;
    s32 first_offset;
    s32 saved_y_pixels_per_em;
    s32 saved_x_pixels_per_em;
    s32 is_restored_identity;
    s32 saved_matrix_xx;
    s32 saved_matrix_yy;
    s32 saved_matrix_yx;
    s32 saved_matrix_xy;
    s32 has_own_transform;
    s32 child_flags;
    u16 child_index;
    s32 is_identity;
    s32 xx;
    s32 yy;
    s32 yx;
    s32 xy;
    s32 stretch_mode;
    s32 min_strike_ppem;
    s16 *strikes;
    s16 strike_kind;
    glyph_flags = flags;
    wants_strike = flags & 128;
    if (wants_strike != 0) {
        strikes = (s16 *)scaler->font->head_table;
        if (strikes != 0) {
            strike_kind = strikes[28];
            if (strike_kind != 2000 && strike_kind != 2001) {
                min_strike_ppem = strikes[25];
                flags = flags & 0xfffe;
                glyph_flags = flags;
                if (scaler->x_pixels_per_em >= min_strike_ppem && scaler->y_pixels_per_em >= min_strike_ppem) {
                    goto go_on_2;
                }
                wants_strike = 0;
                flags = flags & 0xff7f;
            } else {
                wants_strike = 0;
                flags = flags | 1;
            }
        } else {
            wants_strike = 0;
            flags = flags | 1;
        }
        glyph_flags = flags;
    }
    use_hints = 1;
    if ((flags & 641) == 0) {
        go_on_2:;
        use_hints = 0;
    }
    hint_mode = (flags & 512) != 0 ? 3 : 0;
    if ((u8)grey_mode > 5) {
        raise_font_error((MemoryPool *)scaler->memory_pool, 0x2713);
    }
    units = scaler->units_per_em;
    release_resources(scaler, 1);
    if ((s8)(flags & 8) != 0) {
        glyph = load_font_glyph(scaler->font, code, wants_strike, (u32)&frame.advance_width, (u32)&frame.advance_height_units);
        is_digit = is_digit_glyph(scaler->font, code);
        if (depth == 0) {
            scaler->glyph_code = code;
        }
    } else {
        glyph = load_font_glyph(scaler->font, here::get_glyph_index((s32)scaler->font, code), wants_strike, (u32)&frame.advance_width, (u32)&frame.advance_height_units);
        if (depth == 0) {
            scaler->glyph_code = glyph->glyph_index;
        }
        is_digit = 0;
        if (code >= 48) {
            is_digit = 0;
            if (code <= 57) {
                is_digit = 1;
            }
        }
    }
    if (glyph == 0) {
        raise_font_error((MemoryPool *)scaler->memory_pool, 0x2715);
    }
    scaler->glyph = (s32)glyph;
    if (glyph->contour_count < 0) {
        saved_instructions = glyph->instructions;
        component_records = (Club *)glyph->components;
        saved_instruction_length = glyph->instruction_length;
        glyph->components = 0;
        glyph->instructions = 0;
        glyph->instruction_length = 0;
        saved_matrix_xx = scaler->matrix_xx;
        saved_matrix_xy = scaler->matrix_xy;
        saved_matrix_yx = scaler->matrix_yx;
        saved_matrix_yy = scaler->matrix_yy;
        saved_x_pixels_per_em = scaler->x_pixels_per_em;
        saved_y_pixels_per_em = scaler->y_pixels_per_em;
        stretch_mode = scaler->stretch_mode;
        frame.composite_glyph = 0;
        child_flags = (u8)(flags & 157 | 12);
        if (stretch_mode == 2 || (s16)hint_mode == 3) {
            child_flags = child_flags & 0xfdfe;
        }
        all_flags = 0;
        cursor = (s32)component_records;
        component_glyph = component_records;
        do {
            component_flags = *(s16 *)cursor;
            flag_bits = (u16)component_flags;
            all_flags = all_flags | flag_bits;
            cursor += 2;
            child_index = *(u16 *)cursor;
            cursor += 2;
            argument_word = *(s16 *)cursor;
            first_offset = argument_word;
            if ((s8)(component_flags & 1) != 0) {
                second_offset = *(s16 *)(cursor + 2);
                cursor += 2;
                cursor += 2;
            } else {
                cursor += 2;
                if ((s8)(component_flags & 2) != 0) {
                    second_offset = (s8)argument_word;
                    first_offset = first_offset >> 8;
                } else {
                    second_offset = (u8)argument_word;
                    first_offset = (u8)((u32)first_offset >> 8);
                }
            }
            has_own_transform = 0;
            if ((s8)(component_flags & 2) != 0) {
                units_per_em = scaler->units_per_em;
                first_offset = ((units_per_em >> 1) + first_offset * scaler->x_pixels_per_em * 64) / units_per_em;
                second_offset = ((units_per_em >> 1) + second_offset * scaler->y_pixels_per_em * 64) / units_per_em;
            }
            if ((s8)(component_flags & 8) != 0) {
                xx = *(s16 *)cursor * 4;
                xy = 0;
                yx = 0;
                yy = xx;
            } else {
                if ((s8)(component_flags & 64) != 0) {
                    xx = *(s16 *)cursor * 4;
                    cursor += 2;
                    xy = 0;
                    yx = 0;
                } else if ((s8)(component_flags & 128) != 0) {
                    matrix_value_ptr = (s16 *)(cursor + 2);
                    matrix_value_ptr++;
                    xx = *(s16 *)cursor * 4;
                    xy = *(s16 *)(cursor + 2) * 4;
                    yx = *matrix_value_ptr * 4;
                    cursor = (s32)(matrix_value_ptr + 1);
                } else {
                    goto go_on_4;
                }
                yy = *(s16 *)cursor * 4;
            }
            cursor += 2;
            scaler->matrix_xx = xx;
            scaler->matrix_xy = xy;
            scaler->matrix_yx = yx;
            scaler->matrix_yy = yy;
            if (xx == 0x10000 && xy == 0 && yx == 0 && yy == xx) {
                is_identity = 1;
            } else {
                is_identity = 0;
            }
            scaler->is_identity_matrix = is_identity;
            has_own_transform = 1;
            go_on_4:;
            build_glyph_bitmap(scaler, child_index, depth++, origin_x, origin_y, 0, child_flags);
            if (has_own_transform != 0) {
                scaler->matrix_xx = saved_matrix_xx;
                scaler->matrix_xy = saved_matrix_xy;
                scaler->matrix_yx = saved_matrix_yx;
                scaler->matrix_yy = saved_matrix_yy;
                if (saved_matrix_xx == 0x10000 && saved_matrix_xy == 0 && saved_matrix_yx == 0 && saved_matrix_yy == saved_matrix_xx) {
                    is_restored_identity = 1;
                } else {
                    is_restored_identity = 0;
                }
                scaler->is_identity_matrix = is_restored_identity;
                scaler->x_pixels_per_em = saved_x_pixels_per_em;
                scaler->y_pixels_per_em = saved_y_pixels_per_em;
            }
            append_component_glyph((YearRatings *)(u32)&frame.composite_glyph, (Glyph *)scaler->glyph, flag_bits, first_offset, second_offset);
            component_glyph = (Club *)scaler->glyph;
            if (frame.composite_glyph != (s32)component_glyph) {
                component_glyph = (Club *)here::destroy_glyph((s32)component_glyph);
            }
            glyph = (Glyph *)frame.composite_glyph;
            more_components = component_flags & 32;
            scaler->glyph = 0;
        } while (more_components != 0);
        memory_pool = (Finance *)scaler->memory_pool;
        instructions_slot = (s32)&glyph->instructions;
        scaler->glyph = (s32)glyph;
        composite_instructions = (Club *)*(s32 *)instructions_slot;
        if ((s32)composite_instructions == (s32)memory_pool->placed_club_24) {
            memory_pool->field_8c = (TeamAward *)1;
        } else {
            check_guarded_memory((MemoryPool *)memory_pool, (char *)composite_instructions);
        }
        *(s32 *)instructions_slot = (s32)saved_instructions;
        glyph->instruction_length = saved_instruction_length;
        check_guarded_memory((MemoryPool *)scaler->memory_pool, (char *)component_records);
        y_coords = (s32 *)glyph->y_points;
        x_points_block = (Block238 *)glyph->x_points;
        point_count = glyph->point_count;
        if ((all_flags & 512) == 0) {
            ((s16 *)glyph->x_units)[point_count] = 0;
            ((s16 *)glyph->x_units)[glyph->point_count + 1] = ((s16 *)glyph->x_units)[((Glyph *)scaler->glyph)->point_count] + *(s16 *)&frame.advance_width;
            ((s32 *)glyph->x_points)[glyph->point_count + 1] = (((s16 *)glyph->x_units)[glyph->point_count + 1] * scaler->x_pixels_per_em * 64 + (scaler->units_per_em >> 1)) / scaler->units_per_em;
            if ((s8)(glyph_flags & 129) != 0) {
                ((s32 *)glyph->x_points)[glyph->point_count + 1] += 32;
                ((s32 *)glyph->x_points)[glyph->point_count + 1] = ((s32 *)glyph->x_points)[glyph->point_count + 1] & 0xffffffc0u;
            }
            ((s32 *)glyph->x_points)[glyph->point_count] = 0;
        }
        if ((s8)(glyph_flags & 128) == 0 && (s16)hint_mode != 3) {
            x_coords = (s32 *)x_points_block;
            if (scaler->stretch_mode == 2) {
                x_coords = (s32 *)x_points_block;
                if (use_hints == 0) {
                    goto go_on_5;
                }
            } else {
                goto go_on_5;
            }
        }
        x_units_per_pixel = divide_fixed(units, scaler->x_pixels_per_em * 64);
        y_units_per_pixel = divide_fixed(units, scaler->y_pixels_per_em * 64);
        composite_point_count = glyph->point_count;
        point_count = composite_point_count;
        point_index = 0;
        if (point_count + 4 > 0) {
            x_from_y_offset = (s32)x_points_block - (s32)y_coords;
            y_value_ptr = y_coords;
            do {
                y_value = *y_value_ptr;
                x_in_units = multiply_fixed(*(s32 *)(x_from_y_offset + (s32)y_value_ptr), x_units_per_pixel);
                y_in_units = multiply_fixed(y_value, y_units_per_pixel);
                ((s16 *)glyph->x_units)[point_index] = x_in_units;
                ((s16 *)glyph->y_units)[point_index] = y_in_units;
                y_value_ptr++;
                point_index++;
            } while (point_index < point_count + 4);
        }
        if (wants_strike != 0) {
            run_glyph_instructions((FontHintingContext *)scaler->font->hinting_context, glyph);
        }
        x_coords = (s32 *)x_points_block;
        if (use_hints != 0) {
            prepare_hinter(scaler);
            *(s16 *)frame.outline = glyph->contour_count;
            if (point_count > 0x7d00) {
                raise_font_error((MemoryPool *)scaler->memory_pool, 0x2716);
            }
            contour_arrays = (s32)&glyph->contour_starts;
            *(s32 *)&frame.outline[28] = (s32)y_coords;
            mode = glyph->field_32;
            *(s16 *)&frame.outline[2] = composite_point_count;
            hinter = (AutoHinter *)scaler->auto_hinter;
            *(Words6 *)(s32)&frame.outline[4] = *(Words6 *)contour_arrays;
            x_coords = (s32 *)*(s32 *)&frame.outline[24];
            auto_hint_status = hint_outline(hinter, (GlyphOutline *)(u32)frame.outline, hint_mode, is_digit, mode, (u8)grey_mode > 0, 4);
            if (auto_hint_status != 0) {
                raise_font_error((MemoryPool *)scaler->memory_pool, auto_hint_status);
            }
        }
    } else {
        x_points_block = (Block238 *)glyph->x_points;
        y_coords = (s32 *)glyph->y_points;
        simple_point_count = glyph->point_count;
        point_count = simple_point_count;
        if ((wants_strike != 0 || use_hints != 0) && (s8)(glyph_flags & 16) == 0 && point_count > 0) {
            if (wants_strike != 0) {
                scale_values(glyph->x_units, x_points_block, point_count + 4, (s32)scaler + 254);
                scale_values(glyph->y_units, (Block238 *)y_coords, point_count + 4, (s32)scaler + 272);
                run_glyph_instructions((FontHintingContext *)scaler->font->hinting_context, glyph);
            }
            x_coords = (s32 *)x_points_block;
            if (use_hints != 0) {
                prepare_hinter(scaler);
                *(s16 *)frame.outline = glyph->contour_count;
                if (point_count > 0x7d00) {
                    raise_font_error((MemoryPool *)scaler->memory_pool, 0x2716);
                }
                contour_first_points = glyph->contour_starts;
                unscaled_y = glyph->y_units;
                *(s32 *)&frame.outline[8] = glyph->contour_ends;
                curve_flags = glyph->on_curve_flags;
                *(s32 *)&frame.outline[4] = contour_first_points;
                unscaled_x = glyph->x_units;
                *(s32 *)&frame.outline[20] = curve_flags;
                *(s32 *)&frame.outline[16] = (s32)unscaled_y;
                scaled_point_count = point_count + 4;
                *(s16 *)&frame.outline[2] = simple_point_count;
                *(s32 *)&frame.outline[12] = (s32)unscaled_x;
                *(s32 *)&frame.outline[24] = (s32)x_points_block;
                *(s32 *)&frame.outline[28] = (s32)y_coords;
                scale_values(unscaled_x, x_points_block, scaled_point_count, (s32)scaler + 254);
                if ((s16)hint_mode != 3) {
                    scale_values(glyph->y_units, (Block238 *)y_coords, point_count + 4, (s32)scaler + 272);
                }
                hint_status = hint_outline((AutoHinter *)scaler->auto_hinter, (GlyphOutline *)(u32)frame.outline, hint_mode, is_digit, glyph->field_32, (u8)grey_mode > 0, 4);
                if (hint_status == -100) {
                    scale_values(glyph->y_units, (Block238 *)y_coords, point_count + 4, (s32)scaler + 272);
                    x_coords = (s32 *)x_points_block;
                } else {
                    x_coords = (s32 *)x_points_block;
                    if (hint_status != 0) {
                        raise_font_error((MemoryPool *)scaler->memory_pool, hint_status);
                        x_coords = (s32 *)x_points_block;
                    }
                }
            }
        } else {
            scale_values(glyph->x_units, x_points_block, point_count + 4, (s32)scaler + 254);
            scale_values(glyph->y_units, (Block238 *)y_coords, point_count + 4, (s32)scaler + 272);
            x_coords = (s32 *)x_points_block;
            if ((s8)(glyph_flags & 16) != 0) {
                if ((s8)origin_x != 0 && point_count > 0) {
                    shifted_x_ptr = (s32 *)x_points_block;
                    shifted_x_points_left = point_count;
                    do {
                        *shifted_x_ptr += (s8)origin_x;
                        shifted_x_ptr++;
                        shifted_x_points_left--;
                    } while (shifted_x_points_left != 0);
                }
                x_coords = (s32 *)x_points_block;
                if ((s8)origin_y != 0) {
                    x_coords = (s32 *)x_points_block;
                    if (point_count > 0) {
                        shifted_y_ptr = y_coords;
                        shifted_y_points_left = point_count;
                        do {
                            *shifted_y_ptr -= (s8)origin_y;
                            shifted_y_ptr++;
                            shifted_y_points_left--;
                            x_coords = (s32 *)x_points_block;
                        } while (shifted_y_points_left != 0);
                    }
                }
            }
        }
    }
    go_on_5:;
    advance_height = frame.advance_height_units;
    scaler->scaled_matrix_xx = (u16)frame.advance_width * 0x10000;
    fixed_advance_height = (u16)advance_height * 0x10000;
    scaler->scaled_matrix_yx = 0;
    scaler->scaled_matrix_xy = 0;
    scaler->scaled_matrix_yy = fixed_advance_height;
    if (depth == 0) {
        x_origin = x_coords[point_count];
        if (x_origin != 0) {
            origin_x_points_left = point_count + 4;
            if (origin_x_points_left > 0) {
                origin_x_ptr = x_coords;
                do {
                    *origin_x_ptr -= x_origin;
                    origin_x_ptr++;
                    origin_x_points_left--;
                } while (origin_x_points_left != 0);
            }
        }
        y_origin = y_coords[point_count];
        if (y_origin != 0) {
            origin_y_points_left = point_count + 4;
            origin_y_ptr = y_coords;
            if (origin_y_points_left > 0) {
                do {
                    *origin_y_ptr -= y_origin;
                    origin_y_ptr++;
                    origin_y_points_left--;
                } while (origin_y_points_left != 0);
            }
        }
        if ((s8)(glyph_flags & 16) == 0) {
            right_phantom_x = x_coords[point_count + 1];
            left_phantom_x = x_coords[point_count];
            rounded_left_x = left_phantom_x + 32 & 0xffffffc0u;
            rounded_right_x = (right_phantom_x - left_phantom_x + 32 & 0xffffffc0u) + rounded_left_x;
            x_coords[point_count] = rounded_left_x;
            x_coords[point_count + 1] = rounded_right_x;
            if ((s16)(glyph_flags & 320) != 0 && point_count > 0) {
                centering_shift = rounded_right_x + rounded_left_x - right_phantom_x - left_phantom_x >> 1;
                if (centering_shift != 0 && point_count > 0) {
                    centred_x_ptr = x_coords;
                    centred_points_left = point_count;
                    do {
                        *centred_x_ptr += centering_shift;
                        centred_x_ptr++;
                        centred_points_left--;
                    } while (centred_points_left != 0);
                }
            }
        }
    }
    scaler->scaled_matrix_xx = multiply_fixed(scaler->scaled_matrix_xx, scaler->x_scale);
    scaler->scaled_matrix_yy = multiply_fixed(scaler->scaled_matrix_yy, scaler->y_scale);
    x_coords[point_count] = x_coords[point_count] * 1024;
    y_coords[point_count] = y_coords[point_count] * 1024;
    x_coords[point_count + 1] = x_coords[point_count + 1] * 1024;
    y_coords[point_count + 1] = y_coords[point_count + 1] * 1024;
    x_coords[point_count + 2] = x_coords[point_count + 2] * 1024;
    y_coords[point_count + 2] = y_coords[point_count + 2] * 1024;
    x_coords[point_count + 3] = x_coords[point_count + 3] * 1024;
    y_coords[point_count + 3] = y_coords[point_count + 3] * 1024;
    if (scaler->is_identity_matrix == 0) {
        transform_xx = scaler->matrix_xx;
        transform_yx = scaler->matrix_yx;
        transform_yy = scaler->matrix_yy;
        transform_xy = scaler->matrix_xy;
        if (transform_xy == 0 && transform_yx == 0) {
            diagonal_points_left = point_count + 4;
            if (diagonal_points_left > 0) {
                diagonal_x_offset = (s32)x_coords - (s32)y_coords;
                diagonal_y_ptr = y_coords;
                do {
                    diagonal_y_value = *diagonal_y_ptr;
                    *(s32 *)((s32)diagonal_y_ptr + diagonal_x_offset) = multiply_fixed(transform_xx, *(s32 *)((s32)diagonal_y_ptr + diagonal_x_offset));
                    *diagonal_y_ptr = multiply_fixed(transform_yy, diagonal_y_value);
                    diagonal_y_ptr++;
                    diagonal_points_left--;
                } while (diagonal_points_left != 0);
            }
        } else {
            skewed_points_left = point_count + 4;
            if (skewed_points_left > 0) {
                skewed_x_offset = (s32)x_coords - (s32)y_coords;
                skewed_y_ptr = y_coords;
                do {
                    skewed_x_value = *(s32 *)((s32)skewed_y_ptr + skewed_x_offset);
                    skewed_y_value = *skewed_y_ptr;
                    skewed_x_product = multiply_fixed(transform_xy, skewed_y_value);
                    *(s32 *)((s32)skewed_y_ptr + skewed_x_offset) = skewed_x_product + multiply_fixed(transform_xx, skewed_x_value);
                    skewed_y_product = multiply_fixed(transform_yy, skewed_y_value);
                    *skewed_y_ptr = skewed_y_product + multiply_fixed(transform_yx, skewed_x_value);
                    skewed_y_ptr++;
                    skewed_points_left--;
                } while (skewed_points_left != 0);
                x_coords = (s32 *)x_points_block;
            }
        }
        unit_advance_x = scaler->scaled_matrix_xx;
        scaler->scaled_matrix_xx = multiply_fixed(transform_xx, unit_advance_x);
        scaler->scaled_matrix_yx = multiply_fixed(transform_yx, unit_advance_x);
        unit_advance_y = scaler->scaled_matrix_yy;
        scaler->scaled_matrix_xy = multiply_fixed(transform_xy, unit_advance_y);
        scaler->scaled_matrix_yy = multiply_fixed(transform_yy, unit_advance_y);
    }
    scaler->field_94 = x_coords[point_count + 1] - x_coords[point_count];
    scaler->field_98 = y_coords[point_count + 1] - y_coords[point_count];
    scaler->field_b0 = x_coords[point_count + 2] - x_coords[point_count + 3];
    scaler->field_b4 = y_coords[point_count + 2] - y_coords[point_count + 3];
    x_coords[point_count] = x_coords[point_count] >> 10;
    y_coords[point_count] = y_coords[point_count] >> 10;
    x_coords[point_count + 1] = x_coords[point_count + 1] >> 10;
    y_coords[point_count + 1] = y_coords[point_count + 1] >> 10;
    x_coords[point_count + 2] = x_coords[point_count + 2] >> 10;
    y_coords[point_count + 2] = y_coords[point_count + 2] >> 10;
    x_coords[point_count + 3] = x_coords[point_count + 3] >> 10;
    y_coords[point_count + 3] = y_coords[point_count + 3] >> 10;
    scaler->field_de = 0;
    scaler->bitmap_buffer = 0;
    scaler->bitmap_pitch = 0;
    scaler->bitmap_width = 0;
    scaler->bitmap_rows = 0;
    scaler->bitmap_origin_fixed = 0;
    scaler->origin_x = 0;
    scaler->origin_y = 0;
    glyph->is_smear_enabled = 1;
    if (scaler->is_identity_matrix != 0) {
        max_linear_ppem = 255;
        if (wants_strike != 0) {
            max_linear_ppem = (u8)((FontHintingContext *)scaler->font->hinting_context)->field_7c;
            if (max_linear_ppem == 255) {
                max_linear_ppem = 255;
            }
        }
        if (scaler->x_pixels_per_em > max_linear_ppem) {
            glyph->is_smear_enabled = 0;
        }
    }
    render_flags = glyph_flags;
    if ((s8)(render_flags & 2) != 0 && glyph->point_count > 0) {
        if (scaler->is_small_size != 0 && (s8)(render_flags & 1) != 0 && scaler->cached_x_pixels_per_em <= 24) {
            fill_grey_levels = 1;
        } else {
            fill_grey_levels = 0;
        }
        raster = 0;
        if (glyph->field_a <= 0) {
            cache_glyph_code = scaler->glyph_code;
            smear_flag = glyph->is_smear_enabled;
            fill_flag = smear_flag;
            if ((s8)grey_mode == 0) {
                fill_flag = smear_flag;
                if (scaler->is_identity_matrix != 0) {
                    fill_flag = smear_flag;
                    if (smear_flag != 0) {
                        if (cache_glyph_code < 2048) {
                            fill_flag = smear_flag;
                            if ((s8)(*(s8 *)((cache_glyph_code >> 3) + *(s32 *)(scaler->blank_glyph_cache + 16)) & 1 << (cache_glyph_code & 7)) == 0) {
                                x_coords = (s32 *)x_points_block;
                                goto go_on_7;
                            }
                            x_coords = (s32 *)x_points_block;
                        }
                        fill_flag = 0;
                        go_on_7:;
                        if (cache_glyph_code < 2048) {
                            if ((s8)(*(s8 *)((cache_glyph_code >> 3) + *(s32 *)(scaler->blank_glyph_cache + 16)) & 1 << (cache_glyph_code & 7)) == 0) {
                                x_coords = (s32 *)x_points_block;
                                goto go_on_8;
                            }
                            x_coords = (s32 *)x_points_block;
                        }
                        smear_flag = 0;
                    }
                }
            }
            go_on_8:;
            raster = (GlyphRasterizer *)here::rasterize_outline((s32)scaler->memory_pool, glyph->contour_count, glyph->contour_starts, glyph->contour_ends, (s32)x_coords, (s32)y_coords, glyph->on_curve_flags, grey_mode, *(s8 *)((s32)glyph + 50), fill_flag, smear_flag, scaler->field_122);
            here::fill_bitmap((s32)raster, fill_grey_levels, (s8)(glyph_flags & 32));
            scaler->bitmap_width = raster->output_max_x - raster->output_min_x;
            scaler->bitmap_rows = raster->output_max_y - raster->output_min_y;
            scaler->bitmap_origin_fixed = *(s64 *)((s32)raster + 16);
            scaler->origin_x = raster->field_10;
            scaler->origin_y = raster->field_14;
            scaler->bitmap_pitch = raster->field_18;
            if ((s8)grey_mode == 0 && scaler->is_identity_matrix != 0) {
                if (raster->has_any_pixel == 0 && cache_glyph_code < 2048) {
                    *(s8 *)(*(s32 *)(scaler->blank_glyph_cache + 16) + (cache_glyph_code >> 3)) = *(s8 *)(*(s32 *)(scaler->blank_glyph_cache + 16) + (cache_glyph_code >> 3)) | 1 << (cache_glyph_code & 7);
                }
                if (raster->has_written_pixel == 0 && cache_glyph_code < 2048) {
                    *(s8 *)(*(s32 *)(scaler->blank_glyph_cache + 20) + (cache_glyph_code >> 3)) = *(s8 *)(*(s32 *)(scaler->blank_glyph_cache + 20) + (cache_glyph_code >> 3)) | 1 << (cache_glyph_code & 7);
                }
            }
        }
        scaler->origin_y -= x_coords[point_count + 2];
        scaler->origin_x -= y_coords[point_count + 2];
        if (glyph->field_a <= 0) {
            scaler->bitmap_buffer = raster->bitmap;
            raster->bitmap = 0;
            scaler->field_de = 0;
        }
        phantom_origin_x = x_coords[point_count];
        if (phantom_origin_x != 0) {
            *(s32 *)((s32)scaler + 168) -= phantom_origin_x;
        }
        phantom_origin_y = y_coords[point_count];
        if (phantom_origin_y != 0) {
            *(s32 *)((s32)scaler + 164) -= phantom_origin_y;
        }
        scaler->bitmap_origin_fixed = scaler->bitmap_origin_fixed & -0x3f00000040i64;
        here::destroy_rasterizer((s32)raster);
        render_flags = glyph_flags;
    }
    if ((s8)(render_flags & 4) == 0) {
        release_resources(scaler, 0);
    }
}

// fn_0093f9a0 plays
u32 scale_values(FontUnitCoordinate *source, Block238 *dest, s32 count, s32 scaling)
{
    FontUnitCoordinate *next_source;
    s16 shift;
    s32 quotient;
    s32 divisor;
    s32 scaled;
    s32 factor;
    s32 mode = *(s16 *)(scaling + 16);
    s32 bias = *(s32 *)(scaling + 8);
    s16 multiplier = *(s16 *)scaling;
    switch (mode) {
    case 2:
        factor = *(s32 *)(scaling + 12);
        if (count > 0) {
            do {
                scaled = multiply_fixed(factor, source->font_units);
                dest->scaled_value = scaled;
                *(s32 *)&source += 2;
                *(s32 *)&dest += 4;
                count--;
            } while (count != 0);
            return scaled;
        }
        return scaling;
    case 1:
        divisor = *(s32 *)(scaling + 4);
        if (count > 0) {
            do {
                s32 product = source->font_units * multiplier;
                if (product >= 0) {
                    quotient = (product + bias) / divisor;
                } else {
                    quotient = -((bias - product) / divisor);
                }
                dest->scaled_value = quotient;
                *(s32 *)&source += 2;
                *(s32 *)&dest += 4;
                count--;
            } while (count != 0);
        }
        return count;
    case 0:
        shift = *(s16 *)(scaling + 2);
        if (count > 0) {
            while (1) {
                next_source = (FontUnitCoordinate *)&source->field_2;
                Block238 *next_dest = (Block238 *)&dest->field_4;
                count--;
                dest->scaled_value = source->font_units * multiplier + bias >> shift;
                if (count == 0) {
                    break;
                }
                source = next_source;
                dest = next_dest;
            }
            return (s32)next_source;
        }
        return (u16)shift;
    default:
        return scaling;
    }
}

// fn_0093fa90 exact
extern "C" s32 _setjmp(s32 *);
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" void destroy_scaler(s32 scaler, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)&((GlyphScaler *)scaler)->memory_pool->error_jump_buffer)) == 0) {
        if (*(u32 *)scaler != 0x5a1234a5 || *(u32 *)(scaler + 0x5e9) != 0xa5fedc5a) {
            raise_font_error((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, 0x2717);
        }
        release_resources((GlyphScaler *)scaler, 2);
        check_guarded_memory((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, (char *)((GlyphScaler *)scaler)->font->blue_zone_cache);
        ((GlyphScaler *)scaler)->font->blue_zone_cache = 0;
        check_guarded_memory((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, (char *)*(s32 *)(scaler + 0x20));
        check_guarded_memory((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, (char *)*(s32 *)(scaler + 0x24));
        s32 *hints = (s32 *)((GlyphScaler *)scaler)->blank_glyph_cache;
        if (hints != 0) {
            check_guarded_memory((MemoryPool *)hints[0], (char *)hints[4]);
            check_guarded_memory((MemoryPool *)hints[0], (char *)hints);
        }
        release_cached_blocks((MemoryPool *)((GlyphScaler *)scaler)->memory_pool);
        check_guarded_memory((MemoryPool *)((GlyphScaler *)scaler)->memory_pool, (char *)scaler);
    } else {
        here::free_pool_memory((s32)((GlyphScaler *)scaler)->memory_pool);
    }
}

// fn_0093fb70 plays
extern "C" s32 *memset(s32 *, s32, u32);

GlyphHinter *apply_subpixel_filter(GlyphScaler *scaler)
{
    Finance *guarded_memory;
    Club *old_bitmap;
    Finance *memory;
    s32 width = scaler->bitmap_width;
    s32 source_pitch = scaler->bitmap_pitch;
    s32 rows = scaler->bitmap_rows;
    s32 new_width = width + 4;
    scaler->bitmap_pitch = new_width;
    scaler->bitmap_width = new_width;
    s32 new_size = new_width * rows;
    s32 left_side = *(s32 *)((s32)scaler + 168) - 128;
    scaler->origin_y -= 128;
    *(s32 *)((s32)scaler + 168) = left_side;
    guarded_memory = (Finance *)allocate_guarded_memory((MemoryPool *)scaler->memory_pool, new_size);
    if (new_size > 0) {
        memset((s32 *)guarded_memory, 0, new_size);
    }
    s32 source = (s32)scaler->bitmap_buffer;
    if (rows > 0) {
        s32 row_ptr = (s32)guarded_memory + 2;
        do {
            for (s32 column = 0; column < width; column++) {
                s32 dest = row_ptr + column - 2;
                u8 pixel = *(u8 *)(dest + source - row_ptr + 2);
                if (pixel != 0) {
                    s32 carry = pixel >> 6;
                    s8 side_share = (pixel >> 3) - carry;
                    s8 centre_share = (pixel + 1 >> 1) - (pixel + 15 >> 5) - (pixel + 4 >> 3) - carry;
                    *(s8 *)dest += side_share;
                    *(s8 *)(row_ptr + column - 1) += centre_share - side_share;
                    s8 middle_share = centre_share - side_share;
                    *(s8 *)(row_ptr + column) += centre_share;
                    *(s8 *)(row_ptr + column + 1) += middle_share;
                    *(s8 *)(row_ptr + column + 2) += side_share;
                }
            }
            source += source_pitch;
            row_ptr = row_ptr + width + 4;
            rows--;
        } while (rows != 0);
    }
    memory = (Finance *)scaler->memory_pool;
    old_bitmap = (Club *)scaler->bitmap_buffer;
    if (old_bitmap == memory->placed_club_26) {
        memory->field_94 = 1;
        scaler->bitmap_buffer = (GlyphHinter *)guarded_memory;
        return (GlyphHinter *)memory;
    }
    check_guarded_memory((MemoryPool *)memory, (char *)old_bitmap);
    scaler->bitmap_buffer = (GlyphHinter *)guarded_memory;
    return (GlyphHinter *)guarded_memory;
}

// fn_0093fd10 plays alone
#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

GlyphRasterizer *rasterize_outline(MemoryPool *memory, s16 contour_count, s32 starts, s32 ends, s32 x_points, s32 y_points, s32 on_curve, u8 grey_levels, s8 dropout_mode, s8 fill_flag, s8 smear_flag, s32 curve_limit)
{
    GlyphRasterizer *raster;
    s32 first;
    s32 contour;
    s32 control;
    s32 point;
    s32 next;
    s32 last;
    s32 control_y;
    s32 ys;
    s32 control_x;
    s32 xs;
    s32 start_y;
    s32 middle_y;
    s32 next_y;
    s32 start_x;
    s32 middle_x;
    s32 next_x;
    s32 flags;
    s32 pass;
    s32 saved_pass;
    s32 top;
    s32 first_row;
    s32 bottom;
    Club *rows;
    s32 row_count;
    s32 height;
    s32 axis;
    s32 high;
    s32 point_value;
    s32 *point_ptr;
    s32 low;
    s32 remaining;
    s32 last_point;
    s32 zero;
    s32 needs_columns;
    raster = (GlyphRasterizer *)allocate_cached_block(memory, 0x2226, 4);
    raster->memory_context = memory;
    raster->grey_levels = grey_levels;
    raster->curve_split_limit = 4;
    if (curve_limit > 4) {
        raster->curve_split_limit = curve_limit;
    }
    if (raster->curve_split_limit > 16) {
        raster->curve_split_limit = 16;
    }
    raster->is_fill_enabled = fill_flag;
    raster->is_smear_enabled = smear_flag;
    if (smear_flag == 0 && grey_levels <= 0) {
        zero = 0;
        needs_columns = 0;
    } else {
        needs_columns = 1;
        zero = 0;
    }
    raster->needs_column_scan = needs_columns;
    raster->contour_starts = starts;
    raster->contour_count = contour_count;
    raster->y_points = y_points;
    raster->has_any_pixel = zero;
    raster->has_written_pixel = zero;
    raster->contour_ends = ends;
    raster->x_points = x_points;
    raster->on_curve_flags = on_curve;
    raster->has_pixel_bounds = zero;
    last_point = ((s16 *)ends)[contour_count - 1];
    for (axis = 0; axis < 2; axis++) {
        high = *(s32 *)x_points;
        low = high;
        if (last_point >= 1) {
            point_ptr = (s32 *)(x_points + 4);
            low = high;
            remaining = last_point;
            do {
                point_value = *point_ptr;
                if (point_value > high) {
                    high = point_value;
                } else if (point_value < low) {
                    low = point_value;
                }
                point_ptr++;
                remaining--;
            } while (remaining != 0);
        }
        if (axis == 0) {
            raster->outline_min_y = low;
            raster->outline_max_y = high;
            x_points = y_points;
        } else {
            raster->outline_min_x = low;
            raster->outline_max_x = high;
        }
    }
    top = raster->outline_max_y;
    bottom = raster->outline_min_y;
    pass = 0;
    height = top - bottom;
    raster->has_large_outline = 0;
    if (height >= 0xb504 || raster->outline_max_x - raster->outline_min_x >= 0xb504) {
        raster->has_large_outline = 1;
    }
    do {
        top = top + 64 >> 6;
        first_row = bottom - 64 >> 6;
        row_count = top - first_row + 1;
        if (pass == 0 && raster->needs_column_scan == 0) {
            rows = 0;
        } else {
            if (row_count <= 32) {
                if (pass == 0) {
                    rows = (Club *)((s32)raster + 216);
                    saved_pass = pass;
                } else {
                    rows = (Club *)((s32)raster + 72);
                    saved_pass = pass;
                }
            } else {
                rows = (Club *)allocate_guarded_memory(memory, row_count * 4);
                saved_pass = pass;
            }
            if (row_count > 0) {
                memset((s32 *)rows, 0, row_count * 4);
                saved_pass = pass;
            }
            pass = saved_pass;
        }
        if (pass != 0) {
            raster->row_block = rows;
            raster->first_row = first_row;
            raster->row_table_base = (s32)rows - first_row * 4;
            raster->last_row = top;
            bottom = first_row;
        } else {
            raster->column_block = rows;
            raster->first_column = first_row;
            bottom = raster->outline_min_x;
            raster->last_column = top;
            top = raster->outline_max_x;
            raster->column_table_base = (s32)rows - first_row * 4;
        }
        pass++;
    } while (pass < 2);
    raster->edge_pool_capacity = 0;
    grow_edge_pool(raster);
    contour = 0;
    raster->bitmap = 0;
    if (dropout_mode != 3) {
        xs = raster->x_points;
        ys = raster->y_points;
        flags = raster->on_curve_flags;
        while (contour < raster->contour_count) {
            first = ((s16 *)raster->contour_starts)[contour];
            last = ((s16 *)raster->contour_ends)[contour];
            if (*(s8 *)(first + flags) != 0) {
                control = -1;
                control_y = 0;
                control_x = 0;
                start_x = ((s32 *)xs)[first];
                start_y = ((s32 *)ys)[first];
                point = first;
            } else {
                control_x = ((s32 *)xs)[first];
                control_y = ((s32 *)ys)[first];
                start_x = ((s32 *)xs)[last];
                start_y = ((s32 *)ys)[last];
                if (*(s8 *)(last + flags) == 0) {
                    start_x = start_x + control_x + 1 >> 1;
                    start_y = control_y + start_y + 1 >> 1;
                }
                point = last;
                control = first;
            }
            while (1) {
                if (control >= 0) {
                    while (1) {
                        next = control + 1;
                        if (next > last) {
                            next = first;
                        }
                        next_x = ((s32 *)xs)[next];
                        next_y = ((s32 *)ys)[next];
                        if (*(s8 *)(next + flags) == 0) {
                            middle_x = next_x + control_x + 1 >> 1;
                            middle_y = next_y + control_y + 1 >> 1;
                            add_curve_edges(raster, start_x, start_y, control_x, control_y, middle_x, middle_y);
                            if (next != first) {
                                start_x = middle_x;
                                start_y = middle_y;
                                control_x = next_x;
                                control_y = next_y;
                                if (next < 0) {
                                    break;
                                }
                                control = next;
                            } else {
                                break;
                            }
                        } else {
                            add_curve_edges(raster, start_x, start_y, control_x, control_y, next_x, next_y);
                            if (next != first) {
                                middle_x = next_x;
                                middle_y = next_y;
                                control = next;
                            }
                            break;
                        }
                    }
                    if (next == first) {
                        break;
                    }
                    point = control;
                    start_y = middle_y;
                    start_x = middle_x;
                }
                while (1) {
                    control = point + 1;
                    if (control > last) {
                        control = first;
                    }
                    control_x = ((s32 *)xs)[control];
                    control_y = ((s32 *)ys)[control];
                    if (*(s8 *)(control + flags) != 0) {
                        add_line_edges(raster, start_x, start_y, control_x, control_y);
                        if (control != first) {
                            point = control;
                            start_x = control_x;
                            start_y = control_y;
                        } else {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                if (control == first) {
                    break;
                }
            }
            contour++;
        }
    }
    return raster;
}

// fn_00940160 plays
GlyphHinter *grow_edge_pool(GlyphRasterizer *raster)
{
    if (raster->edge_pool_capacity == 0) {
        GlyphHinter *table = (GlyphHinter *)((s32)raster + 0x2170);
        GlyphHinter *first_pool = (GlyphHinter *)((s32)raster + 368);
        raster->edge_pool_capacity = 32;
        raster->edge_pools = table;
        raster->edge_pool_index = 0;
        table->memory_pool = first_pool;
        raster->edge_cursor = first_pool;
        raster->edge_pool_end = (s32)first_pool + 0x2000;
        return first_pool;
    }
    s32 block_edges = (raster->outline_max_x + raster->outline_max_y - raster->outline_min_x - raster->outline_min_y >> 6) + 256;
    s32 block_index = raster->edge_pool_index += 1;
    if (block_index >= raster->edge_pool_capacity) {
        GlyphHinter *old_table = raster->edge_pools;
        GlyphHinter *local_table = (GlyphHinter *)((s32)raster + 0x2170);
        s32 capacity = block_index * 2;
        raster->edge_pool_capacity = capacity;
        if (old_table == local_table) {
            raster->edge_pools = (GlyphHinter *)allocate_guarded_memory(raster->memory_context, capacity * 4);
            s32 offset = 0;
            do {
                GlyphHinter *next = (GlyphHinter *)&local_table->field_4;
                *(s32 *)(offset + (s32)raster->edge_pools) = (s32)local_table->memory_pool;
                offset += 4;
                local_table = next;
            } while (offset < 128);
        } else {
            raster->edge_pools = (GlyphHinter *)resize_guarded_memory(raster->memory_context, (char *)old_table, capacity * 4);
        }
    }
    GlyphHinter *block = (GlyphHinter *)allocate_guarded_memory(raster->memory_context, block_edges * 8);
    ((s32 *)raster->edge_pools)[raster->edge_pool_index] = (s32)block;
    s32 block_end = (s32)block + block_edges * 8;
    raster->edge_cursor = block;
    raster->edge_pool_end = block_end;
    return block;
}

// fn_00940290 plays
void add_line_edges(GlyphRasterizer *raster, s32 start_x, s32 start_y, s32 end_x, s32 end_y)
{
    s32 *last_edge;
    s32 *last_head;
    s32 *last_node;
    u8 edge_direction_flag;
    s32 *column_edge;
    s32 *column_head;
    s32 *column_node;
    s32 *result;
    s32 *pointer;
    s32 *edge_cursor_2;
    s32 *single_edge;
    s32 start_along;
    s32 *single_head;
    s32 *single_node;
    u8 direction;
    s32 start_cross;
    s32 end_along;
    s32 *new_edge;
    s32 *row_head;
    s32 *link_entry;
    s32 end_cross;
    s32 *edge;
    s32 *head;
    s32 *node;
    s32 ax = start_x | 1;
    s32 ay = start_y | 1;
    s32 bx = end_x | 1;
    s32 by = end_y | 1;
    if (raster->needs_column_scan != 0) {
        if (ax < bx) {
            direction = 1;
            start_cross = ay;
            start_along = ax;
            end_along = bx;
            end_cross = by;
        } else {
            direction = 0;
            start_cross = by;
            start_along = bx;
            end_along = ax;
            end_cross = ay;
        }
        s32 scan = (start_along + 31 & 0xffffffc0u) + 32;
        if (scan <= end_along) {
            s32 along_span = end_along - start_along;
            s32 row_ptr = raster->column_table_base + (scan >> 6) * 4;
            if (along_span != 0) {
                s32 cross_span = end_cross - start_cross;
                if (raster->has_large_outline != 0 && (along_span >= 0xb504 || cross_span >= 0xb504 || cross_span <= -0xb504)) {
                    s32 origin = start_along;
                    while (1) {
                        s32 offset = multiply_fixed(cross_span, divide_fixed(scan - origin, along_span));
                        head = (s32 *)*(s32 *)row_ptr;
                        s32 next_row = row_ptr + 4;
                        edge = (s32 *)raster->edge_cursor;
                        s32 key = offset * 2 + start_cross * 2 | direction;
                        if ((u32)edge >= raster->edge_pool_end) {
                            edge = (s32 *)grow_edge_pool(raster);
                        }
                        *(s32 *)&raster->edge_cursor += 8;
                        *edge = key;
                        if (head != 0 && *head <= key) {
                            node = (s32 *)head[1];
                            if (node != 0) {
                                while (1) {
                                    if (*node <= key) {
                                        s32 next_node = node[1];
                                        if (next_node == 0) {
                                            head = node;
                                            node = (s32 *)next_node;
                                            break;
                                        }
                                        head = node;
                                        node = (s32 *)next_node;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            edge[1] = (s32)node;
                            head[1] = (s32)edge;
                        } else {
                            edge[1] = (s32)head;
                            *(s32 *)row_ptr = (s32)edge;
                        }
                        scan += 64;
                        if (scan > end_along) {
                            break;
                        }
                        origin = start_along;
                        row_ptr = next_row;
                    }
                } else {
                    s32 accumulator = (scan - start_along) * cross_span;
                    while (1) {
                        s32 following_row = row_ptr + 4;
                        row_head = (s32 *)*(s32 *)row_ptr;
                        s32 row_key = accumulator / along_span * 2 + start_cross * 2 | direction;
                        new_edge = (s32 *)raster->edge_cursor;
                        s32 saved_scan = scan;
                        if ((u32)new_edge >= raster->edge_pool_end) {
                            new_edge = (s32 *)grow_edge_pool(raster);
                            saved_scan = scan;
                        }
                        *(s32 *)&raster->edge_cursor += 8;
                        *new_edge = row_key;
                        if (row_head != 0 && *row_head <= row_key) {
                            link_entry = (s32 *)row_head[1];
                            if (link_entry != 0) {
                                while (1) {
                                    if (*link_entry <= row_key) {
                                        s32 next_link = link_entry[1];
                                        if (next_link == 0) {
                                            row_head = link_entry;
                                            link_entry = (s32 *)next_link;
                                            break;
                                        }
                                        row_head = link_entry;
                                        link_entry = (s32 *)next_link;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            new_edge[1] = (s32)link_entry;
                            row_head[1] = (s32)new_edge;
                        } else {
                            new_edge[1] = (s32)row_head;
                            *(s32 *)row_ptr = (s32)new_edge;
                            scan = saved_scan;
                        }
                        accumulator += cross_span * 64;
                        scan += 64;
                        if (scan > end_along) {
                            break;
                        }
                        row_ptr = following_row;
                    }
                }
            } else {
                single_edge = (s32 *)raster->edge_cursor;
                single_head = (s32 *)*(s32 *)row_ptr;
                s32 single_key = start_cross * 2 | direction;
                if ((u32)single_edge >= raster->edge_pool_end) {
                    single_edge = (s32 *)grow_edge_pool(raster);
                }
                *(s32 *)&raster->edge_cursor += 8;
                *single_edge = single_key;
                if (single_head != 0 && *single_head <= single_key) {
                    single_node = (s32 *)single_head[1];
                    if (single_node != 0) {
                        while (1) {
                            if (*single_node <= single_key) {
                                s32 single_next = single_node[1];
                                if (single_next == 0) {
                                    single_head = single_node;
                                    single_node = (s32 *)single_next;
                                    break;
                                }
                                single_head = single_node;
                                single_node = (s32 *)single_next;
                            } else {
                                break;
                            }
                        }
                    }
                    single_edge[1] = (s32)single_node;
                    single_head[1] = (s32)single_edge;
                } else {
                    single_edge[1] = (s32)single_head;
                    *(s32 *)row_ptr = (s32)single_edge;
                }
            }
        }
    }
    if (ay < by) {
        edge_direction_flag = 1;
    } else {
        edge_direction_flag = 0;
        s32 previous_bx = bx;
        bx = ax;
        ax = previous_bx;
        s32 previous_by = ay;
        ay = by;
        by = previous_by;
    }
    s32 column_scan = (ay + 31 & 0xffffffc0u) + 32;
    if (column_scan <= by) {
        s32 column_span = by - ay;
        s32 column_ptr = raster->row_table_base + (column_scan >> 6) * 4;
        if (column_span != 0) {
            s32 column_step = bx - ax;
            if (raster->has_large_outline != 0 && (column_span >= 0xb504 || column_step >= 0xb504 || column_step <= -0xb504)) {
                s32 scan_delta = ay;
                while (1) {
                    s32 result_2 = multiply_fixed(column_step, divide_fixed(column_scan - scan_delta, column_span));
                    s32 column_cursor = column_ptr + 4;
                    pointer = (s32 *)*(s32 *)column_ptr;
                    result = (s32 *)raster->edge_cursor;
                    s32 edge_key = result_2 * 2 + ax * 2 | edge_direction_flag;
                    if ((u32)result >= raster->edge_pool_end) {
                        result = (s32 *)grow_edge_pool(raster);
                    }
                    *(s32 *)&raster->edge_cursor += 8;
                    *result = edge_key;
                    if (pointer != 0 && *pointer <= edge_key) {
                        edge_cursor_2 = (s32 *)pointer[1];
                        if (edge_cursor_2 != 0) {
                            while (1) {
                                if (*edge_cursor_2 <= edge_key) {
                                    s32 edge_next = edge_cursor_2[1];
                                    if (edge_next == 0) {
                                        pointer = edge_cursor_2;
                                        edge_cursor_2 = (s32 *)edge_next;
                                        break;
                                    }
                                    pointer = edge_cursor_2;
                                    edge_cursor_2 = (s32 *)edge_next;
                                } else {
                                    break;
                                }
                            }
                        }
                        result[1] = (s32)edge_cursor_2;
                        pointer[1] = (s32)result;
                    } else {
                        result[1] = (s32)pointer;
                        *(s32 *)column_ptr = (s32)result;
                    }
                    column_scan += 64;
                    if (column_scan > by) {
                        break;
                    }
                    scan_delta = ay;
                    column_ptr = column_cursor;
                }
                return;
            }
            s32 column_sum = (column_scan - ay) * column_step;
            while (1) {
                s32 column_next_ptr = column_ptr + 4;
                column_head = (s32 *)*(s32 *)column_ptr;
                s32 column_key = column_sum / column_span * 2 + ax * 2 | edge_direction_flag;
                column_edge = (s32 *)raster->edge_cursor;
                if ((u32)column_edge >= raster->edge_pool_end) {
                    column_edge = (s32 *)grow_edge_pool(raster);
                }
                *(s32 *)&raster->edge_cursor += 8;
                *column_edge = column_key;
                if (column_head != 0 && *column_head <= column_key) {
                    column_node = (s32 *)column_head[1];
                    if (column_node != 0) {
                        while (1) {
                            if (*column_node <= column_key) {
                                s32 column_next = column_node[1];
                                if (column_next == 0) {
                                    column_head = column_node;
                                    column_node = (s32 *)column_next;
                                    break;
                                }
                                column_head = column_node;
                                column_node = (s32 *)column_next;
                            } else {
                                break;
                            }
                        }
                    }
                    column_edge[1] = (s32)column_node;
                    column_head[1] = (s32)column_edge;
                } else {
                    column_edge[1] = (s32)column_head;
                    *(s32 *)column_ptr = (s32)column_edge;
                }
                column_sum += column_step * 64;
                column_scan += 64;
                if (column_scan > by) {
                    break;
                }
                column_ptr = column_next_ptr;
            }
            return;
        }
        last_edge = (s32 *)raster->edge_cursor;
        last_head = (s32 *)*(s32 *)column_ptr;
        s32 last_key = ax * 2 | edge_direction_flag;
        if ((u32)last_edge >= raster->edge_pool_end) {
            last_edge = (s32 *)grow_edge_pool(raster);
        }
        *(s32 *)&raster->edge_cursor += 8;
        *last_edge = last_key;
        if (last_head != 0 && *last_head <= last_key) {
            last_node = (s32 *)last_head[1];
            if (last_node != 0) {
                while (1) {
                    if (*last_node <= last_key) {
                        s32 last_next = last_node[1];
                        if (last_next == 0) {
                            last_head = last_node;
                            last_node = (s32 *)last_next;
                            break;
                        }
                        last_head = last_node;
                        last_node = (s32 *)last_next;
                    } else {
                        break;
                    }
                }
            }
            last_edge[1] = (s32)last_node;
            last_head[1] = (s32)last_edge;
            return;
        }
        last_edge[1] = (s32)last_head;
        *(s32 *)column_ptr = (s32)last_edge;
    }
}

// fn_00940820 plays
void add_curve_edges(GlyphRasterizer *raster, s32 start_x, s32 start_y, s32 control_x, s32 control_y, s32 end_x, s32 end_y)
{
    char text[448];
    s32 *stack_top;
    s32 *stack_next;
    s32 depth;
    s32 deviation_x = start_x + end_x - control_x * 2 >> 2;
    if (deviation_x < 0) {
        deviation_x = -deviation_x;
    }
    s32 deviation_y = start_y + end_y - control_y * 2 >> 2;
    if (deviation_y < 0) {
        deviation_y = -deviation_y;
    }
    if (deviation_y > deviation_x) {
        deviation_x = deviation_y;
    }
    s32 limit = raster->curve_split_limit;
    stack_top = (s32 *)text;
    if (deviation_x > limit) {
        depth = 0;
        do {
            deviation_x = deviation_x >> 2;
            depth++;
            stack_top = (s32 *)text;
        } while (deviation_x > limit);
    } else {
        depth = 0;
    }
    while (1) {
        if (depth > 0) {
            stack_top++;
            stack_top++;
            stack_top++;
            stack_top++;
            s32 middle_x = start_x + control_x * 2 + end_x + 2 >> 2;
            s32 middle_y = start_y + control_y * 2 + end_y + 2 >> 2;
            depth--;
            stack_top[-4] = middle_x;
            stack_top[-3] = middle_y;
            stack_top++;
            stack_next = stack_top + 1;
            stack_next[-4] = end_x + control_x + 1 >> 1;
            stack_next[-3] = control_y + end_y + 1 >> 1;
            stack_next[-2] = end_x;
            *stack_top = end_y;
            *stack_next = depth;
            stack_top = stack_next + 1;
            control_x = start_x + control_x + 1 >> 1;
            control_y = start_y + control_y + 1 >> 1;
            end_x = middle_x;
            end_y = middle_y;
        } else {
            add_line_edges(raster, start_x, start_y, end_x, end_y);
            if ((u32)stack_top > (u32)text) {
                depth = stack_top[-1];
                stack_top--;
                stack_top--;
                end_y = *stack_top;
                end_x = stack_top[-1];
                stack_top--;
                stack_top--;
                control_y = *stack_top;
                control_x = stack_top[-1];
                stack_top--;
                stack_top--;
                start_y = *stack_top;
                start_x = stack_top[-1];
                stack_top--;
            } else {
                break;
            }
        }
    }
}

// fn_009409b0 plays
extern "C" s32 *memset(s32 *, s32, u32);

void fill_bitmap(GlyphRasterizer *raster, u32 grey_levels, s8 is_lsb_first)
{
    s32 smear_wrote;
    s32 column;
    s32 *far_node;
    s32 *near_node;
    s32 bit_mask;
    s32 bit_index;
    s32 first_pixel_column;
    s32 left_bound;
    s32 column_copy;
    GlyphHinter *pixel_buffer;
    s32 row_pitch;
    s32 end_pixel_column;
    s32 right_bound_rounded;
    s32 right_bound;
    s32 first_pixel_row;
    s32 bottom_bound;
    s32 middle;
    s32 start;
    s32 end;
    s32 pixel_rows;
    s32 end_pixel_row;
    s32 upper_bound_rounded;
    s32 upper_bound;
    s32 byte_index;
    s32 twice_middle_y;
    s32 any_set;
    s32 row;
    s32 *far_crossing;
    s32 *near_crossing;
    s32 middle_sum;
    s32 far_position;
    s32 near_position;
    s32 row_offset;
    s32 twice_middle_x;
    s32 far_bit;
    s32 mono_row;
    s32 *mono_far_node;
    s32 *mono_near_node;
    s32 last_bit;
    s32 right_pixel;
    s32 mono_far_value;
    s32 mono_row_address;
    s32 last_byte;
    s32 first_byte;
    s32 first_bit;
    s32 left_pixel;
    s32 mono_near_value;
    s32 fill_address;
    s32 mono_winding;
    s32 scan_row;
    s32 scan_column;
    u8 pending_coverage;
    s8 end_coverage;
    s32 upper_end;
    s32 upper_value;
    s32 *upper_node;
    s32 *lower_node;
    s32 lower_end;
    s32 lower_value;
    s32 pending_address;
    s32 column_offset;
    s32 end_row_offset;
    s32 end_pixel;
    s32 top_row_index;
    s32 start_offset;
    s32 start_pixel;
    s32 column_winding;
    s32 *right_node;
    s32 *left_node;
    s32 right_position;
    s32 right_value;
    s32 grey_row_address;
    s32 right_column;
    s32 left_column;
    s32 left_position;
    s32 left_value;
    s32 grey_fill_address;
    s32 row_winding;
    u8 levels;
    s32 outline_last_row;
    s32 bytes_cleared;
    s32 dword_count;
    s32 buffer_size;
    s32 max_y;
    s32 high;
    s32 *edge;
    s32 link_entry;
    s32 next_link;
    s32 *column_walk;
    s32 first_column;
    s32 saved_max;
    s32 last_centre;
    s32 last_row;
    s32 min_y;
    s32 low;
    s32 first_row;
    s32 max_x;
    s32 end_centre;
    s32 last_column;
    s32 right;
    s32 *node;
    s32 following;
    s32 next;
    s32 *scan_ptr;
    s32 min_x;
    s32 column_centre;
    s32 left;
    s32 columns_left;
    s32 *last_ptr;
    s32 *row_ptr;
    s32 *column_ptr;
    s32 *column_end;
    s32 rows_left;
    levels = raster->grey_levels;
    if (raster->has_pixel_bounds == 0) {
        first_row = raster->first_row;
        last_row = raster->last_row;
        node = 0;
        max_x = raster->outline_max_y + raster->outline_min_y >> 1;
        max_y = raster->outline_max_x + raster->outline_min_x >> 1;
        min_x = max_x;
        min_y = max_y;
        if (first_row <= last_row) {
            row_ptr = (s32 *)(raster->row_table_base + first_row * 4);
            do {
                node = (s32 *)*row_ptr;
                if (node != 0) {
                    min_y = first_row * 64 + 32;
                    if (min_y >= max_y) {
                        min_y = max_y;
                    }
                    if (first_row <= last_row) {
                        last_ptr = (s32 *)(raster->row_table_base + last_row * 4);
                        while (1) {
                            node = (s32 *)*last_ptr;
                            if (node == 0) {
                                last_row--;
                                last_ptr--;
                                if (first_row > last_row) {
                                    goto go_on;
                                }
                            } else {
                                break;
                            }
                        }
                    }
                    last_centre = last_row * 64 + 32;
                    if (last_centre > max_y) {
                        max_y = last_centre;
                    }
                    goto go_on;
                }
                first_row++;
                row_ptr++;
            } while (first_row <= last_row);
            min_y = max_y;
        go_on:;
            min_x = max_x;
            if (first_row <= last_row) {
                scan_ptr = (s32 *)(raster->row_table_base + first_row * 4);
                rows_left = last_row - first_row + 1;
                saved_max = max_y;
                min_x = max_x;
                do {
                    node = (s32 *)*scan_ptr;
                    if (node != 0) {
                        left = *node >> 1;
                        if (left < min_x) {
                            min_x = left;
                        }
                        following = node[1];
                        if (following != 0) {
                            while (1) {
                                next = *(s32 *)(following + 4);
                                node = (s32 *)following;
                                if (next == 0) {
                                    break;
                                }
                                following = next;
                            }
                        }
                        right = *node >> 1;
                        if (right > max_x) {
                            max_x = right;
                        }
                        saved_max = max_y;
                    }
                    scan_ptr++;
                    rows_left--;
                } while (rows_left != 0);
                max_y = saved_max;
            }
        }
        raster->first_row = first_row;
        raster->last_row = last_row;
        if (raster->needs_column_scan != 0) {
            first_column = raster->first_column;
            last_column = raster->last_column;
            if (first_column <= last_column) {
                column_ptr = (s32 *)(raster->column_table_base + first_column * 4);
                while (1) {
                    node = (s32 *)*column_ptr;
                    if (node == 0) {
                        first_column++;
                        column_ptr++;
                        if (first_column > last_column) {
                            goto go_on_3;
                        }
                    } else {
                        break;
                    }
                }
            } else if (node == 0) {
                goto go_on_2;
            }
            column_centre = first_column * 64 + 32;
            if (column_centre < min_x) {
                min_x = column_centre;
            }
        go_on_2:;
            if (first_column <= last_column) {
                column_end = (s32 *)(raster->column_table_base + last_column * 4);
                while (1) {
                    if (*column_end == 0) {
                        last_column--;
                        column_end--;
                        if (first_column > last_column) {
                            goto go_on_3;
                        }
                    } else {
                        break;
                    }
                }
            } else if (node == 0) {
                goto go_on_3;
            }
            end_centre = last_column * 64 + 32;
            if (end_centre > max_x) {
                max_x = end_centre;
            }
        go_on_3:;
            raster->first_column = first_column;
            raster->last_column = last_column;
            if (first_column <= last_column) {
                columns_left = last_column - first_column + 1;
                column_walk = (s32 *)(raster->column_table_base + first_column * 4);
                do {
                    edge = (s32 *)*column_walk;
                    if (edge != 0) {
                        low = *edge >> 1;
                        if (low < min_y) {
                            min_y = low;
                        }
                        link_entry = edge[1];
                        if (link_entry != 0) {
                            while (1) {
                                next_link = *(s32 *)(link_entry + 4);
                                edge = (s32 *)link_entry;
                                if (next_link == 0) {
                                    break;
                                }
                                link_entry = next_link;
                            }
                        }
                        high = *edge >> 1;
                        if (high > max_y) {
                            max_y = high;
                        }
                    }
                    column_walk++;
                    columns_left--;
                } while (columns_left != 0);
            }
        }
        raster->min_x = min_x;
        raster->max_x = max_x;
        raster->min_y = min_y;
        raster->max_y = max_y;
        raster->has_pixel_bounds = 1;
    }
    left_bound = raster->min_x;
    right_bound = raster->max_x;
    bottom_bound = raster->min_y;
    upper_bound = raster->max_y;
    twice_middle_x = right_bound + left_bound;
    right_bound_rounded = right_bound + 64;
    twice_middle_y = upper_bound + bottom_bound;
    raster->field_14 = left_bound;
    upper_bound_rounded = upper_bound + 64;
    end_pixel_column = right_bound_rounded >> 6;
    first_pixel_column = left_bound >> 6;
    raster->output_max_x = end_pixel_column;
    raster->field_10 = upper_bound_rounded;
    row_pitch = end_pixel_column - first_pixel_column;
    end_pixel_row = upper_bound_rounded >> 6;
    first_pixel_row = bottom_bound >> 6;
    raster->output_max_y = end_pixel_row;
    pixel_rows = end_pixel_row - first_pixel_row;
    raster->output_min_x = first_pixel_column;
    raster->output_min_y = first_pixel_row;
    if (levels == 0) {
        row_pitch = (row_pitch + 7) / 8;
    }
    raster->field_18 = row_pitch;
    raster->bitmap = 0;
    if (is_lsb_first == 0) {
        buffer_size = row_pitch * pixel_rows;
        pixel_buffer = (GlyphHinter *)allocate_cached_block(raster->memory_context, buffer_size, 5);
        dword_count = buffer_size >> 2;
        raster->bitmap = pixel_buffer;
        if (dword_count > 0) {
            memset((s32 *)pixel_buffer, 0, dword_count * 4);
        } else {
            dword_count = 0;
        }
        bytes_cleared = dword_count * 4;
        if (bytes_cleared < buffer_size) {
            memset((s32 *)((s32)pixel_buffer + bytes_cleared), 0, buffer_size - bytes_cleared);
        }
        scan_row = raster->first_row;
        outline_last_row = raster->last_row;
        if (scan_row <= outline_last_row && outline_last_row >= end_pixel_row) {
            raster->last_row = end_pixel_row - 1;
        }
        if (levels > 0) {
            top_row_index = pixel_rows - 1;
            grey_row_address = (top_row_index + first_pixel_row - scan_row) * row_pitch + (s32)pixel_buffer - first_pixel_column;
            if (scan_row <= raster->last_row) {
                do {
                    left_node = (s32 *)((s32 *)raster->row_table_base)[scan_row];
                    if (left_node != 0) {
                        right_node = (s32 *)left_node[1];
                        row_winding = 0;
                        do {
                            left_value = *left_node;
                            right_value = *right_node;
                            row_winding = row_winding + (right_value & 1) * 2 + (left_value & 1) * 2 - 2;
                            if (row_winding != 0) {
                                do {
                                    right_node = (s32 *)right_node[1];
                                    right_value = *right_node;
                                    row_winding = row_winding + (right_value & 1) * 2 - 1;
                                } while (row_winding != 0);
                            }
                            left_position = left_value >> 1;
                            right_position = right_value >> 1;
                            left_column = left_position >> 6;
                            right_column = right_position >> 6;
                            if (left_column == right_column) {
                                *(s8 *)(left_column + grey_row_address) += ((left_position & 63) * 127 + (right_position & 63)) * 2;
                            } else {
                                *(s8 *)(left_column + grey_row_address) += 126 - (left_position & 63) * 2;
                                left_column++;
                                if (left_column < right_column) {
                                    grey_fill_address = left_column + grey_row_address;
                                    if ((s8)(grey_fill_address & 1) != 0) {
                                        *(s8 *)grey_fill_address = 126;
                                        left_column++;
                                    }
                                    if (left_column < right_column) {
                                        memset((s32 *)(left_column + grey_row_address), 126, ((u32)(right_column - left_column + 1) >> 1) * 2);
                                    }
                                }
                                *(s8 *)(right_column + grey_row_address) = (right_position & 63) * 2;
                            }
                            left_node = (s32 *)right_node[1];
                            if (left_node == 0) {
                                break;
                            }
                            right_node = (s32 *)left_node[1];
                        } while (right_node != 0);
                    }
                    scan_row++;
                    grey_row_address -= row_pitch;
                } while (scan_row <= raster->last_row);
            }
            scan_column = raster->first_column;
            if (scan_column <= raster->last_column) {
                do {
                    pending_address = 0;
                    lower_node = (s32 *)((s32 *)raster->column_table_base)[scan_column];
                    pending_coverage = 0;
                    if (lower_node != 0) {
                        upper_node = (s32 *)lower_node[1];
                        column_winding = 0;
                        do {
                            lower_value = *lower_node;
                            upper_value = *upper_node;
                            column_winding = column_winding + (upper_value & 1) * 2 + (lower_value & 1) * 2 - 2;
                            if (column_winding != 0) {
                                do {
                                    upper_node = (s32 *)upper_node[1];
                                    upper_value = *upper_node;
                                    column_winding = column_winding + (upper_value & 1) * 2 - 1;
                                } while (column_winding != 0);
                            }
                            column_offset = scan_column - first_pixel_column;
                            lower_end = lower_value >> 1;
                            start_pixel = lower_end >> 6;
                            upper_end = upper_value >> 1;
                            start_offset = (top_row_index + first_pixel_row - start_pixel) * row_pitch + column_offset;
                            end_pixel = upper_end >> 6;
                            if (pending_address != 0 && pending_address != (s32)pixel_buffer + start_offset) {
                                *(s8 *)pending_address = (*(u8 *)pending_address * (-((-*(u8 *)pending_address + 63) * (-*(u8 *)pending_address + 63)) + 3970) + pending_coverage * (-((-pending_coverage + 63) * (-pending_coverage + 63)) + 3970)) / (-((-pending_coverage + 63) * (-pending_coverage + 63)) - (-*(u8 *)pending_address + 63) * (-*(u8 *)pending_address + 63) + 0x1f04);
                                pending_coverage = 0;
                            }
                            if (start_pixel == end_pixel) {
                                pending_coverage += ((lower_end & 63) * 127 + (upper_end & 63)) * 2;
                                pending_address = start_offset + (s32)pixel_buffer;
                            } else {
                                end_coverage = (upper_end & 63) * 2;
                                end_row_offset = (top_row_index + first_pixel_row - end_pixel) * row_pitch;
                                *(s8 *)(start_offset + (s32)pixel_buffer) = (*(u8 *)(start_offset + (s32)pixel_buffer) * (-((-*(u8 *)(start_offset + (s32)pixel_buffer) + 63) * (-*(u8 *)(start_offset + (s32)pixel_buffer) + 63)) + 3970) + (u8)(pending_coverage + (126 - (lower_end & 63) * 2)) * (-((-(u8)(pending_coverage + (126 - (lower_end & 63) * 2)) + 63) * (-(u8)(pending_coverage + (126 - (lower_end & 63) * 2)) + 63)) + 3970)) / (-((-*(u8 *)(start_offset + (s32)pixel_buffer) + 63) * (-*(u8 *)(start_offset + (s32)pixel_buffer) + 63)) - (-(u8)(pending_coverage + (126 - (lower_end & 63) * 2)) + 63) * (-(u8)(pending_coverage + (126 - (lower_end & 63) * 2)) + 63) + 0x1f04);
                                pending_address = end_row_offset + column_offset + (s32)pixel_buffer;
                                pending_coverage = end_coverage;
                            }
                            lower_node = (s32 *)upper_node[1];
                            if (lower_node == 0) {
                                break;
                            }
                            upper_node = (s32 *)lower_node[1];
                        } while (upper_node != 0);
                        if (pending_address != 0) {
                            *(s8 *)pending_address = (*(u8 *)pending_address * (-((-*(u8 *)pending_address + 63) * (-*(u8 *)pending_address + 63)) + 3970) + pending_coverage * (-((-pending_coverage + 63) * (-pending_coverage + 63)) + 3970)) / (-((-*(u8 *)pending_address + 63) * (-*(u8 *)pending_address + 63)) - (-pending_coverage + 63) * (-pending_coverage + 63) + 0x1f04);
                        }
                    }
                    scan_column++;
                } while (scan_column <= raster->last_column);
                return;
            }
        } else {
            mono_row = raster->last_row;
            mono_row_address = (pixel_rows + first_pixel_row - mono_row - 1) * row_pitch + (s32)pixel_buffer;
            if (mono_row >= scan_row) {
                do {
                    mono_near_node = (s32 *)((s32 *)raster->row_table_base)[mono_row];
                    if (mono_near_node != 0) {
                        mono_far_node = (s32 *)mono_near_node[1];
                        mono_winding = 0;
                        do {
                            mono_near_value = *mono_near_node;
                            mono_far_value = *mono_far_node;
                            mono_winding = mono_winding + (mono_far_value & 1) * 2 + (mono_near_value & 1) * 2 - 2;
                            if (mono_winding != 0) {
                                do {
                                    mono_far_node = (s32 *)mono_far_node[1];
                                    mono_far_value = *mono_far_node;
                                    mono_winding = mono_winding + (mono_far_value & 1) * 2 - 1;
                                } while (mono_winding != 0);
                            }
                            left_pixel = mono_near_value + 64 >> 7;
                            right_pixel = mono_far_value + 64 >> 7;
                            if (left_pixel < right_pixel) {
                                first_bit = left_pixel - first_pixel_column;
                                last_bit = right_pixel - first_pixel_column - 1;
                                first_byte = first_bit >> 3;
                                last_byte = last_bit >> 3;
                                if (first_byte == last_byte) {
                                    *(s8 *)(first_byte + mono_row_address) = *(s8 *)(first_byte + mono_row_address) | 255 >> (first_bit & 7) & 0xff80 >> (last_bit & 7);
                                } else {
                                    *(s8 *)(first_byte + mono_row_address) = *(s8 *)(first_byte + mono_row_address) | 255 >> (first_bit & 7);
                                    first_byte++;
                                    fill_address = first_byte + mono_row_address;
                                    if ((s8)(fill_address & 1) != 0) {
                                        *(s8 *)fill_address = -1;
                                        first_byte++;
                                    }
                                    if (first_byte < last_byte) {
                                        memset((s32 *)(first_byte + mono_row_address), -1, ((u32)(last_byte - first_byte + 1) >> 1) * 2);
                                    }
                                    *(s8 *)(last_byte + mono_row_address) = 0xff80 >> (last_bit & 7);
                                }
                            }
                            mono_near_node = (s32 *)mono_far_node[1];
                            if (mono_near_node == 0) {
                                break;
                            }
                            mono_far_node = (s32 *)mono_near_node[1];
                        } while (mono_far_node != 0);
                    }
                    mono_row--;
                    mono_row_address += row_pitch;
                } while (mono_row >= raster->first_row);
            }
            if (raster->is_fill_enabled != 0) {
                row = raster->first_row;
                any_set = 0;
                any_set = 0;
                if (row <= raster->last_row) {
                    row_offset = (pixel_rows + first_pixel_row - row - 1) * row_pitch;
                    do {
                        near_crossing = (s32 *)((s32 *)raster->row_table_base)[row];
                        if (near_crossing != 0) {
                            far_crossing = (s32 *)near_crossing[1];
                            do {
                                near_position = *near_crossing >> 1;
                                far_position = *far_crossing >> 1;
                                if (far_position - near_position < 64) {
                                    far_bit = (far_position >> 6) - first_pixel_column;
                                    if ((s8)(*(s8 *)(((near_position >> 6) - first_pixel_column >> 3) + row_offset + (s32)pixel_buffer) & 128 >> ((near_position >> 6) - first_pixel_column & 7)) == 0 && (s8)(*(s8 *)((far_bit >> 3) + row_offset + (s32)pixel_buffer) & 128 >> (far_bit & 7)) == 0) {
                                        middle_sum = near_position + far_position - 2;
                                        if (near_position <= twice_middle_x >> 1) {
                                            middle_sum = near_position + far_position + 1;
                                        }
                                        any_set = 1;
                                        *(s8 *)((s32)pixel_buffer + ((middle_sum >> 1 >> 6) - first_pixel_column >> 3) + row_offset) = *(s8 *)((s32)pixel_buffer + ((middle_sum >> 1 >> 6) - first_pixel_column >> 3) + row_offset) | 128 >> ((middle_sum >> 1 >> 6) - first_pixel_column & 7);
                                    }
                                }
                                near_crossing = (s32 *)far_crossing[1];
                                if (near_crossing == 0) {
                                    break;
                                }
                                far_crossing = (s32 *)near_crossing[1];
                            } while (far_crossing != 0);
                        }
                        row++;
                        row_offset -= row_pitch;
                    } while (row <= raster->last_row);
                }
                raster->has_any_pixel = raster->has_any_pixel | any_set;
            }
            if (raster->is_smear_enabled != 0) {
                column = raster->first_column;
                if (column <= raster->last_column) {
                    smear_wrote = 0;
                    do {
                        near_node = (s32 *)((s32 *)raster->column_table_base)[column];
                        if (near_node != 0) {
                            far_node = (s32 *)near_node[1];
                            column_copy = column;
                            while (1) {
                                end = *far_node >> 1;
                                start = *near_node >> 1;
                                if (end - start < 64) {
                                    bit_index = column_copy - first_pixel_column;
                                    bit_mask = 128 >> (bit_index & 7);
                                    byte_index = bit_index >> 3;
                                    if ((s8)(*(s8 *)((s32)pixel_buffer + (pixel_rows + first_pixel_row - (start >> 6) - 1) * row_pitch + byte_index) & bit_mask) == 0 && (s8)(*(s8 *)((pixel_rows + first_pixel_row - (end >> 6) - 1) * row_pitch + byte_index + (s32)pixel_buffer) & bit_mask) == 0) {
                                        if (start > twice_middle_y >> 1) {
                                            middle = end + start - 2;
                                        } else {
                                            middle = end + start + 1;
                                        }
                                        smear_wrote = 1;
                                        *(s8 *)(byte_index + (pixel_rows + first_pixel_row - (middle >> 1 >> 6) - 1) * row_pitch + (s32)pixel_buffer) = *(s8 *)(byte_index + (pixel_rows + first_pixel_row - (middle >> 1 >> 6) - 1) * row_pitch + (s32)pixel_buffer) | bit_mask;
                                    }
                                }
                                near_node = (s32 *)far_node[1];
                                if (near_node != 0) {
                                    far_node = (s32 *)near_node[1];
                                    if (far_node == 0) {
                                        break;
                                    }
                                    column_copy = column;
                                } else {
                                    break;
                                }
                            }
                        }
                        column++;
                    } while (column <= raster->last_column);
                } else {
                    smear_wrote = 0;
                }
                raster->has_written_pixel = raster->has_written_pixel | smear_wrote;
            }
        }
    }
}

// fn_00941480 exact
void destroy_rasterizer(GlyphRasterizer *raster, u32 value)
{
    MemoryPool *memory;
    Club *row_block;
    Club *column_rows;
    Club *table;
    Club *bitmap;
    MemoryPool *bitmap_owner;
    if (raster != 0) {
        bitmap = (Club *)raster->bitmap;
        if (bitmap != 0) {
            bitmap_owner = raster->memory_context;
            if (bitmap == (Club *)bitmap_owner->cached_blocks[5]) {
                bitmap_owner->is_cache_free[5] = 1;
            } else {
                check_guarded_memory(bitmap_owner, (char *)bitmap);
            }
        }
        s32 i = 1;
        if (raster->edge_pool_index >= 1) {
            do {
                check_guarded_memory(raster->memory_context, (char *)((s32 *)raster->edge_pools)[i]);
                i++;
            } while (i <= raster->edge_pool_index);
        }
        table = (Club *)raster->edge_pools;
        if ((s32)table != (s32)raster + 0x2170) {
            check_guarded_memory(raster->memory_context, (char *)table);
        }
        column_rows = raster->column_block;
        raster->edge_pool_capacity = 0;
        if ((s32)column_rows != (s32)raster + 216) {
            check_guarded_memory(raster->memory_context, (char *)column_rows);
        }
        row_block = raster->row_block;
        if ((s32)row_block != (s32)raster + 72) {
            check_guarded_memory(raster->memory_context, (char *)row_block);
        }
        memory = raster->memory_context;
        if ((s32)raster == (s32)memory->cached_blocks[4]) {
            memory->is_cache_free[4] = 1;
            return;
        }
        check_guarded_memory(memory, (char *)raster);
    }
}

// fn_00941580 plays
u32 read_dword(FontStream *stream)
{
    u8 *bytes;
    s32 position = stream->position;
    bytes = (u8 *)(stream->base_address + position);
    stream->position = position + 4;
    return ((*bytes * 256 | bytes[1]) * 256 | bytes[2]) * 256 | bytes[3];
}

// fn_009415c0 exact
s16 read_word(FontStream *self)
{
    u8 *address;
    u32 offset = self->position;
    u32 base = self->base_address;
    address = (u8 *)(base + offset);
    self->position = offset + 2u;
    u32 high = *address;
    u32 low = address[1];
    return high << 8 | low;
}

// fn_009415e0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void copy_stream_bytes(FontStream *stream, s32 out, s32 count)
{
    if (count > 0) {
        s32 position = stream->position;
        memcpy((s32 *)out, (s32 *)(stream->base_address + position), count);
        stream->position = position + count;
    }
}

// fn_00941620 exact
u32 get_stream_length(FontStream *address)
{
    u32 first = address->field_8;
    u32 second = address->field_c;
    return first - second;
}

// fn_00941630 plays
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" s32 _setjmp(s32 *);

extern "C" FontStream *create_data_stream(MemoryPool *memory, s32 *pointer, s32 start, s32 length, s32 is_cached, s32 *out_error)  // fn_00941630
{
    FontStream *stream;
    if (out_error != 0 && (*out_error = _setjmp((s32 *)memory->error_jump)) != 0) {
        stream = 0;
        here::free_pool_memory((s32)memory);
        return stream;
    }
    if (is_cached != 0) {
        stream = (FontStream *)allocate_cached_block(memory, 0x1d, 2);
    } else {
        stream = (FontStream *)allocate_guarded_memory(memory, 0x1d);
    }
    stream->memory_pool = (GlyphHinter *)memory;
    stream->base_address = *pointer;
    stream->position = start;
    stream->field_c = start;
    stream->field_8 = start + length;
    stream->field_15 = 0;
    stream->field_19 = 0;
    stream->field_10 = 2;
    return stream;
}

// fn_009416c0 plays
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" s32 _setjmp(s32 *);

extern "C" s32 create_file_stream(MemoryPool *memory, s32 file, s32 length, s32 *out_error)  // fn_009416c0
{
    s32 stream;
    if (out_error != 0 && (*out_error = _setjmp((s32 *)memory->error_jump)) != 0) {
        stream = 0;
        here::free_pool_memory((s32)memory);
        return stream;
    }
    stream = allocate_guarded_memory(memory, 0x1d);
    *(s32 *)(stream + 0x11) = (s32)memory;
    *(s32 *)stream = file;
    *(s32 *)(stream + 4) = 0;
    *(s32 *)(stream + 0xc) = 0;
    *(s32 *)(stream + 8) = length;
    *(s32 *)(stream + 0x15) = 0;
    *(s32 *)(stream + 0x19) = 0;
    *(u8 *)(stream + 0x10) = 3;
    return stream;
}

// fn_00941730 exact
u32 rewind_stream(FontStream *address)
{
    u32 saved_position = address->field_c;
    address->position = saved_position;
    return (u32)address;
}

// fn_00941740 exact
u32 seek_stream(FontStream *address, s32 offset)
{
    u32 base = address->field_c;
    address->position = base + offset;
    return (u32)address;
}

// fn_00941760 exact
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" s32 _setjmp(s32 *);

extern "C" void close_stream(FontStream *stream, s32 *out_error)  // fn_00941760
{
    if (stream == 0) {
        return;
    }
    if (out_error != 0 && (*out_error = _setjmp((s32 *)&stream->memory_pool->error_jump_buffer)) != 0) {
        here::free_pool_memory((s32)stream->memory_pool);
        return;
    }
    if (stream->field_10 == 1) {
        check_guarded_memory((MemoryPool *)stream->memory_pool, (char *)stream->base_address);
        check_guarded_memory((MemoryPool *)stream->memory_pool, (char *)stream);
    } else if ((s32)stream == (s32)stream->memory_pool->stem_links) {
        stream->memory_pool->field_88 = 1;
    } else {
        check_guarded_memory((MemoryPool *)stream->memory_pool, (char *)stream);
    }
}

// fn_009417f0 plays
u32 read_variable_integer(FontStream *stream)
{
    s8 byte;
    s32 result = 0;
    s8 shift = 0;
    s32 base = stream->base_address;
    do {
        s32 position = stream->position;
        s8 next_shift = shift + 7;
        byte = *(s8 *)(base + position);
        stream->position = position + 1;
        result = result | (u8)(byte & 127) << shift;
        shift = next_shift;
    } while ((s8)(byte & 128) != 0);
    return result;
}

// fn_00941830 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

FontHintingContext *create_hinting_context(MemoryPool *memory, FontStream *stream, FontFace *font)
{
    Finance *graphics;
    Preferences *zone;
    s16 *max_profile;
    s32 *size_ptr;
    s32 *code_slot;
    s32 *table_entry;
    FontStream *cvt_stream;
    s16 *cvt_ptr;
    FontHintingContext *context = (FontHintingContext *)allocate_guarded_memory(memory, 332);
    max_profile = (s16 *)font->max_profile_table;
    graphics = (Finance *)((s32)context + 24);
    context->memory_pool = memory;
    context->field_e4 = get_units_per_em(font);
    context->field_4 = -1;
    context->field_8 = 0x7fffa55a;
    graphics->field_8c = (TeamAward *)allocate_guarded_memory(memory, 1224);
    init_opcode_table((GraphicsState *)graphics);
    graphics->club_finance_records = allocate_guarded_memory(memory, max_profile[14] * 4);
    graphics->competition = (FontHintingContext *)allocate_guarded_memory(memory, max_profile[11] * 4);
    s32 function_count = max_profile[11];
    s32 i = 0;
    if (function_count > 0) {
        do {
            i++;
            ((s32 *)graphics->competition)[i - 1] = 0;
        } while (i < function_count);
    }
    s32 max_points = max_profile[5];
    s32 composite_points = max_profile[7];
    if (composite_points > max_points) {
        max_points = composite_points;
    }
    context->field_14 = allocate_guarded_memory(context->memory_pool, max_points * 9 + 36);
    graphics->club_id = 0;
    context->control_values = 0;
    context->control_value_count = 0;
    s32 cvt_entry = find_font_table(font, 0x63767420);
    if (cvt_entry != 0) {
        cvt_stream = create_data_stream(context->memory_pool, (s32 *)stream, *(s32 *)(cvt_entry + 12), *(s32 *)(cvt_entry + 16), 0, 0);
        s32 cvt_count = *(u32 *)(cvt_entry + 16) >> 1;
        s32 scaled_values = allocate_guarded_memory(memory, cvt_count * 4);
        s32 cvt_bytes = cvt_count * 2;
        graphics->club_id = scaled_values;
        cvt_ptr = (s16 *)allocate_guarded_memory(memory, cvt_bytes);
        context->control_values = (s32)cvt_ptr;
        context->control_value_count = cvt_count;
        if (cvt_count > 0) {
            do {
                *cvt_ptr = read_word(cvt_stream);
                cvt_ptr++;
                cvt_count--;
            } while (cvt_count != 0);
        }
        close_stream(cvt_stream, 0);
    }
    graphics->field_90 = allocate_guarded_memory(memory, max_profile[12] * 8);
    graphics->field_94 = allocate_guarded_memory(memory, max_profile[13] * 8);
    size_ptr = (s32 *)((s32)context + 232);
    code_slot = &graphics->field_9c;
    s32 program_index = 0;
    do {
        *code_slot = 0;
        table_entry = (s32 *)find_font_table(font, program_index != 0 ? 0x6670676d : 0x70726570);
        if (table_entry != 0) {
            seek_stream(stream, table_entry[3]);
            s32 length = table_entry[4];
            *size_ptr = length;
            s32 code = allocate_guarded_memory(memory, length);
            *code_slot = code;
            copy_stream_bytes(stream, code, *size_ptr);
        }
        program_index++;
        code_slot++;
        size_ptr++;
    } while (program_index < 2);
    s32 defaults = (s32)&graphics->placed_club_10;
    *(s32 *)(defaults + 24) = (u32)round_up_to_grid_zipdir;
    *(s32 *)(defaults + 20) = 64;
    *(s32 *)defaults = 68;
    *(s32 *)(defaults + 4) = 0;
    *(s16 *)(defaults + 48) = 0;
    *(s8 *)(defaults + 50) = 1;
    *(s16 *)(defaults + 42) = 9;
    *(s16 *)(defaults + 44) = 3;
    *(s16 *)(defaults + 46) = 128;
    *(s32 *)(defaults + 12) = 0;
    *(s32 *)(defaults + 16) = 0;
    s16 twilight_count = max_profile[10];
    context->field_e6 = twilight_count;
    s32 zone_block = allocate_guarded_memory(memory, twilight_count * 22);
    zone = (Preferences *)((s32)context + 244);
    s32 long_bytes = twilight_count * 4;
    context->field_f0 = 0;
    context->field_f2 = 0;
    zone->id = zone_block;
    s32 second_array = zone_block + long_bytes;
    context->field_f8 = second_array;
    s32 third_array = second_array + long_bytes;
    context->field_fc = third_array;
    s32 fourth_array = third_array + long_bytes;
    context->field_100 = fourth_array;
    s32 fifth_array = fourth_array + long_bytes;
    s32 word_bytes = twilight_count * 2;
    context->field_104 = fifth_array;
    s32 sixth_array = fifth_array + word_bytes;
    context->field_110 = 1;
    context->field_108 = sixth_array;
    s32 seventh_array = sixth_array + word_bytes;
    context->field_10c = seventh_array;
    context->field_11c = seventh_array + twilight_count;
    s32 first_count = (s32)&context->field_f0;
    s32 second_count = (s32)&context->field_f2;
    context->field_112 = 0;
    context->field_114 = first_count;
    context->field_118 = second_count;
    Club *font_program = (Club *)graphics->field_a0;
    if (font_program != 0) {
        memcpy((s32 *)&graphics->placed_club_23, (s32 *)defaults, 52);
        *(s8 *)((s32)graphics + 201) = 1;
        *(s8 *)&graphics->field_c8 = 1;
        run_bytecode((GlyphZone *)zone, (s32)font_program, context->field_ec + (s32)font_program, (GraphicsState *)graphics, 0);
    }
    return context;
}

// fn_00941ba0 plays
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct Rate {
    s16 factor;
    s16 shift[1];
    s32 divisor;
    s32 add;
    s32 scale;
    s16 kind;
    s16 pad;
};

void set_hinting_size(GlyphInterpreter *context, s32 x_ppem, s32 y_ppem)
{
    Rate rate;
    Finance *graphics;
    Preferences *zone;
    s32 i;
    s32 scaled_value;
    if (context != 0) {
        if (context->opcode != x_ppem || context->field_8 != y_ppem) {
            graphics = (Finance *)((s32)context + 24);
            context->opcode = x_ppem;
            context->field_8 = y_ppem;
            graphics->field_b8 = (TeamAward *)0x10000;
            graphics->month_ticket_income = (TeamAward *)0x10000;
            if (x_ppem == y_ppem) {
                *(s8 *)((s32)graphics + 182) = 1;
                *(s16 *)&graphics->stages = x_ppem;
            } else {
                *(s8 *)((s32)graphics + 182) = 0;
                if (x_ppem > y_ppem) {
                    *(s16 *)&graphics->stages = x_ppem;
                    graphics->month_ticket_income = (TeamAward *)divide_fixed(y_ppem, x_ppem);
                } else {
                    *(s16 *)&graphics->stages = y_ppem;
                    graphics->field_b8 = (TeamAward *)divide_fixed(x_ppem, y_ppem);
                }
            }
            u16 pixels_per_em = *(u16 *)&graphics->stages;
            graphics->wage_limit = 0;
            *(s16 *)((s32)graphics + 14) = pixels_per_em;
            graphics->average_table = 0;
            graphics->placed_club_8 = 0;
            graphics->highest_wage = pixels_per_em * 0x10000;
            graphics->placed_club_9 = 0;
            prepare_scale_ratio(pixels_per_em, context->field_e4, (u32)&rate);
            s32 shift = *(s32 *)rate.shift;
            s32 divisor = rate.divisor;
            s32 value_count = context->field_10;
            s32 factor = *(s32 *)&rate;
            s32 add = rate.add;
            s32 scale = rate.scale;
            switch (rate.kind) {
            case 2:
                graphics->field_98 = (TeamAward *)(u32)scale_units_by_fixed;
                for (i = 0; i < value_count; i++) {
                    scaled_value = multiply_fixed(((s16 *)context->field_c)[i], scale);
                    ((s32 *)graphics->club_id)[i] = scaled_value;
                }
                break;
            case 1:
                graphics->field_98 = (TeamAward *)(u32)scale_units_by_divide;
                for (i = 0; i < value_count; i++) {
                    s32 sample = ((s16 *)context->field_c)[i];
                    if (sample > -1) {
                        scaled_value = ((s16)factor * sample + add) / divisor;
                    } else {
                        scaled_value = -((add - (s16)factor * sample) / divisor);
                    }
                    ((s32 *)graphics->club_id)[i] = scaled_value;
                }
                break;
            case 0:
                graphics->field_98 = (TeamAward *)(u32)scale_units_by_shift;
                for (i = 0; i < value_count; i++) {
                    scaled_value = ((s16 *)context->field_c)[i] * (s16)factor + add >> (s16)shift;
                    ((s32 *)graphics->club_id)[i] = scaled_value;
                }
                break;
            }
            graphics->field_a8 = (TeamAward *)(s16)factor;
            *(s16 *)&graphics->cash_balance = shift;
            graphics->month_season_ticket_income = divisor;
            graphics->field_b0 = add;
            graphics->field_a4 = scale;
            s32 zone_count = context->field_e6;
            s32 i_2 = 0;
            zone = (Preferences *)((s32)context + 244);
            if (zone_count > 0) {
                do {
                    i_2++;
                    ((s32 *)zone->id)[i_2 - 1] = 0;
                    ((s32 *)zone->favourite_clubs[0])[i_2 - 1] = 0;
                    ((s32 *)zone->favourite_clubs[1])[i_2 - 1] = 0;
                    ((s32 *)zone->favourite_clubs[2])[i_2 - 1] = 0;
                    ((s16 *)zone->disliked_clubs[0])[i_2 - 1] = 0;
                    ((s16 *)zone->disliked_clubs[1])[i_2 - 1] = 0;
                    *(s8 *)((s32)zone->disliked_clubs[2] + i_2 - 1) = 0;
                    *(s8 *)(i_2 + (s32)zone->disliked_staff[0] - 1) = 0;
                } while (i_2 < zone_count);
            }
            Club *control_program = (Club *)graphics->field_9c;
            if (control_program != 0) {
                s32 defaults = (s32)&graphics->placed_club_10;
                s32 saved_state = (s32)&graphics->placed_club_23;
                *(s8 *)((s32)graphics + 201) = 0;
                memcpy((s32 *)saved_state, (s32 *)defaults, 52);
                *(s8 *)&graphics->field_c8 = 1;
                *(s16 *)((s32)graphics + 202) = 0;
                run_bytecode((GlyphZone *)zone, (s32)control_program, context->field_e8 + (s32)control_program, (GraphicsState *)graphics, 0);
                memcpy((s32 *)defaults, (s32 *)saved_state, 52);
            }
        }
    }
}

// fn_00941e80 exact
s32 scale_units_by_shift(s32 graphics, s32 units)
{
    return *(s32 *)(graphics + 168) * units + *(s32 *)(graphics + 176) >> *(s8 *)(graphics + 180);
}

// fn_00941ea0 exact
s32 scale_units_by_divide(GraphicsState *graphics, s32 units)
{
    if (units > -1) {
        return ((s32)((Finance *)graphics)->field_a8 * units + ((Finance *)graphics)->field_b0) / ((Finance *)graphics)->month_season_ticket_income;
    }
    return -((((Finance *)graphics)->field_b0 - (s32)((Finance *)graphics)->field_a8 * units) / ((Finance *)graphics)->month_season_ticket_income);
}

// fn_00941ef0 exact
void scale_units_by_fixed(GraphicsState *graphics, s32 units)
{
    multiply_fixed(units, graphics->field_a4);
}

// fn_00941f10 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void run_glyph_instructions(FontHintingContext *context, Glyph *glyph)
{
    s8 *graphics;
    s32 *y_points;
    s32 *x_points;
    s16 *x_units;
    s16 *y_units;
    s32 *y_out;
    s32 *x_out;
    if (context != 0 && glyph->instructions != 0 && glyph->instruction_length > 0) {
        s32 output_x = context->field_14;
        s16 point_count = glyph->point_count;
        context->field_120 = glyph->x_points;
        s32 total_count = point_count + 4;
        context->field_124 = glyph->y_points;
        context->x_output = output_x;
        s32 long_bytes = total_count * 4;
        s32 buffer_y = output_x + long_bytes;
        context->y_output = buffer_y;
        context->x_font_units = glyph->x_units;
        context->y_font_units = glyph->y_units;
        context->field_138 = glyph->on_curve_flags;
        context->field_13c = glyph->contour_count;
        context->field_13e = 0;
        s32 flag_offset = long_bytes + buffer_y;
        context->field_140 = glyph->contour_starts;
        context->field_144 = glyph->contour_ends;
        x_out = (s32 *)context->x_output;
        s32 i = 0;
        context->field_148 = flag_offset;
        s32 x_source = glyph->x_points;
        if (total_count > 0) {
            s32 x_delta = x_source - (s32)x_out;
            do {
                i++;
                *x_out = *(s32 *)(x_delta + (s32)x_out);
                *(s8 *)(i + flag_offset - 1) = 0;
                x_out++;
            } while (i < total_count);
        }
        y_out = (s32 *)context->y_output;
        s32 y_source = glyph->y_points;
        if (total_count > 0) {
            s32 y_delta = y_source - (s32)y_out;
            s32 remaining = total_count;
            do {
                *y_out = *(s32 *)((s32)y_out + y_delta);
                y_out++;
                remaining--;
            } while (remaining != 0);
        }
        s32 y_stretch = context->field_d4;
        if (y_stretch != 0x10000) {
            y_units = (s16 *)context->y_font_units;
            if (total_count > 0) {
                s32 y_left = total_count;
                do {
                    *y_units = multiply_fixed(*y_units, y_stretch);
                    y_units++;
                    y_left--;
                } while (y_left != 0);
            }
        }
        s32 x_stretch = context->field_d0;
        if (x_stretch != 0x10000) {
            x_units = (s16 *)context->x_font_units;
            if (total_count > 0) {
                do {
                    *x_units = multiply_fixed(*x_units, x_stretch);
                    x_units++;
                    total_count--;
                } while (total_count != 0);
            }
        }
        s32 point_total = glyph->point_count;
        x_points = (s32 *)glyph->x_points;
        s32 origin_x = x_points[point_total];
        s32 advance = x_points[point_total + 1] - origin_x;
        x_points[point_total] = origin_x + 32;
        s32 rounded_advance = advance + 32 & 0xffffffc0u;
        x_points[glyph->point_count] = x_points[glyph->point_count] & 0xffffffc0u;
        x_points[glyph->point_count + 1] = x_points[glyph->point_count] + rounded_advance;
        y_points = (s32 *)glyph->y_points;
        s32 side_index = glyph->point_count;
        s32 origin_y = y_points[side_index + 2];
        s32 height = y_points[side_index + 3] - origin_y;
        y_points[side_index + 2] = origin_y + 32;
        s32 rounded_height = height + 32 & 0xffffffc0u;
        y_points[glyph->point_count + 2] = y_points[glyph->point_count + 2] & 0xffffffc0u;
        y_points[glyph->point_count + 3] = y_points[glyph->point_count + 2] + rounded_height;
        graphics = (s8 *)((s32)context + 24);
        memcpy((s32 *)(graphics + 88), (s32 *)(graphics + 36), 52);
        graphics[201] = 0;
        graphics[200] = 0;
        run_bytecode((GlyphZone *)((s32)context + 244), (s32)glyph->instructions, (s32)glyph->instructions + glyph->instruction_length, (GraphicsState *)graphics, 0);
    }
}

// fn_00942140 exact
void destroy_hinting_context(HintingContext *context)
{
    Club *block_to_free;
    Finance *first;
    Club **slot;
    if (context == 0) {
        return;
    }
    block_to_free = context->field_a4;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->freedom_vector;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->field_1c;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->stack_top;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->field_a8;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->field_ac;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    slot = (Club **)((u32)context + 0xb4);
    for (u32 k = 0; k < 2; k++) {
        block_to_free = *slot;
        first = context->instruction_pointer;
        check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
        slot++;
    }
    block_to_free = context->projection_vector;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->field_c;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    block_to_free = context->field_f4;
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)block_to_free);
    first = context->instruction_pointer;
    check_guarded_memory((MemoryPool *)first, (char *)context);
}

// fn_00942200 plays
void prepare_scale_ratio(s32 size, s32 units_per_em, s32 out)
{
    s16 shift;
    s32 numerator = size * 64;
    if ((s8)((numerator | units_per_em) & 1) == 0) {
        do {
            units_per_em = units_per_em >> 1;
            numerator = numerator >> 1;
        } while ((s8)((units_per_em | numerator) & 1) == 0);
    }
    *(s16 *)(out + 16) = 2;
    *(s32 *)(out + 12) = divide_fixed(numerator, units_per_em);
    if (numerator > -0x8000 && numerator < 0x8000) {
        *(s16 *)out = numerator;
        if ((s8)(units_per_em & 1) == 0) {
            shift = 0;
            do {
                shift++;
            } while ((s8)(units_per_em >> shift & 1) == 0);
        } else {
            shift = 0;
        }
        *(s16 *)(out + 2) = shift;
        *(s32 *)(out + 4) = units_per_em;
        *(s32 *)(out + 8) = units_per_em >> 1;
        *(s16 *)(out + 16) = (units_per_em >> shift) - 1 != 0;
    }
}

// fn_00942290 exact
u32 find_font_table(FontFace *font, s32 tag)
{
    s32 *entry;
    s32 i = 0;
    FontTableDirectory *directory = (FontTableDirectory *)font->table_directory;
    s32 table_count = directory->table_count;
    if (0 < table_count) {
        GlyphHinter *entries = directory->table_entries;
        entry = (s32 *)entries;
        while (i < table_count) {
            if (*(s32 *)(*entry + 4) == tag) {
                return ((s32 *)entries)[i];
            }
            i++;
            entry++;
        }
    }
    return 0;
}

// fn_009422d0 plays
FontStream *open_font_table(FontFace *font, s32 tag)
{
    s32 *record;
    s32 *entry;
    FontTableDirectory *directory = (FontTableDirectory *)font->table_directory;
    s32 i = 0;
    s32 table_count = directory->table_count;
    if (table_count > 0) {
        GlyphHinter *entries = directory->table_entries;
        entry = (s32 *)entries;
        do {
            if (*(s32 *)(*entry + 4) == tag) {
                record = (s32 *)((s32 *)entries)[i];
                if (record != 0) {
                    return create_data_stream(font->memory_pool, (s32 *)font->source_stream, record[3], record[4], 0, 0);
                }
                break;
            }
            i++;
            entry++;
        } while (i < table_count);
    }
    return 0;
}

// fn_00942330 exact
u32 get_last_glyph_index(FontFace *self)
{
    u32 first = (u32)self->max_profile_table;
    u32 result = *(u16 *)(first + 8u);
    if (self->glyph_locations != 0) {
        u32 count = *(u32 *)&((Club *)self->glyph_locations)->name[4];
        if ((s32)count <= (s32)result) {
            result = count - 1u;
        }
    }
    return result;
}

// fn_00942350 plays
Glyph *load_font_glyph(FontFace *font, s32 entry_index, s32 keep_instructions, s32 out_advance, s32 out_height)
{
    s16 *system_metrics;
    s32 *vertical_metrics;
    s32 advance;
    s32 *horizontal_metrics;
    s32 side_bearing;
    Glyph *glyph;
    Club *callback;
    FontStream *stream;
    Club *offsets;
    Finance *locations;
    s32 *entry;
    *(s16 *)out_advance = 0;
    *(s16 *)out_height = 0;
    s32 i = 0;
    FontTableDirectory *directory = (FontTableDirectory *)font->table_directory;
    s32 table_count = directory->table_count;
    if (table_count > 0) {
        GlyphHinter *entries = directory->table_entries;
        entry = (s32 *)entries;
        do {
            if (*(s32 *)(*entry + 4) == 0x676c7966) {
                s32 glyf_entry = ((s32 *)entries)[i];
                if (glyf_entry != 0) {
                    locations = (Finance *)font->glyph_locations;
                    if (locations != 0) {
                        horizontal_metrics = (s32 *)font->horizontal_metrics;
                        if (horizontal_metrics == 0 && font->vertical_metrics == 0) {
                            break;
                        }
                        if (entry_index >= 0 && entry_index < (s32)font->field_64) {
                            offsets = (Club *)locations->competition;
                            s32 bearing_y = 0;
                            u32 start = ((u32 *)offsets)[entry_index];
                            u32 end = ((u32 *)offsets)[entry_index + 1];
                            s32 length = end - start;
                            if (horizontal_metrics != 0) {
                                advance = (u16)((s16 *)horizontal_metrics[4])[entry_index];
                                side_bearing = (u16)((s16 *)horizontal_metrics[3])[entry_index];
                            } else {
                                advance = 2048;
                                side_bearing = 0;
                            }
                            vertical_metrics = (s32 *)font->vertical_metrics;
                            s32 height = 0;
                            if (vertical_metrics != 0) {
                                height = ((u16 *)vertical_metrics[4])[entry_index];
                                bearing_y = ((u16 *)vertical_metrics[3])[entry_index];
                            } else {
                                system_metrics = (s16 *)font->horizontal_header;
                                if (system_metrics != 0) {
                                    u16 default_height = system_metrics[6] - system_metrics[5] + system_metrics[4];
                                    height = default_height;
                                    bearing_y = default_height / 10;
                                }
                            }
                            if (end > start) {
                                stream = create_data_stream(font->memory_pool, (s32 *)font->source_stream, *(s32 *)(glyf_entry + 12) + start, length, 2, 0);
                                if (*(s16 *)((Club *)font->head_table)->short_name == 2000) {
                                    glyph = load_glyph(font->memory_pool, stream, keep_instructions, side_bearing, advance, bearing_y, height, (char *)font->field_60);
                                } else {
                                    glyph = load_truetype_glyph(font->memory_pool, stream, keep_instructions, side_bearing, advance, bearing_y, height);
                                }
                                close_stream(stream, 0);
                                callback = (Club *)font->field_3c;
                                if (callback != 0) {
                                    MatchReportSheet *header = (MatchReportSheet *)font->head_table;
                                    s32 units_per_em = 2048;
                                    if (header != 0) {
                                        units_per_em = *(u16 *)((s32)header + 22);
                                    }
                                    ((void (*)(s32, s32, s32, s32))(s32)callback)((s32)glyph, (s32)font->memory_pool, units_per_em, (s32)&font->field_44);
                                }
                            } else {
                                glyph = create_empty_glyph(font->memory_pool, side_bearing, advance, bearing_y, height);
                            }
                            *(s16 *)out_advance = advance;
                            *(s16 *)out_height = height;
                            glyph->glyph_index = entry_index;
                            return glyph;
                        }
                        break;
                    }
                    break;
                }
                break;
            }
            i++;
            entry++;
        } while (i < table_count);
    }
    Glyph *empty_glyph = create_empty_glyph(font->memory_pool, 0, 0, 0, 0);
    empty_glyph->glyph_index = entry_index;
    return empty_glyph;
}

// fn_00942560 plays alone
#include "game.h"
namespace here {
    s32 read_word(s32);  // fn_009415c0
}

Glyph *load_truetype_glyph(MemoryPool *memory, FontStream *stream, s8 keep_instructions, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height)
{
    Glyph *glyph;
    s16 point_count;
    s32 point_total;
    s16 next_first;
    s16 first_point;
    s16 end_point;
    s32 centre_x;
    s16 advance_x;
    s16 *x_units;
    s16 *y_units;
    s32 y_index;
    s16 y_value;
    s16 y_word;
    u8 y_high;
    s32 y_offset;
    s32 y_base;
    s16 y_byte;
    s32 y_position;
    s16 *y_ptr;
    s8 y_flags;
    s32 curve_flags_base;
    s8 is_short;
    s32 x_index;
    s16 x_value;
    s16 x_word;
    u8 x_high;
    s32 x_offset;
    s32 x_base;
    s16 x_byte;
    s32 x_position;
    s16 *x_ptr;
    s8 point_flags;
    s32 flag_index;
    s32 repeats_left;
    s32 next_repeats_left;
    s32 repeat_count;
    s32 next_stream_position;
    s8 flag;
    s8 repeat_bit;
    s16 contour_count;
    s16 outline_code_length;
    s32 outline_length_address;
    Club *outline_instructions;
    s32 i;
    s32 contour_end_memory;
    s32 contour_memory;
    s32 inline_contours;
    s32 component_word_count;
    GlyphComponentHeader *components;
    s16 instruction_length;
    s32 composite_length_address;
    Club *composite_instructions;
    u32 instructions_flag;
    s32 component_flags;
    s16 last_transform_word;
    s16 second_argument;
    s32 new_capacity;
    s32 capacity;
    point_total = 0;
    next_first = 0;
    point_count = 0;
    first_point = 0;
    glyph = (Glyph *)allocate_cached_block(memory, 115, 0);
    glyph->memory_context = memory;
    glyph->contour_ends = 0;
    glyph->contour_starts = 0;
    glyph->components = 0;
    glyph->y_points = 0;
    glyph->x_points = 0;
    contour_count = here::read_word((s32)stream);
    glyph->contour_count = contour_count;
    glyph->x_min = here::read_word((s32)stream);
    glyph->y_min = here::read_word((s32)stream);
    glyph->x_max = here::read_word((s32)stream);
    glyph->y_max = here::read_word((s32)stream);
    glyph->component_word_count = 0;
    glyph->instruction_length = 0;
    glyph->instructions = 0;
    glyph->field_a = 0;
    glyph->field_e = 0;
    glyph->field_32 = 2;
    glyph->total_contour_count = 0;
    glyph->total_point_count = 0;
    if (contour_count < 0) {
        component_word_count = 0;
        glyph->component_capacity = 1024;
        components = (GlyphComponentHeader *)allocate_guarded_memory(glyph->memory_context, 2048);
        do {
            capacity = glyph->component_capacity;
            if (component_word_count >= capacity - 10) {
                new_capacity = capacity / 2 + capacity;
                glyph->component_capacity = new_capacity;
                components = (GlyphComponentHeader *)resize_guarded_memory(glyph->memory_context, (char *)components, new_capacity * 2);
            }
            component_flags = here::read_word((s32)stream);
            ((s16 *)components)[component_word_count] = component_flags;
            instructions_flag = component_flags & 256;
            component_word_count++;
            ((s16 *)components)[component_word_count] = here::read_word((s32)stream);
            component_word_count++;
            if ((s8)(component_flags & 1) != 0) {
                ((s16 *)components)[component_word_count] = here::read_word((s32)stream);
                component_word_count++;
                second_argument = here::read_word((s32)stream);
            } else {
                second_argument = here::read_word((s32)stream);
            }
            ((s16 *)components)[component_word_count] = second_argument;
            component_word_count++;
            if ((s8)(component_flags & 8) != 0) {
                last_transform_word = here::read_word((s32)stream);
            } else if ((s8)(component_flags & 64) != 0) {
                ((s16 *)components)[component_word_count] = here::read_word((s32)stream);
                component_word_count++;
                last_transform_word = here::read_word((s32)stream);
            } else if ((s8)(component_flags & 128) != 0) {
                ((s16 *)components)[component_word_count] = here::read_word((s32)stream);
                component_word_count++;
                ((s16 *)components)[component_word_count] = here::read_word((s32)stream);
                component_word_count++;
                ((s16 *)components)[component_word_count] = here::read_word((s32)stream);
                component_word_count++;
                last_transform_word = here::read_word((s32)stream);
            } else {
                continue;
            }
            ((s16 *)components)[component_word_count] = last_transform_word;
            component_word_count++;
        } while ((s8)(component_flags & 32) != 0);
        glyph->instruction_length = 0;
        if (instructions_flag >> 8 != 0) {
            instruction_length = here::read_word((s32)stream);
            glyph->instruction_length = instruction_length;
            if (keep_instructions != 0) {
                if (instruction_length > 0) {
                    composite_instructions = (Club *)allocate_cached_block(glyph->memory_context, instruction_length, 3);
                    composite_length_address = (s32)&glyph->instruction_length;
                    glyph->instructions = composite_instructions;
                    copy_stream_bytes(stream, (s32)composite_instructions, *(s32 *)composite_length_address);
                }
            } else {
                stream->position += instruction_length;
                glyph->instruction_length = 0;
            }
        }
        allocate_glyph_points(glyph, 0);
        x_units = (s16 *)glyph->x_units;
        y_units = (s16 *)glyph->y_units;
        glyph->components = components;
        glyph->component_word_count = component_word_count;
    } else if (contour_count > 0) {
        if (contour_count <= 8) {
            inline_contours = (s32)glyph + 18;
            glyph->contour_starts = inline_contours;
            glyph->contour_ends = inline_contours + 16;
        } else {
            contour_memory = allocate_guarded_memory(glyph->memory_context, contour_count * 4);
            contour_end_memory = contour_memory + contour_count * 2;
            glyph->contour_starts = contour_memory;
            glyph->contour_ends = contour_end_memory;
        }
        for (i = 0; i < contour_count; i++) {
            ((s16 *)glyph->contour_starts)[i] = first_point;
            end_point = here::read_word((s32)stream);
            ((s16 *)glyph->contour_ends)[i] = end_point;
            first_point = end_point + 1;
            next_first = first_point;
        }
        point_total = next_first;
        outline_code_length = here::read_word((s32)stream);
        glyph->instruction_length = outline_code_length;
        if (keep_instructions != 0) {
            if (outline_code_length > 0) {
                outline_instructions = (Club *)allocate_cached_block(glyph->memory_context, outline_code_length, 3);
                outline_length_address = (s32)&glyph->instruction_length;
                glyph->instructions = outline_instructions;
                copy_stream_bytes(stream, (s32)outline_instructions, *(s32 *)outline_length_address);
            }
        } else {
            stream->position += outline_code_length;
            glyph->instruction_length = 0;
        }
        allocate_glyph_points(glyph, point_total);
        x_units = (s16 *)glyph->x_units;
        y_units = (s16 *)glyph->y_units;
        curve_flags_base = glyph->on_curve_flags;
        flag_index = 0;
        glyph->total_contour_count = contour_count;
        glyph->total_point_count = next_first;
        if (point_total > 0) {
            do {
                flag_index++;
                flag = *(s8 *)(stream->position + stream->base_address);
                *(s8 *)(flag_index + curve_flags_base - 1) = flag;
                next_stream_position = stream->position + 1;
                repeat_bit = flag & 8;
                stream->position = next_stream_position;
                if (repeat_bit != 0) {
                    repeat_count = *(u8 *)(next_stream_position + stream->base_address);
                    stream->position = next_stream_position + 1;
                    repeats_left = repeat_count - 1;
                    if (repeat_count > 0) {
                        while (1) {
                            if (flag_index < point_total) {
                                flag_index++;
                                *(s8 *)(flag_index + curve_flags_base - 1) = flag;
                                next_repeats_left = repeats_left - 1;
                                if (repeats_left <= 0) {
                                    break;
                                }
                                repeats_left = next_repeats_left;
                            } else {
                                break;
                            }
                        }
                    }
                }
            } while (flag_index < point_total);
        }
        x_value = 0;
        x_ptr = x_units;
        for (x_index = 0; x_index < point_total; x_index++) {
            point_flags = *(s8 *)(x_index + curve_flags_base);
            if ((s8)(point_flags & 2) != 0) {
                x_position = stream->position;
                x_byte = *(u8 *)(x_position + stream->base_address);
                if ((s8)(point_flags & 16) != 0) {
                    x_value += x_byte;
                    stream->position = x_position + 1;
                } else {
                    x_value -= x_byte;
                    stream->position = x_position + 1;
                }
            } else if ((s8)(point_flags & 16) == 0) {
                x_offset = stream->position;
                x_base = stream->base_address;
                x_high = *(u8 *)(x_base + x_offset);
                x_offset++;
                stream->position = x_offset;
                x_word = *(u8 *)(x_base + x_offset) | x_high * 256;
                stream->position = x_offset + 1;
                x_value += x_word;
            }
            *x_ptr = x_value;
            x_ptr++;
        }
        y_value = 0;
        y_ptr = y_units;
        for (y_index = 0; y_index < point_total; y_index++) {
            y_flags = *(s8 *)(curve_flags_base + y_index);
            is_short = y_flags & 4;
            *(s8 *)(curve_flags_base + y_index) = y_flags & 1;
            if (is_short != 0) {
                y_position = stream->position;
                y_byte = *(u8 *)(stream->base_address + y_position);
                if ((s8)(y_flags & 32) != 0) {
                    y_value += y_byte;
                    stream->position = y_position + 1;
                } else {
                    y_value -= y_byte;
                    stream->position = y_position + 1;
                }
            } else if ((s8)(y_flags & 32) == 0) {
                y_offset = stream->position;
                y_base = stream->base_address;
                y_high = *(u8 *)(y_base + y_offset);
                y_offset++;
                stream->position = y_offset;
                y_word = *(u8 *)(y_base + y_offset) | y_high * 256;
                stream->position = y_offset + 1;
                y_value += y_word;
            }
            *y_ptr = y_value;
            y_ptr++;
        }
    } else {
        glyph->point_count = point_count;
        return glyph;
    }
    point_count = point_total;
    y_units[point_total] = 0;
    x_units[point_total] = glyph->x_min - side_bearing;
    y_units[point_total + 1] = 0;
    advance_x = x_units[point_total] + advance_width;
    x_units[point_total + 1] = advance_x;
    centre_x = x_units[point_total] + advance_x >> 1;
    y_units[point_total + 2] = top_bearing + glyph->y_max;
    x_units[point_total + 2] = centre_x;
    y_units[point_total + 3] = y_units[point_total + 2] - advance_height;
    x_units[point_total + 3] = centre_x;
    glyph->point_count = point_count;
    return glyph;
}

// fn_00942a40 plays alone
#include "game.h"
namespace here {
    s32 load_character_map(s32, s32, s32, s32);  // fn_00942c00
}

u32 get_glyph_index(FontFace *font, s32 code)
{
    s32 delta;
    u8 *delta_ptr;
    s32 stride;
    u16 segment_bytes;
    s32 count_byte;
    s32 segments;
    CharacterMap *char_map;
    u8 *start_ptr;
    s32 next_end;
    s32 end_low;
    s32 end_ptr;
    u16 entry_index;
    u16 segment_start;
    u8 *range_ptr;
    u16 range_offset;
    s16 format;
    s16 glyph;
    u8 *entry_ptr;
    u16 offset;
    s32 first_low;
    s32 subtable;
    s32 count_low;
    s32 count_ptr;
    FontStream *stream;
    s32 *cmap_entry;
    s32 i;
    GlyphHinter *entries;
    FontTableDirectory *directory;
    s32 table_count;
    s32 *entry;
    if (font->character_map == 0) {
        directory = (FontTableDirectory *)font->table_directory;
        i = 0;
        table_count = directory->table_count;
        if (table_count > 0) {
            entries = directory->table_entries;
            entry = (s32 *)entries;
            do {
                if (*(s32 *)(*entry + 4) == 0x636d6170) {
                    cmap_entry = (s32 *)((s32 *)entries)[i];
                    break;
                }
                i++;
                entry++;
            } while (i < table_count);
        }
        if (i >= table_count) {
            cmap_entry = 0;
        }
        stream = create_data_stream(font->memory_pool, (s32 *)font->source_stream, cmap_entry[3], cmap_entry[4], 0, 0);
        font->character_map = (CharacterMap *)(Club *)here::load_character_map((s32)font->memory_pool, font->field_30, font->field_32, (s32)stream);
        close_stream(stream, 0);
    }
    char_map = font->character_map;
    format = char_map->map_format;
    if (format == 0) {
        if ((u16)code < 256) {
            return *(u8 *)(*(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (s32)char_map->table_data + (u16)code + 6);
        }
        return 0;
    }
    if (format == 6) {
        glyph = 0;
        subtable = *(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (s32)char_map->table_data + 6;
        first_low = subtable + 1;
        count_ptr = first_low + 1;
        offset = code - (*(u8 *)subtable * 256 | *(u8 *)first_low);
        count_low = count_ptr + 1;
        entry_ptr = (u8 *)(*(u8 *)count_ptr * 256 | *(u8 *)count_low);
        if (offset < (u16)(s32)entry_ptr) {
            entry_ptr = (u8 *)(count_low + offset * 2 + 1);
            glyph = *entry_ptr * 256 | entry_ptr[1];
        }
        return (u16)glyph;
    }
    if (format == 4) {
        segments = *(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (s32)char_map->table_data + 6;
        count_byte = segments + 1;
        segment_bytes = *(u8 *)segments * 256 | *(u8 *)count_byte;
        end_ptr = count_byte + 7;
        while (1) {
            end_low = end_ptr + 1;
            next_end = end_low + 1;
            if ((u16)code <= (u16)(*(u8 *)end_ptr * 256 | *(u8 *)end_low)) {
                break;
            }
            end_ptr = next_end;
        }
        stride = segment_bytes;
        start_ptr = (u8 *)(next_end + stride);
        segment_start = *start_ptr * 256 | start_ptr[1];
        if ((u16)code >= segment_start) {
            delta_ptr = (u8 *)((s32)start_ptr + stride);
            entry_index = code - segment_start;
            delta = *delta_ptr * 256 | delta_ptr[1];
            range_ptr = (u8 *)((s32)delta_ptr + stride);
            range_offset = *range_ptr * 256 | range_ptr[1];
            if (range_offset == 0) {
                return code + delta;
            }
            return (*(u8 *)(range_offset + (s32)range_ptr + entry_index * 2) * 256 | *(u8 *)(range_offset + (s32)range_ptr + entry_index * 2 + 1)) + delta;
        }
    }
    return 0;
}

// fn_00942c00 plays alone
#include "game.h"
namespace here {
    u16 read_dword(s32);  // fn_00941580
}

CharacterMap *load_character_map(MemoryPool *memory, s16 platform_id, s16 encoding_id, FontStream *stream)
{
    CharacterMap *char_map;
    s8 digit;
    s16 *digit_slot;
    s16 glyph;
    s16 delta;
    u8 *delta_ptr;
    s32 stride;
    u16 segment_bytes;
    s32 segments_ptr;
    GlyphHinter *data_base;
    s32 record_offset;
    u8 *start_ptr;
    s32 next_end;
    s32 end_low;
    s32 end_ptr;
    u16 entry_index;
    u16 segment_start;
    u8 *range_ptr;
    u16 range_offset;
    u16 offset;
    s32 first_low;
    s32 trimmed_table;
    s32 count_low;
    s32 first_ptr;
    s16 map_format;
    s16 chosen_format;
    s32 pass;
    s32 record_index;
    s16 format;
    s32 record;
    s32 *record_ptr;
    s16 record_encoding;
    s32 length_ptr;
    GlyphHinter *guarded_memory;
    s32 data_length;
    s32 i;
    s32 count_ptr;
    GlyphHinter *record_block;
    s16 record_count;
    char_map = (CharacterMap *)allocate_guarded_memory(memory, 44);
    char_map->memory_pool = (GlyphHinter *)memory;
    char_map->field_4 = read_word(stream);
    record_count = read_word(stream);
    char_map->encoding_count = record_count;
    record_block = (GlyphHinter *)allocate_guarded_memory(memory, record_count * 4);
    i = 0;
    count_ptr = (s32)&char_map->encoding_count;
    char_map->encoding_records = record_block;
    if (*(s16 *)count_ptr > 0) {
        do {
            ((s32 *)char_map->encoding_records)[i] = allocate_guarded_memory(memory, 8);
            *(s16 *)((s32 *)char_map->encoding_records)[i] = read_word(stream);
            *(s16 *)(((s32 *)char_map->encoding_records)[i] + 2) = read_word(stream);
            *(s32 *)(((s32 *)char_map->encoding_records)[i++] + 4) = here::read_dword((s32)stream);
        } while (i < char_map->encoding_count);
    }
    rewind_stream(stream);
    data_length = get_stream_length(stream);
    char_map->data_length = data_length;
    guarded_memory = (GlyphHinter *)allocate_guarded_memory(memory, data_length);
    length_ptr = (s32)&char_map->data_length;
    char_map->table_data = guarded_memory;
    copy_stream_bytes(stream, (s32)guarded_memory, *(s32 *)length_ptr);
    pass = 0;
    char_map->subtable_index = 0;
    while (pass <= 3) {
        record_index = 0;
        if (char_map->encoding_count > 0) {
            record_ptr = (s32 *)char_map->encoding_records;
            do {
                record = *record_ptr;
                format = *(u8 *)(*(s32 *)(record + 4) + (s32)char_map->table_data + 1) | *(u8 *)(*(s32 *)(record + 4) + (s32)char_map->table_data) * 256;
                if (pass == 0) {
                    if (format == 0 || format == 4 || format == 6) {
                        record_encoding = *(s16 *)(record + 2);
                        if (*(s16 *)record == platform_id) {
                            if (record_encoding == encoding_id || encoding_id == -1) {
                                break;
                            }
                        } else if (record_encoding == encoding_id) {
                            if (platform_id == -1) {
                                break;
                            }
                        }
                    }
                } else if (pass == 1) {
                    if (format == 0) {
                        break;
                    }
                } else if (pass == 2) {
                    if (format == 6) {
                        break;
                    }
                } else if (pass == 3 && format == 4) {
                    break;
                }
                record_index++;
                record_ptr++;
            } while (record_index < char_map->encoding_count);
            if (record_index < char_map->encoding_count) {
                pass = 999;
                char_map->subtable_index = record_index;
            }
        }
        pass++;
    }
    chosen_format = *(u8 *)(*(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (s32)char_map->table_data + 1) | *(u8 *)(*(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (s32)char_map->table_data) * 256;
    char_map->map_format = chosen_format;
    if (chosen_format != 0 && chosen_format != 6 && chosen_format != 4) {
        raise_font_error(memory, 0x2725);
    }
    digit = 48;
    digit_slot = &char_map->field_18;
    do {
        map_format = char_map->map_format;
        glyph = 0;
        if (map_format == 0) {
            if ((u16)digit < 256) {
                glyph = *(u8 *)(*(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (u16)digit + (s32)char_map->table_data + 6);
            }
        } else if (map_format == 6) {
            glyph = 0;
            trimmed_table = *(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4) + (s32)char_map->table_data + 6;
            first_low = trimmed_table + 1;
            first_ptr = first_low + 1;
            offset = digit - (*(u8 *)trimmed_table * 256 | *(u8 *)first_low);
            count_low = first_ptr + 1;
            if (offset < (u16)(*(u8 *)first_ptr * 256 | *(u8 *)count_low)) {
                glyph = *(u8 *)(count_low + offset * 2 + 1) * 256 | *(u8 *)(count_low + offset * 2 + 2);
            }
        } else if (map_format == 4) {
            data_base = char_map->table_data;
            record_offset = *(s32 *)(((s32 *)char_map->encoding_records)[char_map->subtable_index] + 4);
            segments_ptr = record_offset + (s32)data_base + 7;
            segment_bytes = *(u8 *)(record_offset + (s32)data_base + 6) * 256 | *(u8 *)segments_ptr;
            end_ptr = segments_ptr + 7;
            while (1) {
                end_low = end_ptr + 1;
                next_end = end_low + 1;
                if ((u16)digit <= (u16)(*(u8 *)end_ptr * 256 | *(u8 *)end_low)) {
                    break;
                }
                end_ptr = next_end;
            }
            stride = segment_bytes;
            start_ptr = (u8 *)(next_end + stride);
            glyph = 0;
            segment_start = *start_ptr * 256 | start_ptr[1];
            if ((u16)digit >= segment_start) {
                delta_ptr = (u8 *)((s32)start_ptr + stride);
                entry_index = digit - segment_start;
                delta = *delta_ptr * 256 | delta_ptr[1];
                range_ptr = (u8 *)((s32)delta_ptr + stride);
                range_offset = *range_ptr * 256 | range_ptr[1];
                if (range_offset == 0) {
                    glyph = delta + digit;
                } else {
                    glyph = (*(u8 *)(range_offset + (s32)range_ptr + entry_index * 2) * 256 | *(u8 *)(range_offset + (s32)range_ptr + entry_index * 2 + 1)) + delta;
                }
            }
        }
        *digit_slot = glyph;
        if (glyph == 0) {
            *digit_slot = -1;
        }
        digit_slot++;
        digit++;
    } while (digit <= 57);
    return char_map;
}

// fn_00942f50 exact
static __inline s32 *find_table(FontFace *font, s32 tag)
{
    s32 i;
    for (i = 0; i < *(s16 *)(font->table_directory + 8); i++) {
        if (*(s32 *)(((s32 *)*(s32 *)(font->table_directory + 16))[i] + 4) == tag) {
            return (s32 *)((s32 *)*(s32 *)(font->table_directory + 16))[i];
        }
    }
    return 0;
}

u32 is_digit_glyph(FontFace *font, s16 glyph)
{
    s32 digit;
    FontStream *stream;
    s32 *cmap_entry;
    s32 i;
    if (font->character_map == 0) {
        cmap_entry = find_table(font, 0x636d6170);
        stream = create_data_stream(font->memory_pool, (s32 *)font->source_stream, cmap_entry[3], cmap_entry[4], 0, 0);
        font->character_map = load_character_map(font->memory_pool, font->field_30, font->field_32, stream);
        close_stream(stream, 0);
    }
    digit = 0;
    while (digit < 10) {
        if (((s16 *)font->character_map)[digit + 12] == glyph) {
            return 1;
        }
        digit++;
    }
    return 0;
}

// fn_00942ff0 exact
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" s32 _setjmp(s32 *);

extern "C" FontFace *open_font(MemoryPool *memory, s16 font_type, s32 font_number, FontStream *value, s32 *callbacks, s32 *out_error)  // fn_00942ff0
{
    if (out_error != 0 && (*out_error = _setjmp((s32 *)memory->error_jump)) != 0) {
        here::free_pool_memory((s32)memory);
        return 0;
    }
    FontFace *font = (FontFace *)allocate_guarded_memory(memory, 0x68);
    font->memory_pool = memory;
    font->source_stream = value;
    font->field_58 = 0;
    font->table_directory = 0;
    font->head_table = 0;
    font->horizontal_header = 0;
    font->vertical_header = 0;
    font->horizontal_metrics = 0;
    font->vertical_metrics = 0;
    font->max_profile_table = 0;
    font->glyph_locations = 0;
    font->character_map = 0;
    font->kerning_table = 0;
    font->field_60 = 0;
    if (callbacks != 0) {
        font->field_3c = callbacks[0];
        font->field_40 = callbacks[1];
        for (s32 i = 0; i < 4; i++) {
            *(s32 *)((s32)font + 0x44 + i * 4) = callbacks[2 + i];
        }
    } else {
        font->field_3c = 0;
        font->field_40 = 0;
    }
    font->blue_zone_cache = 0;
    font->hinting_context = 0;
    font->font_collection = 0;
    if (font_type == 2) {
        load_font_tables(font, font->source_stream, font_number);
    }
    s32 glyphs = *(u16 *)(font->max_profile_table + 8);
    s32 places = font->glyph_locations;
    if (places != 0 && *(s32 *)(places + 8) <= glyphs) {
        glyphs = *(s32 *)(places + 8) - 1;
    }
    font->field_64 = glyphs;
    return font;
}

// fn_009430e0 exact alone
#include "game.h"
namespace here {
    void destroy_kerning_pairs(s32);  // fn_00943960
}

static __inline s32 *find_table_record(FontFace *font, s32 tag)
{
    s32 directory = font->table_directory;
    s32 k;
    for (k = 0; k < *(s16 *)(directory + 8); k++) {
        if (*(s32 *)(((s32 *)*(s32 *)(directory + 16))[k] + 4) == tag) {
            return (s32 *)((s32 *)*(s32 *)(directory + 16))[k];
        }
    }
    return 0;
}

void load_font_tables(FontFace *font, FontStream *stream, s32 font_number)
{
    s32 post_entry;
    FontStream *kern_stream;
    s32 *kern_entry;
    FontStream *vmtx_stream;
    s32 vertical_last;
    s32 vertical_count;
    s32 vertical_info;
    s32 *vmtx_entry;
    Club *metrics_callback;
    s16 units_per_em;
    s32 head;
    FontStream *hmtx_stream;
    s32 last_glyph;
    s32 metrics_count;
    s32 metrics_info;
    s32 *pointer;
    s32 i;
    FontTableDirectory *table_directory_2;
    s32 table_count_2;
    FontStream *data_stream;
    YearRatings *guarded_memory;
    s32 entry_count;
    s16 name;
    s32 table_length;
    s32 *table_entry;
    s32 j;
    FontTableDirectory *table_directory_4;
    s32 count;
    s32 count_2;
    MemoryPool *pool;
    s32 table_count_4;
    FontStream *data_stream_2;
    MatchReportSheet *guarded_memory_2;
    MemoryPool *pool_2;
    s32 *table_record;
    s32 k;
    FontStream *data_stream_3;
    s32 *table_entry_2;
    s32 m;
    FontTableDirectory *table_directory_5;
    s32 table_count_5;
    FontStream *data_stream_4;
    s32 *table_entry_3;
    s32 n;
    FontTableDirectory *table_directory_3;
    s32 table_count_3;
    FontStream *head_stream;
    FontHeaderTable *head_table;
    MemoryPool *head_memory;
    s32 *head_entry;
    s32 n_2;
    FontDirectory *new_directory;
    s32 table_count;
    s32 m_2;
    MemoryPool *directory_memory;
    s32 *new_collection;
    u32 k_2;
    s32 font_total;
    MemoryPool *memory;
    ListNode *kerning;
    s32 j_2;
    KerningSubtable *subtable;
    Finance **locations;
    Club *horizontal_header;
    Finance **vertical_metrics;
    Finance **horizontal_metrics;
    Club *system_metrics;
    Club *maxp;
    Club *header;
    FontTableDirectory *directory;
    s32 i_2;
    Finance **collection;
    collection = (Finance **)font->font_collection;
    if (collection != 0) {
        check_guarded_memory((MemoryPool *)*collection, (char *)collection[3]);
        check_guarded_memory((MemoryPool *)*collection, (char *)collection);
    }
    directory = (FontTableDirectory *)font->table_directory;
    if (directory != 0) {
        for (i_2 = 0; i_2 < directory->table_count; i_2++) {
            check_guarded_memory((MemoryPool *)((GlyphHinter *)((s32 *)directory->table_entries)[i_2])->memory_pool, (char *)((s32 *)directory->table_entries)[i_2]);
        }
        check_guarded_memory(directory->memory_pool, (char *)directory->table_entries);
        check_guarded_memory(directory->memory_pool, (char *)directory);
    }
    header = (Club *)font->head_table;
    if (header != 0) {
        check_guarded_memory((MemoryPool *)header->id, (char *)header);
    }
    maxp = (Club *)font->horizontal_header;
    font->head_table = 0;
    if (maxp != 0) {
        check_guarded_memory((MemoryPool *)maxp->id, (char *)maxp);
    }
    system_metrics = (Club *)font->vertical_header;
    font->horizontal_header = 0;
    if (system_metrics != 0) {
        check_guarded_memory((MemoryPool *)system_metrics->id, (char *)system_metrics);
    }
    horizontal_metrics = (Finance **)font->horizontal_metrics;
    font->vertical_header = 0;
    if (horizontal_metrics != 0) {
        check_guarded_memory((MemoryPool *)*horizontal_metrics, (char *)horizontal_metrics[3]);
        check_guarded_memory((MemoryPool *)*horizontal_metrics, (char *)horizontal_metrics[4]);
        check_guarded_memory((MemoryPool *)*horizontal_metrics, (char *)horizontal_metrics);
    }
    vertical_metrics = (Finance **)font->vertical_metrics;
    font->horizontal_metrics = 0;
    if (vertical_metrics != 0) {
        check_guarded_memory((MemoryPool *)*vertical_metrics, (char *)vertical_metrics[3]);
        check_guarded_memory((MemoryPool *)*vertical_metrics, (char *)vertical_metrics[4]);
        check_guarded_memory((MemoryPool *)*vertical_metrics, (char *)vertical_metrics);
    }
    horizontal_header = (Club *)font->max_profile_table;
    font->vertical_metrics = 0;
    if (horizontal_header != 0) {
        check_guarded_memory((MemoryPool *)horizontal_header->id, (char *)horizontal_header);
    }
    locations = (Finance **)font->glyph_locations;
    if (locations != 0) {
        check_guarded_memory((MemoryPool *)*locations, (char *)locations[1]);
        check_guarded_memory((MemoryPool *)*locations, (char *)locations);
    }
    kerning = (ListNode *)font->kerning_table;
    font->glyph_locations = 0;
    if (kerning != 0) {
        for (j_2 = 0; j_2 < (s32)kerning->next_node; j_2++) {
            subtable = (KerningSubtable *)((s32 *)kerning->previous_node)[j_2];
            if (subtable->format == 0) {
                here::destroy_kerning_pairs(subtable->kerning_pairs);
            }
            check_guarded_memory(subtable->memory_context, (char *)subtable);
        }
        check_guarded_memory((MemoryPool *)kerning->item, (char *)kerning->previous_node);
        check_guarded_memory((MemoryPool *)kerning->item, (char *)kerning);
    }
    memory = font->memory_pool;
    new_collection = 0;
    if (read_dword(stream) == 0x74746366) {
        new_collection = (s32 *)allocate_guarded_memory(memory, 16);
        new_collection[0] = (s32)memory;
        new_collection[1] = read_dword(stream);
        font_total = read_dword(stream);
        new_collection[2] = font_total;
        new_collection[3] = allocate_guarded_memory(memory, font_total * 4);
        for (k_2 = 0; k_2 < (u32)new_collection[2]; k_2++) {
            ((s32 *)new_collection[3])[k_2] = read_dword(stream);
        }
    }
    rewind_stream(stream);
    font->font_collection = (s32)new_collection;
    if (new_collection != 0) {
        seek_stream(stream, ((s32 *)new_collection[3])[font_number]);
    }
    directory_memory = font->memory_pool;
    new_directory = (FontDirectory *)allocate_guarded_memory(directory_memory, 20);
    new_directory->field_0 = (GlyphHinter *)directory_memory;
    new_directory->field_4 = read_dword(stream);
    new_directory->table_count = read_word(stream);
    new_directory->field_a = read_word(stream);
    new_directory->field_c = read_word(stream);
    new_directory->field_e = read_word(stream);
    new_directory->tables = allocate_guarded_memory(directory_memory, new_directory->table_count * 4);
    for (m_2 = 0; m_2 < new_directory->table_count; m_2++) {
        ((s32 *)new_directory->tables)[m_2] = load_table_record(directory_memory, stream);
    }
    font->table_directory = (s32)new_directory;
    table_count = new_directory->table_count;
    for (n_2 = 0; n_2 < table_count; n_2++) {
        if (*(s32 *)(((s32 *)new_directory->tables)[n_2] + 4) == 0x68656164) {
            head_entry = (s32 *)((s32 *)new_directory->tables)[n_2];
            if (head_entry != 0) {
                head_stream = create_data_stream(font->memory_pool, (s32 *)stream, head_entry[3], head_entry[4], 0, 0);
                head_memory = font->memory_pool;
                head_table = (FontHeaderTable *)allocate_guarded_memory(head_memory, 58);
                head_table->field_0 = (GlyphHinter *)head_memory;
                head_table->field_4 = read_dword(head_stream);
                head_table->field_8 = read_dword(head_stream);
                head_table->field_c = read_dword(head_stream);
                head_table->field_10 = read_dword(head_stream);
                head_table->field_14 = read_word(head_stream);
                head_table->field_16 = read_word(head_stream);
                head_table->field_18 = read_dword(head_stream);
                head_table->field_1c = read_dword(head_stream);
                head_table->field_20 = read_dword(head_stream);
                head_table->field_24 = read_dword(head_stream);
                head_table->field_28 = read_word(head_stream);
                head_table->field_2a = read_word(head_stream);
                head_table->field_2c = read_word(head_stream);
                head_table->field_2e = read_word(head_stream);
                head_table->field_30 = read_word(head_stream);
                head_table->field_32 = read_word(head_stream);
                head_table->field_34 = read_word(head_stream);
                head_table->field_36 = read_word(head_stream);
                head_table->field_38 = read_word(head_stream);
                font->head_table = (s32)head_table;
                close_stream(head_stream, 0);
                break;
            }
            break;
        }
    }
    table_directory_3 = (FontTableDirectory *)font->table_directory;
    table_count_3 = table_directory_3->table_count;
    for (n = 0; n < table_count_3; n++) {
        if (*(s32 *)(((s32 *)table_directory_3->table_entries)[n] + 4) == 0x68686561) {
            table_entry_3 = (s32 *)((s32 *)table_directory_3->table_entries)[n];
            if (table_entry_3 != 0) {
                data_stream_4 = create_data_stream(font->memory_pool, (s32 *)stream, table_entry_3[3], table_entry_3[4], 0, 0);
                font->horizontal_header = (s32)load_metrics_header(font->memory_pool, data_stream_4);
                close_stream(data_stream_4, 0);
                break;
            }
            break;
        }
    }
    table_directory_5 = (FontTableDirectory *)font->table_directory;
    table_count_5 = table_directory_5->table_count;
    for (m = 0; m < table_count_5; m++) {
        if (*(s32 *)(((s32 *)table_directory_5->table_entries)[m] + 4) == 0x76686561) {
            table_entry_2 = (s32 *)((s32 *)table_directory_5->table_entries)[m];
            if (table_entry_2 != 0) {
                data_stream_3 = create_data_stream(font->memory_pool, (s32 *)stream, table_entry_2[3], table_entry_2[4], 0, 0);
                font->vertical_header = (s32)load_metrics_header(font->memory_pool, data_stream_3);
                close_stream(data_stream_3, 0);
                break;
            }
            break;
        }
    }
    table_record = find_table_record(font, 0x6d617870);
    data_stream_2 = create_data_stream(font->memory_pool, (s32 *)stream, table_record[3], table_record[4], 0, 0);
    pool_2 = font->memory_pool;
    guarded_memory_2 = (MatchReportSheet *)allocate_guarded_memory(pool_2, 36);
    guarded_memory_2->home_club_id = (GlyphHinter *)pool_2;
    guarded_memory_2->club_id = read_dword(data_stream_2);
    guarded_memory_2->match_day = read_word(data_stream_2);
    guarded_memory_2->match_year = read_word(data_stream_2);
    guarded_memory_2->zone_totals[0] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[1] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[2] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[3] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[4] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[5] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[6] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[7] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[8] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[9] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[10] = read_word(data_stream_2);
    guarded_memory_2->zone_totals[11] = read_word(data_stream_2);
    font->max_profile_table = (s32)guarded_memory_2;
    close_stream(data_stream_2, 0);
    table_directory_4 = (FontTableDirectory *)font->table_directory;
    table_count_4 = table_directory_4->table_count;
    for (j = 0; j < table_count_4; j++) {
        if (*(s32 *)(((s32 *)table_directory_4->table_entries)[j] + 4) == 0x6c6f6361) {
            table_entry = (s32 *)((s32 *)table_directory_4->table_entries)[j];
            if (table_entry != 0) {
                data_stream = create_data_stream(font->memory_pool, (s32 *)stream, table_entry[3], table_entry[4], 0, 0);
                table_length = table_entry[4];
                pool = font->memory_pool;
                name = *(s16 *)&((Club *)font->head_table)->name[50];
                guarded_memory = (YearRatings *)allocate_guarded_memory(pool, 14);
                guarded_memory->ratings = (char *)pool;
                entry_count = table_length >> name + 1;
                guarded_memory->rating_year = name;
                guarded_memory->rating_capacity = entry_count;
                guarded_memory->rating_count = allocate_guarded_memory(pool, entry_count * 4);
                if (name == 1) {
                    count_2 = 0;
                    if (entry_count > 0) {
                        do {
                            ((s32 *)guarded_memory->rating_count)[count_2] = read_dword(data_stream);
                            count_2++;
                        } while (count_2 < entry_count);
                    }
                } else if (name == 0) {
                    count = 0;
                    if (entry_count > 0) {
                        do {
                            ((s32 *)guarded_memory->rating_count)[count] = (u16)read_word(data_stream) * 2;
                            count++;
                        } while (count < entry_count);
                    }
                }
                font->glyph_locations = (s32)guarded_memory;
                close_stream(data_stream, 0);
                break;
            }
            break;
        }
    }
    table_directory_2 = (FontTableDirectory *)font->table_directory;
    table_count_2 = table_directory_2->table_count;
    for (i = 0; i < table_count_2; i++) {
        if (*(s32 *)(((s32 *)table_directory_2->table_entries)[i] + 4) == 0x686d7478) {
            pointer = (s32 *)((s32 *)table_directory_2->table_entries)[i];
            if (pointer != 0 && font->horizontal_header != 0) {
                hmtx_stream = create_data_stream(font->memory_pool, (s32 *)stream, pointer[3], pointer[4], 0, 0);
                last_glyph = *(u16 *)(font->max_profile_table + 8);
                metrics_info = font->glyph_locations;
                if (metrics_info != 0) {
                    metrics_count = *(s32 *)(metrics_info + 8);
                    if (metrics_count <= last_glyph) {
                        last_glyph = metrics_count - 1;
                    }
                }
                font->horizontal_metrics = (s32)load_glyph_metrics(font->memory_pool, hmtx_stream, last_glyph, *(u16 *)&((Club *)font->horizontal_header)->name[34]);
                close_stream(hmtx_stream, 0);
                metrics_callback = (Club *)font->field_40;
                if (metrics_callback != 0) {
                    head = (s32)font->head_table;
                    units_per_em = 2048;
                    if (head != 0) {
                        units_per_em = *(u16 *)(head + 22);
                    }
                    ((void (*)(s32, s32, s16, s32))(s32)metrics_callback)((s32)font->horizontal_metrics, (s32)font->memory_pool, units_per_em, (s32)&font->field_44);
                    break;
                }
                break;
            }
            break;
        }
    }
    vmtx_entry = (s32 *)find_font_table(font, 0x766d7478);
    if (vmtx_entry != 0 && font->vertical_header != 0) {
        vmtx_stream = create_data_stream(font->memory_pool, (s32 *)stream, vmtx_entry[3], vmtx_entry[4], 0, 0);
        vertical_last = *(u16 *)(font->max_profile_table + 8);
        vertical_info = font->glyph_locations;
        if (vertical_info != 0) {
            vertical_count = *(s32 *)(vertical_info + 8);
            if (vertical_count <= vertical_last) {
                vertical_last = vertical_count - 1;
            }
        }
        font->vertical_metrics = (s32)load_glyph_metrics(font->memory_pool, vmtx_stream, vertical_last, *(u16 *)&((Club *)font->vertical_header)->name[34]);
        close_stream(vmtx_stream, 0);
    }
    kern_entry = (s32 *)find_font_table(font, 0x6b65726e);
    if (kern_entry != 0 && find_font_table(font, 0x66766172) != 0) {
        kern_entry = 0;
    }
    font->kerning_table = 0;
    if (kern_entry != 0) {
        kern_stream = create_data_stream(font->memory_pool, (s32 *)stream, kern_entry[3], kern_entry[4], 0, 0);
        font->kerning_table = (s32)load_kerning_table(font->memory_pool, kern_stream);
        close_stream(kern_stream, 0);
    }
    font->hinting_context = (GlyphInterpreter *)create_hinting_context(font->memory_pool, stream, font);
    post_entry = find_font_table(font, 0x706f7374);
    if (post_entry != 0) {
        seek_stream(stream, *(s32 *)(post_entry + 12) + 8);
        font->underline_position = read_word(stream);
        font->underline_thickness = read_word(stream);
        return;
    }
    font->underline_position = 0;
    font->underline_thickness = 0;
}

// fn_00943960 exact
void destroy_kerning_pairs(GlyphHinter *pairs, u32 value)
{
    if (pairs != 0) {
        check_guarded_memory((MemoryPool *)pairs->memory_pool, (char *)pairs->field_c);
        check_guarded_memory((MemoryPool *)pairs->memory_pool, (char *)pairs);
    }
}

// fn_00943990 plays
ListNode *load_kerning_table(MemoryPool *memory, FontStream *stream)
{
    ListNode *kerning = (ListNode *)allocate_guarded_memory(memory, 14);
    kerning->item = (Date *)memory;
    kerning->item_size = read_word(stream);
    s16 count_word = read_word(stream);
    s32 is_long_form = 1;
    s32 version_ptr = (s32)&kerning->item_size;
    kerning->next_node = (ListNode *)count_word;
    if (*(s16 *)version_ptr == 1) {
        if (count_word == 0) {
            kerning->next_node = (ListNode *)read_dword(stream);
        } else {
            is_long_form = 0;
        }
    } else {
        is_long_form = 0;
    }
    kerning->previous_node = (ListNode *)allocate_guarded_memory(memory, (s32)kerning->next_node * 4);
    for (s32 i = 0; i < (s32)kerning->next_node; i++) {
        KerningSubtable *subtable = (KerningSubtable *)allocate_guarded_memory(memory, 16);
        subtable->memory_context = memory;
        if (is_long_form != 0) {
            subtable->length_bytes = read_dword(stream);
            subtable->field_a = read_word(stream);
            read_word(stream);
            subtable->format = *(u8 *)((s32)subtable + 10);
        } else {
            subtable->format = read_word(stream);
            subtable->length_bytes = (u16)read_word(stream);
            subtable->field_a = read_word(stream);
        }
        s32 format_ptr = (s32)&subtable->format;
        subtable->kerning_pairs = 0;
        if (*(s16 *)format_ptr == 0 && subtable->length_bytes > 0) {
            LineMetrics *pairs = (LineMetrics *)allocate_guarded_memory(memory, 16);
            pairs->is_present = (GlyphHinter *)memory;
            pairs->ascender = read_word(stream);
            pairs->descender = read_word(stream);
            pairs->line_gap = read_word(stream);
            pairs->max_advance_width = read_word(stream);
            s32 pair_block = allocate_guarded_memory(memory, (u16)pairs->ascender * 6);
            s32 pair_count_ptr = (s32)&pairs->ascender;
            pairs->caret_rise = pair_block;
            s32 j = 0;
            if (*(u16 *)pair_count_ptr > 0) {
                do {
                    *(s32 *)(pairs->caret_rise + j * 6) = read_dword(stream);
                    *(s16 *)(pairs->caret_rise + j * 6 + 4) = read_word(stream);
                    j++;
                } while (j < (u16)pairs->ascender);
            }
            subtable->kerning_pairs = (s32)pairs;
        }
        ((s32 *)kerning->previous_node)[i] = (s32)subtable;
    }
    return kerning;
}

// fn_00943b60 exact
u32 load_table_record(MemoryPool *owner, FontStream *input)
{
    Finance **output;
    output = (Finance **)allocate_guarded_memory(owner, 0x14);
    *output = (Finance *)owner;
    u32 field_value = read_dword(input);
    output[1] = (Finance *)field_value;
    field_value = read_dword(input);
    output[2] = (Finance *)field_value;
    field_value = read_dword(input);
    output[3] = (Finance *)field_value;
    field_value = read_dword(input);
    output[4] = (Finance *)field_value;
    return (u32)output;
}

// fn_00943bb0 exact
MatchReportSheet *load_metrics_header(MemoryPool *memory, FontStream *stream)
{
    MatchReportSheet *header = (MatchReportSheet *)allocate_guarded_memory(memory, 40);
    header->home_club_id = (GlyphHinter *)memory;
    header->club_id = read_dword(stream);
    header->match_day = read_word(stream);
    header->match_year = read_word(stream);
    header->zone_totals[0] = read_word(stream);
    header->zone_totals[1] = read_word(stream);
    header->zone_totals[2] = read_word(stream);
    header->zone_totals[3] = read_word(stream);
    header->zone_totals[4] = read_word(stream);
    header->zone_totals[5] = read_word(stream);
    header->zone_totals[6] = read_word(stream);
    header->zone_totals[7] = read_word(stream);
    header->zone_totals[8] = read_word(stream);
    header->zone_totals[9] = read_word(stream);
    header->zone_totals[10] = read_word(stream);
    header->zone_totals[11] = read_word(stream);
    header->zone_totals[12] = read_word(stream);
    header->zone_totals[13] = read_word(stream);
    return header;
}

// fn_00943c80 exact
Club *load_glyph_metrics(MemoryPool *memory, FontStream *stream, s32 glyph_count, s32 metric_count)
{
    Finance **metrics;
    metrics = (Finance **)allocate_guarded_memory(memory, 20);
    *metrics = (Finance *)memory;
    metrics[1] = (Finance *)glyph_count;
    metrics[2] = (Finance *)metric_count;
    metrics[3] = (Finance *)allocate_guarded_memory(memory, glyph_count * 2);
    metrics[4] = (Finance *)allocate_guarded_memory(memory, glyph_count * 2);
    s32 i = 0;
    if (metric_count > 0) {
        do {
            ((s16 *)metrics[4])[i] = read_word(stream);
            ((s16 *)metrics[3])[i] = read_word(stream);
            i++;
        } while (i < metric_count);
    }
    s16 last_advance = ((s16 *)metrics[4])[i - 1];
    if (i < glyph_count) {
        do {
            ((s16 *)metrics[4])[i] = last_advance;
            ((s16 *)metrics[3])[i] = read_word(stream);
            i++;
        } while (i < glyph_count);
    }
    return (Club *)metrics;
}

// fn_00943d30 exact
s16 get_units_per_em(FontFace *font)
{
    s16 result = 2048;
    MatchReportSheet *header = (MatchReportSheet *)font->head_table;
    if (header != 0) {
        result = header->zone_totals[5];
    }
    return result;
}

// fn_00943d50 exact
u32 get_max_point_count(FontFace *arg)
{
    s16 *pointer;
    pointer = (s16 *)arg->max_profile_table;
    s16 first = pointer[5];
    s16 second = pointer[7];
    return (u32)(s32)(first > second ? first : second);
}

// fn_00943d70 exact
void get_line_metrics(FontFace *font, LineMetrics *out_horizontal, LineMetrics *out_vertical)
{
    out_vertical->is_present = 0;
    out_horizontal->is_present = 0;
    out_horizontal->underline_position = 0;
    out_horizontal->underline_thickness = 0;
    out_vertical->underline_position = 0;
    out_vertical->underline_thickness = 0;
    out_horizontal->underline_position = font->underline_position;
    out_horizontal->underline_thickness = font->underline_thickness;
    if (font->horizontal_header != 0) {
        out_horizontal->is_present = (GlyphHinter *)1;
        s32 doublings = 0;
        out_horizontal->ascender = *(s16 *)(font->horizontal_header + 8);
        out_horizontal->descender = *(s16 *)(font->horizontal_header + 10);
        out_horizontal->line_gap = *(s16 *)(font->horizontal_header + 12);
        out_horizontal->max_advance_width = *(s16 *)(font->horizontal_header + 14);
        out_horizontal->caret_rise = *(s16 *)(font->horizontal_header + 24);
        out_horizontal->caret_run = *(s16 *)(font->horizontal_header + 22);
        while (1) {
            s32 rise = out_horizontal->caret_rise;
            if (rise < 0x10000 && rise > -0x10000) {
                s32 run = out_horizontal->caret_run;
                if (run < 0x10000 && run > -0x10000) {
                    out_horizontal->caret_rise = rise * 2;
                    out_horizontal->caret_run = run * 2;
                    doublings++;
                    if (doublings >= 16) {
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
    if (font->vertical_header != 0) {
        out_vertical->is_present = (GlyphHinter *)1;
        s32 vertical_doublings = 0;
        out_vertical->ascender = *(s16 *)(font->vertical_header + 8);
        out_vertical->descender = *(s16 *)(font->vertical_header + 10);
        out_vertical->line_gap = *(s16 *)(font->vertical_header + 12);
        out_vertical->max_advance_width = *(s16 *)(font->vertical_header + 14);
        out_vertical->caret_rise = *(s16 *)(font->vertical_header + 24);
        out_vertical->caret_run = *(s16 *)(font->vertical_header + 22);
        while (1) {
            s32 vertical_rise = out_vertical->caret_rise;
            if (vertical_rise < 0x10000 && vertical_rise > -0x10000) {
                s32 vertical_run = out_vertical->caret_run;
                if (vertical_run < 0x10000 && vertical_run > -0x10000) {
                    out_vertical->caret_rise = vertical_rise * 2;
                    out_vertical->caret_run = vertical_run * 2;
                    vertical_doublings++;
                    if (vertical_doublings >= 16) {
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
}

// fn_00943ec0 exact
void destroy_character_map(FontFace *font, u32 value)
{
    CharacterMap *char_map = font->character_map;
    if (char_map != 0) {
        s32 i = 0;
        if (char_map->encoding_count > 0) {
            do {
                check_guarded_memory((MemoryPool *)char_map->memory_pool, (char *)((s32 *)char_map->encoding_records)[i]);
                i++;
            } while (i < char_map->encoding_count);
        }
        check_guarded_memory((MemoryPool *)char_map->memory_pool, (char *)char_map->encoding_records);
        check_guarded_memory((MemoryPool *)char_map->memory_pool, (char *)char_map->table_data);
        check_guarded_memory((MemoryPool *)char_map->memory_pool, (char *)char_map);
        font->character_map = 0;
        return;
    }
    font->character_map = 0;
}

// fn_00943f30 exact
extern "C" s32 _setjmp(s32 *);
namespace here {
    void free_pool_memory(s32);  // fn_00944350
}

extern "C" void close_font(s32 font, s32 *out_error)
{
    if (out_error != 0 && (*out_error = _setjmp((s32 *)((FontFace *)font)->memory_pool->error_jump)) != 0) {
        here::free_pool_memory((s32)((FontFace *)font)->memory_pool);
        return;
    }
    s32 i;
    s32 *table = (s32 *)((FontFace *)font)->font_collection;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table[3]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->table_directory;
    if (table != 0) {
        for (i = 0; i < *(s16 *)(table + 2); i++) {
            s32 *entry = ((s32 **)table[4])[i];
            check_guarded_memory((MemoryPool *)entry[0], (char *)entry);
        }
        check_guarded_memory((MemoryPool *)table[0], (char *)table[4]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->head_table;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->horizontal_header;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->vertical_header;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->horizontal_metrics;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table[3]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table[4]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->vertical_metrics;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table[3]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table[4]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->max_profile_table;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->glyph_locations;
    if (table != 0) {
        check_guarded_memory((MemoryPool *)table[0], (char *)table[1]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    table = (s32 *)((FontFace *)font)->character_map;
    if (table != 0) {
        for (i = 0; i < *(s16 *)((s32)table + 6); i++) {
            check_guarded_memory((MemoryPool *)table[0], (char *)((s32 *)table[2])[i]);
        }
        check_guarded_memory((MemoryPool *)table[0], (char *)table[2]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table[3]);
        check_guarded_memory((MemoryPool *)table[0], (char *)table);
    }
    ListNode *kerning = (ListNode *)((FontFace *)font)->kerning_table;
    if (kerning != 0) {
        for (i = 0; i < (s32)kerning->next_node; i++) {
            s32 *part = ((s32 **)kerning->previous_node)[i];
            if (*(s16 *)(part + 1) == 0) {
                s32 *pairs = (s32 *)part[3];
                if (pairs != 0) {
                    check_guarded_memory((MemoryPool *)pairs[0], (char *)pairs[3]);
                    check_guarded_memory((MemoryPool *)pairs[0], (char *)pairs);
                }
            }
            check_guarded_memory((MemoryPool *)part[0], (char *)part);
        }
        check_guarded_memory((MemoryPool *)kerning->item, (char *)kerning->previous_node);
        check_guarded_memory((MemoryPool *)kerning->item, (char *)kerning);
    }
    destroy_hinting_context((HintingContext *)((FontFace *)font)->hinting_context);
    check_guarded_memory(((FontFace *)font)->memory_pool, (char *)font);
}

// fn_00944180 exact
namespace here {
    __declspec(noreturn) void jump_to_saved_state(s32, s32);  // fn_0094791c
}

s32 raise_font_error(MemoryPool *pool, s32 code)  // fn_00944180
{
    pool->state_signature = 0x5500aaff;
    here::jump_to_saved_state((s32)pool->error_jump, code);
}

// fn_009441a0 plays
MemoryPool *create_memory_pool(s32 out_error)
{
    MemoryPool *pool;
    s32 remaining;
    s32 *cache_slot;
    s32 i;
    Club *slots;
    *(s32 *)out_error = 0;
    pool = (MemoryPool *)allocate(164);
    if (pool != 0) {
        pool->start_signature = -0x54eaff01;
        pool->state_signature = -0x55ffaaff;
        pool->end_signature = -0x5a5aa5a6;
        pool->used_blocks = 0;
        pool->capacity = 501;
        pool->next_entry = 0;
        slots = (Club *)allocate(2004);
        pool->blocks = (s32 *)slots;
        if (slots != 0) {
            i = 0;
            if (pool->capacity > 0) {
                do {
                    i++;
                    pool->blocks[i - 1] = 0;
                } while (i < pool->capacity);
            }
        } else {
            free_memory((s32)pool);
            pool = 0;
            *(s32 *)out_error = 0x2718;
        }
    } else {
        *(s32 *)out_error = 0x2718;
    }
    cache_slot = &pool->cached_sizes[0];
    for (remaining = 6; remaining != 0; remaining--) {
        cache_slot[-6] = 0;
        *cache_slot = 0;
        cache_slot[6] = 1;
        cache_slot++;
    }
    return pool;
}

// fn_00944250 exact
u32 allocate_cached_block(MemoryPool *pool, s32 size, s32 slot)
{
    if (pool->is_cache_free[slot] != 0) {
        pool->is_cache_free[slot] = 0;
        if (size > (u32)pool->cached_sizes[slot]) {
            check_guarded_memory(pool, (char *)pool->cached_blocks[slot]);
            pool->cached_blocks[slot] = allocate_guarded_memory(pool, size);
            pool->cached_sizes[slot] = size;
        }
        return pool->cached_blocks[slot];
    }
    return allocate_guarded_memory(pool, size);
}

// fn_009442c0 exact
namespace here {
    u32 check_guarded_memory(u32, u32);  // fn_009445d0
}

u32 release_cached_blocks(MemoryPool *self)
{
    Club *entry;
    s32 *cursor = &self->cached_blocks[0];
    u32 result = 0;
    for (u32 i = 0; i != 6; ++i) {
        entry = (Club *)cursor[0];
        result = here::check_guarded_memory((u32)self, (u32)entry);
        cursor[0] = 0;
        cursor[6] = 0;
        cursor[12] = 1;
        cursor++;
    }
    return result;
}

// fn_00944300 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

u32 destroy_memory_pool(MemoryPool *self)
{
    Preferences *slot;
    for (u32 index = 0; index < 6; ++index) {
        slot = (Preferences *)((s32)&self->cached_blocks[0] + index * 4u);
        check_guarded_memory(self, (char *)slot->id);
        slot->id = 0;
        slot->disliked_clubs[2] = 0;
        slot->disliked_staff[2] = (Person *)1;
    }
    here::free_memory((u32)self->blocks);
    return here::free_memory((u32)self);
}

// fn_00944350 exact
void free_pool_memory(MemoryPool *pool, u32 value)
{
    Club *blocks;
    Club *slot;
    if (pool != 0) {
        s32 count = pool->capacity;
        blocks = (Club *)pool->blocks;
        if (count > 0) {
            slot = blocks;
            while (count != 0) {
                s32 block = slot->id;
                if (block != 0) {
                    free_memory(block);
                }
                slot = (Club *)slot->name;
                count--;
            }
        }
        free_memory((s32)blocks);
        free_memory((s32)pool);
    }
}

// fn_009443a0 exact
namespace here {
    __declspec(noreturn) void jump_to_saved_state(s32, s32);  // fn_0094791c
}

u32 allocate_guarded_memory(MemoryPool *pool, s32 size)  // fn_009443a0
{
    if ((Finance *)pool == 0) {
        *(s32 *)156 = 0x5500aaff;
        here::jump_to_saved_state(16, 0x271b);
    }
    s32 block = allocate(size + 18);
    if (block == 0) {
        ((Finance *)pool)->field_9c = 0x5500aaff;
        here::jump_to_saved_state((s32)pool->error_jump, 0x2718);
    }
    *(s32 *)block = -0x55ac3a56;
    *(s32 *)(block + 4) = size;
    *(s8 *)(block + size + 16) = 90;
    *(s8 *)(block + size + 17) = -16;
    s32 capacity = ((Finance *)pool)->club_id;
    if ((s32)((Finance *)pool)->competition >= capacity) {
        ((Finance *)pool)->field_9c = 0x5500aaff;
        here::jump_to_saved_state((s32)pool->error_jump, 0x271c);
    }
    s32 entry_index = (s32)((Finance *)pool)->field_98;
    s32 i = 0;
    Club *blocks = ((Finance *)pool)->stages;
    for (i = 0; i < capacity; i++) {
        if (*(s32 *)((s32)blocks + entry_index * 4) == 0) {
            *(s32 *)((s32)blocks + entry_index * 4) = block;
            *(s32 *)(block + 8) = entry_index;
            pool->used_blocks += 1;
            break;
        }
        entry_index = (u32)(entry_index + 1) % (u32)capacity;
    }
    pool->next_entry = entry_index;
    if (i >= capacity) {
        ((Finance *)pool)->field_9c = 0x5500aaff;
        here::jump_to_saved_state((s32)pool->error_jump, 0x2721);
    }
    return block + 16;
}

// fn_00944480 exact
namespace here {
    __declspec(noreturn) void jump_to_saved_state(s32, s32);  // fn_0094791c
}

u32 resize_guarded_memory(MemoryPool *pool, char *memory, s32 size)  // fn_00944480
{
    if (memory != 0) {
        s32 header = (s32)memory - 16;
        if (*(s32 *)((s32)memory - 16) != -0x55ac3a56) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
        }
        s32 old_size = *(s32 *)(header + 4);
        if (*(s8 *)(old_size + header + 16) != 90) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
        }
        if (*(s8 *)(old_size + header + 17) != -16) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
        }
        s32 used_count = (s32)((Finance *)pool)->competition;
        Club *blocks = ((Finance *)pool)->stages;
        if (used_count > 0 && used_count <= ((Finance *)pool)->club_id) {
            s32 entry_index = *(s32 *)(header + 8);
            s32 new_block = resize_memory_block(header, size + 18);
            *(s32 *)((s32)blocks + entry_index * 4) = new_block;
            if (new_block == 0) {
                ((Finance *)pool)->field_9c = 0x5500aaff;
                here::jump_to_saved_state((s32)pool->error_jump, 0x271e);
            }
            if (*(s32 *)new_block != -0x55ac3a56) {
                ((Finance *)pool)->field_9c = 0x5500aaff;
                here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
            }
            *(s32 *)(new_block + 4) = size;
            *(s8 *)(new_block + size + 16) = 90;
            *(s8 *)(new_block + size + 17) = -16;
            if (entry_index >= ((Finance *)pool)->club_id) {
                ((Finance *)pool)->field_9c = 0x5500aaff;
                here::jump_to_saved_state((s32)pool->error_jump, 0x271f);
            }
            return new_block + 16;
        }
        ((Finance *)pool)->field_9c = 0x5500aaff;
        here::jump_to_saved_state((s32)pool->error_jump, 0x271d);
    }
    return 0;
}

// fn_009445d0 exact
namespace here {
    __declspec(noreturn) void jump_to_saved_state(s32, s32);  // fn_0094791c
}

void check_guarded_memory(MemoryPool *pool, char *memory)  // fn_009445d0
{
    if ((Finance *)pool == 0) {
        *(s32 *)156 = 0x5500aaff;
        here::jump_to_saved_state(16, 0x271b);
    }
    if (memory != 0) {
        s32 header = (s32)memory - 16;
        if (*(s32 *)((s32)memory - 16) != -0x55ac3a56) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
        }
        s32 size = *(s32 *)(header + 4);
        if (*(s8 *)(size + header + 16) != 90) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
        }
        if (*(s8 *)(size + header + 17) != -16) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x2719);
        }
        Club *blocks = ((Finance *)pool)->stages;
        s32 entry_index = *(s32 *)(header + 8);
        if (*(s32 *)((s32)blocks + entry_index * 4) != header) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            here::jump_to_saved_state((s32)pool->error_jump, 0x271f);
        }
        *(s32 *)((s32)blocks + entry_index * 4) = 0;
        pool->used_blocks -= 1;
        free_memory(header);
    }
}

// fn_009446a0 plays
void sort_shorts_ascending(s32 values, s32 count)
{
    s32 swapped;
    s16 *ptr;
    s32 last = count - 1;
    do {
        swapped = 0;
        if (last <= 0) {
            break;
        }
        ptr = (s16 *)values;
        s32 remaining = last;
        do {
            s16 next = ptr[1];
            s16 current = *ptr;
            if (next < current) {
                *ptr = next;
                swapped = 1;
                ptr[1] = current;
            }
            ptr++;
            remaining--;
        } while (remaining != 0);
    } while ((s16)swapped != 0);
}

// fn_009446e0 plays
s32 multiply_fixed(s32 left, s32 right)
{
    s32 sign;
    if (left < 0) {
        sign = -1;
        left = -left;
        if (right < 0) {
            right = -right;
            sign = 1;
        }
    } else {
        sign = 1;
        if (right < 0) {
            right = -right;
            sign = -1;
        }
    }
    return (((u32)((u16)left * (u16)right) >> 16) + (u16)right * (u16)(left >> 16) + (u16)left * (u16)(right >> 16) + (u16)(left >> 16) * (u16)(right >> 16) * 0x10000) * sign;
}

// fn_00944760 plays
u32 multiply_to_fraction(s32 left, s32 right)
{
    s32 sign;
    if (left < 0) {
        sign = -1;
        left = -left;
        if (right < 0) {
            right = -right;
            sign = 1;
        }
    } else {
        sign = 1;
        if (right < 0) {
            right = -right;
            sign = -1;
        }
    }
    return (((u16)(left >> 16) * 0x10000 + (u16)left) * (u16)(right >> 16) * 1024 + (u16)right * (u16)(left >> 16) * 1024 + ((u32)((u16)right * (u16)left) >> 6)) * sign;
}

// fn_009447e0 plays
u32 multiply_by_fraction(TeamAward *team_award, s16 fraction)
{
    s32 sign;
    if ((s32)team_award < 0) {
        team_award = (TeamAward *)-(s32)team_award;
        sign = -1;
        if (fraction < 0) {
            sign = 1;
            fraction = -fraction;
        }
    } else {
        sign = 1;
        if (fraction < 0) {
            sign = -1;
            fraction = -fraction;
        }
    }
    return (((u32)((u16)(s32)team_award * (u16)fraction) >> 14) + (u16)((s32)team_award >> 16) * (u16)fraction * 4) * sign;
}

// fn_00944840 plays
u32 divide_fixed(s32 dividend, s32 divisor)
{
    s32 sign;
    s32 scaled_divisor;
    u32 leftover;
    if (dividend < 0) {
        sign = -1;
        dividend = -dividend;
        if (divisor < 0) {
            sign = 1;
            divisor = -divisor;
        }
    } else {
        sign = 1;
        if (divisor < 0) {
            sign = -1;
            divisor = -divisor;
        }
    }
    leftover = dividend % (u32)divisor;
    if (leftover > 0xffff) {
        scaled_divisor = divisor;
        do {
            leftover = leftover >> 1;
            scaled_divisor = scaled_divisor >> 1;
        } while (leftover > 0xffff);
    } else {
        scaled_divisor = divisor;
    }
    return (leftover * 0x10000 / (u32)scaled_divisor + dividend / (u32)divisor * 0x10000) * sign;
}

// fn_009448b0 plays
u32 get_vector_length(s32 x_fixed, s32 y_fixed)
{
    s32 third_guess;
    s32 second_guess;
    s32 guess;
    s32 product_x_sign;
    s32 ratio_x;
    s32 sign_x;
    s32 divisor;
    s32 estimate;
    u32 abs_x;
    s32 scaled;
    u32 leftover;
    s32 magnitude_x;
    s32 product_y_sign;
    s32 ratio_y;
    s32 sign_y;
    s32 divisor_y;
    u32 abs_y;
    s32 scaled_y;
    u32 remainder_y;
    s32 magnitude_y;
    s32 product_sign;
    s32 quotient_three;
    s32 sign_three;
    s32 divisor_three;
    u32 numerator;
    s32 scaled_three;
    u32 remainder_three;
    s32 magnitude;
    if (x_fixed < 0) {
        x_fixed = -x_fixed;
    }
    if (y_fixed < 0) {
        y_fixed = -y_fixed;
    }
    if (x_fixed != 0) {
        if (y_fixed == 0) {
            return x_fixed;
        }
        if (x_fixed > y_fixed) {
            estimate = (y_fixed >> 1) + x_fixed;
        } else {
            estimate = (x_fixed >> 1) + y_fixed;
        }
        if (x_fixed < 0) {
            abs_x = -x_fixed;
            sign_x = -1;
            divisor = estimate;
            if (estimate < 0) {
                sign_x = 1;
                divisor = -estimate;
            }
        } else {
            sign_x = 1;
            divisor = estimate;
            abs_x = x_fixed;
            if (estimate < 0) {
                sign_x = -1;
                abs_x = x_fixed;
                divisor = -estimate;
            }
        }
        leftover = abs_x % (u32)divisor;
        if (leftover > 0xffff) {
            scaled = divisor;
            do {
                leftover = leftover >> 1;
                scaled = scaled >> 1;
            } while (leftover > 0xffff);
        } else {
            scaled = divisor;
        }
        ratio_x = (leftover * 0x10000 / (u32)scaled + abs_x / (u32)divisor * 0x10000) * sign_x;
        if (x_fixed < 0) {
            magnitude_x = -x_fixed;
            product_x_sign = -1;
            if (ratio_x < 0) {
                product_x_sign = 1;
                ratio_x = -ratio_x;
            }
        } else {
            product_x_sign = 1;
            magnitude_x = x_fixed;
            if (ratio_x < 0) {
                product_x_sign = -1;
                magnitude_x = x_fixed;
                ratio_x = -ratio_x;
            }
        }
        if (y_fixed < 0) {
            abs_y = -y_fixed;
            sign_y = -1;
            divisor_y = estimate;
            if (estimate < 0) {
                sign_y = 1;
                divisor_y = -estimate;
            }
        } else {
            sign_y = 1;
            divisor_y = estimate;
            abs_y = y_fixed;
            if (estimate < 0) {
                sign_y = -1;
                abs_y = y_fixed;
                divisor_y = -estimate;
            }
        }
        remainder_y = abs_y % (u32)divisor_y;
        if (remainder_y > 0xffff) {
            scaled_y = divisor_y;
            do {
                remainder_y = remainder_y >> 1;
                scaled_y = scaled_y >> 1;
            } while (remainder_y > 0xffff);
        } else {
            scaled_y = divisor_y;
        }
        ratio_y = (remainder_y * 0x10000 / (u32)scaled_y + abs_y / (u32)divisor_y * 0x10000) * sign_y;
        if (y_fixed < 0) {
            magnitude_y = -y_fixed;
            product_y_sign = -1;
            if (ratio_y < 0) {
                product_y_sign = 1;
                ratio_y = -ratio_y;
            }
        } else {
            product_y_sign = 1;
            magnitude_y = y_fixed;
            if (ratio_y < 0) {
                product_y_sign = -1;
                magnitude_y = y_fixed;
                ratio_y = -ratio_y;
            }
        }
        guess = (s32)(estimate + (((u32)((u16)magnitude_y * (u16)ratio_y) >> 16) + (u16)ratio_y * (u16)(magnitude_y >> 16) + (u16)magnitude_y * (u16)(ratio_y >> 16) + (u16)(magnitude_y >> 16) * (u16)(ratio_y >> 16) * 0x10000) * product_y_sign + (((u32)((u16)magnitude_x * (u16)ratio_x) >> 16) + (u16)ratio_x * (u16)(magnitude_x >> 16) + (u16)magnitude_x * (u16)(ratio_x >> 16) + (u16)(magnitude_x >> 16) * (u16)(ratio_x >> 16) * 0x10000) * product_x_sign + 1) >> 1;
        if (x_fixed < 0) {
            numerator = -x_fixed;
            sign_three = -1;
            divisor_three = guess;
            if (guess < 0) {
                sign_three = 1;
                divisor_three = -guess;
            }
        } else {
            sign_three = 1;
            divisor_three = guess;
            numerator = x_fixed;
            if (guess < 0) {
                sign_three = -1;
                numerator = x_fixed;
                divisor_three = -guess;
            }
        }
        remainder_three = numerator % (u32)divisor_three;
        if (remainder_three > 0xffff) {
            scaled_three = divisor_three;
            do {
                remainder_three = remainder_three >> 1;
                scaled_three = scaled_three >> 1;
            } while (remainder_three > 0xffff);
        } else {
            scaled_three = divisor_three;
        }
        quotient_three = (remainder_three * 0x10000 / (u32)scaled_three + numerator / (u32)divisor_three * 0x10000) * sign_three;
        if (x_fixed < 0) {
            magnitude = -x_fixed;
            product_sign = -1;
            if (quotient_three < 0) {
                product_sign = 1;
                quotient_three = -quotient_three;
            }
        } else {
            product_sign = 1;
            magnitude = x_fixed;
            if (quotient_three < 0) {
                product_sign = -1;
                magnitude = x_fixed;
                quotient_three = -quotient_three;
            }
        }
        second_guess = (s32)((((u32)((u16)magnitude * (u16)quotient_three) >> 16) + (u16)quotient_three * (u16)(magnitude >> 16) + (u16)magnitude * (u16)(quotient_three >> 16) + (u16)(magnitude >> 16) * (u16)(quotient_three >> 16) * 0x10000) * product_sign + guess + multiply_fixed(y_fixed, divide_fixed(y_fixed, guess)) + 1) >> 1;
        third_guess = multiply_fixed(x_fixed, divide_fixed(x_fixed, second_guess));
        return multiply_fixed(y_fixed, divide_fixed(y_fixed, second_guess)) + second_guess + third_guess + 1 >> 1;
    }
    return y_fixed;
}

// fn_00944c10 plays
extern "C" u32 (__stdcall *g_0096720c)(u32, u32, u32, u32, u32, u32, u32);
/* EnumPrintersA of Windows */

extern "C" u32 __stdcall enumerate_printers(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth, u32 seventh)  // fn_00944c10
{
    return g_0096720c(first, second, third, fourth, fifth, sixth, seventh);
}

// fn_00944c16 plays
extern "C" u32 (__stdcall *g_00967260)(u32);
/* PrintDlgA of Windows */

extern "C" u32 __stdcall show_print_dialog(u32 first)  // fn_00944c16
{
    return g_00967260(first);
}

// fn_00944c1c plays
extern "C" u32 (__stdcall *g_0096700c)(u32, u32, u32);
/* DirectDrawCreate of Windows */

extern "C" u32 __stdcall create_direct_draw(u32 first, u32 second, u32 third)  // fn_00944c1c
{
    return g_0096700c(first, second, third);
}

// fn_00944c22 plays
extern "C" u32 (__stdcall *g_00967014)(u32, u32, u32);
/* DirectSoundCreate of Windows */

extern "C" u32 __stdcall create_direct_sound(u32 first, u32 second, u32 third)  // fn_00944c22
{
    return g_00967014(first, second, third);
}

// fn_00944c28 plays
extern "C" u32 (__stdcall *g_00967214)(u32, u32);
/* gethostname of Windows */

extern "C" u32 __stdcall get_local_host_name(u32 first, u32 second)  // fn_00944c28
{
    return g_00967214(first, second);
}

// fn_00944c2e plays
extern "C" u32 (__stdcall *g_00967218)(u32, u32);
/* WSAStartup of Windows */

extern "C" u32 __stdcall start_windows_sockets(u32 first, u32 second)  // fn_00944c2e
{
    return g_00967218(first, second);
}

// fn_00944c34 plays
extern "C" u32 (__stdcall *g_0096721c)();
/* WSACleanup of Windows */

extern "C" u32 __stdcall shut_down_windows_sockets()  // fn_00944c34
{
    return g_0096721c();
}

// fn_00944c3a plays
extern "C" u32 (__stdcall *g_00967220)(u32);
/* closesocket of Windows */

extern "C" u32 __stdcall close_network_socket(u32 first)  // fn_00944c3a
{
    return g_00967220(first);
}

// fn_00944c40 plays
extern "C" u32 (__stdcall *g_00967224)(u32, u32, u32);
/* accept of Windows */

extern "C" u32 __stdcall accept_network_connection(u32 first, u32 second, u32 third)  // fn_00944c40
{
    return g_00967224(first, second, third);
}

// fn_00944c46 plays
extern "C" u32 (__stdcall *g_00967228)(u32, u32, u32);
/* gethostbyaddr of Windows */

extern "C" u32 __stdcall look_up_host_by_address(u32 first, u32 second, u32 third)  // fn_00944c46
{
    return g_00967228(first, second, third);
}

// fn_00944c4c plays
extern "C" u32 (__stdcall *g_0096722c)();
/* WSAGetLastError of Windows */

extern "C" u32 __stdcall get_last_socket_error()  // fn_00944c4c
{
    return g_0096722c();
}

// fn_00944c52 plays
extern "C" u32 (__stdcall *g_00967230)(u32, u32, u32, u32);
/* send of Windows */

extern "C" u32 __stdcall send_on_socket(u32 first, u32 second, u32 third, u32 fourth)  // fn_00944c52
{
    return g_00967230(first, second, third, fourth);
}

// fn_00944c58 plays
extern "C" u32 (__stdcall *g_00967234)(u32, u32, u32, u32);
/* recv of Windows */

extern "C" u32 __stdcall receive_from_socket(u32 first, u32 second, u32 third, u32 fourth)  // fn_00944c58
{
    return g_00967234(first, second, third, fourth);
}

// fn_00944c5e plays
extern "C" u32 (__stdcall *g_00967238)(u32, u32, u32, u32, u32, u32);
/* sendto of Windows */

extern "C" u32 __stdcall send_socket_datagram(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)  // fn_00944c5e
{
    return g_00967238(first, second, third, fourth, fifth, sixth);
}

// fn_00944c64 plays
extern "C" u32 (__stdcall *g_00967258)(u32);
/* htons of Windows */

extern "C" u32 __stdcall convert_to_network_order(u32 first)  // fn_00944c64
{
    return g_00967258(first);
}

// fn_00944c6a plays
extern "C" u32 (__stdcall *g_0096723c)(u32, u32, u32, u32, u32, u32);
/* recvfrom of Windows */

extern "C" u32 __stdcall receive_socket_datagram(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)  // fn_00944c6a
{
    return g_0096723c(first, second, third, fourth, fifth, sixth);
}

// fn_00944c70 plays
extern "C" u32 (__stdcall *g_00967240)(u32, u32);
/* listen of Windows */

extern "C" u32 __stdcall listen_on_socket(u32 first, u32 second)  // fn_00944c70
{
    return g_00967240(first, second);
}

// fn_00944c76 plays
extern "C" u32 (__stdcall *g_00967244)(u32, u32, u32);
/* bind of Windows */

extern "C" u32 __stdcall bind_socket_address(u32 first, u32 second, u32 third)  // fn_00944c76
{
    return g_00967244(first, second, third);
}

// fn_00944c7c plays
extern "C" u32 (__stdcall *g_00967248)(u32, u32, u32);
/* ioctlsocket of Windows */

extern "C" u32 __stdcall control_socket_mode(u32 first, u32 second, u32 third)  // fn_00944c7c
{
    return g_00967248(first, second, third);
}

// fn_00944c82 plays
extern "C" u32 (__stdcall *g_0096724c)(u32, u32, u32);
/* connect of Windows */

extern "C" u32 __stdcall connect_network_socket(u32 first, u32 second, u32 third)  // fn_00944c82
{
    return g_0096724c(first, second, third);
}

// fn_00944c88 plays
extern "C" u32 (__stdcall *g_00967250)(u32, u32, u32, u32, u32);
/* setsockopt of Windows */

extern "C" u32 __stdcall set_socket_option(u32 first, u32 second, u32 third, u32 fourth, u32 fifth)  // fn_00944c88
{
    return g_00967250(first, second, third, fourth, fifth);
}

// fn_00944c8e plays
extern "C" u32 (__stdcall *g_00967254)(u32, u32, u32);
/* socket of Windows */

extern "C" u32 __stdcall open_network_socket(u32 first, u32 second, u32 third)  // fn_00944c8e
{
    return g_00967254(first, second, third);
}
