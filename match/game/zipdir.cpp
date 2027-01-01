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

// fn_00932590 exact alone
#include "match.h"
#include "records.h"
extern "C" float g_009713cc[];
extern "C" float g_00968f18[];

extern "C" u8 persons[];  // g_00ae23bc

s32 fn_00932590(s32 first, s32 second)
{
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    Person *first_person = (Person *)(*(s32 *)persons + *(s32 *)first * 110);
    Person *second_person = (Person *)(*(s32 *)persons + *(s32 *)second * 110);
    float first_score = (float)(*(s16 *)(first + 15) * 5 + *(s16 *)(first + 17) * 3 + *(s16 *)(first + 12)) / (float)first_games;
    float second_score = (float)(*(s16 *)(second + 15) * 5 + *(s16 *)(second + 17) * 3 + *(s16 *)(second + 12)) / (float)second_games;
    if ((s32)first_person->player != 0) {
        first_score *= (float)((float)((Player *)(*(s32 *)((s32)first_person + 97)))->current_reputation * g_009713cc[0] + 4.0);
    }
    Player *second_player = (Player *)((s32)second_person->player);
    if (second_player != 0) {
        second_score *= (float)((float)second_player->current_reputation * g_009713cc[0] + 4.0);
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

// fn_009326e0 plays alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 binary_read_mode[];  // g_0098f928
extern "C" u8 file_write_mode[];  // g_009c7848
extern "C" u8 g_00ad6a70[];
extern "C" u8 g_00ad6a90[];
extern "C" u8 g_00ad6aac[];
extern "C" u8 zipdir_source[];  // g_00ad6ab0
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 text_buffer[];  // g_00de1f64
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void delete_object(s32);  // fn_00944c94
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" s32 allocate_object(s32);  // fn_00944cf1
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void close_file(s32);  // fn_00945a09
extern "C" s32 open_file(s32, s32);  // fn_00945b00
extern "C" s32 read_file(s32, s32, s32, s32);  // fn_00945bfe
extern "C" void write_file(s32, s32, s32, s32);  // fn_00945ce6
extern "C" void fn_00946a22(s32, s32, s32);
extern "C" s32 fn_00946aae(s32);
extern "C" s32 strcmp(s8 *, s8 *);
extern "C" s8 *strcpy(s8 *, s8 *);

u32 fn_009326e0(s32 zip_path, s32 entry_name, s32 mode, s32 version, s32 user_value)
{
    u8 whole_frame[512];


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
        zip = allocate_object(0xa3191);
        if (zip == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)zipdir_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 82);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return 0;
        }
        *(s32 *)(zip + 0xa318d) = 0;
        *(s32 *)(zip + 0xa3189) = 0;
        *(s32 *)(zip + 0xa3185) = 0;
        *(s32 *)(zip + 4) = mode;
        if (mode == 1) {
            file = open_file(zip_path, (u32)file_write_mode);
            *(s32 *)zip = file;
            if (file == 0) {
                new_file = open_file(zip_path, (u32)g_00ad6aac);
                *(s32 *)zip = new_file;
                if (new_file == 0) {
                    delete_object(zip);
                    return 0;
                }
                header = zip + 25;
                *(s32 *)header = user_value;
                *(s32 *)(zip + 29) = version;
                *(s32 *)(zip + 33) = 0;
                write_file(header, 0x416ec, 1, new_file);
            } else {
                read_header = zip + 25;
                if (read_file(read_header, 12, 1, file) != 0) {
                    converted = 0;
                    if (*(s32 *)read_header == 1) {
                        *(s32 *)read_header = 3;
                        converted = 1;
                    }
                    if (*(s32 *)read_header == 2) {
                        *(s32 *)read_header = 4;
                        converted = 1;
                    }
                    read_file(read_header + 12, 268, converted != 0 ? 250 : 1000, file);
                }
            }
        } else {
            read_file_handle = open_file(zip_path, (u32)binary_read_mode);
            *(s32 *)zip = read_file_handle;
            if (read_file_handle == 0) {
                delete_object(zip);
                return 0;
            }
            header_read = zip + 25;
            if (read_file(header_read, 12, 1, read_file_handle) != 0) {
                converted_read = 0;
                if (*(s32 *)header_read == 1) {
                    *(s32 *)header_read = 3;
                    converted_read = 1;
                }
                if (*(s32 *)header_read == 2) {
                    *(s32 *)header_read = 4;
                    converted_read = 1;
                }
                read_file(header_read + 12, 268, converted_read != 0 ? 250 : 1000, read_file_handle);
            }
        }
        format = *(s32 *)(zip + 25);
        if (format != 3 && format != 4) {
            close_file(*(s32 *)zip);
            *(s32 *)zip = zero;
            delete_object(zip);
            return 0;
        }
        entry_count = *(s32 *)(zip + 33);
        found = 0;
        for (i = 0, entry = zip + 45; i < entry_count; i++, entry += 268) {
            if (strcmp((s8 *)entry, (s8 *)entry_name) == 0) {
                found = 1;
                break;
            }
        }
        *(s32 *)(zip + 20) = 0;
        *(s32 *)(zip + 16) = 0;
        if (mode == 0) {
            if (found != 0) {
                *(s32 *)(zip + 12) = i;
                fn_00946a22(*(s32 *)zip, *(s32 *)(zip + i * 268 + 37), 0);
                *(s32 *)(zip + 8) = 0;
                return zip;
            }
            print_to_text((u32)text_buffer, (u32)g_00ad6a90, entry_name);
            close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            delete_object(zip);
            return 0;
        }
        if (found != 0) {
            print_to_text((u32)text_buffer, (u32)g_00ad6a70, entry_name);
            close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            delete_object(zip);
            return 0;
        }
        if (entry_count >= 999) {
            close_file(*(s32 *)zip);
            *(s32 *)zip = 0;
            delete_object(zip);
            return 0;
        }
        *(s32 *)(zip + 12) = entry_count;
        entry_index = *(s32 *)(zip + 12);
        scaled_index = entry_index * 33;
        *(s32 *)(zip + 33) = entry_count + 1;
        strcpy((s8 *)(zip + entry_index * 4 + scaled_index * 8 + 45), (s8 *)entry_name);
        fn_00946a22(*(s32 *)zip, 0, 2);
        *(s32 *)(zip + *(s32 *)(zip + 12) * 268 + 37) = fn_00946aae(*(s32 *)zip);
        *(s32 *)(zip + *(s32 *)(zip + 12) * 268 + 41) = 0;
        *(s32 *)(zip + 8) = 0;
        return zip;
    }
    return 0;
}

// fn_00932b00 exact
char *flush_buffered(s32 file)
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
            fn_00946a22(*(s32 *)*(s32 *)handle_ptr, 0, 0);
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
    if (file->field_19 == 4) {
        if (byte_count > 0) {
            while (1) {
                run_length = file->run_length;
                if (run_length != 0 && file->run_used < run_length) {
                    do {
                        if (copied >= byte_count) {
                            return byte_count / size;
                        }
                        *(s8 *)(copied + (s32)out) = file->field_18;
                        copied++;
                        run_used = file->run_used += 1;
                    } while (run_used < file->run_length);
                }
                if (copied < byte_count) {
                    file->run_length = 0;
                    file->run_used = 0;
                    while (1) {
                        buffer_pos = *(s32 *)((char *)file + 668037);
                        if (buffer_pos < *(s32 *)((char *)file + 668045)) {
                            byte = *(s8 *)(buffer_pos + (s32)file + 0x41705);
                            *(s32 *)((char *)file + 668037) = buffer_pos + 1;
                        } else {
                            text = (char *)file + 268037;
                            *(s32 *)((char *)file + 668045) = read_file((s32)text, 1, 0x30d40, (char *)file->file_handle);
                            byte = *text;
                            *(s32 *)((char *)file + 668037) = 1;
                        }
                        if (byte <= 128) {
                            copied++;
                            *(s8 *)(copied + (s32)out - 1) = byte;
                        } else {
                            next_pos = *(s32 *)((char *)file + 668037);
                            file->run_length = byte - 128;
                            if (next_pos < *(s32 *)((char *)file + 668045)) {
                                after_pos = next_pos + 1;
                                file->field_18 = *(s8 *)(next_pos + (s32)file + 0x41705);
                                *(s32 *)((char *)file + 668037) = after_pos;
                            } else {
                                refill = (char *)file + 268037;
                                *(s32 *)((char *)file + 668045) = read_file((s32)refill, 1, 0x30d40, (char *)file->file_handle);
                                *(s32 *)((char *)file + 668037) = 1;
                                file->field_18 = *refill;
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
                    run_byte = file->field_18;
                    if (*(s8 *)((s32)text + i) == (s8)run_byte) {
                        if (run_length + 128 < 255) {
                            file->run_length = run_length + 1;
                        } else {
                            buffer_pos = *(s32 *)((char *)file + 668041);
                            run_marker = ((char *)file)[20] - -128;
                            if (buffer_pos < 0x30d40) {
                                *(s8 *)(buffer_pos + (s32)file + 0x72445) = run_marker;
                                *(s32 *)((char *)file + 668041) += 1;
                            } else {
                                text_2 = (char *)file + 468037;
                                write_file((s32)text_2, 1, buffer_pos, (char *)file->file_handle);
                                *(s32 *)((char *)file + 668041) = 1;
                                *text_2 = run_marker;
                            }
                            next_pos = *(s32 *)((char *)file + 668041);
                            if (next_pos < 0x30d40) {
                                *(s8 *)(next_pos + (s32)file + 0x72445) = file->field_18;
                                *(s32 *)((char *)file + 668041) += 1;
                            } else {
                                byte_buffer = (char *)file + 468037;
                                write_file((s32)byte_buffer, 1, next_pos, (char *)file->file_handle);
                                *(s32 *)((char *)file + 668041) = 1;
                                *byte_buffer = file->field_18;
                            }
                            file->run_length = 1;
                            file->field_18 = *(s8 *)((s32)text + i);
                        }
                    } else {
                        if (run_length <= 1 && run_byte <= 128) {
                            single_pos = *(s32 *)((char *)file + 668041);
                            if (single_pos < 0x30d40) {
                                *(s8 *)(single_pos + (s32)file + 0x72445) = run_byte;
                                *(s32 *)((char *)file + 668041) += 1;
                            } else {
                                flush_buffer = (char *)file + 468037;
                                write_file((s32)flush_buffer, 1, *(s32 *)((char *)file + 668041), (char *)file->file_handle);
                                *(s32 *)((char *)file + 668041) = 1;
                                *flush_buffer = file->field_18;
                            }
                        } else {
                            marker_pos = *(s32 *)((char *)file + 668041);
                            marker = ((char *)file)[20] - -128;
                            if (marker_pos < 0x30d40) {
                                *(s8 *)(marker_pos + (s32)file + 0x72445) = marker;
                                *(s32 *)((char *)file + 668041) += 1;
                            } else {
                                marker_buffer = (char *)file + 468037;
                                write_file((s32)marker_buffer, 1, marker_pos, (char *)file->file_handle);
                                *(s32 *)((char *)file + 668041) = 1;
                                *marker_buffer = marker;
                            }
                            value_pos = *(s32 *)((char *)file + 668041);
                            if (value_pos < 0x30d40) {
                                *(s8 *)(value_pos + (s32)file + 0x72445) = file->field_18;
                                *(s32 *)((char *)file + 668041) += 1;
                            } else {
                                flush_buffer = (char *)file + 468037;
                                write_file((s32)flush_buffer, 1, *(s32 *)((char *)file + 668041), (char *)file->file_handle);
                                *(s32 *)((char *)file + 668041) = 1;
                                *flush_buffer = file->field_18;
                            }
                        }
                        file->run_length = 1;
                        file->field_18 = *(s8 *)((s32)text + i);
                    }
                } else {
                    file->run_length = 1;
                    file->field_18 = *(s8 *)((s32)text + i);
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
    s32 fn_00946aae(s32) throw();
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
            position = here::fn_00946aae(handle->file_handle) + *(s32 *)((u32 *)&zip + 1);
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
            if (handle->field_19 == 4) {
                fn_00946a22(handle->file_handle, entry->field_25, 0);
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
            return fn_00946a22(handle->file_handle, position, 0);
        }
    }
    return -1;
}

// fn_00933170 exact
namespace here {
    s32 fn_00946aae(u32) throw();
}

u32 tell_zip_entry(ZipArchive *object)
{
    u32 index;
    u32 offset;
    u32 value;
    if (!object) {
        return 0xffffffffu;
    }
    if (object->field_19 == 4) {
        index = object->current_entry;
        offset = index * 67u * 4u;
        value = object->position;
        return *(u32 *)((u32)object + offset + 0x25u) + value;
    }
    value = (u32)here::fn_00946aae((u32)object->file_handle);
    index = object->current_entry;
    offset = object[index].data_offset;
    return value - offset;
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
                        fn_00945b13(frame.text, 0, out_folder, current, 0);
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
                            flush_buffered((u32)&frame.result);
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
        flush_buffered((u32)&frame.result);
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
    fn_00945b13(frame.pattern_2, 0, folder, pattern, 0);
    s32 find_error = find_first_matching_file(frame.pattern_2, (FileSearch *)(u32)frame.search, 0);
    frame.values[1] = find_error == 0;
    if (find_error != 0) {
        return 0;
    }
    while (1) {
        fn_00945b13(frame.pattern_2, 0, folder, &frame.search[16], 0);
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
        flush_buffered((u32)frame.values);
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
    s8 fn_0090c2f0(s32);
    s32 fn_00946540(s32, s32) throw();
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
                        while (*(s8 *)(name_pos + (s32)name) != 46 || here::fn_00946540(name_pos + (s32)name + 1, 46) != 0) {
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
                    s8 folded = here::fn_0090c2f0(*(s8 *)(name_pos + (s32)name));
                    if (here::fn_0090c2f0(symbol) != folded) {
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
    is_round_zone = hinter->field_1a;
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
void place_point_between(AutoHinter *hinter, Preferences *outline, s16 is_x, u32 value, s16 first, s16 second, s16 target)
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
        hinted = (Person *)outline->disliked_clubs[2];
        scale = hinter->x_pixels_per_em * 64;
    } else {
        coords = hinter->font_unit_y;
        hinted = outline->favourite_staff[0];
        scale = hinter->y_pixels_per_em * 64;
    }
    target_coord = ((s16 *)coords)[target];
    half = *(s16 *)units_ptr >> 1;
    from_second = ((s32 *)hinted)[second] + (((target_coord - ((s16 *)coords)[second]) * scale + half) / *(s16 *)units_ptr * hinter->field_426 + 32 >> 6) / 64;
    from_first = (((target_coord - ((s16 *)coords)[first]) * scale + half) / *(s16 *)units_ptr * hinter->field_426 + 32 >> 6) / 64 + ((s32 *)hinted)[first];
    if (hinter->field_42a == 0) {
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
    s32 hinted;
    s32 first_width;
    YearRatings *scaled;
    s32 first_hinted_width;
    s32 start;
    s32 second_hinted_width;
    s32 second_width;
    s32 hinted_total;
    scaled = hinter->scaled_x;
    hinted = outline->hinted_x_coords;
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
    object->field_426 = 0x1000;
    object->field_422 = 0x800;
    object->field_41e = 0x2000;
    object->field_42a = 0;
    return object;
}

// fn_009340d0 plays
void snap_point(AutoHinter *hinter, Preferences *outline, s16 is_x, s16 width_index, s16 point)
{
    s32 rounded;
    s32 value;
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
        hinted = (Person *)outline->disliked_clubs[2];
        scaled = hinter->scaled_x;
    } else {
        hinted = outline->favourite_staff[0];
        scaled = hinter->scaled_y;
    }
    offset = point * 4;
    value = *(s32 *)(offset + (s32)scaled);
    if (width_index != 0x270f) {
        standard = ((s32 *)hinter)[width_index + 23];
        if (value > standard) {
            value -= 96;
            if (standard > value) {
                value = standard;
            }
        } else {
            value += 96;
            if (standard < value) {
                value = standard;
            }
        }
    }
    rounded = value + 32 & 0xffffffc0u;
    error = *(s32 *)(offset + (s32)hinted) - rounded;
    hinter->snap_error = error;
    if (error != 0) {
        attempts = hinter->field_42a;
        if (attempts < 14) {
            if (attempts != 0) {
                step = hinter->field_426;
                if (error > 0) {
                    bound = hinter->field_422;
                    hinter->field_41e = step;
                } else {
                    bound = hinter->field_41e;
                    hinter->field_422 = step;
                }
                hinter->field_426 = (bound + step) / 2;
            }
            next_attempts = attempts + 1;
            hinter->field_432 = 1;
            hinter->field_42a = next_attempts;
            return;
        }
    }
    *(s32 *)(offset + (s32)hinted) = rounded;
    hinter->field_426 = 0x1000;
    hinter->field_422 = 2048;
    hinter->field_41e = 0x2000;
    hinter->field_42a = 0;
    hinter->field_432 = 0;
}

// fn_009341e0 exact
u32 keep_point_above(AutoHinter *value, Preferences *outline, s16 is_x, s16 floor_point, s16 point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->disliked_clubs[2];
    } else {
        coords = outline->favourite_staff[0];
    }
    s32 slot = (s32)coords + point * 4;
    s32 limit = ((s32 *)coords)[floor_point];
    if (*(s32 *)slot < limit) {
        *(s32 *)slot = limit;
    }
    return slot;
}

// fn_00934220 exact
u32 keep_point_below(AutoHinter *value, Preferences *outline, s16 is_x, s16 ceiling_point, s16 point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->disliked_clubs[2];
    } else {
        coords = outline->favourite_staff[0];
    }
    s32 slot = (s32)coords + point * 4;
    s32 limit = ((s32 *)coords)[ceiling_point];
    if (*(s32 *)slot > limit) {
        *(s32 *)slot = limit;
    }
    return slot;
}

// fn_00934260 exact
u32 shift_points_down(AutoHinter *value, Preferences *outline, s16 is_x, s16 limit_point, s16 point, s16 other_point)
{
    Person *coords;
    if (is_x != 0) {
        coords = (Person *)outline->disliked_clubs[2];
    } else {
        coords = outline->favourite_staff[0];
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
    s32 coords;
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
    coords = outline->hinted_x_coords;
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
    u32 value = ((u32 *)table)[index];
    ((u32 *)table)[index] = value + 0x20u & 0xffffffc0u;
}

// fn_00934460 exact
struct S28 { u8 p[28]; s32 *t; };

void fn_00934460(u32 hinter, S28 *outline, s16 enabled, s32 point, u32 value)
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
u32 interpolate_point_alt(u32 unused, Preferences *object, u32 first, u32 dest, u32 last)
{
    Club *xs;
    xs = object->disliked_clubs[0];
    s32 from_original = ((s16 *)xs)[first];
    s32 to_original = ((s16 *)xs)[last];
    s32 xd = ((s16 *)xs)[dest];
    s32 dx = to_original - from_original;
    u32 dy = ((u32 *)object->favourite_staff[0])[last] - ((u32 *)object->favourite_staff[0])[first];
    u32 numerator = (u32)(xd - from_original) * dy + (u32)(dx >> 1);
    u32 result = (u32)((s32)numerator / dx) + ((u32 *)object->favourite_staff[0])[first];
    ((u32 *)object->favourite_staff[0])[dest] = result;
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
    s32 hinted;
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
                    hinted = outline->hinted_x_coords;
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
    s32 hinted;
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
                    hinted = outline->hinted_y_coords;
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
    s16 fn_00933b20(s32, s32);
}

u32 run_auto_hinter(AutoHinter *hinter, GlyphOutline *outline, s16 direction, u32 mode, s16 command, s32 out_x, s32 x_count, s32 out_y, s32 y_count)
{
    s32 result;
    s8 *flag_ptr;
    s32 zone;
    s32 *scaled;
    s16 *coords;
    hinter->field_1a = direction;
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
                            s32 value_2 = following + 1;
                            before = saved_point;
                            point = following;
                            if (following > last) {
                                break;
                            }
                            following = value_2;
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
                        if ((s8)(*flag_ptr & 2) != 0 && here::fn_00933b20((s32)hinter, start) >= 0) {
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
        s32 value;
        s32 value_2;
        s32 value_3;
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
                    s32 y_ptr = y_coords + point * 2;
                    s32 next_point = ((s16 *)hinter->next_points)[point];
                    s16 current_x = *(s16 *)(y_ptr + axis_offset);
                    s16 current_y = *(s16 *)y_ptr;
                    s16 next_y = ((s16 *)y_coords)[next_point];
                    s16 next_x = ((s16 *)x_coords)[next_point];
                    if (*(s8 *)(point + on_curve) != 0) {
                        s32 in_dx = current_x - previous_x;
                        frame.value = next_x - current_x;
                        frame.value_3 = in_dx;
                        s32 in_dy = current_y - previous_y;
                        frame.value_2 = next_y - current_y;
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
                        frame.value = chord_x;
                        frame.value_3 = chord_x;
                        s32 mid_y_after = (s16)(sum_y_after >> 1);
                        s32 sum_x = mid_x_before + mid_x_after + 1;
                        s32 mid_y_before = (s16)(sum_y_before >> 1);
                        s32 chord_y = mid_y_after - mid_y_before;
                        s32 sum_y = mid_y_before + mid_y_after + 1;
                        frame.value_2 = chord_y;
                        middle_x = sum_x >> 1;
                        frame.part_c = chord_y;
                        middle_y = sum_y >> 1;
                    }
                    normalize_vector((u32)&frame.value, (u32)&frame.value_2);
                    ((s32 *)hinter->in_delta_x)[point] = frame.value;
                    ((s32 *)hinter->in_delta_y)[point] = frame.value_2;
                    if (*(s8 *)(point + on_curve) != 0 && (frame.value_3 != 0 || frame.value != 0) && (frame.part_c != 0 || frame.value_2 != 0)) {
                        normalize_vector((u32)&frame.value_3, (u32)&frame.part_c);
                        ((s32 *)hinter->out_delta_x)[point] = frame.value_3;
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

// fn_00935140 plays alone
#include "match.h"
#include "records.h"

struct Bits0_1 {
    u8 field : 1;
};

u32 fn_00935140(s32 hinter)
{
    s32 last_point;
    s32 next_point;
    s32 flags;
    s32 slope_y;
    s32 slope_x;
    s16 units;
    s16 length;
    s16 dy;
    s16 dx;
    s32 on_curve;
    s32 extreme_bit;
    s32 remaining;
    s32 count;
    s16 updated;
    s32 mark_ptr;
    s16 value;
    s32 j;
    s32 walk_end;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 walk;
    s32 links;
    s32 steps;
    s32 value_5;
    u16 value_6;
    s32 value_7;
    s32 value_8;
    s32 count_2;
    s32 count_3;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s16 value_22;
    s16 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s32 value_33;
    s16 value_34;
    s16 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s16 value_45;
    s32 value_46;
    s16 value_47;
    s16 value_48;
    s32 value_49;
    s32 value_50;
    s32 value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    s32 value_56;
    s16 value_57;
    s32 value_58;
    s32 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 count_4;
    s16 value_64;
    s32 value_65;
    s32 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    u16 value_70;
    s32 value_71;
    s32 value_72;
    s16 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 count_5;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s32 i;
    s32 previous;
    s32 near_limit;
    s32 value_87;
    s32 next;
    s16 value_88;
    s32 value_89;
    s32 value_90;
    s16 flag;
    s32 delta;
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
    s32 value_91;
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
    s32 left;
    s32 total;
    s32 flag_ptr;
    on_curve = ((AutoHinter *)hinter)->on_curve_flags;
    flags = ((AutoHinter *)hinter)->point_flags;
    near_limit = ((AutoHinter *)hinter)->units_per_em / 100 / 10 + 1;
    last_point = *(s16 *)(((AutoHinter *)hinter)->contour_last_points + ((AutoHinter *)hinter)->contour_count * 2 - 2);
    total = last_point + 4;
    if (total >= 0) {
        flag_ptr = flags + total * 2;
        left = total + 1;
        do {
            *(s16 *)flag_ptr = 0;
            flag_ptr -= 2;
            left--;
        } while (left != 0);
    }
    next_points = ((AutoHinter *)hinter)->next_points;
    flag_table = ((AutoHinter *)hinter)->point_flags;
    for (contour = 0; contour < ((AutoHinter *)hinter)->contour_count; contour++) {
        point = *(s16 *)(((AutoHinter *)hinter)->contour_first_points + contour * 2);
        if (*(s16 *)(((AutoHinter *)hinter)->contour_last_points + contour * 2) > point) {
            x_coords = ((AutoHinter *)hinter)->font_unit_x;
            offset = point * 2;
            guard = 128;
            back_offset = offset;
            while (1) {
                back = *(s16 *)(((AutoHinter *)hinter)->previous_points + back_offset);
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
            y_coords = ((AutoHinter *)hinter)->font_unit_y;
            point_y = *(s16 *)(((AutoHinter *)hinter)->contour_first_points + contour * 2);
            guard_y = 128;
            offset_y = point_y * 2;
            back_offset_y = offset_y;
            while (1) {
                back_y = *(s16 *)(back_offset_y + ((AutoHinter *)hinter)->previous_points);
                back_offset_y = back_y * 2;
                if (*(s16 *)(back_offset_y + y_coords) == *(s16 *)(offset_y + y_coords) && back_y != point_y) {
                    value_91 = guard_y - 1;
                    if (guard_y <= 0) {
                        break;
                    }
                    guard_y = value_91;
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
                next = *(s16 *)(((AutoHinter *)hinter)->next_points + i * 2);
                previous = *(s16 *)(((AutoHinter *)hinter)->previous_points + i * 2);
                flag = *(s16 *)(flags + i * 2);
                if ((s8)(flag & 4) != 0) {
                    delta = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + i * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + next * 2);
                    if (delta < 0) {
                        delta = -delta;
                    }
                    if (*(s8 *)(next + on_curve) != 0 && delta <= near_limit) {
                        *(s16 *)(flags + i * 2) = flag & 0xfffb;
                        *(s8 *)(flags + next * 2) = *(s8 *)(flags + next * 2) | 4;
                    }
                    value_90 = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + i * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + previous * 2);
                    if (value_90 < 0) {
                        value_90 = -value_90;
                    }
                    if (*(s8 *)(on_curve + previous) != 0 && value_90 <= near_limit) {
                        *(s16 *)(flags + i * 2) = *(s16 *)(flags + i * 2) & 0xfffb;
                        *(s8 *)(flags + previous * 2) = *(s8 *)(flags + previous * 2) | 4;
                    }
                }
                value_88 = *(s16 *)(flags + i * 2);
                if ((s8)(value_88 & 8) != 0) {
                    value_89 = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + i * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + next * 2);
                    if (value_89 < 0) {
                        value_89 = -value_89;
                    }
                    if (*(s8 *)(next + on_curve) != 0 && value_89 <= near_limit) {
                        *(s16 *)(flags + i * 2) = value_88 & 0xfff7;
                        *(s8 *)(flags + next * 2) = *(s8 *)(flags + next * 2) | 8;
                    }
                    value_87 = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + i * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + previous * 2);
                    if (value_87 < 0) {
                        value_87 = -value_87;
                    }
                    if (*(s8 *)(on_curve + previous) != 0 && value_87 <= near_limit) {
                        *(s16 *)(flags + i * 2) = *(s16 *)(flags + i * 2) & 0xfff7;
                        *(s8 *)(flags + previous * 2) = *(s8 *)(flags + previous * 2) | 8;
                    }
                }
            }
            i--;
        } while (i >= 0);
    }
    if (last_point >= 0) {
        value_82 = flags + last_point * 2;
        count_5 = last_point;
        do {
            if ((s32)(*(s32 *)(((AutoHinter *)hinter)->out_delta_y + count_5 * 4) * *(s32 *)(((AutoHinter *)hinter)->in_delta_y + count_5 * 4) + *(s32 *)(((AutoHinter *)hinter)->out_delta_x + count_5 * 4) * *(s32 *)(((AutoHinter *)hinter)->in_delta_x + count_5 * 4) & 0xffffc000) <= 0xff08000) {
                *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 1;
            }
            value_86 = *(s32 *)(((AutoHinter *)hinter)->in_delta_x + count_5 * 4);
            if (value_86 <= 0x3fc2 && value_86 >= -0x3fc2) {
                value_85 = *(s32 *)(((AutoHinter *)hinter)->in_delta_y + count_5 * 4);
                if (value_85 > 0x3fc2 || value_85 < -0x3fc2) {
                    *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 16;
                }
            } else {
                *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 8;
            }
            value_84 = *(s32 *)(((AutoHinter *)hinter)->out_delta_x + count_5 * 4);
            if (value_84 <= 0x3fc2 && value_84 >= -0x3fc2) {
                value_83 = *(s32 *)(((AutoHinter *)hinter)->out_delta_y + count_5 * 4);
                if (value_83 > 0x3fc2 || value_83 < -0x3fc2) {
                    *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 64;
                }
            } else {
                *(s8 *)(value_82 + 1) = *(s8 *)(value_82 + 1) | 32;
            }
            count_5--;
            value_82 -= 2;
        } while (count_5 >= 0);
    }
    value_65 = (((AutoHinter *)hinter)->units_per_em >> 7) + 1;
    count_4 = last_point;
    if (last_point >= 0) {
        do {
            value_70 = *(u16 *)(flags + count_4 * 2);
            if ((s8)(value_70 >> 8 & 1) == 0) {
                value_69 = *(s16 *)(((AutoHinter *)hinter)->next_points + count_4 * 2);
                value_67 = *(s16 *)(((AutoHinter *)hinter)->previous_points + count_4 * 2);
                if (*(s8 *)(count_4 + on_curve) != 0) {
                    if ((s8)(value_70 & 4) != 0 && *(s8 *)(on_curve + value_69) == 0) {
                        value_80 = ((AutoHinter *)hinter)->font_unit_x;
                        value_79 = *(s16 *)(value_80 + count_4 * 2);
                        value_81 = *(s16 *)(value_80 + value_69 * 2) - value_79;
                        if (value_81 < 0) {
                            value_81 = -value_81;
                        }
                        if (value_81 < value_65 && *(s8 *)(value_67 + on_curve) == 0) {
                            value_78 = *(s16 *)(value_80 + value_67 * 2) - value_79;
                            if (value_78 < 0) {
                                value_78 = -value_78;
                            }
                            if (value_78 < value_65) {
                                *(s16 *)(flags + count_4 * 2) = value_70 | 512;
                            }
                        }
                    }
                    value_73 = *(s16 *)(flags + count_4 * 2);
                    if ((s8)(value_73 & 8) != 0 && *(s8 *)(on_curve + value_69) == 0) {
                        value_76 = ((AutoHinter *)hinter)->font_unit_y;
                        value_75 = *(s16 *)(value_76 + count_4 * 2);
                        value_77 = *(s16 *)(value_76 + value_69 * 2) - value_75;
                        if (value_77 < 0) {
                            value_77 = -value_77;
                        }
                        if (value_77 < value_65 && *(s8 *)(value_67 + on_curve) == 0) {
                            value_74 = *(s16 *)(value_76 + value_67 * 2) - value_75;
                            if (value_74 < 0) {
                                value_74 = -value_74;
                            }
                            if (value_74 < value_65) {
                                *(s16 *)(flags + count_4 * 2) = value_73 | 1024;
                            }
                        }
                    }
                } else {
                    if ((s8)(value_70 & 4) != 0) {
                        if (*(s8 *)(on_curve + value_69) == 0) {
                            value_72 = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + value_69 * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + count_4 * 2);
                            if (value_72 < 0) {
                                value_72 = -value_72;
                            }
                            if (value_72 < value_65) {
                                goto go_on_7;
                            }
                        }
                        if (*(s8 *)(value_67 + on_curve) == 0) {
                            value_71 = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + value_67 * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + count_4 * 2);
                            if (value_71 < 0) {
                                value_71 = -value_71;
                            }
                            if (!(value_71 >= value_65)) {
                                go_on_7:;
                                *(s16 *)(flags + count_4 * 2) = value_70 | 512;
                            }
                        }
                    }
                    value_64 = *(s16 *)(flags + count_4 * 2);
                    if ((s8)(value_64 & 8) != 0) {
                        if (*(s8 *)(on_curve + value_69) == 0) {
                            value_68 = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + value_69 * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + count_4 * 2);
                            if (value_68 < 0) {
                                value_68 = -value_68;
                            }
                            if (value_68 < value_65) {
                                goto go_on_9;
                            }
                        }
                        if (*(s8 *)(value_67 + on_curve) == 0) {
                            value_66 = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + value_67 * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + count_4 * 2);
                            if (value_66 < 0) {
                                value_66 = -value_66;
                            }
                            if (!(value_66 >= value_65)) {
                                go_on_9:;
                                *(s16 *)(flags + count_4 * 2) = value_64 | 1024;
                            }
                        }
                    }
                }
            }
            count_4--;
        } while (count_4 >= 0);
    }
    value_5 = ((AutoHinter *)hinter)->point_flags;
    links = ((AutoHinter *)hinter)->next_points;
    extreme_bit = 1;
    value_19 = ((AutoHinter *)hinter)->units_per_em + (u8)(((AutoHinter *)hinter)->units_per_em >> 31) >> 8;
    steps = 0;
    if (value_19 == 0) {
        value_19 = 1;
    }
    j = 0;
    if (((AutoHinter *)hinter)->contour_count > 0) {
        do {
            value_2 = *(s16 *)(((AutoHinter *)hinter)->contour_first_points + j * 2);
            value_62 = *(s16 *)(((AutoHinter *)hinter)->contour_last_points + j * 2);
            if (value_62 > value_2 + 1) {
                value_8 = *(s16 *)(((AutoHinter *)hinter)->previous_points + value_2 * 2);
                value_20 = 0;
                if (value_2 <= value_62) {
                    value_17 = ((AutoHinter *)hinter)->font_unit_x;
                    value_53 = value_8 * 2;
                    value_18 = links - value_17;
                    value_16 = value_17 + value_2 * 2;
                    value_51 = ((AutoHinter *)hinter)->font_unit_y - value_17;
                    value_63 = value_5 - value_17;
                    value_4 = value_2;
                    while (1) {
                        value_12 = *(s16 *)(value_18 + value_16);
                        value_55 = *(s16 *)value_16;
                        value_56 = value_55 - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + value_53);
                        value_50 = *(s16 *)(value_51 + value_16);
                        value_52 = value_50 - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + value_53);
                        value_54 = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + value_12 * 2) - value_55;
                        value_49 = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + value_12 * 2) - value_50;
                        if (((Bits0_1 *)(value_63 + value_16 + 1))->field == 0) {
                            value_58 = value_49 * value_56 - value_54 * value_52;
                            value_47 = value_56 + value_54;
                            value_48 = value_52 + value_49;
                            if (value_47 < 0) {
                                value_47 = -value_47;
                            }
                            if (value_48 < 0) {
                                value_48 = -value_48;
                            }
                            if (value_47 > value_48) {
                                value_57 = value_48 >> 1;
                            } else {
                                value_57 = value_47 >> 1;
                                value_47 = value_48;
                            }
                            value_20 = value_58 / ((s16)(value_57 + value_47) + 1);
                            if (value_20 < -value_19 || value_20 > value_19) {
                                walk_end = value_4;
                                value_4 = value_8;
                                break;
                            }
                        }
                        value_53 = value_4 * 2;
                        walk_end = value_4 + 1;
                        value_16 += 2;
                        value_8 = value_4;
                        if (walk_end > value_62) {
                            break;
                        }
                        value_4 = walk_end;
                    }
                    if (value_20 != 0) {
                        goto otherwise;
                    }
                }
                value_4 = *(s16 *)(((AutoHinter *)hinter)->previous_points + value_2 * 2);
                if (value_2 <= value_62) {
                    value_14 = ((AutoHinter *)hinter)->font_unit_x;
                    value_39 = ((AutoHinter *)hinter)->font_unit_y;
                    value_41 = value_4 * 2;
                    value_13 = links - value_14;
                    value_15 = value_14 + value_2 * 2;
                    value_38 = value_39 - value_14;
                    while (1) {
                        value_43 = *(s16 *)value_15;
                        value_12 = *(s16 *)(value_15 + value_13);
                        value_44 = value_43 - *(s16 *)(value_41 + value_14);
                        value_37 = *(s16 *)(value_15 + value_38);
                        value_42 = *(s16 *)(value_14 + value_12 * 2) - value_43;
                        value_40 = value_37 - *(s16 *)(value_41 + value_39);
                        value_36 = *(s16 *)(value_39 + value_12 * 2) - value_37;
                        value_34 = value_44 + value_42;
                        value_46 = value_36 * value_44 - value_42 * value_40;
                        value_35 = value_40 + value_36;
                        if (value_34 < 0) {
                            value_34 = -value_34;
                        }
                        if (value_35 < 0) {
                            value_35 = -value_35;
                        }
                        if (value_34 > value_35) {
                            value_45 = value_35 >> 1;
                        } else {
                            value_45 = value_34 >> 1;
                            value_34 = value_35;
                        }
                        value_20 = value_46 / ((s16)(value_45 + value_34) + 1);
                        if (value_20 == 0) {
                            value_41 = value_2 * 2;
                            value_3 = value_2 + 1;
                            value_15 += 2;
                            if (value_3 > value_62) {
                                break;
                            }
                            value_4 = value_2;
                            value_2 = value_3;
                        } else {
                            walk_end = value_2;
                            goto otherwise;
                        }
                    }
                }
                goto next_round_2;
                otherwise:;
                if (walk_end <= value_62) {
                    value_60 = value_20 >= 0 ? 1 : -1;
                    value_11 = walk_end;
                    walk = walk_end;
                    do {
                        value_7 = *(s16 *)(((AutoHinter *)hinter)->previous_points + walk * 2);
                        value_30 = ((AutoHinter *)hinter)->font_unit_x;
                        value_9 = *(s16 *)(links + walk * 2);
                        value_29 = *(s16 *)(value_30 + walk * 2);
                        value_31 = value_29 - *(s16 *)(value_30 + value_7 * 2);
                        value_26 = ((AutoHinter *)hinter)->font_unit_y;
                        value_25 = *(s16 *)(value_26 + walk * 2);
                        value_27 = value_25 - *(s16 *)(value_26 + value_7 * 2);
                        value_28 = *(s16 *)(value_30 + value_9 * 2) - value_29;
                        value_24 = *(s16 *)(value_26 + value_9 * 2) - value_25;
                        value_22 = value_31 + value_28;
                        value_33 = value_24 * value_31 - value_28 * value_27;
                        value_23 = value_27 + value_24;
                        if (value_22 < 0) {
                            value_22 = -value_22;
                        }
                        if (value_23 < 0) {
                            value_23 = -value_23;
                        }
                        if (value_22 > value_23) {
                            value_32 = value_23 >> 1;
                        } else {
                            value_32 = value_22 >> 1;
                            value_22 = value_23;
                        }
                        value_21 = value_33 / ((s16)(value_32 + value_22) + 1);
                        value_61 = value_21 >= 0 ? 1 : -1;
                        if (value_21 != 0) {
                            value_59 = -value_19;
                            if (value_21 < value_59 || value_21 > value_19) {
                                if (value_61 != value_60 && (value_20 < value_59 || value_20 > value_19)) {
                                    if ((s8)((u16)(*(s16 *)(value_5 + value_12 * 2) | *(s16 *)(value_5 + value_11 * 2) | *(s16 *)(value_5 + value_4 * 2)) >> 8 & 1) == 0 && (s8)((u16)(*(s16 *)(value_5 + value_9 * 2) | *(s16 *)(value_5 + value_7 * 2) | *(s16 *)(value_5 + walk * 2)) >> 8 & 1) == 0) {
                                        value_10 = value_4;
                                        if (value_4 != value_9) {
                                            count_3 = 0;
                                            do {
                                                count_3++;
                                                value_10 = *(s16 *)(links + value_10 * 2);
                                            } while (value_10 != value_9);
                                        } else {
                                            count_3 = 0;
                                        }
                                        count_2 = (count_3 + 1) / 2;
                                        if (count_2 > 0) {
                                            do {
                                                count_2--;
                                                value_4 = *(s16 *)(links + value_4 * 2);
                                            } while (count_2 != 0);
                                        }
                                        value_6 = *(u16 *)(value_5 + value_4 * 2);
                                        if ((s8)(value_6 >> 8 & 1) == 0) {
                                            *(s16 *)(value_5 + value_4 * 2) = value_6 | 128;
                                        }
                                    }
                                }
                                value_4 = value_7;
                                value_11 = walk;
                                value_12 = value_9;
                                value_60 = value_61;
                            } else {
                                value_21 = value_20;
                            }
                        } else {
                            value_21 = value_20;
                        }
                        value_20 = value_21;
                        if (((Bits0_1 *)(value_5 + walk * 2 + 1))->field != 0) {
                            value_20 = 0;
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
            j++;
        } while (j < ((AutoHinter *)hinter)->contour_count);
        extreme_bit = 1;
    }
    count = last_point + 4;
    if (count >= 0) {
        mark_ptr = flags + count * 2;
        remaining = count + 1;
        do {
            value = *(s16 *)mark_ptr;
            if ((s16)(value & 260) != 0) {
                *(s16 *)mark_ptr = value | extreme_bit;
            }
            updated = *(s16 *)mark_ptr;
            if ((s16)(updated & 264) != 0) {
                *(s16 *)mark_ptr = updated | 2;
            }
            mark_ptr -= 2;
            remaining--;
        } while (remaining != 0);
    }
    *(s16 *)(flags + last_point * 2 + 2) = *(s16 *)(flags + last_point * 2 + 2) | extreme_bit;
    *(s16 *)(flags + last_point * 2 + 4) = *(s16 *)(flags + last_point * 2 + 4) | extreme_bit;
    units = ((AutoHinter *)hinter)->units_per_em;
    if (last_point >= 0) {
        do {
            next_point = *(s16 *)(((AutoHinter *)hinter)->next_points + last_point * 2);
            if (*(s8 *)(last_point + on_curve) != 0 && *(s8 *)(next_point + on_curve) != 0) {
                dy = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + last_point * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + next_point * 2);
                dx = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + last_point * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + next_point * 2);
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
                    slope_x = *(s32 *)(((AutoHinter *)hinter)->in_delta_x + last_point * 4);
                    if (slope_x >= -715 && slope_x <= 715) {
                        *(s8 *)(flags + last_point * 2) = *(s8 *)(flags + last_point * 2) | 1;
                        *(s8 *)(flags + next_point * 2) = *(s8 *)(flags + next_point * 2) | 1;
                    } else {
                        slope_y = *(s32 *)(((AutoHinter *)hinter)->in_delta_y + last_point * 4);
                        if (slope_y >= -715 && slope_y <= 715) {
                            *(s8 *)(flags + last_point * 2) = *(s8 *)(flags + last_point * 2) | 2;
                            *(s8 *)(flags + next_point * 2) = *(s8 *)(flags + next_point * 2) | 2;
                        } else {
                            *(s8 *)(flags + last_point * 2) = *(s8 *)(flags + last_point * 2) | 3;
                            *(s8 *)(flags + next_point * 2) = *(s8 *)(flags + next_point * 2) | 3;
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

// fn_00935f90 exact alone
#include "match.h"
#include "records.h"


s32 fn_00935f90(s32 hinter, s32 from, s32 to, s32 dir_x, s32 dir_y)
{
    s32 dx = *(s16 *)(((AutoHinter *)hinter)->font_unit_x + to * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_x + from * 2);
    s32 dy = *(s16 *)(((AutoHinter *)hinter)->font_unit_y + to * 2) - *(s16 *)(((AutoHinter *)hinter)->font_unit_y + from * 2);
    if (dx * dir_y - dy * dir_x > 0) {
        s32 in_x = *(s32 *)(((AutoHinter *)hinter)->in_delta_x + to * 4);
        s32 in_y = *(s32 *)(((AutoHinter *)hinter)->in_delta_y + to * 4);
        if (in_y * dx - in_x * dy < 0 && (s32)(in_x * dir_x + in_y * dir_y & 0xffffc000u) <= -0xf850000) {
            return 1;
        }
        s32 out_x = *(s32 *)(((AutoHinter *)hinter)->out_delta_x + to * 4);
        s32 out_y = *(s32 *)(((AutoHinter *)hinter)->out_delta_y + to * 4);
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
                            link_entry->field_0 = 1;
                            link_entry->field_3 = 1;
                            link_entry->first_point = point;
                            total++;
                            link_entry->second_point = point;
                            link_entry++;
                        }
                        if (has_in != 0 && (((s16 *)hinter->in_partners)[in_partner] == point || ((s16 *)hinter->out_partners)[in_partner] == point)) {
                            link_entry->field_0 = 3;
                            link_entry->field_3 = 5;
                            link_entry->field_2 = 1;
                            link_entry->first_point = in_partner;
                            total++;
                            link_entry->second_point = point;
                            link_entry++;
                        }
                        if (has_out != 0 && (out_partner != in_partner || (((s32 *)hinter->out_delta_y)[point] * ((s32 *)hinter->in_delta_y)[point] + ((s32 *)hinter->out_delta_x)[point] * ((s32 *)hinter->in_delta_x)[point] & 0xffffc000u) <= 0xddb4000) && (((s16 *)hinter->in_partners)[out_partner] == point || ((s16 *)hinter->out_partners)[out_partner] == point)) {
                            link_entry->field_0 = 3;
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
        kind_ptr = (s32)&links->field_1;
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
            if (link_entry->field_0 == 3) {
                s8 kind = link_entry->field_1;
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
    x_widths = (Club *)allocate_guarded_memory((Finance *)hinter->memory_pool, x_total * 2 + 2);
    y_widths = (Club *)allocate_guarded_memory((Finance *)hinter->memory_pool, y_total * 2 + 2);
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
        check_guarded_memory((Finance *)hinter->memory_pool, x_widths);
        x_widths = 0;
        check_guarded_memory((Finance *)hinter->memory_pool, y_widths);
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
u32 create_hinter(GlyphHinter *memory, s32 max_points, s16 units_per_em, s32 out_hinter)
{
    Finance *owner;
    Club *flags;
    GlyphHinter *hinter = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, 1104);
    if (hinter == 0) {
        return -1;
    }
    hinter->field_3c2 = 0;
    hinter->field_3c6 = 0;
    s32 point_total = max_points + 4;
    hinter->field_3bc = 16;
    hinter->field_3be = 16;
    hinter->memory_manager = (s32)memory;
    hinter->field_0 = (GlyphHinter *)-0x5a5f0a5b;
    hinter->guard_magic = 0xfa55af0;
    hinter->field_3ba = 2;
    hinter->field_3c0 = 32;
    hinter->field_3c4 = 256;
    hinter->field_2a6 = 1;
    hinter->field_442 = 0;
    hinter->field_443 = 0;
    hinter->field_34a = point_total;
    hinter->field_29c = units_per_em;
    hinter->field_3d0 = allocate_guarded_memory((Finance *)memory, point_total);
    s32 double_longs = point_total * 8;
    GlyphHinter *scaled_block = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, double_longs);
    s32 long_bytes = point_total * 4;
    hinter->field_3c8 = scaled_block;
    hinter->field_3cc = long_bytes + (s32)scaled_block;
    s32 triple_words = point_total * 6;
    GlyphHinter *link_block = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, triple_words);
    s32 word_bytes = point_total * 2;
    s32 list_block = long_bytes + (s32)link_block;
    s32 previous_block = word_bytes + (s32)link_block;
    hinter->field_1c = link_block;
    hinter->field_20 = previous_block;
    hinter->field_24 = list_block;
    hinter->field_28 = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, word_bytes);
    GlyphHinter *middle_block = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, long_bytes);
    s32 middle_second = word_bytes + (s32)middle_block;
    hinter->field_2c = middle_block;
    hinter->field_30 = middle_second;
    GlyphHinter *partner_block = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, triple_words);
    hinter->field_34 = partner_block;
    s32 partner_third = long_bytes + (s32)partner_block;
    hinter->field_38 = word_bytes + (s32)partner_block;
    hinter->field_3c = partner_third;
    GlyphHinter *vector_block = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, point_total * 16);
    s32 vector_second = double_longs + (s32)vector_block;
    hinter->field_44 = long_bytes + (s32)vector_block;
    hinter->field_40 = vector_block;
    hinter->field_48 = vector_second;
    hinter->field_4c = (s32)vector_block + point_total * 12;
    hinter->field_54 = word_bytes;
    GlyphHinter *links = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, word_bytes * 8);
    flags = (Club *)hinter->field_3d0;
    hinter->field_58 = links;
    if (flags != 0 && hinter->field_3c8 != 0 && hinter->field_3cc != 0 && hinter->field_1c != 0 && hinter->field_28 != 0 && hinter->field_2c != 0 && hinter->field_34 != 0 && hinter->field_40 != 0 && links != 0) {
        *(s32 *)out_hinter = (s32)hinter;
        return 0;
    }
    if ((s32)hinter->field_0 == -0x5a5f0a5b && hinter->guard_magic == 0xfa55af0) {
        owner = (Finance *)hinter->memory_manager;
        check_guarded_memory(owner, flags);
        check_guarded_memory(owner, (Club *)hinter->field_3c8);
        check_guarded_memory(owner, (Club *)hinter->field_1c);
        check_guarded_memory(owner, (Club *)hinter->field_28);
        check_guarded_memory(owner, (Club *)hinter->field_2c);
        check_guarded_memory(owner, (Club *)hinter->field_34);
        check_guarded_memory(owner, (Club *)hinter->field_40);
        check_guarded_memory(owner, (Club *)hinter->field_58);
        check_guarded_memory(owner, (Club *)hinter);
    }
    *(s32 *)out_hinter = 0;
    return -1;
}

// fn_00936840 exact
u32 delete_hinter(GlyphHinter *hinter)
{
    Finance *owner;
    if (hinter != 0) {
        if (((s32)hinter->field_0 == -0x5a5f0a5b && hinter->guard_magic == 0xfa55af0) == 0) {
            return -1;
        }
        owner = (Finance *)hinter->memory_manager;
        check_guarded_memory(owner, (Club *)hinter->field_3d0);
        check_guarded_memory(owner, (Club *)hinter->field_3c8);
        check_guarded_memory(owner, (Club *)hinter->field_1c);
        check_guarded_memory(owner, (Club *)hinter->field_28);
        check_guarded_memory(owner, (Club *)hinter->field_2c);
        check_guarded_memory(owner, (Club *)hinter->field_34);
        check_guarded_memory(owner, (Club *)hinter->field_40);
        check_guarded_memory(owner, (Club *)hinter->field_58);
        check_guarded_memory(owner, (Club *)hinter);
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
    scaled_ptr = &hinter->field_5c;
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
    s32 scaled_base = (s32)&hinter->field_5c;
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
    scaled_table = &hinter->field_5c;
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
    Ring *r = (Ring *)((s32)context->field_28 + 0x58);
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
    GraphicsState *graphics = context->field_28;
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

// fn_00937090 plays alone
#include "match.h"
#include "records.h"
extern "C" s32 _setjmp(s32 *);
s32 multiply_fixed(s32, s32);  // fn_009446e0
extern "C" void fn_0094791c(s32 *, s32);
void move_point_x();  // fn_00937260
void project_x();  // fn_00937290
void read_control_value();  // fn_009372a0
void read_stretched_value();  // fn_009372c0
void get_pixels_per_em();  // fn_00937350
void get_stretched_pixels_per_em();  // fn_00937360
void run_traced_instructions(s32, s32, s32);  // fn_00937410
void run_instructions(s32, s32, s32);  // fn_00937500
void set_vectors_to_y();  // fn_00937550

extern "C" s32 fn_00937090(s32 zone, s32 start, s32 end, s32 font, s32 debug_hook)
{
    u8 state[0x9c];
    u8 *self = state;
    *(s32 *)(state + 0x24) = zone;
    *(s32 *)(state + 0x10) = zone + 0x2c;
    *(s32 *)(state + 0xc) = zone + 0x2c;
    *(s32 *)(state + 8) = zone + 0x2c;
    *(s16 *)(state + 0x1c) = 0x4000;
    *(s16 *)(state + 0x14) = 0x4000;
    *(s16 *)(state + 0x18) = 0x4000;
    *(s16 *)(state + 0x40) = 0x4000;
    *(s16 *)(state + 0x1e) = 0;
    *(s16 *)(state + 0x16) = 0;
    *(s16 *)(state + 0x1a) = 0;
    *(s32 *)(state + 0x28) = font;
    *(s32 *)(state + 0x38) = 0;
    *(s32 *)(state + 0x34) = 0;
    *(s32 *)(state + 0x30) = 0;
    *(u32 *)(state + 0x46) = (u32)project_x;
    *(u32 *)(state + 0x4a) = (u32)project_x;
    *(u32 *)(state + 0x42) = (u32)move_point_x;
    *(s16 *)(state + 0x3e) = 0;
    *(u32 *)(state + 0x52) = (u32)read_control_value;
    *(u32 *)(state + 0x56) = (u32)get_pixels_per_em;
    if (*(u8 *)(font + 0xc9) != 1) {
        if (*(u16 *)(font + 0xc) <= 1) {
            return 0;
        }
        if (*(u8 *)(font + 0xb6) == 0) {
            *(u32 *)(state + 0x52) = (u32)read_stretched_value;
            *(u32 *)(state + 0x56) = (u32)get_stretched_pixels_per_em;
            if (multiply_fixed(((Finance *)font)->field_10, (s32)((Finance *)font)->field_b8) <= 0x10000) {
                return 0;
            }
            if (multiply_fixed(((Finance *)font)->field_10, (s32)((Finance *)font)->field_bc) <= 0x10000) {
                return 0;
            }
        }
        if (*(u8 *)(font + 0xc8) != 0) {
            if (((**(u32 **)(font + 0x8c) ^ (u32)set_vectors_to_y) & 0xffffff) != 0) {
                return 0x1102;
            }
        } else if (((Finance *)font)->field_88 != 0) {
            *(s32 *)(font + 0x60) = ((s32 (*)(s32, s32))(s32)((Finance *)font)->field_98)(font, ((Finance *)font)->field_88);
        }
    }
    *(s32 *)(state + 0x20) = ((Finance *)font)->field_0;
    s32 error = _setjmp((s32 *)(state + 0x5a));
    if (error != 0) {
        return error;
    }
    ((Finance *)font)->field_c0 = (s32)((Finance *)font)->field_8c + 0x400;
    ((Finance *)font)->field_c4 = ((Finance *)font)->field_c0 + 0xa0;
    if (*(s32 *)(((Finance *)font)->field_c0 + 0xc) != 0x2d413ccd) {
        fn_0094791c((s32 *)(self + 0x5a), 0x1102);
    }
    *(s32 *)(self + 0x2c) = debug_hook;
    void (*interpret)(s32, s32, s32) = run_traced_instructions;             // stops at once without a function to call before each instruction
    if (debug_hook == 0) {
        interpret = run_instructions;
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
    return ((s32 *)context->field_28->control_values)[entry_index];
}

// fn_009372c0 exact
void read_stretched_value(BytecodeInterpreter *context, s32 entry_index)
{
    TeamAward *ratio;
    Finance *font;
    s16 y_part = context->projection_vector_y;
    font = (Finance *)context->field_28;
    s16 x_part = context->projection_vector_x;
    if (y_part != 0) {
        if (x_part != 0) {
            s32 y_square = multiply_by_fraction(font->field_bc, y_part * y_part + 0x2000 >> 14);
            ratio = (TeamAward *)(multiply_by_fraction(font->field_b8, x_part * x_part + 0x2000 >> 14) + y_square);
        } else {
            ratio = font->field_bc;
        }
    } else {
        ratio = font->field_b8;
    }
    multiply_fixed(((s32 *)((Finance *)context->field_28)->club_id)[entry_index], (s32)ratio);
}

// fn_00937350 exact
s32 get_pixels_per_em(BytecodeInterpreter *context)
{
    return context->field_28->field_60;
}

// fn_00937360 plays
namespace here {
    s32 fn_009447e0(s32, s32);
}

s32 get_stretched_pixels_per_em(BytecodeInterpreter *context)
{
    Finance *font;
    s16 y_part = context->projection_vector_y;
    font = (Finance *)context->field_28;
    s16 x_part = context->projection_vector_x;
    if (y_part != 0) {
        if (x_part != 0) {
            s32 y_square = here::fn_009447e0((s32)font->field_bc, (s16)(y_part * y_part + 0x2000 >> 14));
            return multiply_fixed((s32)((Finance *)context->field_28)->field_60, here::fn_009447e0((s32)font->field_b8, (s16)(x_part * x_part + 0x2000 >> 14)) + y_square);
        }
        return multiply_fixed((s32)((Finance *)context->field_28)->field_60, (s32)font->field_bc);
    }
    return multiply_fixed((s32)((Finance *)context->field_28)->field_60, (s32)font->field_b8);
}

// fn_00937410 exact
void run_traced_instructions(HintingState *state, u32 begin, u32 end)
{
    u32 *callback_table;
    void(*callback)(u32);
    u32 kind;
    u32 saved_cursor = state->instruction_pointer;
    u32 frame = state->field_28;
    u32 callback_value = state->field_2c;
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
                callback_value = state->field_2c;
                callback = (void (*)(u32))callback_value;
                callback((u32)state);
                callback_value = state->field_2c;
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
            context->field_4 = opcode;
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

// fn_009375d0 plays alone
#include "match.h"
#include "records.h"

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
void fn_00938820();
void set_zone_pointers();  // fn_00938880
void fn_009388d0();
void fn_00938900();
void set_rounding_mode();  // fn_00938930
void fn_00938b80();
void duplicate_top();  // fn_00938bc0
void clear_stack();  // fn_00938be0
void fn_00938bf0();
void push_stack_depth();  // fn_00938c10
void copy_indexed_value();  // fn_00938c40
void move_indexed_value();  // fn_00938c60
void fn_00938ca0();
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
void fn_00939950();
void set_instruction_control();  // fn_009399a0
void adjust_angle();  // fn_00939a00
void fn_00939d10();
void push_counted_bytes();  // fn_00939d50
void push_words();  // fn_00939d90
void push_counted_words();  // fn_00939de0
void write_storage();  // fn_00939e30
void read_storage();  // fn_00939e60
void write_control_value();  // fn_00939e90
void write_control_value_units();  // fn_00939ef0
void push_control_value();  // fn_00939f20
void fn_00939f50();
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
void end_if();  // fn_0093a710
void jump_relative();  // fn_0093a720
void jump_if_true();  // fn_0093a740
void jump_if_false();  // fn_0093a770
void fn_0093a7a0();
void keep_top_value();  // fn_0093a7d0
void move_relative_point();  // fn_0093a7e0
void move_relative_to_control_value();  // fn_0093a960
void fn_0093abf0();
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

void fn_009375d0(s32 graphics)
{
    s32 *to;
    s32 *to_1;
    s32 *to_3;
    s32 *to_5;
    s32 *to_7;
    s32 slot = (s32)((Finance *)graphics)->field_8c;
    *(s32 *)slot = (u32)set_vectors_to_y;
    slot += 4;
    *(s32 *)slot = (u32)set_vectors_to_x;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_axis;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_projection_from_stack;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_from_stack;
    slot += 4;
    *(s32 *)slot = (u32)push_projection_vector;
    slot += 4;
    *(s32 *)slot = (u32)push_projection_vector_zipdir;
    slot += 4;
    *(s32 *)slot = (u32)set_freedom_to_projection;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_intersection;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)set_zone_pointers;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_minimum_distance;
    slot += 4;
    *(s32 *)slot = (u32)skip_else_block;
    slot += 4;
    *(s32 *)slot = (u32)jump_relative;
    slot += 4;
    *(s32 *)slot = (u32)set_control_cut_in;
    slot += 4;
    *(s32 *)slot = (u32)set_single_width_cut_in;
    slot += 4;
    *(s32 *)slot = (u32)set_single_width;
    slot += 4;
    *(s32 *)slot = (u32)duplicate_top;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938820;
    slot += 4;
    *(s32 *)slot = (u32)clear_stack;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938bf0;
    slot += 4;
    *(s32 *)slot = (u32)push_stack_depth;
    slot += 4;
    *(s32 *)slot = (u32)copy_indexed_value;
    slot += 4;
    *(s32 *)slot = (u32)move_indexed_value;
    slot += 4;
    *(s32 *)slot = (u32)align_two_points;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938b80;
    slot += 4;
    *(s32 *)slot = (u32)untouch_point;
    slot += 4;
    *(s32 *)slot = (u32)loop_call_function;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093abf0;
    slot += 4;
    *(s32 *)slot = (u32)define_function;
    slot += 4;
    *(s32 *)slot = (u32)raise_bad_opcode;
    slot += 4;
    *(s32 *)slot = (u32)round_point_in_place;
    slot += 4;
    *(s32 *)slot = (u32)round_point_in_place;
    slot += 4;
    *(s32 *)slot = (u32)interpolate_untouched;
    slot += 4;
    *(s32 *)slot = (u32)interpolate_untouched;
    slot += 4;
    *(s32 *)slot = (u32)shift_points_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_points_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_contour_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_contour_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_zone_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_zone_by_reference;
    slot += 4;
    *(s32 *)slot = (u32)shift_points_by_pixels;
    slot += 4;
    *(s32 *)slot = (u32)interpolate_points_between;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_stack_distance;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_stack_distance;
    slot += 4;
    *(s32 *)slot = (u32)align_points_to_reference;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_control_value;
    slot += 4;
    *(s32 *)slot = (u32)move_point_to_control_value;
    slot += 4;
    *(s32 *)slot = (u32)push_counted_bytes;
    slot += 4;
    *(s32 *)slot = (u32)push_counted_words;
    slot += 4;
    *(s32 *)slot = (u32)write_storage;
    slot += 4;
    *(s32 *)slot = (u32)read_storage;
    slot += 4;
    *(s32 *)slot = (u32)write_control_value;
    slot += 4;
    *(s32 *)slot = (u32)push_control_value;
    slot += 4;
    *(s32 *)slot = (u32)fn_00939f50;
    slot += 4;
    *(s32 *)slot = (u32)fn_00939f50;
    slot += 4;
    *(s32 *)slot = (u32)set_point_coordinate;
    slot += 4;
    *(s32 *)slot = (u32)push_point_distance;
    slot += 4;
    *(s32 *)slot = (u32)push_point_distance;
    slot += 4;
    *(s32 *)slot = (u32)push_pixels_per_em;
    slot += 4;
    *(s32 *)slot = (u32)push_point_size;
    slot += 4;
    *(s32 *)slot = (u32)enable_auto_flip;
    slot += 4;
    *(s32 *)slot = (u32)disable_auto_flip;
    slot += 4;
    *(s32 *)slot = (u32)pop_value;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)skip_if_false;
    slot += 4;
    *(s32 *)slot = (u32)end_if;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_point_delta_low;
    slot += 4;
    *(s32 *)slot = (u32)set_delta_base;
    slot += 4;
    *(s32 *)slot = (u32)set_delta_shift;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_unary_operator;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)fn_0093a7a0;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)keep_top_value;
    slot += 4;
    *(s32 *)slot = (u32)write_control_value_units;
    slot += 4;
    *(s32 *)slot = (u32)apply_point_delta_middle;
    slot += 4;
    *(s32 *)slot = (u32)apply_point_delta_high;
    slot += 4;
    *(s32 *)slot = (u32)apply_value_delta_low;
    slot += 4;
    *(s32 *)slot = (u32)apply_value_delta_middle;
    slot += 4;
    *(s32 *)slot = (u32)apply_value_delta_high;
    slot += 4;
    *(s32 *)slot = (u32)fn_009388d0;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938900;
    slot += 4;
    *(s32 *)slot = (u32)jump_if_true;
    slot += 4;
    *(s32 *)slot = (u32)jump_if_false;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)raise_bad_opcode;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_rounding_mode;
    slot += 4;
    *(s32 *)slot = (u32)set_angle_weight;
    slot += 4;
    *(s32 *)slot = (u32)adjust_angle;
    slot += 4;
    *(s32 *)slot = (u32)flip_points;
    slot += 4;
    *(s32 *)slot = (u32)set_points_on_curve;
    slot += 4;
    *(s32 *)slot = (u32)set_points_off_curve;
    slot += 4;
    *(s32 *)slot = (u32)run_user_instruction;
    slot += 4;
    *(s32 *)slot = (u32)run_user_instruction;
    slot += 4;
    *(s32 *)slot = (u32)set_scan_control;
    slot += 4;
    *(s32 *)slot = (u32)set_dual_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)set_dual_projection_to_line;
    slot += 4;
    *(s32 *)slot = (u32)push_scaler_info;
    slot += 4;
    *(s32 *)slot = (u32)define_instruction;
    slot += 4;
    *(s32 *)slot = (u32)fn_00938ca0;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)apply_binary_operator;
    slot += 4;
    *(s32 *)slot = (u32)fn_00939950;
    slot += 4;
    *(s32 *)slot = (u32)set_instruction_control;
    slot += 4;
    s32 to_1_2 = slot + 132;
    to = (s32 *)slot;
    s32 n = 33;
    for (; n > 0; n--) {
        *to++ = (u32)run_user_instruction;
    }
    s32 to_3_2 = to_1_2 + 32;
    to_1 = (s32 *)to_1_2;
    s32 n_2 = 8;
    for (; n_2 > 0; n_2--) {
        *to_1++ = (u32)fn_00939d10;
    }
    s32 to_5_2 = to_3_2 + 32;
    to_3 = (s32 *)to_3_2;
    s32 n_4 = 8;
    for (; n_4 > 0; n_4--) {
        *to_3++ = (u32)push_words;
    }
    s32 to_7_2 = to_5_2 + 128;
    to_5 = (s32 *)to_5_2;
    s32 n_6 = 32;
    for (; n_6 > 0; n_6--) {
        *to_5++ = (u32)move_relative_point;
    }
    to_7 = (s32 *)to_7_2;
    s32 n_8 = 32;
    for (; n_8 > 0; n_8--) {
        *to_7++ = (u32)move_relative_to_control_value;
    }
    s32 value = (s32)((Finance *)graphics)->field_8c + 1024;
    ((Finance *)graphics)->field_c0 = value;
    s32 value_2 = value + 160;
    s32 value_3 = value + 4;
    ((Finance *)graphics)->field_c4 = value_2;
    *(s32 *)value = 0;
    *(s32 *)value_3 = 0x40000000;
    s32 value_4 = value_3 + 4;
    *(s16 *)value_2 = 64;
    *(s32 *)value_4 = -0x2d413ccd;
    s32 value_5 = value_4 + 4;
    s32 value_6 = value_2 + 2;
    *(s32 *)value_5 = 0x2d413ccd;
    s32 value_7 = value_5 + 4;
    *(s16 *)value_6 = 91;
    s32 value_8 = value_6 + 2;
    *(s32 *)value_7 = -0x1c9f25c6;
    s32 value_9 = value_7 + 4;
    s32 value_10 = value_8 + 2;
    *(s32 *)value_9 = 0x393e4b8b;
    s32 value_11 = value_9 + 4;
    *(s16 *)value_8 = 143;
    s32 value_12 = value_10 + 2;
    *(s32 *)value_11 = -0x143d1362;
    s32 value_13 = value_11 + 4;
    s32 value_14 = value_12 + 2;
    *(s32 *)value_13 = 0x3cb73a27;
    s32 value_15 = value_13 + 4;
    *(s16 *)(value_14 - 4) = 202;
    s32 value_16 = value_14 + 2;
    *(s32 *)value_15 = -0x23803540;
    s32 value_17 = value_15 + 4;
    s32 value_18 = value_16 + 2;
    *(s32 *)value_17 = 0x35404fe1;
    s32 value_19 = value_17 + 4;
    *(s16 *)(value_18 - 6) = 231;
    s32 value_20 = value_18 + 2;
    *(s32 *)value_19 = -0xf85b424;
    s32 value_21 = value_19 + 4;
    s32 value_22 = value_20 + 2;
    *(s32 *)value_21 = 0x3e16d092;
    s32 value_23 = value_21 + 4;
    *(s16 *)(value_22 - 8) = 264;
    s32 value_24 = value_22 + 2;
    *(s32 *)value_23 = -0x26666666;
    s32 value_25 = value_23 + 4;
    s32 value_26 = value_24 + 2;
    *(s32 *)value_25 = 0x33333333;
    s32 value_27 = value_25 + 4;
    *(s16 *)(value_26 - 10) = 320;
    s32 value_28 = value_26 + 2;
    *(s32 *)value_27 = -0xc8d2ab1;
    s32 value_29 = value_27 + 4;
    s32 value_30 = value_28 + 2;
    *(s32 *)value_29 = 0x3ec1d573;
    s32 value_31 = value_29 + 4;
    *(s16 *)(value_30 - 12) = 326;
    s32 value_32 = value_30 + 2;
    *(s32 *)value_31 = -0x17c4dd66;
    s32 value_33 = value_31 + 4;
    *(s32 *)value_33 = 0x3b6c2980;
    s32 value_34 = value_33 + 4;
    *(s16 *)(value_32 - 12) = 345;
    *(s32 *)value_34 = -0x20ed7f9b;
    s32 value_35 = value_34 + 4;
    *(s32 *)value_35 = 0x36e12a02;
    s32 value_36 = value_35 + 4;
    *(s16 *)(value_32 - 10) = 373;
    *(s32 *)value_36 = -0xa858354;
    s32 value_37 = value_36 + 4;
    *(s32 *)value_37 = 0x3f2113fb;
    s32 value_38 = value_37 + 4;
    *(s16 *)(value_32 - 8) = 389;
    *(s32 *)value_38 = -0x27fb00f0;
    s32 value_39 = value_38 + 4;
    *(s32 *)value_39 = 0x31f9c12c;
    s32 value_40 = value_39 + 4;
    *(s16 *)(value_32 - 6) = 410;
    *(s32 *)value_40 = -0x90d0c29;
    s32 value_41 = value_40 + 4;
    *(s32 *)value_41 = 0x3f5b551f;
    s32 value_42 = value_41 + 4;
    *(s16 *)(value_32 - 4) = 453;
    *(s32 *)value_42 = -0x119507ed;
    s32 value_43 = value_42 + 4;
    *(s32 *)value_43 = 0x3d899bbd;
    s32 value_44 = value_43 + 4;
    *(s16 *)value_30 = 466;
    *(s32 *)value_44 = -0x1935f94a;
    s32 value_45 = value_44 + 4;
    *(s32 *)value_45 = 0x3ad345ad;
    s32 value_46 = value_45 + 4;
    *(s16 *)value_32 = 487;
    s32 value_47 = value_32 + 2;
    *(s32 *)value_46 = -0x28f8c7fd;
    s32 value_48 = value_46 + 4;
    s32 value_49 = value_47 + 2;
    *(s32 *)value_48 = 0x312a8996;
    s32 value_50 = value_48 + 4;
    *(s16 *)value_47 = 500;
    s32 value_51 = value_49 + 2;
    *(s32 *)value_50 = -0x1fc0bd89;
    s32 value_52 = value_50 + 4;
    s32 value_53 = value_51 + 2;
    *(s32 *)value_52 = 0x37914baf;
    s32 value_54 = value_52 + 4;
    *(s16 *)(value_53 - 4) = 516;
    *(s32 *)value_54 = -0x7f02f62;
    s32 value_55 = value_54 + 4;
    *(s32 *)value_55 = 0x3f817b11;
    s32 value_56 = value_55 + 4;
    *(s16 *)value_51 = 516;
    *(s32 *)value_56 = -0x1678ce75;
    s32 value_57 = value_56 + 4;
    *(s32 *)value_57 = 0x3becd137;
    s32 value_58 = value_57 + 4;
    *(s16 *)value_53 = 547;
    *(s32 *)value_58 = 0x3414358e;
    *(s16 *)(value_53 + 2) = 551;
}

// fn_00937d70 exact alone
#include "match.h"

extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

void fn_00937d70(s32 context)
{
    fn_0094791c(context + 90, 0x1101);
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
    s32 fn_00944840(s32, s32);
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
    TeamAward *first_point = stack_next->field_0;
    s32 dy = ((s32 *)first_zone[1])[(s32)first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[(s32)first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = here::fn_00944840(dx, length) >> 2;
    s32 unit_y = here::fn_00944840(dy, length);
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
s32 project_vector(StaffRecords *context, TeamAward *dx, TeamAward *dy)
{
    s32 x_part = multiply_by_fraction(dx, *(s16 *)&context->field_14);
    return multiply_by_fraction(dy, context->field_16) + x_part;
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
    TeamAward *first_point = stack_next->field_0;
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
    s32 fn_00944840(s32, s32);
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
    TeamAward *first_point = stack_next->field_0;
    s32 dy = ((s32 *)first_zone[1])[(s32)first_point] * 1024 - ((s32 *)second_zone[1])[second_point] * 1024;
    s32 dx = ((s32 *)*first_zone)[(s32)first_point] * 1024 - ((s32 *)*second_zone)[second_point] * 1024;
    s32 length = get_vector_length(dx, dy);
    s32 unit_x = here::fn_00944840(dx, length) >> 2;
    s32 unit_y = here::fn_00944840(dy, length);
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
    context->stack_pointer->field_0 = (TeamAward *)context->projection_vector_x;
    s32 stack_top = *(s32 *)&context->stack_pointer += 4;
    *(s32 *)stack_top = context->projection_vector_y;
    *(s32 *)&context->stack_pointer += 4;
}

// fn_009384a0 exact
void push_projection_vector_zipdir(BytecodeInterpreter *context)
{
    context->stack_pointer->field_0 = (TeamAward *)context->freedom_vector_x;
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
s32 move_point_to_intersection(Preferences *context)
{
    s32 *stack_ptr;
    s32 *second_zone;
    s32 *first_zone;
    Person *new_stack;
    s32 *target_zone;
    s32 result;
    s32 offset_y;
    s32 cross_dy;
    first_zone = (s32 *)context->favourite_clubs[1];
    stack_ptr = (s32 *)((s32)context->favourite_staff[1] - 4);
    s32 a_x = *first_zone;
    s32 a_y = first_zone[1];
    s32 stack_top = *stack_ptr;
    s32 stack_below = stack_ptr[-1];
    stack_ptr--;
    s32 start_x = ((s32 *)a_x)[stack_below];
    s32 start_y = ((s32 *)a_y)[stack_below];
    second_zone = (s32 *)context->favourite_clubs[2];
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
    context->favourite_staff[1] = new_stack;
    *(s8 *)(*(s32 *)&context->disliked_clubs[0]->name[36] + point) = *(s8 *)(*(s32 *)&context->disliked_clubs[0]->name[36] + point) | 3;
    target_zone = (s32 *)context->disliked_clubs[0];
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

// fn_00938790 exact alone
#include "match.h"


void fn_00938790(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)(*(s32 *)(context + 40) + 108) = *(s32 *)stack_top;
}

// fn_009387b0 exact alone
#include "match.h"


void fn_009387b0(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)(*(s32 *)(context + 40) + 88) = *(s32 *)stack_top;
}

// fn_009387d0 exact alone
#include "match.h"


void fn_009387d0(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)(*(s32 *)(context + 40) + 92) = *(s32 *)stack_top;
}

// fn_009387f0 exact alone
#include "match.h"


void fn_009387f0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s16 width = *(s16 *)stack_top;
    *(s16 *)(graphics + 136) = width;
    *(s32 *)(graphics + 96) = ((s32 (*)(s32, s32))*(s32 *)(graphics + 152))(graphics, width);
}

// fn_00938820 exact
struct Ctx { u8 *code; s32 op; u8 *prog; u8 p[20]; s32 *sp; u8 *p24; u8 *obj; u8 p2c[4]; s32 x30; s32 x34; s32 x38; s16 x3c; s16 x3e; };

void fn_00938820(Ctx *c)
{
    s32 v = *--c->sp;
    switch (c->op - 16) {
    case 0: c->x30 = v; break;
    case 1: c->x34 = v; break;
    case 2: c->x38 = v; break;
    case 7: c->x3e = v - 1; break;
    }
}

// fn_00938880 exact alone
#include "match.h"


void fn_00938880(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 zone = *(s32 *)(context + 36) + *(s32 *)stack_top * 44;
    u32 variant = *(s32 *)(context + 4) - 19;
    switch ((s32)variant) {
    case 3:
        *(s32 *)(context + 16) = zone;
        *(s32 *)(context + 12) = zone;
        break;
    case 0:
        break;
    case 1:
        *(s32 *)(context + 12) = zone;
        return;
    case 2:
        *(s32 *)(context + 16) = zone;
        return;
    default:
        return;
    }
    *(s32 *)(context + 8) = zone;
}

// fn_009388d0 exact
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };

void fn_009388d0(Ctx *c)
{
    s32 v = *--c->sp;
    u8 *o = (u8 *)(c->obj + 88);
    parse_super_rounding((BytecodeInterpreter *)c, v, 1);
    *(s32 *)(o + 24) = (u32)super_round;
}

// fn_00938900 exact
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };

void fn_00938900(Ctx *c)
{
    s32 v = *--c->sp;
    u8 *o = (u8 *)(c->obj + 88);
    parse_super_rounding((BytecodeInterpreter *)c, v, 0);
    *(s32 *)(o + 24) = (u32)super_round_diagonal;
}

// fn_00938930 exact
void set_rounding_mode(GlyphInterpreter *context)
{
    u32 variant = context->field_4 - 24;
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
    graphics = (GraphicsState *)((s32)context->field_28 + 88);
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
        graphics->field_20 = 0x2d413ccd;
        switch (period_bits) {
        default:
            graphics->field_20 = 999;
            break;
        case 128:
            graphics->field_20 = 0x5a82799a;
            break;
        case 0:
            graphics->field_20 = 0x16a09e66;
            break;
        case 64:
            break;
        }
        graphics->round_period = graphics->field_20 + 0x800000 >> 24;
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
struct Stk { u8 p0[8]; s32 *tbl; u8 p1[16]; s16 n; u8 p2[6]; s16 *st; };
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; u8 *p24; u8 *obj; };

void fn_00938b80(Ctx *c)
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
    context->stack_pointer->field_0 = (TeamAward *)*(s32 *)((s32)context->stack_pointer - 4);
    *(s32 *)&context->stack_pointer += 4;
}

// fn_00938be0 exact
void clear_stack(Preferences *context)
{
    context->favourite_staff[1] = (Person *)context->disliked_staff[0]->id;
}

// fn_00938bf0 exact alone
#include "match.h"


struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
void fn_00938bf0(Ctx *c)
{
    s32 *sp = c->sp;
    s32 a = *--sp;
    s32 b = *--sp;
    *sp++ = a;
    *sp++ = b;
}

// fn_00938c10 exact alone
#include "match.h"


void fn_00938c10(s32 context)
{
    *(s32 *)*(s32 *)(context + 32) = *(s32 *)(context + 32) - *(s32 *)*(s32 *)(context + 40) >> 2;
    *(s32 *)(context + 32) += 4;
}

// fn_00938c40 exact
s32 copy_indexed_value(BytecodeInterpreter *context)
{
    s32 stack_top = (s32)context->stack_pointer - 4;
    *(s32 *)stack_top = *(s32 *)(stack_top - *(s32 *)stack_top * 4);
    return stack_top;
}

// fn_00938c60 exact alone
#include "match.h"


u32 fn_00938c60(u32 self)
{
    u32 head = *(u32 *)(self + 0x20u) - 4u;
    u32 count = *(u32 *)head;
    u32 cursor = head - count * 4u;
    u32 saved = *(u32 *)cursor;
    if (count) {
        do {
            u32 value = *(u32 *)(cursor + 4u);
            *(u32 *)cursor = value;
            cursor += 4u;
            --count;
        } while (count);
        head -= 4u;
    }
    *(u32 *)head = saved;
    *(u32 *)(self + 0x20u) = head + 4u;
    return cursor;
}

// fn_00938ca0 exact alone
#include "match.h"


struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
void fn_00938ca0(Ctx *c)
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

extern "C" void fn_00938cc0(s32 self)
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
    s32 fn_009447e0(s32, s32);
}

s32 move_point_to_control_value(BytecodeInterpreter *context)
{
    TeamAward *current;
    TeamAward *distance;
    s32 *zone;
    s32 *graphics;
    graphics = (s32 *)((s32)context->field_28 + 88);
    s32 stack_top = (s32)context->stack_pointer - 4;
    zone = (s32 *)context->zone_pointer_zero;
    context->stack_pointer = (HintStackSlot *)stack_top;
    distance = (TeamAward *)((s32 (*)(s32, s32))context->read_control_value_function)((s32)context, *(s32 *)stack_top);
    s32 next_top = *(s32 *)&context->stack_pointer -= 4;
    TeamAward *point = (TeamAward *)*(s32 *)next_top;
    context->reference_point_one = point;
    context->reference_point_zero = point;
    if ((s32)zone == context->twilight_zone) {
        ((s32 *)zone[2])[(s32)point] = here::fn_009447e0((s32)distance, context->projection_vector_x);
        ((s32 *)*zone)[(s32)point] = ((s32 *)zone[2])[(s32)point];
        ((s32 *)zone[3])[(s32)point] = here::fn_009447e0((s32)distance, context->projection_vector_y);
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
    s32 value;
    s32 value_2;
    s32 *zone;
    get_reference_shift(context, (u32)&value, (u32)&local_c, (u32)&value_2);
    s16 loops = context->loop_count;
    s32 shift_y = local_c;
    s32 shift_x = value;
    zone = (s32 *)context->zone_pointer_two;
    if (loops >= 0) {
        s32 count = loops + 1;
        do {
            HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
            TeamAward *point = stack_slot->field_0;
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
    s32 value;
    BytecodeInterpreter *context_2 = context;
    GlyphZone *reference_zone = get_reference_shift(context_2, (u32)&context, (u32)&local_c, (u32)&value);
    s32 shift_y = 0;
    BytecodeInterpreter *shift_x = 0;
    if (context_2->freedom_vector_x != 0) {
        shift_x = context;
    }
    if (context_2->freedom_vector_y != 0) {
        shift_y = local_c;
    }
    HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context_2->stack_pointer -= 4);
    TeamAward *contour = stack_slot->field_0;
    GlyphZone *zone = context_2->zone_pointer_two;
    if ((s32)contour < zone->contour_count) {
        s32 first = ((s16 *)zone->contour_starts)[(s32)contour];
        s32 point = first;
        s16 span = ((s16 *)zone->contour_ends)[(s32)contour] - first;
        if (span >= 0) {
            s32 reference_point = value;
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
        s32 value;
        s32 value_2;
    } frame;
    s8 *flag_ptr;
    s32 *reference_zone;
    s32 next_zone;
    s32 value_4;
    s16 value_5;
    s32 *y_ptr;
    s16 value_6;
    BytecodeInterpreter *context_2 = (BytecodeInterpreter *)context;
    reference_zone = (s32 *)get_reference_shift(context_2, (u32)&frame.value_2, (u32)&frame.value, (u32)&context);
    HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context_2->stack_pointer -= 4);
    s32 zone_offset = (s32)stack_slot->field_0 * 44;
    GlyphZone *zone = (GlyphZone *)(context_2->twilight_zone + zone_offset);
    s16 last = ((s16 *)zone->contour_ends)[zone->contour_count - 1];
    s16 first = *(s16 *)zone->contour_starts;
    if ((s32)reference_zone != (s32)zone) {
        context = -1;
    }
    s32 reference_point = context;
    s8 touched = 0;
    if (context_2->freedom_vector_x != 0) {
        s32 shift_x = frame.value_2;
        reference_zone = (s32 *)(zone->x_points + first * 4);
        s16 value_8 = reference_point - first - 1;
        if (value_8 >= 0) {
            s32 count = value_8 + 1;
            do {
                value_4 = (s32)(reference_zone + 1);
                count--;
                *reference_zone += shift_x;
                reference_zone = (s32 *)value_4;
            } while (count != 0);
            reference_zone = (s32 *)value_4;
        }
        if (context == -1) {
            value_6 = last - first;
        } else {
            value_6 = last - context - 1;
            reference_zone++;
        }
        if (value_6 >= 0) {
            s32 rest_count = value_6 + 1;
            do {
                next_zone = (s32)(reference_zone + 1);
                rest_count--;
                *reference_zone += shift_x;
                reference_zone = (s32 *)next_zone;
            } while (rest_count != 0);
            reference_zone = (s32 *)next_zone;
        }
        touched = 1;
    }
    if (context_2->freedom_vector_y != 0) {
        s32 zone_list = context_2->twilight_zone;
        flag_ptr = (s8 *)(*(s32 *)(zone_list + zone_offset + 40) + first);
        y_ptr = (s32 *)(*(s32 *)(zone_list + zone_offset + 4) + first * 4);
        s16 value_10 = context - first - 1;
        if (value_10 >= 0) {
            s32 y_count = value_10 + 1;
            do {
                *y_ptr += frame.value;
                *flag_ptr = *flag_ptr | touched;
                y_ptr++;
                flag_ptr++;
                y_count--;
            } while (y_count != 0);
        }
        if (context == -1) {
            value_5 = last - first;
        } else {
            y_ptr++;
            value_5 = last - context - 1;
            flag_ptr++;
        }
        if (value_5 >= 0) {
            s32 y_rest_count = value_5 + 1;
            do {
                *y_ptr += frame.value;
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
    distance = distance_slot->field_0;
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
            TeamAward *point = point_slot->field_0;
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

extern "C" void fn_00939540(s32 self)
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
    s32 fn_009447e0(s32, s32);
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
    distance = stack_slot->field_0;
    HintStackSlot *lower_slot = (HintStackSlot *)((s32)stack_slot - 4);
    context->stack_pointer = lower_slot;
    TeamAward *point = lower_slot->field_0;
    if ((s32)zone == context->twilight_zone) {
        ((s32 *)zone[2])[(s32)point] = here::fn_009447e0((s32)distance, context->projection_vector_x) + ((s32 *)reference_zone[2])[(s32)reference_point];
        ((s32 *)zone[3])[(s32)point] = here::fn_009447e0((s32)distance, context->projection_vector_y) + ((s32 *)reference_zone[3])[(s32)reference_point];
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
            TeamAward *point = stack_slot->field_0;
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

extern "C" void fn_009397d0(s32 self)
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

// fn_00939840 exact alone
#include "match.h"


void fn_00939840(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s16 *)(*(s32 *)(context + 40) + 134) = *(s16 *)stack_top;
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
    TeamAward *last = top_slot->field_0;
    HintStackSlot *next_slot = (HintStackSlot *)((s32)top_slot - 4);
    context->stack_pointer = next_slot;
    TeamAward *first = next_slot->field_0;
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

// fn_00939920 exact alone
#include "match.h"


s32 fn_00939920(s32 context)
{
    s32 obj = *(s32 *)(context + 40) + 88;
    *(s32 *)(context + 32) -= 4;
    *(s32 *)(obj + 12) = *(s32 *)(obj + 12) & 0xffff0000u | *(s32 *)*(s32 *)(context + 32);
    return obj;
}

// fn_00939950 exact
struct Ctx { u8 *code; s32 op; u8 p8[24]; s32 *sp; s32 p24; u8 *obj; };
struct F { u32 lo : 16; u32 hi : 16; };

void fn_00939950(Ctx *c)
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

// fn_009399a0 plays alone
#include "match.h"


s8 fn_009399a0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 value = *(s32 *)(context + 32) -= 4;
    s32 selector = *(s32 *)value;
    s32 value_2 = value - 4;
    *(s32 *)(context + 32) = value_2;
    s8 allowed = *(s8 *)(graphics + 200);
    s32 value_3 = *(s32 *)value_2;
    if (allowed != 0) {
        if (selector == 1) {
            s32 change_one = (*(s32 *)(graphics + 104) ^ value_3) & selector;
            *(s32 *)(graphics + 104) = *(s32 *)(graphics + 104) ^ change_one;
            return change_one;
        }
        if (selector == 2) {
            s32 change_two = (*(s32 *)(graphics + 104) ^ value_3) & selector;
            *(s32 *)(graphics + 104) = *(s32 *)(graphics + 104) ^ change_two;
            return change_two;
        }
    }
    return allowed;
}

// fn_00939a00 plays
namespace here {
    s32 fn_009447e0(s32, s32);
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
    GraphicsState *graphics = context->field_28;
    s16 saved_free_y = context->projection_vector_y;
    s16 saved_free_x = context->projection_vector_x;
    HintStackSlot *stack_slot = (HintStackSlot *)(*(s32 *)&context->stack_pointer -= 4);
    zone = (s32 *)context->zone_pointer_one;
    TeamAward *point = stack_slot->field_0;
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
        s32 value_4 = angle_ptr + 4;
        context->projection_vector_x = *(s16 *)angle_ptr;
        s16 angle_y = *(s16 *)value_4;
        s32 error_y = angle_y - (s16)(unit_major >> 2);
        angle_ptr = value_4 + 4;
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
            s32 cross_y = here::fn_009447e0(dx, angle_y);
            s32 cross = cross_y + here::fn_009447e0(dy, context->projection_vector_x);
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
        s32 value_5 = (s32)context->reference_point_zero * 4;
        y_offset = (TeamAward *)(*(s32 *)(zone_one[1] + value_5) - ((s32 *)pointer[1])[(s32)point]);
        s32 x_part = here::fn_009447e0(*(s32 *)(value_5 + *zone_one) - ((s32 *)*pointer)[(s32)point], context->projection_vector_x);
        move_distance = (TeamAward *)(x_part + here::fn_009447e0((s32)y_offset, context->projection_vector_y));
    }
    move_point_along_freedom(context, context->zone_pointer_one, point, move_distance);
    context->projection_vector_x = saved_free_x;
    context->projection_vector_y = saved_free_y;
    context->freedom_dot_projection = saved_dot;
    return saved_free_y;
}

// fn_00939d10 exact alone
#include "match.h"

struct Ctx { u8 *code; s16 op; s16 op2; u8 *prog; u8 p[20]; s32 *sp; u8 *p24; u8 *obj; u8 p2c[4]; s32 x30; s32 x34; s32 x38; s16 x3c; s16 x3e; };

void fn_00939d10(Ctx *c)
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

// fn_00939e30 exact alone
#include "match.h"


void fn_00939e30(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 value = *(s32 *)stack_top;
    s32 next_top = stack_top - 4;
    *(s32 *)(context + 32) = next_top;
    *(s32 *)(*(s32 *)(*(s32 *)(context + 40) + 4) + *(s32 *)next_top * 4) = value;
}

// fn_00939e60 exact alone
#include "match.h"


void fn_00939e60(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s32 *)stack_top = *(s32 *)(*(s32 *)(*(s32 *)(context + 40) + 4) + *(s32 *)stack_top * 4);
    *(s32 *)(context + 32) += 4;
}

// fn_00939e90 exact
void write_control_value(BytecodeInterpreter *context)
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    s32 left = *(s32 *)stack_top;
    HintStackSlot *stack_slot = (HintStackSlot *)(stack_top - 4);
    context->stack_pointer = stack_slot;
    TeamAward *entry_index = stack_slot->field_0;
    ((s32 *)context->field_28->control_values)[(s32)entry_index] = left;
    if (left != 0) {
        s32 stretch = ((s32 (*)(s32, s32))context->read_control_value_function)((s32)context, (s32)entry_index);
        if (stretch != 0 && stretch != left) {
            ((s32 *)context->field_28->control_values)[(s32)entry_index] = multiply_fixed(left, divide_fixed(left, stretch));
        }
    }
}

// fn_00939ef0 exact alone
#include "match.h"


void fn_00939ef0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 value = *(s32 *)stack_top;
    s32 value_2 = stack_top - 4;
    *(s32 *)(context + 32) = value_2;
    s32 entry_index = *(s32 *)value_2;
    *(s32 *)(*(s32 *)(graphics + 8) + entry_index * 4) = ((s32 (*)(s32, s32))*(s32 *)(graphics + 152))(graphics, value);
}

// fn_00939f20 exact
HintStackSlot *push_control_value(BytecodeInterpreter *context, u32 value, u32 value_2, u32 value_3)
{
    s32 stack_top = *(s32 *)&context->stack_pointer -= 4;
    context->stack_pointer->field_0 = (TeamAward *)((s32 (*)(s32, s32))context->read_control_value_function)((s32)context, *(s32 *)stack_top);
    HintStackSlot *result = (HintStackSlot *)(*(s32 *)&context->stack_pointer += 4);
    return result;
}

// fn_00939f50 exact alone
#include "match.h"

struct Vm { s32 *a; s32 *b; s32 *x; s32 *y; };
struct Ctx { u8 *code; u8 op; u8 op1[3]; u8 *prog; u8 *h; Vm *vm; u8 p14[12]; s32 *sp; };
typedef s32 (*Fn)(Ctx *, s32, s32);

inline void push(Ctx *c, s32 v) { *c->sp = v; c->sp++; }
void fn_00939f50(Ctx *c)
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
    TeamAward *point = stack_slot->field_0;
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

extern "C" void fn_0093a020(s32 self)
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
    GraphicsState *graphics = context->field_28;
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
    context->stack_pointer->field_0 = (TeamAward *)size;
    context->stack_pointer = (HintStackSlot *)&context->stack_pointer->field_4;
}

// fn_0093a190 exact alone
#include "match.h"


void fn_0093a190(s32 context)
{
    *(s32 *)*(s32 *)(context + 32) = *(u16 *)(*(s32 *)(context + 40) + 14);
    *(s32 *)(context + 32) += 4;
}

// fn_0093a1b0 exact alone
#include "match.h"

struct Bits0_1 {
    u8 field : 1;
};

void fn_0093a1b0(s32 context)
{
    s32 graphics = *(s32 *)(context + 40);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 value = 0;
    s32 selector = *(s32 *)stack_top;
    if ((s8)(selector & 1) != 0) {
        value = 1;
    }
    if ((s8)(selector & 2) != 0 && ((Bits0_1 *)(graphics + 183))->field != 0) {
        value = value | 256;
    }
    if ((s8)(selector & 4) != 0 && (s8)(*(s8 *)(graphics + 183) & 2) != 0) {
        value = value | 512;
    }
    *(s32 *)stack_top = value;
    *(s32 *)(context + 32) += 4;
}

// fn_0093a210 exact
void enable_auto_flip(BytecodeInterpreter *context)
{
    *(s8 *)((s32)context->field_28 + 138) = 1;
}

// fn_0093a220 exact
void disable_auto_flip(BytecodeInterpreter *context)
{
    *(s8 *)((s32)context->field_28 + 138) = 0;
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
    u32 operation = context->field_4 - 80;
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
    s32 opcode = context->field_4;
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
            s32 stack_slot = (s32)&context->field_4;
            *(s32 *)stack_slot = opcode;
            context->instruction_pointer = (s32)code_ptr;
            switch (opcode) {
            default:
                current = context->field_4;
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
        context->field_4 = opcode;
        context->instruction_pointer = (s32)code_ptr;
        switch (opcode) {
        default:
            current = context->field_4;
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

// fn_0093a740 exact alone
#include "match.h"


s32 fn_0093a740(s32 context)
{
    s32 *p = *(s32 **)(context + 32);
    if (*--p != 0) {
        s32 n = *--p;
        *(s32 **)(context + 32) = p;
        *(s32 *)context += n - 1;
        return (s32)p;
    }
    --p;
    *(s32 **)(context + 32) = p;
    return (s32)p;
}

// fn_0093a770 exact alone
#include "match.h"


s32 fn_0093a770(s32 context)
{
    s32 *p = *(s32 **)(context + 32);
    if (*--p != 0) {
        --p;
        *(s32 **)(context + 32) = p;
        return (s32)p;
    }
    s32 n = *--p;
    *(s32 **)(context + 32) = p;
    *(s32 *)context += n - 1;
    return (s32)p;
}

// fn_0093a7a0 exact
struct Ctx { s32 ip; u8 pad[28]; s32 *sp; };

void fn_0093a7a0(Ctx *c)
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

extern "C" void fn_0093a7e0(s32 self)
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
    s32 fn_009447e0(s32, s32);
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
    opcode = context->field_4;
    zone = (s32 *)context->field_c;
    stack_top = context->stack_pointer - 4;
    graphics = (GraphicsState *)((s32)context->graphics_state + 88);
    context->stack_pointer = stack_top;
    distance = ((s32 (*)(s32, s32))context->field_52)((s32)context, *(s32 *)stack_top);
    if (graphics->field_4 != 0) {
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
        ((s32 *)zone[2])[point] = here::fn_009447e0(distance, context->field_14) + ((s32 *)reference_zone[2])[reference_point];
        ((s32 *)*zone)[point] = ((s32 *)zone[2])[point];
        ((s32 *)zone[3])[point] = here::fn_009447e0(distance, context->field_16) + ((s32 *)reference_zone[3])[reference_point];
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
struct Ctx { u8 *code; s32 op; u8 *prog; u8 p[20]; s32 *sp; u8 *p24; u8 *obj; u8 p2c[4]; s32 x30; s32 x34; s32 x38; s16 x3c; s16 x3e; };
struct E { s32 off; u16 len; u16 idx; };

void fn_0093abf0(Ctx *c)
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
    s32 entry = context->field_28->function_table + *(s32 *)stack_top * 8;
    s32 code_base = ((s32 *)context->field_28)[*(u16 *)(entry + 6) + 39];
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

// fn_0093adf0 plays alone
#include "match.h"
#include "records.h"

extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

s32 fn_0093adf0(s32 context)
{
    GraphicsState *graphics = (GraphicsState *)((s32)((BytecodeInterpreter *)context)->field_28);
    s32 entry = graphics->instruction_table;
    s16 i = graphics->instruction_def_count - 1;
    if (i >= 0) {
        s8 opcode = ((BytecodeInterpreter *)context)->current_opcode;
        do {
            if (*(s8 *)(entry + 7) == opcode) {
                if (entry == 0) {
                    break;
                }
                return ((s32 (*)(s32, s32, s32))((BytecodeInterpreter *)context)->field_4e)(context, *(s32 *)((s32)graphics + *(u8 *)(entry + 6) * 4 + 156) + *(s32 *)entry, *(u16 *)(entry + 4) + *(s32 *)((s32)graphics + *(u8 *)(entry + 6) * 4 + 156) + *(s32 *)entry);
            }
            entry += 8;
            i--;
        } while (i >= 0);
    }
    fn_0094791c(context + 90, 0x1101);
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
    context->field_4 = first_opcode;
    context->instruction_pointer = body_next;
    if (first_opcode != 45) {
        do {
            s32 push_kind = context->field_4;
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
            context->field_4 = next_opcode;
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
    s32 flags = *(s32 *)(context->zone_pointer_zero + 40);
    if (context->freedom_vector_x != 0) {
        *(s8 *)(point + flags) = *(s8 *)(point + flags) & 254;
    }
    if (context->freedom_vector_y != 0) {
        *(s8 *)(point + flags) = *(s8 *)(point + flags) & 253;
    }
}

// fn_0093b030 exact alone
#include "match.h"


void fn_0093b030(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s16 *)(*(s32 *)(context + 40) + 130) = *(s16 *)stack_top;
}

// fn_0093b050 exact alone
#include "match.h"


void fn_0093b050(s32 context)
{
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    *(s16 *)(*(s32 *)(context + 40) + 132) = *(s16 *)stack_top;
}

// fn_0093b070 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_point_delta_low(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->field_28 + 88);
    apply_delta_exceptions(context, context->move_point_function, r->x, r->y);
}

// fn_0093b0a0 plays alone
#include "match.h"
#include "records.h"

s32 multiply_fixed(s32, s32);  // fn_009446e0
s32 multiply_by_fraction(s32, s32);  // fn_009447e0

s32 fn_0093b0a0(s32 context, s32 apply, s16 base, s8 shift)
{
    s32 result;
    s32 next_half;
    s32 stretch;
    GraphicsState *graphics = (GraphicsState *)((s32)((BytecodeInterpreter *)context)->field_28);
    s32 stack_top = *(s32 *)(context + 32) -= 4;
    s32 item_count = *(s32 *)stack_top * 2;
    *(s32 *)(context + 32) = stack_top - item_count * 4;
    s32 size = *(u16 *)((s32)graphics + 12);
    if (graphics->field_b6 == 0) {
        s16 vector_y = ((BytecodeInterpreter *)context)->projection_vector_y;
        s16 vector_x = ((BytecodeInterpreter *)context)->projection_vector_x;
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
                HintStackSlot *stack = (HintStackSlot *)((s32)((BytecodeInterpreter *)context)->stack_pointer);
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
                    s32 items = (s32)((BytecodeInterpreter *)context)->stack_pointer;
                    s32 argument = *(s32 *)(items + found * 4);
                    result = argument;
                    s32 step = argument & 0xfffffff0u;
                    if (step == target) {
                        result = ((s32 (*)(s32, s32, s32, s32))apply)(context, ((BytecodeInterpreter *)context)->zone_pointer_zero, *(s32 *)(items + found * 4 + 4), (argument & 15) * 64 - ((argument & 15) < 8) * 64 - 448 >> shift);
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
    Rect58 *r = (Rect58 *)((s32)context->field_28 + 88);
    apply_delta_exceptions(context, context->move_point_function, (s16)(r->x + 16), r->y);
}

// fn_0093b220 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_point_delta_high(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->field_28 + 88);
    apply_delta_exceptions(context, context->move_point_function, (s16)(r->x + 32), r->y);
}

// fn_0093b250 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_low(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->field_28 + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, r->x, r->y);
}

// fn_0093b280 exact
void add_to_control_value(BytecodeInterpreter *context, s32 zone, s32 entry_index, s32 delta)
{
    ((s32 *)context->field_28->control_values)[entry_index] += delta;
}

// fn_0093b2a0 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_middle(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->field_28 + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, (s16)(r->x + 16), r->y);
}

// fn_0093b2d0 exact
#pragma pack(push, 1)
struct Rect58 { u8 pad[0x2a]; s16 x; s16 y; };
#pragma pack(pop)

void apply_value_delta_high(BytecodeInterpreter *context)
{
    Rect58 *r = (Rect58 *)((s32)context->field_28 + 88);
    apply_delta_exceptions(context, (u32)add_to_control_value, (s16)(r->x + 32), r->y);
}

// fn_0093b300 exact
namespace here {
    s32 fn_009415c0(s32);
}

u32 load_height_records(s32 records, Club *stream)
{
    s32 result;
    here::fn_009415c0((s32)stream);
    for (s32 i = 0; i < 10; i++) {
        *(s16 *)(records + i * 6) = here::fn_009415c0((s32)stream);
        s16 span = here::fn_009415c0((s32)stream);
        *(s16 *)(records + i * 6 + 4) = span;
        *(s16 *)(records + i * 6 + 2) = *(s16 *)(records + i * 6) + span;
    }
    for (s32 j = 0; j < 12; j++) {
        ((s16 *)records)[j + 30] = here::fn_009415c0((s32)stream);
        result = here::fn_009415c0((s32)stream);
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
    u16 fn_00942a40(s32, s32);
    void fn_00943ec0(s32);
}

void measure_font_metrics(FontFace *font, AutoHinter *hinter, FontMetrics *metrics, s32 value)
{
    struct Frame {
        s32 values;
        s32 values_2;
        s32 count;
        u8 unused[8];
        s32 count_2;
        s16 value_2;
        s16 value_3;
        char values_3[16];
        u8 unused_2[4];
        char outline[32];
        u8 unused_3[136];
    } frame;
    s16 first[32];
    s16 second[32];
    s16 *glyph;
    Finance *other_memory;
    Club *x_list;
    Finance *memory;
    s16 *font_glyph;
    Finance *finance;
    Club *club;
    s16 *count_3;
    s16 *pointer;
    s32 round_index;
    s32 flat_index;
    s16 *overshoot_ptr;
    metrics->field_0 = measure_reference_height(font, measure_font_metrics_text_1, 1);
    metrics->reference_height = measure_reference_height(font, measure_font_metrics_text_2, 1);
    metrics->field_6 = measure_reference_height(font, measure_font_metrics_text_3, 1);
    metrics->field_8 = measure_reference_height(font, measure_font_metrics_text_4, 1);
    metrics->field_c = measure_reference_height(font, measure_font_metrics_text_5, 1);
    *(s16 *)((s32)metrics + 14) = measure_reference_height(font, measure_font_metrics_text_6, 1);
    *(s16 *)((s32)metrics + 18) = measure_reference_height(font, measure_font_metrics_text_7, 1);
    s32 zero = 0;
    *(s16 *)((s32)metrics + 20) = measure_reference_height(font, measure_font_metrics_text_8, 1);
    *(s16 *)((s32)metrics + 24) = measure_reference_height(font, measure_font_metrics_text_9, 0);
    *(s16 *)((s32)metrics + 26) = measure_reference_height(font, measure_font_metrics_text_10, 0);
    *(s16 *)((s32)metrics + 30) = measure_reference_height(font, text_read_mode, 0);
    *(s16 *)((s32)metrics + 32) = measure_reference_height(font, measure_font_metrics_text_11, 0);
    *(s16 *)((s32)metrics + 36) = measure_reference_height(font, measure_font_metrics_text_12, 0);
    *(s16 *)((s32)metrics + 38) = measure_reference_height(font, measure_font_metrics_text_13, 0);
    *(s16 *)((s32)metrics + 42) = measure_reference_height(font, measure_font_metrics_text_14, 0);
    *(s16 *)((s32)metrics + 44) = measure_reference_height(font, measure_font_metrics_text_15, 0);
    *(s16 *)((s32)metrics + 48) = measure_reference_height(font, measure_font_metrics_text_16, 1);
    *(s16 *)((s32)metrics + 50) = measure_reference_height(font, measure_font_metrics_text_17, 1);
    *(s16 *)((s32)metrics + 54) = measure_reference_height(font, measure_font_metrics_text_16, 0);
    *(s16 *)((s32)metrics + 56) = measure_reference_height(font, measure_font_metrics_text_17, 0);
    overshoot_ptr = &metrics->overshoot;
    s32 count_5 = 10;
    do {
        s32 overshoot_slot = (s32)(overshoot_ptr + 3);
        count_5--;
        *overshoot_ptr = overshoot_ptr[-1] - overshoot_ptr[-2];
        overshoot_ptr = (s16 *)overshoot_slot;
    } while (count_5 != 0);
    if (metrics->overshoot < 0) {
        metrics->overshoot = 0;
    }
    if (metrics->field_a < 0) {
        metrics->field_a = 0;
    }
    if (*(s16 *)((s32)metrics + 16) < 0) {
        *(s16 *)((s32)metrics + 16) = 0;
    }
    if (*(s16 *)((s32)metrics + 22) < 0) {
        *(s16 *)((s32)metrics + 22) = 0;
    }
    if (*(s16 *)((s32)metrics + 52) < 0) {
        *(s16 *)((s32)metrics + 52) = 0;
    }
    if (*(s16 *)((s32)metrics + 28) > 0) {
        *(s16 *)((s32)metrics + 28) = 0;
    }
    if (*(s16 *)((s32)metrics + 34) > 0) {
        *(s16 *)((s32)metrics + 34) = 0;
    }
    if (*(s16 *)((s32)metrics + 40) > 0) {
        *(s16 *)((s32)metrics + 40) = 0;
    }
    if (*(s16 *)((s32)metrics + 46) > 0) {
        *(s16 *)((s32)metrics + 46) = 0;
    }
    if (*(s16 *)((s32)metrics + 58) > 0) {
        *(s16 *)((s32)metrics + 58) = 0;
    }
    s16 value_18 = *(s16 *)((s32)metrics + 22);
    s16 value_17 = *(s16 *)((s32)metrics + 16);
    *(s16 *)frame.values_3 = metrics->field_a;
    s16 value_16 = *(s16 *)((s32)metrics + 28);
    *(s16 *)&frame.values_3[2] = value_18;
    s16 value_15 = *(s16 *)((s32)metrics + 34);
    *(s16 *)&frame.values_3[4] = value_17;
    s16 value_13 = *(s16 *)((s32)metrics + 40);
    s16 value_14 = -value_15;
    *(s16 *)&frame.values_3[6] = -value_16;
    s16 value_12 = *(s16 *)((s32)metrics + 46);
    *(s16 *)&frame.values_3[8] = value_14;
    s16 value_11 = -value_12;
    *(s16 *)&frame.values_3[10] = -value_13;
    *(s16 *)&frame.values_3[12] = value_11;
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
    s16 value_10 = new_overshoot - metrics->overshoot;
    if (value_10 < 0) {
        value_10 = -value_10;
    }
    if (value_10 < 3) {
        metrics->overshoot = new_overshoot;
    }
    s16 value_9 = new_overshoot + *(s16 *)((s32)metrics + 46);
    if (value_9 < 0) {
        value_9 = -value_9;
    }
    if (value_9 < 3) {
        *(s16 *)((s32)metrics + 46) = -new_overshoot;
    }
    pointer = &metrics->reference_height;
    s32 count_4 = 10;
    do {
        s32 slot = (s32)(pointer + 3);
        count_4--;
        *pointer = pointer[-1] + pointer[1];
        pointer = (s16 *)slot;
    } while (count_4 != 0);
    count_3 = (s16 *)(metrics + 6);
    for (s32 left = 12; left != 0; left--) {
        count_3[-12] = 0;
        *count_3 = 0;
        count_3++;
    }
    s32 value_4 = 1;
    if (value == 0) {
        font_glyph = (s16 *)load_font_glyph(font, here::fn_00942a40((s32)font, 111), 0, (u32)&frame.value_3, (u32)&frame.value_2);
        s16 outline_2 = font_glyph[26];
        if (outline_2 > 0) {
            *(s16 *)frame.outline = outline_2;
            *(s16 *)&frame.outline[2] = font_glyph[27];
            *(Words5 *)(s32)&frame.outline[4] = *(Words5 *)(font_glyph + 28);
            *(s32 *)&frame.outline[24] = 0;
            *(s32 *)&frame.outline[28] = 0;
            hint_glyph_checked(hinter, (GlyphOutline *)(u32)frame.outline, 0, 2, (u32)&frame.values_2, (u32)&frame.count_2, (u32)&frame.values, (u32)&frame.count);
            sort_shorts_ascending(frame.values_2, frame.count_2);
            sort_shorts_ascending(frame.values, frame.count);
            club = (Club *)frame.values_2;
            s32 count_6 = frame.count;
            *(s16 *)((s32)metrics + 60) = ((s16 *)club)[frame.count_2 >> 1];
            *(s16 *)((s32)metrics + 84) = ((s16 *)frame.values)[count_6 >> 1];
            check_guarded_memory((Finance *)((Finance *)font)->field_5c, club);
            finance = (Finance *)((Finance *)font)->field_5c;
            value_4 = 0;
            frame.values_2 = 0;
            check_guarded_memory(finance, (Club *)frame.values);
            frame.values = 0;
        }
        destroy_glyph((u32 *)font_glyph);
        if (value_4 == 0) {
            here::fn_00943ec0((s32)font);
            return;
        }
    }
    s32 glyph_count = get_last_glyph_index((Preferences *)font);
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
                glyph = (s16 *)load_font_glyph(font, i + base, 0, (u32)&frame.value_3, (u32)&frame.value_2);
                s16 contours = glyph[26];
                s32 tried = i;
                if (contours > 0) {
                    *(s16 *)frame.outline = contours;
                    *(s16 *)&frame.outline[2] = glyph[27];
                    *(Words5 *)(s32)&frame.outline[4] = *(Words5 *)(glyph + 28);
                    *(s32 *)&frame.outline[24] = 0;
                    *(s32 *)&frame.outline[28] = 0;
                    hint_glyph_checked(hinter, (GlyphOutline *)(u32)frame.outline, 0, 2, (u32)&frame.values_2, (u32)&frame.count_2, (u32)&frame.values, (u32)&frame.count);
                    sort_shorts_ascending(frame.values_2, frame.count_2);
                    sort_shorts_ascending(frame.values, frame.count);
                    x_list = (Club *)frame.values_2;
                    s32 y_total = frame.count;
                    first[sample_count] = ((s16 *)x_list)[frame.count_2 >> 1];
                    sample_count++;
                    memory = (Finance *)((Finance *)font)->field_5c;
                    second[sample_count - 1] = ((s16 *)frame.values)[y_total >> 1];
                    check_guarded_memory(memory, x_list);
                    other_memory = (Finance *)((Finance *)font)->field_5c;
                    frame.values_2 = 0;
                    check_guarded_memory(other_memory, (Club *)frame.values);
                    frame.values = 0;
                    tried = 999;
                }
                destroy_glyph((u32 *)glyph);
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
    *(s16 *)((s32)metrics + 60) = first_width;
    *(s16 *)second_slot = second_width;
    if (first_width >= second_width) {
        s16 swapped = first_width;
        first_width = second_width;
        second_width = swapped;
    }
    if (second_width - first_width <= 1) {
        *(s16 *)((s32)metrics + 60) = first_width;
        *(s16 *)second_slot = first_width;
    }
    ;
    here::fn_00943ec0((s32)font);
}

// fn_0093ba30 plays
namespace here {
    u16 fn_00942a40(s32, s32);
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
        Glyph *glyph = load_font_glyph(font, here::fn_00942a40((s32)font, character), 0, (u32)&whole_frame[1], (u32)whole_frame);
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
    s32 position = stream->field_4;
    s32 stream_base = stream->base_address;
    u8 high_byte = *(u8 *)(stream_base + position);
    s32 name = position + 1;
    stream->field_4 = name;
    u32 word = *(u8 *)(stream_base + name) | high_byte * 256;
    s32 name_2 = name + 1;
    u32 code = word & 0x3fff;
    s32 quadrant = word >> 14;
    stream->field_4 = name_2;
    if (code < 2200) {
        if (code == 0 && quadrant <= 1) {
            u8 x_high = *(u8 *)(name_2 + stream_base);
            s32 name_5 = name_2 + 1;
            stream->field_4 = name_5;
            s16 x_value = *(u8 *)(name_5 + stream_base) | x_high * 256;
            s32 name_4 = name_5 + 1;
            stream->field_4 = name_4;
            u8 y_high = *(u8 *)(name_4 + stream_base);
            s32 name_6 = name_4 + 1;
            stream->field_4 = name_6;
            u8 y_low = *(u8 *)(name_6 + stream_base);
            stream->field_4 = name_6 + 1;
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
        stream->field_4 = name_2 + 1;
        code = packed_value / 724 + 1;
        second = packed_value % 724 + 1;
    } else {
        s32 partial = *(u8 *)(name_2 + stream_base) | code * 256 - 0x393c00;
        s32 name_3 = name_2 + 1;
        stream->field_4 = name_3;
        u32 long_value = *(u8 *)(name_3 + stream_base) | partial * 256;
        stream->field_4 = name_3 + 1;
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
Glyph *create_empty_glyph(GlyphHinter *memory, u32 value, s16 advance_width, s16 top_offset, s16 advance_height)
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
    glyph->field_58 = 0;
    glyph->instruction_length = 0;
    glyph->instructions = 0;
    s32 block = allocate_cached_block(memory, 52, 1);
    glyph->x_points = block;
    s32 points_block = block + 16;
    glyph->y_points = points_block;
    x_points = (s16 *)(points_block + 16);
    glyph->x_units = (Block276 *)x_points;
    glyph->total_point_count = 0;
    y_points = x_points + 4;
    glyph->y_units = (Block276 *)y_points;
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
    s16 fn_009417f0(s32);
}

Glyph *load_glyph(GlyphHinter *memory, FontStream *stream, u32 value, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height, Club *unused_two)
{
    struct Frame {
        u8 unused[4];
        s32 value_2;
        s32 value_3;
        u8 unused_2[4];
    } frame;
    Glyph *glyph;
    s32 point_count;
    s16 contour_start;
    s32 count;
    s32 middle;
    s16 *x_points;
    s32 y_block;
    s32 block;
    s16 right;
    s16 *y_points;
    s16 value_5;
    s32 max_x;
    s32 y_sum;
    s32 min_x;
    s32 x_sum;
    s32 i;
    s16 *y_ptr;
    s32 flag_block;
    s32 value_6;
    s32 contour_ends_2;
    s32 value_8;
    s32 extra_block;
    s32 contour_block;
    s16 contour_count;
    s32 on_curve_block;
    s32 length;
    Block277 *components;
    s16 flags;
    s16 transform;
    s16 argument;
    s32 new_capacity;
    s32 capacity;
    y_sum = 0;
    length = 0;
    value_5 = 0;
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
    contour_count = read_word((Club *)stream);
    point_count = 0;
    glyph->contour_count = contour_count;
    glyph->x_min = 0;
    glyph->y_min = 0;
    glyph->x_max = 0;
    glyph->y_max = 0;
    glyph->field_58 = 0;
    glyph->instruction_length = 0;
    glyph->instructions = 0;
    if (contour_count < 0) {
        glyph->component_capacity = 1024;
        components = (Block277 *)allocate_guarded_memory((Finance *)glyph->memory_context, 2048);
        do {
            capacity = glyph->component_capacity;
            if (length >= capacity - 10) {
                new_capacity = capacity / 2 + capacity;
                glyph->component_capacity = new_capacity;
                components = (Block277 *)resize_guarded_memory((Finance *)glyph->memory_context, components, new_capacity * 2);
            }
            flags = read_word((Club *)stream);
            ((s16 *)components)[length] = flags;
            length++;
            ((s16 *)components)[length] = read_word((Club *)stream);
            length++;
            if ((s8)(flags & 1) != 0) {
                ((s16 *)components)[length] = read_word((Club *)stream);
                length++;
                argument = read_word((Club *)stream);
            } else {
                argument = read_word((Club *)stream);
            }
            ((s16 *)components)[length] = argument;
            length++;
            if ((s8)(flags & 8) != 0) {
                transform = read_word((Club *)stream);
            } else if ((s8)(flags & 64) != 0) {
                ((s16 *)components)[length] = read_word((Club *)stream);
                length++;
                transform = read_word((Club *)stream);
            } else if ((s8)(flags & 128) != 0) {
                ((s16 *)components)[length] = read_word((Club *)stream);
                length++;
                ((s16 *)components)[length] = read_word((Club *)stream);
                length++;
                ((s16 *)components)[length] = read_word((Club *)stream);
                length++;
                transform = read_word((Club *)stream);
            } else {
                continue;
            }
            ((s16 *)components)[length] = transform;
            length++;
        } while ((s8)(flags & 32) != 0);
        glyph->instruction_length = 0;
        x_points = (s16 *)allocate_cached_block(glyph->memory_context, 52, 1);
        glyph->x_points = (s32)x_points;
        x_points += 8;
        glyph->y_points = (s32)x_points;
        x_points += 8;
        glyph->total_point_count = 0;
        glyph->x_units = (Block276 *)x_points;
        y_points = x_points + 4;
        glyph->components = components;
        glyph->y_units = (Block276 *)y_points;
        on_curve_block = (s32)(y_points + 4);
        glyph->field_58 = length;
        glyph->on_curve_flags = on_curve_block;
    } else {
        y_points = 0;
        if (contour_count > 0) {
            contour_start = 0;
            if (contour_count <= 8) {
                contour_block = (s32)glyph + 18;
                glyph->contour_starts = contour_block;
                contour_ends_2 = contour_block + 16;
            } else {
                extra_block = allocate_guarded_memory((Finance *)glyph->memory_context, contour_count * 4);
                value_8 = (s32)&glyph->contour_count;
                glyph->contour_starts = extra_block;
                contour_ends_2 = extra_block + *(s16 *)value_8 * 2;
            }
            count = 0;
            value_6 = (s32)&glyph->contour_count;
            glyph->contour_ends = contour_ends_2;
            if (*(s16 *)value_6 > 0) {
                do {
                    ((s16 *)glyph->contour_starts)[count] = contour_start;
                    ((s16 *)glyph->contour_ends)[count] = here::fn_009417f0((s32)stream) + contour_start;
                    contour_start = ((s16 *)glyph->contour_ends)[count] + 1;
                    count++;
                } while (count < glyph->contour_count);
            }
            point_count = contour_start;
            glyph->instruction_length = 0;
            block = allocate_cached_block(glyph->memory_context, point_count * 13 + 52, 1);
            glyph->x_points = block;
            y_block = block + point_count * 4 + 16;
            glyph->y_points = y_block;
            x_points = (s16 *)(y_block + point_count * 4 + 16);
            x_sum = 0;
            y_points = &x_points[point_count + 4];
            glyph->x_units = (Block276 *)x_points;
            glyph->y_units = (Block276 *)y_points;
            flag_block = (s32)&y_points[point_count + 4];
            glyph->on_curve_flags = flag_block;
            min_x = 0x7fff;
            glyph->total_contour_count = glyph->contour_count;
            max_x = -0x7fff;
            glyph->total_point_count = contour_start;
            min_x = 0x7fff;
            max_x = -0x7fff;
            y_ptr = y_points;
            for (i = 0; i < point_count; i++) {
                *(s8 *)(i + flag_block) = decode_point_delta(stream, (u32)&frame.value_2, (u32)&frame.value_3);
                x_sum += frame.value_2;
                y_sum += frame.value_3;
                if ((s16)x_sum < (s16)min_x) {
                    min_x = x_sum;
                }
                if ((s16)y_sum > (s16)max_x) {
                    max_x = y_sum;
                }
                *(s16 *)((s32)x_points - (s32)y_points + (s32)y_ptr) = x_sum;
                *y_ptr = y_sum;
                y_ptr++;
            }
            glyph->x_min = min_x;
            glyph->y_max = max_x;
        }
    }
    value_5 = 0;
    y_points[point_count] = value_5;
    x_points[point_count] = glyph->x_min - side_bearing;
    y_points[point_count + 1] = value_5;
    right = x_points[point_count] + advance_width;
    x_points[point_count + 1] = right;
    middle = right + x_points[point_count] >> 1;
    y_points[point_count + 2] = glyph->y_max + top_bearing;
    x_points[point_count + 2] = middle;
    y_points[point_count + 3] = y_points[point_count + 2] - advance_height;
    x_points[point_count + 3] = middle;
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
    Finance *memory;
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
    x_points = (s32 *)allocate_guarded_memory((Finance *)glyph->memory_context, total_points * 13 + 52);
    y_points = &x_points[total_points + 4];
    Block276 *x_units = (Block276 *)&y_points[total_points + 4];
    Block276 *y_units = (Block276 *)((s32)x_units + total_points * 2 + 8);
    s32 flag_block = (s32)y_units + total_points * 2 + 8;
    s32 starts = allocate_guarded_memory((Finance *)glyph->memory_context, total_contours * 4);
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
    memory = (Finance *)glyph->memory_context;
    old_block = (Club *)glyph->x_points;
    glyph->point_count = total_points;
    glyph->contour_count = total_contours;
    if (old_block == memory->field_54) {
        memory->field_84 = 1;
    } else {
        check_guarded_memory(memory, old_block);
    }
    old_starts = (Club *)glyph->contour_starts;
    if ((s32)old_starts != (s32)glyph + 18) {
        check_guarded_memory((Finance *)glyph->memory_context, old_starts);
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
    Block276 *x_units = (Block276 *)(y_points + point_count * 4 + 16);
    glyph->total_point_count = point_count;
    glyph->x_units = x_units;
    Block276 *y_units = (Block276 *)((s32)x_units + point_count * 2 + 8);
    glyph->y_units = y_units;
    s32 flag_block = (s32)y_units + point_count * 2 + 8;
    glyph->on_curve_flags = flag_block;
    return flag_block;
}

// fn_0093c5e0 exact
void destroy_glyph(u32 *self)
{
    u32 *object;
    Club *value;
    if (self == 0) {
        return;
    }
    object = (u32 *)*self;
    value = (Club *)self[19];
    if ((u32)value == object[21]) {
        object[33] = 1u;
    } else {
        check_guarded_memory((Finance *)object, value);
    }
    value = (Club *)self[14];
    if ((u32)value != (u32)self + 0x12u) {
        object = (u32 *)*self;
        check_guarded_memory((Finance *)object, value);
    }
    object = (u32 *)*self;
    value = (Club *)self[24];
    if ((u32)value == object[23]) {
        object[35] = 1u;
    } else {
        check_guarded_memory((Finance *)object, value);
    }
    value = (Club *)self[21];
    object = (u32 *)*self;
    check_guarded_memory((Finance *)object, value);
    object = (u32 *)*self;
    if ((u32)self == object[20]) {
        object[32] = 1u;
    } else {
        check_guarded_memory((Finance *)object, (Club *)self);
    }
}

// fn_0093c680 plays
struct Bits0_1 {
    u8 field : 1;
};
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void fn_005a8f60(s32);
    void fn_00933e50(s32, s32, s32, s32, s32, s32, s32);
    void fn_009340d0(s32, s32, s32, s32, s32);
    void fn_009341e0(s32, s32, s32, s32, s32);
    void fn_00934220(s32, s32, s32, s32, s32);
    void fn_00934260(s32, s32, s32, s32, s32, s32);
    void fn_00934460();
}

s32 apply_glyph_hints(GlyphOutline *outline, AutoHinter *hinter)
{
    Club *link_slots;
    Club *links;
    s32 pass;
    s32 remaining;
    s32 count;
    s32 last;
    s16 last_point;
    s32 j;
    s32 done_bit;
    s16 *flag_walk;
    s32 flag_array;
    s32 interpolator;
    s16 segment_last;
    s32 *end_ptr;
    s16 segment_first;
    s32 has_stems;
    s16 *coords;
    s32 start_offset;
    s16 start_index;
    s32 end_offset;
    s16 position;
    s16 state;
    s32 touch_bit;
    s32 high_point;
    s32 point;
    s32 low_point;
    s32 count_2;
    s32 count_3;
    s32 value;
    s32 count_4;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    GlyphStemLink *value_5;
    s32 value_6;
    GlyphStemLink *value_7;
    s32 *count_5;
    s32 round_point_if_set_2;
    s32 interpolate_point_2;
    s16 value_8;
    s16 value_9;
    s16 second_point;
    s16 second_point_2;
    GlyphStemLink *value_10;
    s32 value_11;
    s32 count_6;
    s32 value_12;
    s32 count_7;
    s32 value_13;
    s32 value_14;
    s32 *count_8;
    s32 is_vertical;
    s32 count_9;
    s32 value_15;
    s32 round_point_if_set_3;
    s32 value_16;
    s32 *count_10;
    s32 interpolate_point_3;
    s16 value_17;
    s16 value_18;
    s32 value_19;
    s32 value_20;
    s16 value_21;
    s16 value_22;
    s16 value_23;
    s32 value_24;
    s32 cross_coords;
    s32 value_25;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 limit;
    s32 size_class;
    s32 value_30;
    s32 value_31;
    s16 value_32;
    s16 *pointer;
    s32 round_point_if_set_4;
    s32 snap_point_toward_width_2;
    s16 value_33;
    s32 count_11;
    s16 *pointer_2;
    s16 value_34;
    Club *name;
    s32 count_12;
    s32 value_35;
    s32 link_total;
    s16 *name_id;
    Club *name_2;
    s16 value_36;
    GlyphStemLink *value_37;
    s32 i_3;
    s32 i;
    GlyphStemLink *value_39;
    s16 *pointer_4;
    s16 *pointer_5;
    s16 value_40;
    s32 value_41;
    s16 value_42;
    s32 value_43;
    Club *name_3;
    s16 value_44;
    GlyphStemLink *value_45;
    GlyphStemLink *value_46;
    s32 count_13;
    s32 name_id_3;
    Club *name_4;
    s32 zero;
    s32 value_48;
    s32 capped_last;
    s32 contour_total;
    s32 low_bits;
    s8 extreme_total;
    s32 value_49;
    s16 value_50;
    s16 *name_id_2;
    s32 unused_count;
    s32 count_14;
    s16 count_15;
    s32 *name_5;
    s32 value_51;
    s32 passes;
    s32 value_52;
    s32 value_53;
    s32 count_16;
    GlyphStemLink *value_54;
    s32 count_17;
    s16 *pointer_7;
    s16 value_55;
    s16 *pointer_8;
    s16 value_56;
    s16 value_57;
    s16 *pointer_9;
    s16 *pointer_10;
    s16 *new_link;
    s32 *new_slot;
    s32 stem_bits;
    s16 point_flags;
    s32 flag_ptr;
    s32 low;
    s32 value_58;
    s32 coord_delta;
    s32 high;
    s32 extreme_bit;
    s32 i_2;
    s16 *link_ptr;
    s32 second_point_3;
    s32 cross_delta;
    s32 first_offset;
    s16 first_point;
    s32 main_delta;
    Club *slot_ptr;
    s32 direction;
    s32 hint;
    StemLink *hint_table;
    s32 side_point;
    s32 record_count;
    s32 link_words;
    s32 scaled_count;
    flag_array = hinter->point_flags;
    zero = 0;
    size_class = hinter->units_per_em / 100;
    passes = size_class / 10 + 1;
    limit = size_class * 3 + 1;
    unused_count = hinter->field_3c;
    last_point = ((s16 *)hinter->contour_last_points)[hinter->contour_count - 1];
    last = last_point;
    record_count = last * 2 + 18;
    hinter->field_3fc = 0;
    hinter->field_3fa = 0;
    hinter->field_3f8 = 0;
    scaled_count = record_count * 8;
    hinter->field_43e = 1;
    link_words = scaled_count - record_count;
    hinter->field_440 = 0;
    links = (Club *)allocate_guarded_memory((Finance *)hinter->memory_pool, link_words * 2);
    link_slots = (Club *)allocate_guarded_memory((Finance *)hinter->memory_pool, record_count * 4);
    pass = 0;
    while (pass < 2) {
        if (pass == 0) {
            here::fn_005a8f60((s32)hinter);
            if (hinter->field_1a == 0) {
                has_stems = 1;
                if (hinter->hint_mode == 1) {
                    goto go_on;
                }
            }
            side_point = (s16)(last_point + 1);
            round_point_if_set(hinter, outline, 1, side_point);
            set_stem_width_x(hinter, outline, -1, 0, 0, 1, 71, 114, side_point, (s16)(last_point + 2));
            has_stems = 1;
            go_on:;
            get_largest_width((u32)hinter);
            coords = (s16 *)hinter->font_unit_x;
            cross_coords = hinter->font_unit_y;
            done_bit = 16;
            extreme_bit = 4;
            stem_bits = 0x5000;
            direction = 1;
            is_vertical = 0;
            touch_bit = has_stems;
        } else {
            here::fn_005a8f60((s32)hinter);
            is_vertical = 1;
            get_largest_width_zipdir((u32)hinter);
            get_largest_width((u32)hinter);
            coords = (s16 *)hinter->font_unit_y;
            cross_coords = hinter->font_unit_x;
            done_bit = 32;
            touch_bit = 2;
            extreme_bit = 8;
            stem_bits = 0x2800;
            direction = 2;
            has_stems = 0;
        }
        link_total = 0;
        i_2 = 0;
        link_total = 0;
        if (hinter->stem_link_count > 0) {
            link_ptr = (s16 *)links;
            slot_ptr = link_slots;
            do {
                hint_table = hinter->stem_links;
                hint = (s32)&hint_table[i_2];
                if (hint_table[i_2].field_0 == 3 && *(s8 *)(hint + 1) == (s8)direction) {
                    slot_ptr->id = (s32)link_ptr;
                    first_point = hinter->stem_links[i_2].first_point;
                    *link_ptr = first_point;
                    second_point_3 = hinter->stem_links[i_2].second_point;
                    first_offset = first_point * 2;
                    main_delta = *(s16 *)(first_offset + (s32)coords) - coords[second_point_3];
                    if (main_delta < 0) {
                        main_delta = -main_delta;
                    }
                    cross_delta = *(s16 *)(first_offset + cross_coords) - ((s16 *)cross_coords)[second_point_3];
                    if (cross_delta < 0) {
                        cross_delta = -cross_delta;
                    }
                    if (main_delta <= cross_delta >> 3) {
                        second_point_3 = -1;
                    }
                    link_ptr[1] = second_point_3;
                    slot_ptr = (Club *)slot_ptr->name;
                    link_ptr[6] = 0;
                    link_total++;
                    link_ptr += 7;
                }
                i_2++;
            } while (i_2 < hinter->stem_link_count);
        }
        point = 0;
        extreme_total = 0;
        low = *coords;
        if (last >= 0) {
            new_link = (s16 *)((s32)links + link_total * 14);
            new_slot = (s32 *)((s32)link_slots + link_total * 4);
            coord_delta = (s32)coords - flag_array;
            high_point = 0;
            low_point = 0;
            extreme_total = 0;
            flag_ptr = flag_array;
            high = low;
            do {
                if ((s16)is_vertical != 0 && (s8)(*(s8 *)flag_ptr & 64) != 0) {
                    link_total++;
                    *new_slot = (s32)new_link;
                    *new_link = point;
                    new_link[1] = -1;
                    new_slot++;
                    new_link[6] = 4;
                    new_link += 7;
                }
                point_flags = *(s16 *)flag_ptr;
                if ((s16)(point_flags & extreme_bit) != 0) {
                    extreme_total++;
                    value_58 = *(s16 *)(coord_delta + flag_ptr);
                    if (value_58 > high) {
                        high_point = point;
                    } else if (value_58 < low) {
                        low = value_58;
                        low_point = point;
                        value_58 = high;
                    } else {
                        value_58 = high;
                    }
                    if ((s16)(point_flags & stem_bits) != 0) {
                        link_total++;
                        *new_slot = (s32)new_link;
                        *new_link = point;
                        new_link[1] = -1;
                        new_slot++;
                        new_link[6] = 0;
                        new_link += 7;
                    }
                    high = value_58;
                }
                point++;
                flag_ptr += 2;
            } while (point <= last);
        } else {
            high_point = 0;
            low_point = 0;
        }
        if ((s16)has_stems != 0 && hinter->hint_mode == 2) {
            contour_total = outline->contour_count;
            if (contour_total > 16) {
                contour_total = 16;
            }
            capped_last = last;
            if (last > 303) {
                capped_last = 303;
            }
            low_bits = (u8)(extreme_total & 63);
            value_48 = ((capped_last * 18 - 1372) * (contour_total * 354 - 1257) >> 10 >> 4) + (((low_bits * 81 - 1270) * (capped_last * 18 - 1372) >> 10) * 370 >> 10) + ((((low_bits * 81 - 1270) * (low_bits * 81 - 1270) >> 10) * (low_bits * 81 - 1270) >> 10) * 87 >> 10) + (((low_bits * 81 - 1270) * (contour_total * 354 - 1257) >> 10) * 100 >> 10) + ((((contour_total * 354 - 1257) * (contour_total * 354 - 1257) >> 10) * (contour_total * 354 - 1257) >> 10) * 57 >> 10) + (((capped_last * 18 - 1372) * (capped_last * 18 - 1372) >> 10) * (capped_last * 18 - 1372) >> 18) + (low_bits * 0x1296c - 0x123748 >> 10) + (contour_total * 0x1f758 - 0x6fb4c >> 10) - ((((capped_last * 18 - 1372) * (contour_total * 354 - 1257) >> 10) * (low_bits * 81 - 1270) >> 10) * 78 >> 10) - (((low_bits * 81 - 1270) * (low_bits * 81 - 1270) >> 10) * 685 >> 10) - (((contour_total * 354 - 1257) * (contour_total * 354 - 1257) >> 10) * 307 >> 10) - (((capped_last * 18 - 1372) * (capped_last * 18 - 1372) >> 10) * 140 >> 10) - (capped_last * 18 - 1372 >> 3) + 567;
            if (value_48 > 0 && value_48 < 333 && contour_total <= 3 && low_bits <= 14 && capped_last <= 86 && contour_total * 5 > low_bits) {
                value_48 = 0;
            }
            zero = value_48 > 0;
        }
        pointer_10 = (s16 *)((s32)links + link_total * 14);
        ((s32 *)link_slots)[link_total] = (s32)pointer_10;
        value_57 = zero != 0 ? 4 : 0;
        *pointer_10 = low_point;
        link_total++;
        pointer_10[1] = -1;
        pointer_10[6] = value_57;
        count_12 = link_total + 1;
        pointer_9 = (s16 *)((s32)links + link_total * 14);
        ((s32 *)link_slots)[count_12 - 1] = (s32)pointer_9;
        *pointer_9 = high_point;
        pointer_9[1] = -1;
        pointer_9[6] = value_57;
        if ((s16)has_stems != 0 && hinter->field_1a == 0 && hinter->hint_mode == 1) {
            value_56 = last_point + 1;
            value_55 = last_point + 2;
            pointer_8 = (s16 *)((s32)links + count_12 * 14);
            ((s32 *)link_slots)[count_12] = (s32)pointer_8;
            *pointer_8 = value_56;
            value_35 = count_12 + 1;
            pointer_8[1] = -1;
            pointer_8[6] = 0;
            count_12 = value_35 + 1;
            pointer_7 = (s16 *)((s32)links + value_35 * 14);
            ((s32 *)link_slots)[count_12 - 1] = (s32)pointer_7;
            *pointer_7 = value_55;
            pointer_7[1] = -1;
            pointer_7[6] = 0;
        }
        count_17 = (count_12 - 2) / 2;
        if (count_17 >= 0) {
            do {
                sift_heap((u32 *)link_slots, count_17, count_12 - 1, coords);
                count_17--;
            } while (count_17 >= 0);
        }
        count_16 = count_12 - 1;
        if (count_16 > 0) {
            do {
                value_54 = (GlyphStemLink *)((s32 *)link_slots)[count_16];
                ((s32 *)link_slots)[count_16] = link_slots->id;
                link_slots->id = (s32)value_54;
                count_16--;
                sift_heap((u32 *)link_slots, 0, count_16, coords);
            } while (count_16 > 0);
        }
        value_53 = last + 2;
        if (value_53 >= 0) {
            memset((s32 *)unused_count, -1, value_53 * 2 + 2);
        }
        count_15 = 0;
        *(s16 *)(link_slots->id + 6) = 0;
        ((s16 *)unused_count)[*(s16 *)link_slots->id] = 0;
        if (count_12 > 1) {
            count_14 = count_12 - 1;
            name_5 = (s32 *)link_slots->name;
            do {
                value_52 = coords[*(s16 *)*name_5] - coords[*(s16 *)name_5[-1]];
                if (value_52 < 0) {
                    value_52 = -value_52;
                }
                if (value_52 > passes) {
                    count_15++;
                }
                value_51 = (s32)(name_5 + 1);
                *(s16 *)(*name_5 + 6) = count_15;
                ((s16 *)unused_count)[*(s16 *)*name_5] = count_15;
                count_14--;
                name_5 = (s32 *)value_51;
            } while (count_14 != 0);
        }
        if (count_12 > 0) {
            name_4 = link_slots;
            count_13 = count_12;
            do {
                name_id_2 = (s16 *)name_4->id;
                value_50 = name_id_2[1];
                if (value_50 >= 0) {
                    value_49 = ((s16 *)unused_count)[value_50];
                } else {
                    value_49 = -1;
                }
                name_id_2[4] = value_49;
                name_id_3 = name_4->id;
                if ((s8)(*(s8 *)(name_id_3 + 12) & 4) != 0) {
                    if (zero != 0) {
                        *(s16 *)(name_4->id + 4) = 0x270f;
                    } else {
                        *(s16 *)(name_4->id + 4) = find_blue_zone(hinter, *(s16 *)name_id_3);
                    }
                } else {
                    *(s16 *)(name_id_3 + 4) = -1;
                }
                name_4 = (Club *)name_4->name;
                count_13--;
            } while (count_13 != 0);
        }
        i_3 = 0;
        for (i = 1; i < count_12; i++) {
            pointer_5 = (s16 *)((s32 *)link_slots)[i_3];
            pointer_4 = (s16 *)((s32 *)link_slots)[i];
            if (pointer_5[3] == pointer_4[3]) {
                value_43 = *pointer_4 * 2;
                value_41 = pointer_5[1] * 2;
                value_42 = *(s16 *)(value_43 + cross_coords);
                value_40 = *(s16 *)(value_41 + cross_coords);
                if (*(s16 *)(value_43 + (s32)coords) != *(s16 *)(value_41 + (s32)coords)) {
                    if (value_42 > value_40) {
                        if (!(i * 4 != 0 && i != count_12 - 1)) {
                            go_on_2:;
                            pointer_4[6] = pointer_4[6] | pointer_5[6];
                            value_46 = (GlyphStemLink *)((s32 *)link_slots)[i];
                            if (value_46->field_4 < 0) {
                                value_46->field_4 = ((GlyphStemLink *)((s32 *)link_slots)[i_3])->field_4;
                            }
                            value_44 = ((GlyphStemLink *)((s32 *)link_slots)[i_3])->field_8;
                            if (value_44 >= 0) {
                                value_45 = (GlyphStemLink *)((s32 *)link_slots)[i];
                                if (value_45->field_8 < 0) {
                                    value_45->field_8 = value_44;
                                }
                            }
                            ((GlyphStemLink *)((s32 *)link_slots)[i_3])->flags = ((GlyphStemLink *)((s32 *)link_slots)[i_3])->flags | 1;
                            i_3 = i;
                            continue;
                        } else if (value_42 <= value_40) {
                            goto go_on_2;
                        }
                    } else if (i_3 != 0) {
                        if (i_3 != count_12 - 1) {
                            goto go_on_2;
                        }
                    }
                } else if (value_42 <= value_40) {
                    goto go_on_2;
                }
                pointer_5[6] = pointer_5[6] | pointer_4[6];
                value_39 = (GlyphStemLink *)((s32 *)link_slots)[i_3];
                if (value_39->field_4 < 0) {
                    value_39->field_4 = ((GlyphStemLink *)((s32 *)link_slots)[i])->field_4;
                }
                value_36 = ((GlyphStemLink *)((s32 *)link_slots)[i])->field_8;
                if (value_36 >= 0) {
                    value_37 = (GlyphStemLink *)((s32 *)link_slots)[i_3];
                    if (value_37->field_8 < 0) {
                        value_37->field_8 = value_36;
                    }
                }
                ((GlyphStemLink *)((s32 *)link_slots)[i])->flags = ((GlyphStemLink *)((s32 *)link_slots)[i])->flags | 1;
                continue;
            }
            i_3 = i;
        }
        count = 0;
        count = 0;
        if (count_12 > 0) {
            name_2 = link_slots;
            name_3 = link_slots;
            do {
                name_id = (s16 *)name_2->id;
                if (((Bits0_1 *)(name_id + 6))->field == 0) {
                    name_id[5] = -1;
                    name_3->id = name_2->id;
                    count++;
                    name_3 = (Club *)name_3->name;
                } else {
                    ((s16 *)flag_array)[*name_id] = ((s16 *)flag_array)[*name_id] | touch_bit;
                }
                name_2 = (Club *)name_2->name;
                count_12--;
            } while (count_12 != 0);
        }
        count_11 = 0;
        if (count > 0) {
            name = link_slots;
            do {
                value_34 = *(s16 *)(name->id + 8);
                if (value_34 >= 0) {
                    pointer_2 = (s16 *)((s32 *)link_slots)[value_34];
                    if (pointer_2[4] != count_11) {
                        pointer_2[5] = count_11;
                    }
                }
                count_11++;
                name = (Club *)name->name;
            } while (count_11 < count);
            if (count > 0) {
                pointer = (s16 *)link_slots->id;
                value_32 = *pointer;
                value_33 = pointer[2];
                if (value_33 >= 0) {
                    snap_point_toward_width_2 = (u32)snap_point_toward_width;
                    if ((s16)has_stems == 0) {
                        snap_point_toward_width_2 = (u32)snap_point_toward_width_zipdir;
                    }
                    value_31 = value_32;
                    ((void (*)(s32, s32, s32, s32, s16))snap_point_toward_width_2)((s32)hinter, (s32)outline, 1, value_31, value_33);
                } else {
                    round_point_if_set_4 = (u32)round_point_if_set;
                    if ((s16)has_stems == 0) {
                        round_point_if_set_4 = (u32)here::fn_00934460;
                    }
                    value_31 = value_32;
                    ((void (*)(s32, s32, s32, s32))round_point_if_set_4)((s32)hinter, (s32)outline, 1, value_31);
                }
                ((s16 *)flag_array)[value_31] = ((s16 *)flag_array)[value_31] | done_bit;
                *(s8 *)(link_slots->id + 12) = *(s8 *)(link_slots->id + 12) | 2;
                reset_step_sizes(hinter);
                count_2 = 0;
                if (count > 0) {
                    value = 0;
                    value_11 = 0;
                    while (1) {
                        value_5 = (GlyphStemLink *)((s32 *)link_slots)[count_2];
                        value_30 = -1;
                        second_point = value_5->field_0;
                        value_3 = value_5->field_8;
                        value_30 = -1;
                        if (value_3 >= 0) {
                            if ((s8)(((GlyphStemLink *)((s32 *)link_slots)[value_3])->flags & 2) != 0) {
                                value_30 = value_3;
                                value_3 = -1;
                            }
                        } else {
                            value_3 = -1;
                        }
                        value_4 = value_5->field_a;
                        if (value_4 >= 0) {
                            if ((s8)(((GlyphStemLink *)((s32 *)link_slots)[value_4])->flags & 2) != 0) {
                                if (value_30 < 0 || value_30 <= value_4) {
                                    value_30 = value_4;
                                }
                            } else if (value_3 < 0 || value_3 >= value_4) {
                                value_3 = value_4;
                            }
                        }
                        if ((s8)(value_5->flags & 2) == 0) {
                            if (value_30 >= 0) {
                                link_stem(hinter, outline, (s32)coords, has_stems, is_vertical, 64, 1, 66, 108, ((GlyphStemLink *)((s32 *)link_slots)[value_30])->field_0, second_point);
                            } else {
                                value_22 = *(s16 *)((s32 *)link_slots)[count_2 - 1];
                                if (count_2 > 1) {
                                    value_23 = *(s16 *)((s32 *)link_slots)[count_2 - 2];
                                    value_27 = second_point * 2;
                                    value_25 = value_22 * 2;
                                    value_29 = *(s16 *)(value_27 + (s32)coords) - *(s16 *)(value_25 + (s32)coords);
                                    if (value_29 < 0) {
                                        value_29 = -value_29;
                                    }
                                    value_26 = *(s16 *)(value_27 + cross_coords);
                                    value_24 = value_26 - *(s16 *)(value_25 + cross_coords);
                                    if (value_24 < 0) {
                                        value_24 = -value_24;
                                    }
                                    value_28 = value_26 - ((s16 *)cross_coords)[value_23];
                                    if (value_28 < 0) {
                                        value_28 = -value_28;
                                    }
                                    if (value_29 > limit && value_24 > value_29 * 2 && value_28 < value_24 / 8) {
                                        value_22 = value_23;
                                    }
                                }
                                here::fn_00933e50((s32)hinter, (s32)outline, has_stems, is_vertical, ((GlyphStemLink *)((s32 *)link_slots)[value])->field_0, value_22, second_point);
                            }
                            here::fn_009341e0((s32)hinter, (s32)outline, has_stems, *(s16 *)((s32 *)link_slots)[count_2 - 1], second_point);
                            if (value_11 > count_2) {
                                here::fn_00934220((s32)hinter, (s32)outline, has_stems, ((GlyphStemLink *)((s32 *)link_slots)[value_11])->field_0, second_point);
                            }
                            ((s16 *)flag_array)[second_point] = ((s16 *)flag_array)[second_point] | done_bit;
                            ((GlyphStemLink *)((s32 *)link_slots)[count_2])->flags = ((GlyphStemLink *)((s32 *)link_slots)[count_2])->flags | 2;
                        }
                        value_21 = ((GlyphStemLink *)((s32 *)link_slots)[count_2])->field_4;
                        if (value_21 >= 0 && count_2 != value) {
                            here::fn_009340d0((s32)hinter, (s32)outline, has_stems, value_21, second_point);
                            if (hinter->field_432 != 0) {
                                count_2 = count - 1;
                                value_11 = value;
                                if (count_2 > value) {
                                    value_19 = (s32)link_slots + count_2 * 4;
                                    count_3 = count_2 - value;
                                    count_2 -= count_3;
                                    do {
                                        value_20 = value_19 - 4;
                                        *(s16 *)(*(s32 *)value_19 + 12) = *(s16 *)(*(s32 *)value_19 + 12) & 0xfffd;
                                        count_3--;
                                        value_19 = value_20;
                                    } while (count_3 != 0);
                                    value_11 = value;
                                    continue;
                                }
                                continue;
                            }
                            if (hinter->snap_error != 0) {
                                value_15 = value + 1;
                                value_18 = ((GlyphStemLink *)((s32 *)link_slots)[value])->field_0;
                                value_17 = ((GlyphStemLink *)((s32 *)link_slots)[count_2])->field_0;
                                if (value_15 < count_2) {
                                    count_10 = (s32 *)((s32)link_slots + value_15 * 4);
                                    count_9 = count_2 - value_15;
                                    do {
                                        interpolate_point_3 = (u32)interpolate_point;
                                        value_16 = *(s16 *)*count_10;
                                        if ((s16)has_stems == 0) {
                                            interpolate_point_3 = (u32)interpolate_point_alt;
                                        }
                                        ((void (*)(s32, s32, s32, s32, s32))interpolate_point_3)((s32)hinter, (s32)outline, value_18, value_16, value_17);
                                        if (hinter->is_light == 0) {
                                            round_point_if_set_3 = (u32)round_point_if_set;
                                            if ((s16)has_stems == 0) {
                                                round_point_if_set_3 = (u32)here::fn_00934460;
                                            }
                                            ((void (*)(s32, s32, s32, s32))round_point_if_set_3)((s32)hinter, (s32)outline, 1, value_16);
                                        }
                                        count_10++;
                                        count_9--;
                                    } while (count_9 != 0);
                                }
                            }
                            value = count_2;
                        }
                        if (value_3 >= 0) {
                            value_10 = (GlyphStemLink *)((s32 *)link_slots)[value_3];
                            if ((s8)(value_10->flags & 2) == 0) {
                                second_point_2 = value_10->field_0;
                                link_stem(hinter, outline, (s32)coords, has_stems, is_vertical, 64, 1, 66, 108, second_point, second_point_2);
                                ((GlyphStemLink *)((s32 *)link_slots)[value_3])->flags = ((GlyphStemLink *)((s32 *)link_slots)[value_3])->flags | 2;
                                ((s16 *)flag_array)[second_point_2] = ((s16 *)flag_array)[second_point_2] | done_bit;
                                if (value_3 > value_11) {
                                    count_7 = value_3;
                                    if (value_3 > value) {
                                        count_8 = (s32 *)((s32)link_slots + value_3 * 4);
                                        count_7 = value_3;
                                        do {
                                            if (*(s16 *)(*count_8 + 4) >= 0) {
                                                break;
                                            }
                                            count_7--;
                                            count_8--;
                                        } while (count_7 > value);
                                    }
                                    value_12 = count_7 - 1;
                                    value_11 = value_3;
                                    if (value_12 > value) {
                                        value_13 = (s32)link_slots + value_12 * 4;
                                        count_6 = value_12 - value;
                                        do {
                                            value_14 = value_13 - 4;
                                            count_6--;
                                            *(s16 *)(*(s32 *)value_13 + 4) = -1;
                                            value_13 = value_14;
                                        } while (count_6 != 0);
                                        value_11 = value_3;
                                    }
                                } else {
                                    here::fn_00934260((s32)hinter, (s32)outline, has_stems, ((GlyphStemLink *)((s32 *)link_slots)[value_11])->field_0, second_point_2, second_point);
                                }
                                value_2 = count_2 + 1;
                                value_9 = ((GlyphStemLink *)((s32 *)link_slots)[count_2])->field_0;
                                value_8 = ((GlyphStemLink *)((s32 *)link_slots)[value_3])->field_0;
                                if (value_2 < value_3) {
                                    count_4 = value_3 - value_2;
                                    count_5 = (s32 *)((s32)link_slots + value_2 * 4);
                                    do {
                                        value_7 = (GlyphStemLink *)*count_5;
                                        value_6 = value_7->field_0;
                                        if ((s8)(value_7->flags & 2) == 0 && value_7->field_8 < 0 && value_7->field_a < 0) {
                                            interpolate_point_2 = (u32)interpolate_point;
                                            if ((s16)has_stems == 0) {
                                                interpolate_point_2 = (u32)interpolate_point_alt;
                                            }
                                            ((void (*)(s32, s32, s32, s32, s32))interpolate_point_2)((s32)hinter, (s32)outline, value_9, value_6, value_8);
                                            round_point_if_set_2 = (u32)round_point_if_set;
                                            if ((s16)has_stems == 0) {
                                                round_point_if_set_2 = (u32)here::fn_00934460;
                                            }
                                            ((void (*)(s32, s32, s32, s32))round_point_if_set_2)((s32)hinter, (s32)outline, 1, value_6);
                                            ((GlyphStemLink *)*count_5)->flags = ((GlyphStemLink *)*count_5)->flags | 2;
                                            ((s16 *)flag_array)[value_6] = ((s16 *)flag_array)[value_6] | done_bit;
                                        }
                                        count_5++;
                                        count_4--;
                                    } while (count_4 != 0);
                                }
                            }
                        }
                        count_2++;
                        if (count_2 >= count) {
                            break;
                        }
                    }
                }
                if ((s16)has_stems != 0 && hinter->field_1a == 0 && hinter->hint_mode == 1) {
                    balance_stem_spacing(hinter, outline, last + 1, low_point, high_point, last + 2);
                }
                segment_first = *(s16 *)link_slots->id;
                if (count > 1) {
                    end_ptr = (s32 *)link_slots->name;
                    remaining = count - 1;
                    while (1) {
                        segment_last = *(s16 *)*end_ptr;
                        flag_walk = (s16 *)flag_array;
                        for (j = 0; j <= last; j++) {
                            position = *(s16 *)((s32)coords - flag_array + (s32)flag_walk);
                            state = *flag_walk;
                            if ((s16)(state & touch_bit) != 0 && (s16)(state & done_bit) == 0 && position >= coords[segment_first] && position <= coords[segment_last]) {
                                start_index = ((s16 *)hinter->next_points)[j];
                                end_offset = ((s16 *)hinter->previous_points)[j] * 2;
                                if ((s16)(*(s16 *)(end_offset + flag_array) & done_bit) == 0 || *(s16 *)((s32)coords - flag_array + (s32)flag_walk) != *(s16 *)(end_offset + (s32)coords)) {
                                    start_offset = start_index * 2;
                                    if ((s16)(*(s16 *)(start_offset + flag_array) & done_bit) == 0 || *(s16 *)((s32)coords - flag_array + (s32)flag_walk) != *(s16 *)(start_offset + (s32)coords)) {
                                        interpolator = (u32)interpolate_point;
                                        if ((s16)has_stems == 0) {
                                            interpolator = (u32)interpolate_point_alt;
                                        }
                                        ((void (*)(s32, s32, s32, s32, s32))interpolator)((s32)hinter, (s32)outline, segment_first, (s16)j, segment_last);
                                        *flag_walk = *flag_walk | done_bit;
                                    }
                                }
                            }
                            flag_walk++;
                        }
                        end_ptr++;
                        remaining--;
                        if (remaining == 0) {
                            break;
                        }
                        segment_first = segment_last;
                    }
                }
            }
        }
        pass++;
    }
    interpolate_untouched_points(hinter, outline);
    interpolate_untouched_points_zipdir(hinter, outline);
    check_guarded_memory((Finance *)hinter->memory_pool, links);
    check_guarded_memory((Finance *)hinter->memory_pool, link_slots);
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

void embolden_glyph(Glyph *glyph, GlyphHinter *memory, s16 amount, s32 factor)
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
        saved = (Club *)allocate_guarded_memory((Finance *)memory, point_count * 4);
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
            Block276 *y_base = glyph->y_units;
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
                        Block276 *x_base = glyph->x_units;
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
                    Block276 *x_base_again = glyph->x_units;
                    if ((*(s16 *)(saved_y + point_offset + copy_delta) - *(s16 *)(last_offset + (s32)saved)) * (*(s16 *)(point_offset + (s32)x_base_again) - *(s16 *)((s32)x_base_again + last_offset)) < 0) {
                        *(s16 *)(point_offset + (s32)x_base_again) = *(s16 *)((s32)x_base_again + last_offset);
                    }
                    Block276 *y_base_again = glyph->y_units;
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
        check_guarded_memory((Finance *)memory, saved);
    }
}

// fn_0093dd90 exact alone
#include "match.h"
extern "C" s32 _setjmp(s32 *);
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0
void free_pool_memory(s32);  // fn_00944350

extern "C" s32 fn_0093dd90(s32 memory, s32 font, s32 *out_error)
{
    if (memory == 0) {
        *out_error = 10000;
        return 0;
    }
    if ((*out_error = _setjmp((s32 *)(memory + 0x10))) == 0) {
        s32 self = allocate_guarded_memory(memory, 0x5ed);
        *(s32 *)(self + 4) = memory;
        *(s32 *)(self + 0x139) = font;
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
    free_pool_memory(memory);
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
    s32 fn_00943d30(s32);
    void fn_00944350(s32);
}

extern "C" void set_scaler_size(s32 scaler, s32 prepare_now, s32 x_resolution, s32 y_resolution, s32 *matrix, s32 value, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)&((GlyphScaler *)scaler)->field_4->field_10)) == 0) {
        if (matrix == 0) {
            raise_font_error((Finance *)((GlyphScaler *)scaler)->field_4, 0x2711);
        }
        if (x_resolution <= 0 || y_resolution <= 0) {
            raise_font_error((Finance *)((GlyphScaler *)scaler)->field_4, 0x2712);
        }
        s32 units = here::fn_00943d30((s32)((GlyphScaler *)scaler)->font);
        ((GlyphScaler *)scaler)->units_per_em = units;
        units = (u16)units;
        s32 width = get_vector_length(matrix[0], matrix[2]);
        s32 height = get_vector_length(matrix[1], matrix[3]);
        s32 wide = multiply_fixed(width, (x_resolution << 16) / 72);
        s32 high = multiply_fixed(height, (y_resolution << 16) / 72);
        *(s32 *)(scaler + 0xee) = wide;
        *(s32 *)(scaler + 0xf2) = high;
        ((GlyphScaler *)scaler)->field_f6 = divide_fixed(wide, units << 16);
        ((GlyphScaler *)scaler)->field_fa = divide_fixed(high, units << 16);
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
        if (((GlyphScaler *)scaler)->field_18 == 0) {
            s32 glyphs = get_last_glyph_index((Preferences *)((GlyphScaler *)scaler)->font);
            GlyphHinter *memory = ((GlyphScaler *)scaler)->field_4;
            s32 *hints = (s32 *)allocate_guarded_memory((Finance *)memory, 0x18);
            hints[0] = (s32)memory;
            hints[2] = -1;
            hints[1] = -1;
            if (glyphs > 0x800) {
                glyphs = 0x800;
            }
            hints[3] = (glyphs + 7 >> 3) * 2;
            hints[4] = allocate_guarded_memory((Finance *)memory, hints[3]);
            hints[5] = hints[4] + (hints[3] >> 1);
            ((GlyphScaler *)scaler)->field_18 = (s32)hints;
        }
        s32 *kept = (s32 *)((GlyphScaler *)scaler)->field_18;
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
            size = multiply_fixed(lines.ascent << 16, ((GlyphScaler *)scaler)->field_fa);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x30) = size;
            *(s32 *)(scaler + 0x2c) = turned;
            size = multiply_fixed(lines.descent << 16, ((GlyphScaler *)scaler)->field_fa);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x38) = size;
            *(s32 *)(scaler + 0x34) = turned;
            size = multiply_fixed(lines.gap << 16, ((GlyphScaler *)scaler)->field_fa);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x40) = size;
            *(s32 *)(scaler + 0x3c) = turned;
            size = multiply_fixed(lines.advance << 16, ((GlyphScaler *)scaler)->field_f6);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x44) = size;
            *(s32 *)(scaler + 0x48) = turned;
            size = multiply_fixed(lines.caret << 16, ((GlyphScaler *)scaler)->field_fa);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x58) = size;
            *(s32 *)(scaler + 0x54) = turned;
            size = multiply_fixed(lines.offset << 16, ((GlyphScaler *)scaler)->field_fa);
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
            size = multiply_fixed(columns.ascent << 16, ((GlyphScaler *)scaler)->field_f6);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x68) = size;
            *(s32 *)(scaler + 0x6c) = turned;
            size = multiply_fixed(columns.descent << 16, ((GlyphScaler *)scaler)->field_f6);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x70) = size;
            *(s32 *)(scaler + 0x74) = turned;
            size = multiply_fixed(columns.gap << 16, ((GlyphScaler *)scaler)->field_f6);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_yx, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_xx, size);
            }
            *(s32 *)(scaler + 0x78) = size;
            *(s32 *)(scaler + 0x7c) = turned;
            size = multiply_fixed(columns.advance << 16, ((GlyphScaler *)scaler)->field_fa);
            turned = 0;
            if (((GlyphScaler *)scaler)->is_identity_matrix == 0) {
                turned = multiply_fixed(((GlyphScaler *)scaler)->matrix_xy, size);
                size = multiply_fixed(((GlyphScaler *)scaler)->matrix_yy, size);
            }
            *(s32 *)(scaler + 0x84) = size;
            *(s32 *)(scaler + 0x80) = turned;
        }
    } else {
        here::fn_00944350((s32)((GlyphScaler *)scaler)->field_4);
    }
}

// fn_0093e5b0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 fn_009365d0(s32, s32, s32, s32);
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
    Club *table_stream;
    Stadium *font;
    s32 glyph_total;
    s32 create_error;
    s16 max_points;
    hinter_slot = (s32)&scaler->auto_hinter;
    if (scaler->auto_hinter == 0) {
        max_points = get_max_point_count(scaler->font);
        create_error = here::fn_009365d0((s32)scaler->field_4, max_points, (s16)scaler->units_per_em, hinter_slot);
        if (create_error != 0) {
            raise_font_error((Finance *)scaler->field_4, create_error);
        }
        glyph_total = get_last_glyph_index((Preferences *)scaler->font);
        font = (Stadium *)scaler->font;
        scaler->stretch_mode = glyph_total >= 1000 ? 2 : 1;
        if (font->city == 0) {
            if (font->capacity == 0 && (table_stream = open_font_table((FontFace *)font, 0x54324b47)) != 0) {
                load_height_records((u32)records, table_stream);
                close_stream(table_stream, 0);
            } else {
                measure_font_metrics(scaler->font, (AutoHinter *)*(s32 *)hinter_slot, (FontMetrics *)records, scaler->stretch_mode == 2);
            }
            scaler->font->field_38 = allocate_guarded_memory((Finance *)scaler->field_4, 108);
            memcpy((s32 *)scaler->font->field_38, (s32 *)records, 108);
        }
        zone_error = set_blue_zones((AutoHinter *)*(s32 *)hinter_slot, scaler->font->field_38, scaler->stretch_mode);
        if (zone_error != 0) {
            raise_font_error((Finance *)scaler->field_4, zone_error);
        }
    }
    x_ppem = scaler->x_pixels_per_em;
    if (scaler->cached_x_pixels_per_em == x_ppem && scaler->cached_y_pixels_per_em == scaler->y_pixels_per_em) {
        return x_ppem;
    }
    small_flag = (s32)&scaler->is_small_size;
    size_error = set_hinter_size((AutoHinter *)*(s32 *)hinter_slot, x_ppem, scaler->y_pixels_per_em, small_flag);
    if (size_error != 0) {
        raise_font_error((Finance *)scaler->field_4, size_error);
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
    void fn_00944350(s32);
}

void release_resources_checked(Block171 *scaler, s32 level, s32 out_error)
{
    s32 jump_code = _setjmp(&((Finance *)scaler->field_4)->field_10);
    *(s32 *)out_error = jump_code;
    if (jump_code == 0) {
        release_resources((GlyphScaler *)scaler, level);
        return;
    }
    here::fn_00944350((s32)scaler->field_4);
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
    p = (u32 *)self->field_4;
    buffer_ref = (Club *)self->bitmap_buffer;
    if ((u32)buffer_ref == p[25]) {
        p[37] = 1;
    } else {
        check_guarded_memory((Finance *)p, buffer_ref);
    }
    self->bitmap_buffer = 0;
    if (count > 0x63) {
        p = (u32 *)self->field_4;
        if (p[31] > 0x100u) {
            check_guarded_memory((Finance *)p, (Club *)p[25]);
            ((Finance *)self->field_4)->field_64 = 0;
            ((Finance *)self->field_4)->field_7c = 0;
            ((Finance *)self->field_4)->field_94 = 1;
        }
    }
    buffer_ref = self->field_de;
    if (buffer_ref != 0) {
        check_guarded_memory((Finance *)self->field_4, buffer_ref);
        self->field_de = 0;
    }
    if (count > 1) {
        u32 result = delete_hinter((GlyphHinter *)self->auto_hinter);
        self->auto_hinter = 0;
        self->cached_y_pixels_per_em = 0xffffffffu;
        self->cached_x_pixels_per_em = 0xffffffffu;
        if (result != 0) {
            raise_font_error((Finance *)self->field_4, (s32)result);
        }
    }
}

// fn_0093e8c0 exact
extern "C" s32 _setjmp(s32 *);
namespace here {
    void fn_00944350(s32);
}

extern "C" void render_glyph(s32 scaler, s32 code, s32 origin_x, s32 origin_y, s32 sharpness, s32 grey_mode, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)&((GlyphHinter *)*(s32 *)(scaler + 4))->field_10)) == 0) {
        if (((GlyphHinter *)*(s32 *)(scaler + 4))->field_9c != 0xaa005501) {
            raise_font_error((Finance *)*(s32 *)(scaler + 4), 0x2723);
        }
        *(s32 *)(scaler + 0xe2) = 0;
        build_glyph_bitmap((GlyphScaler *)scaler, code, 0, origin_x, origin_y, sharpness, grey_mode);
        *(s32 *)(scaler + 0x90) = 1;
        *(s32 *)(scaler + 0xac) = 0;
        if (grey_mode & 0x100) {
            apply_subpixel_filter((GlyphScaler *)scaler);
        }
    } else {
        here::fn_00944350(*(s32 *)(scaler + 4));
    }
}

// fn_0093e970 plays
struct Words6 {
    u32 at[6];
};
#pragma pack(1)
namespace here {
    s32 fn_0093c5e0(s32);
    s32 fn_0093fd10(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    void fn_009409b0(s32, s32, s32);
    void fn_00941480(s32);
    u16 fn_00942a40(s32, s32);
}

void build_glyph_bitmap(GlyphScaler *scaler, s32 code, s32 depth, s32 origin_x, s32 origin_y, s32 grey_mode, s32 flags)
{
    struct Frame {
        s32 value;
        s32 value_2;
        s32 value_3;
        u8 unused[20];
        char outline[32];
        u8 unused_2[8];
    } frame;
    s8 result_flags;
    s16 glyph_flags;
    GlyphRasterizer *raster;
    s32 shift_x;
    s32 point_count;
    s16 point_count_2;
    Glyph *glyph;
    s16 point_count_3;
    s32 *dest;
    s32 shift_y;
    s32 *y_points;
    Block238 *dest_2;
    u16 glyph_code_2;
    s8 value_7;
    s8 value_8;
    s8 value_9;
    s32 value_10;
    s32 wants_strike;
    s32 right;
    s32 left;
    s32 matrix_xy_2;
    s32 right_2;
    s32 matrix_yx_2;
    s32 matrix_xx_2;
    s32 count;
    s32 result;
    s32 *count_2;
    s32 right_3;
    s32 value_11;
    s32 right_4;
    s32 result_2;
    s32 count_3;
    s32 *count_4;
    s32 right_5;
    s32 value_12;
    s32 count_5;
    s32 value_13;
    s32 value_14;
    s32 y_point;
    s32 y_point_2;
    s32 value_17;
    s32 *count_6;
    s32 count_7;
    s32 value_18;
    s32 *count_8;
    s32 count_9;
    s32 y_point_3;
    s32 *count_10;
    s32 scaled_matrix_yy_2;
    s32 value_21;
    s32 count_11;
    s32 *count_12;
    s32 count_13;
    s32 *count_14;
    s32 code_2;
    s32 is_digit;
    s32 hint_mode;
    s32 count_15;
    Block276 *source;
    Block276 *y_units_2;
    s32 on_curve_flags_2;
    s32 contour_starts_2;
    s32 use_hints;
    s32 code_3;
    s16 mode;
    AutoHinter *hinter;
    s32 value_25;
    s32 count_16;
    s16 result_5;
    s16 result_6;
    s32 right_6;
    s32 left_5;
    s32 *count_17;
    s32 right_7;
    s32 value_26;
    u16 units;
    s32 all_flags;
    s32 flag_bits;
    s16 component_flags;
    s32 cursor;
    s16 *extra_ptr;
    Club *components;
    Club *components_start;
    s32 component_length;
    Club *old_extra;
    s32 value_27;
    Club *club;
    Finance *finance;
    s8 value_28;
    s32 second_arg;
    u16 units_per_em;
    s16 argument;
    s32 first_arg;
    s32 y_size;
    s32 x_size;
    s32 is_identity_matrix_2;
    s32 matrix_xx;
    s32 matrix_yy;
    s32 matrix_yx;
    s32 matrix_xy;
    s32 child_glyph;
    s32 child_flags;
    u16 child_index;
    s32 is_identity;
    s32 xx;
    s32 yy;
    s32 yx;
    s32 xy;
    s32 stretch_mode;
    s32 min_size;
    s16 *strikes;
    s16 strike_kind;
    glyph_flags = flags;
    wants_strike = flags & 128;
    if (wants_strike != 0) {
        strikes = (s16 *)((Finance *)scaler->font)->stages;
        if (strikes != 0) {
            strike_kind = strikes[28];
            if (strike_kind != 2000 && strike_kind != 2001) {
                min_size = strikes[25];
                flags = flags & 0xfffe;
                glyph_flags = flags;
                if (scaler->x_pixels_per_em >= min_size && scaler->y_pixels_per_em >= min_size) {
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
        raise_font_error((Finance *)scaler->field_4, 0x2713);
    }
    units = scaler->units_per_em;
    release_resources(scaler, 1);
    if ((s8)(flags & 8) != 0) {
        glyph = load_font_glyph(scaler->font, code, wants_strike, (u32)&frame.value, (u32)&frame.value_3);
        is_digit = is_digit_glyph(scaler->font, code);
        if (depth == 0) {
            scaler->glyph_code = code;
        }
    } else {
        glyph = load_font_glyph(scaler->font, here::fn_00942a40((s32)scaler->font, code), wants_strike, (u32)&frame.value, (u32)&frame.value_3);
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
        raise_font_error((Finance *)scaler->field_4, 0x2715);
    }
    scaler->glyph = (s32)glyph;
    if (glyph->contour_count < 0) {
        old_extra = glyph->instructions;
        components = (Club *)glyph->components;
        component_length = glyph->instruction_length;
        glyph->components = 0;
        glyph->instructions = 0;
        glyph->instruction_length = 0;
        matrix_xx = scaler->matrix_xx;
        matrix_xy = scaler->matrix_xy;
        matrix_yx = scaler->matrix_yx;
        matrix_yy = scaler->matrix_yy;
        x_size = scaler->x_pixels_per_em;
        y_size = scaler->y_pixels_per_em;
        stretch_mode = scaler->stretch_mode;
        frame.value_2 = 0;
        child_flags = (u8)(flags & 157 | 12);
        if (stretch_mode == 2 || (s16)hint_mode == 3) {
            child_flags = child_flags & 0xfdfe;
        }
        all_flags = 0;
        cursor = (s32)components;
        components_start = components;
        do {
            component_flags = *(s16 *)cursor;
            flag_bits = (u16)component_flags;
            all_flags = all_flags | flag_bits;
            cursor += 2;
            child_index = *(u16 *)cursor;
            cursor += 2;
            argument = *(s16 *)cursor;
            first_arg = argument;
            if ((s8)(component_flags & 1) != 0) {
                second_arg = *(s16 *)(cursor + 2);
                cursor += 2;
                cursor += 2;
            } else {
                cursor += 2;
                if ((s8)(component_flags & 2) != 0) {
                    second_arg = (s8)argument;
                    first_arg = first_arg >> 8;
                } else {
                    second_arg = (u8)argument;
                    first_arg = (u8)((u32)first_arg >> 8);
                }
            }
            child_glyph = 0;
            if ((s8)(component_flags & 2) != 0) {
                units_per_em = scaler->units_per_em;
                first_arg = ((units_per_em >> 1) + first_arg * scaler->x_pixels_per_em * 64) / units_per_em;
                second_arg = ((units_per_em >> 1) + second_arg * scaler->y_pixels_per_em * 64) / units_per_em;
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
                    extra_ptr = (s16 *)(cursor + 2);
                    extra_ptr++;
                    xx = *(s16 *)cursor * 4;
                    xy = *(s16 *)(cursor + 2) * 4;
                    yx = *extra_ptr * 4;
                    cursor = (s32)(extra_ptr + 1);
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
            child_glyph = 1;
            go_on_4:;
            build_glyph_bitmap(scaler, child_index, depth++, origin_x, origin_y, 0, child_flags);
            if (child_glyph != 0) {
                scaler->matrix_xx = matrix_xx;
                scaler->matrix_xy = matrix_xy;
                scaler->matrix_yx = matrix_yx;
                scaler->matrix_yy = matrix_yy;
                if (matrix_xx == 0x10000 && matrix_xy == 0 && matrix_yx == 0 && matrix_yy == matrix_xx) {
                    is_identity_matrix_2 = 1;
                } else {
                    is_identity_matrix_2 = 0;
                }
                scaler->is_identity_matrix = is_identity_matrix_2;
                scaler->x_pixels_per_em = x_size;
                scaler->y_pixels_per_em = y_size;
            }
            append_component_glyph((YearRatings *)(u32)&frame.value_2, (Glyph *)scaler->glyph, flag_bits, first_arg, second_arg);
            components_start = (Club *)scaler->glyph;
            if (frame.value_2 != (s32)components_start) {
                components_start = (Club *)here::fn_0093c5e0((s32)components_start);
            }
            glyph = (Glyph *)frame.value_2;
            value_28 = component_flags & 32;
            scaler->glyph = 0;
        } while (value_28 != 0);
        finance = (Finance *)scaler->field_4;
        value_27 = (s32)&glyph->instructions;
        scaler->glyph = (s32)glyph;
        club = (Club *)*(s32 *)value_27;
        if ((s32)club == (s32)finance->field_5c) {
            finance->field_8c = (TeamAward *)1;
        } else {
            check_guarded_memory(finance, club);
        }
        *(s32 *)value_27 = (s32)old_extra;
        glyph->instruction_length = component_length;
        check_guarded_memory((Finance *)scaler->field_4, components);
        dest = (s32 *)glyph->y_points;
        dest_2 = (Block238 *)glyph->x_points;
        point_count = glyph->point_count;
        if ((all_flags & 512) == 0) {
            ((s16 *)glyph->x_units)[point_count] = 0;
            ((s16 *)glyph->x_units)[glyph->point_count + 1] = ((s16 *)glyph->x_units)[*(s16 *)(scaler->glyph + 54)] + *(s16 *)&frame.value;
            ((s32 *)glyph->x_points)[glyph->point_count + 1] = (((s16 *)glyph->x_units)[glyph->point_count + 1] * scaler->x_pixels_per_em * 64 + (scaler->units_per_em >> 1)) / scaler->units_per_em;
            if ((s8)(glyph_flags & 129) != 0) {
                ((s32 *)glyph->x_points)[glyph->point_count + 1] += 32;
                ((s32 *)glyph->x_points)[glyph->point_count + 1] = ((s32 *)glyph->x_points)[glyph->point_count + 1] & 0xffffffc0u;
            }
            ((s32 *)glyph->x_points)[glyph->point_count] = 0;
        }
        if ((s8)(glyph_flags & 128) == 0 && (s16)hint_mode != 3) {
            y_points = (s32 *)dest_2;
            if (scaler->stretch_mode == 2) {
                y_points = (s32 *)dest_2;
                if (use_hints == 0) {
                    goto go_on_5;
                }
            } else {
                goto go_on_5;
            }
        }
        right_7 = divide_fixed(units, scaler->x_pixels_per_em * 64);
        right_6 = divide_fixed(units, scaler->y_pixels_per_em * 64);
        point_count_3 = glyph->point_count;
        point_count = point_count_3;
        count_16 = 0;
        if (point_count + 4 > 0) {
            value_26 = (s32)dest_2 - (s32)dest;
            count_17 = dest;
            do {
                left_5 = *count_17;
                result_6 = multiply_fixed(*(s32 *)(value_26 + (s32)count_17), right_7);
                result_5 = multiply_fixed(left_5, right_6);
                ((s16 *)glyph->x_units)[count_16] = result_6;
                ((s16 *)glyph->y_units)[count_16] = result_5;
                count_17++;
                count_16++;
            } while (count_16 < point_count + 4);
        }
        if (wants_strike != 0) {
            run_glyph_instructions(((Finance *)scaler->font)->competition, glyph);
        }
        y_points = (s32 *)dest_2;
        if (use_hints != 0) {
            prepare_hinter(scaler);
            *(s16 *)frame.outline = glyph->contour_count;
            if (point_count > 0x7d00) {
                raise_font_error((Finance *)scaler->field_4, 0x2716);
            }
            value_25 = (s32)&glyph->contour_starts;
            *(s32 *)&frame.outline[28] = (s32)dest;
            mode = glyph->field_32;
            *(s16 *)&frame.outline[2] = point_count_3;
            hinter = (AutoHinter *)scaler->auto_hinter;
            *(Words6 *)(s32)&frame.outline[4] = *(Words6 *)value_25;
            y_points = (s32 *)*(s32 *)&frame.outline[24];
            code_3 = hint_outline(hinter, (GlyphOutline *)(u32)frame.outline, hint_mode, is_digit, mode, (u8)grey_mode > 0, 4);
            if (code_3 != 0) {
                raise_font_error((Finance *)scaler->field_4, code_3);
            }
        }
    } else {
        dest_2 = (Block238 *)glyph->x_points;
        dest = (s32 *)glyph->y_points;
        point_count_2 = glyph->point_count;
        point_count = point_count_2;
        if ((wants_strike != 0 || use_hints != 0) && (s8)(glyph_flags & 16) == 0 && point_count > 0) {
            if (wants_strike != 0) {
                scale_values(glyph->x_units, dest_2, point_count + 4, (s32)scaler + 254);
                scale_values(glyph->y_units, (Block238 *)dest, point_count + 4, (s32)scaler + 272);
                run_glyph_instructions(((Finance *)scaler->font)->competition, glyph);
            }
            y_points = (s32 *)dest_2;
            if (use_hints != 0) {
                prepare_hinter(scaler);
                *(s16 *)frame.outline = glyph->contour_count;
                if (point_count > 0x7d00) {
                    raise_font_error((Finance *)scaler->field_4, 0x2716);
                }
                contour_starts_2 = glyph->contour_starts;
                y_units_2 = glyph->y_units;
                *(s32 *)&frame.outline[8] = glyph->contour_ends;
                on_curve_flags_2 = glyph->on_curve_flags;
                *(s32 *)&frame.outline[4] = contour_starts_2;
                source = glyph->x_units;
                *(s32 *)&frame.outline[20] = on_curve_flags_2;
                *(s32 *)&frame.outline[16] = (s32)y_units_2;
                count_15 = point_count + 4;
                *(s16 *)&frame.outline[2] = point_count_2;
                *(s32 *)&frame.outline[12] = (s32)source;
                *(s32 *)&frame.outline[24] = (s32)dest_2;
                *(s32 *)&frame.outline[28] = (s32)dest;
                scale_values(source, dest_2, count_15, (s32)scaler + 254);
                if ((s16)hint_mode != 3) {
                    scale_values(glyph->y_units, (Block238 *)dest, point_count + 4, (s32)scaler + 272);
                }
                code_2 = hint_outline((AutoHinter *)scaler->auto_hinter, (GlyphOutline *)(u32)frame.outline, hint_mode, is_digit, glyph->field_32, (u8)grey_mode > 0, 4);
                if (code_2 == -100) {
                    scale_values(glyph->y_units, (Block238 *)dest, point_count + 4, (s32)scaler + 272);
                    y_points = (s32 *)dest_2;
                } else {
                    y_points = (s32 *)dest_2;
                    if (code_2 != 0) {
                        raise_font_error((Finance *)scaler->field_4, code_2);
                        y_points = (s32 *)dest_2;
                    }
                }
            }
        } else {
            scale_values(glyph->x_units, dest_2, point_count + 4, (s32)scaler + 254);
            scale_values(glyph->y_units, (Block238 *)dest, point_count + 4, (s32)scaler + 272);
            y_points = (s32 *)dest_2;
            if ((s8)(glyph_flags & 16) != 0) {
                if ((s8)origin_x != 0 && point_count > 0) {
                    count_14 = (s32 *)dest_2;
                    count_13 = point_count;
                    do {
                        *count_14 += (s8)origin_x;
                        count_14++;
                        count_13--;
                    } while (count_13 != 0);
                }
                y_points = (s32 *)dest_2;
                if ((s8)origin_y != 0) {
                    y_points = (s32 *)dest_2;
                    if (point_count > 0) {
                        count_12 = dest;
                        count_11 = point_count;
                        do {
                            *count_12 -= (s8)origin_y;
                            count_12++;
                            count_11--;
                            y_points = (s32 *)dest_2;
                        } while (count_11 != 0);
                    }
                }
            }
        }
    }
    go_on_5:;
    value_21 = frame.value_3;
    scaler->scaled_matrix_xx = (u16)frame.value * 0x10000;
    scaled_matrix_yy_2 = (u16)value_21 * 0x10000;
    scaler->scaled_matrix_yx = 0;
    scaler->scaled_matrix_xy = 0;
    scaler->scaled_matrix_yy = scaled_matrix_yy_2;
    if (depth == 0) {
        y_point_3 = y_points[point_count];
        if (y_point_3 != 0) {
            count_9 = point_count + 4;
            if (count_9 > 0) {
                count_10 = y_points;
                do {
                    *count_10 -= y_point_3;
                    count_10++;
                    count_9--;
                } while (count_9 != 0);
            }
        }
        value_18 = dest[point_count];
        if (value_18 != 0) {
            count_7 = point_count + 4;
            count_8 = dest;
            if (count_7 > 0) {
                do {
                    *count_8 -= value_18;
                    count_8++;
                    count_7--;
                } while (count_7 != 0);
            }
        }
        if ((s8)(glyph_flags & 16) == 0) {
            y_point_2 = y_points[point_count + 1];
            y_point = y_points[point_count];
            value_14 = y_point + 32 & 0xffffffc0u;
            value_17 = (y_point_2 - y_point + 32 & 0xffffffc0u) + value_14;
            y_points[point_count] = value_14;
            y_points[point_count + 1] = value_17;
            if ((s16)(glyph_flags & 320) != 0 && point_count > 0) {
                value_13 = value_17 + value_14 - y_point_2 - y_point >> 1;
                if (value_13 != 0 && point_count > 0) {
                    count_6 = y_points;
                    count_5 = point_count;
                    do {
                        *count_6 += value_13;
                        count_6++;
                        count_5--;
                    } while (count_5 != 0);
                }
            }
        }
    }
    scaler->scaled_matrix_xx = multiply_fixed(scaler->scaled_matrix_xx, scaler->field_f6);
    scaler->scaled_matrix_yy = multiply_fixed(scaler->scaled_matrix_yy, scaler->field_fa);
    y_points[point_count] = y_points[point_count] * 1024;
    dest[point_count] = dest[point_count] * 1024;
    y_points[point_count + 1] = y_points[point_count + 1] * 1024;
    dest[point_count + 1] = dest[point_count + 1] * 1024;
    y_points[point_count + 2] = y_points[point_count + 2] * 1024;
    dest[point_count + 2] = dest[point_count + 2] * 1024;
    y_points[point_count + 3] = y_points[point_count + 3] * 1024;
    dest[point_count + 3] = dest[point_count + 3] * 1024;
    if (scaler->is_identity_matrix == 0) {
        matrix_xx_2 = scaler->matrix_xx;
        matrix_yx_2 = scaler->matrix_yx;
        left = scaler->matrix_yy;
        matrix_xy_2 = scaler->matrix_xy;
        if (matrix_xy_2 == 0 && matrix_yx_2 == 0) {
            count_3 = point_count + 4;
            if (count_3 > 0) {
                value_12 = (s32)y_points - (s32)dest;
                count_4 = dest;
                do {
                    right_5 = *count_4;
                    *(s32 *)((s32)count_4 + value_12) = multiply_fixed(matrix_xx_2, *(s32 *)((s32)count_4 + value_12));
                    *count_4 = multiply_fixed(left, right_5);
                    count_4++;
                    count_3--;
                } while (count_3 != 0);
            }
        } else {
            count = point_count + 4;
            if (count > 0) {
                value_11 = (s32)y_points - (s32)dest;
                count_2 = dest;
                do {
                    right_3 = *(s32 *)((s32)count_2 + value_11);
                    right_4 = *count_2;
                    result_2 = multiply_fixed(matrix_xy_2, right_4);
                    *(s32 *)((s32)count_2 + value_11) = result_2 + multiply_fixed(matrix_xx_2, right_3);
                    result = multiply_fixed(left, right_4);
                    *count_2 = result + multiply_fixed(matrix_yx_2, right_3);
                    count_2++;
                    count--;
                } while (count != 0);
                y_points = (s32 *)dest_2;
            }
        }
        right_2 = scaler->scaled_matrix_xx;
        scaler->scaled_matrix_xx = multiply_fixed(matrix_xx_2, right_2);
        scaler->scaled_matrix_yx = multiply_fixed(matrix_yx_2, right_2);
        right = scaler->scaled_matrix_yy;
        scaler->scaled_matrix_xy = multiply_fixed(matrix_xy_2, right);
        scaler->scaled_matrix_yy = multiply_fixed(left, right);
    }
    scaler->field_94 = y_points[point_count + 1] - y_points[point_count];
    scaler->field_98 = dest[point_count + 1] - dest[point_count];
    scaler->field_b0 = y_points[point_count + 2] - y_points[point_count + 3];
    scaler->field_b4 = dest[point_count + 2] - dest[point_count + 3];
    y_points[point_count] = y_points[point_count] >> 10;
    dest[point_count] = dest[point_count] >> 10;
    y_points[point_count + 1] = y_points[point_count + 1] >> 10;
    dest[point_count + 1] = dest[point_count + 1] >> 10;
    y_points[point_count + 2] = y_points[point_count + 2] >> 10;
    dest[point_count + 2] = dest[point_count + 2] >> 10;
    y_points[point_count + 3] = y_points[point_count + 3] >> 10;
    dest[point_count + 3] = dest[point_count + 3] >> 10;
    scaler->field_de = 0;
    scaler->bitmap_buffer = 0;
    scaler->bitmap_pitch = 0;
    scaler->bitmap_width = 0;
    scaler->bitmap_rows = 0;
    scaler->field_a4 = 0;
    scaler->origin_x = 0;
    scaler->origin_y = 0;
    glyph->field_70 = 1;
    if (scaler->is_identity_matrix != 0) {
        value_10 = 255;
        if (wants_strike != 0) {
            value_10 = (u8)((Finance *)scaler->font)->competition->field_7c;
            if (value_10 == 255) {
                value_10 = 255;
            }
        }
        if (scaler->x_pixels_per_em > value_10) {
            glyph->field_70 = 0;
        }
    }
    result_flags = glyph_flags;
    if ((s8)(result_flags & 2) != 0 && glyph->point_count > 0) {
        if (scaler->is_small_size != 0 && (s8)(result_flags & 1) != 0 && scaler->cached_x_pixels_per_em <= 24) {
            value_7 = 1;
        } else {
            value_7 = 0;
        }
        raster = 0;
        if (glyph->field_a <= 0) {
            glyph_code_2 = scaler->glyph_code;
            value_8 = glyph->field_70;
            value_9 = value_8;
            if ((s8)grey_mode == 0) {
                value_9 = value_8;
                if (scaler->is_identity_matrix != 0) {
                    value_9 = value_8;
                    if (value_8 != 0) {
                        if (glyph_code_2 < 2048) {
                            value_9 = value_8;
                            if ((s8)(*(s8 *)((glyph_code_2 >> 3) + *(s32 *)(scaler->field_18 + 16)) & 1 << (glyph_code_2 & 7)) == 0) {
                                y_points = (s32 *)dest_2;
                                goto go_on_7;
                            }
                            y_points = (s32 *)dest_2;
                        }
                        value_9 = 0;
                        go_on_7:;
                        if (glyph_code_2 < 2048) {
                            if ((s8)(*(s8 *)((glyph_code_2 >> 3) + *(s32 *)(scaler->field_18 + 16)) & 1 << (glyph_code_2 & 7)) == 0) {
                                y_points = (s32 *)dest_2;
                                goto go_on_8;
                            }
                            y_points = (s32 *)dest_2;
                        }
                        value_8 = 0;
                    }
                }
            }
            go_on_8:;
            raster = (GlyphRasterizer *)here::fn_0093fd10((s32)scaler->field_4, glyph->contour_count, glyph->contour_starts, glyph->contour_ends, (s32)y_points, (s32)dest, glyph->on_curve_flags, grey_mode, *(s8 *)((s32)glyph + 50), value_9, value_8, scaler->field_122);
            here::fn_009409b0((s32)raster, value_7, (s8)(glyph_flags & 32));
            scaler->bitmap_width = raster->output_max_x - raster->output_min_x;
            scaler->bitmap_rows = raster->output_max_y - raster->output_min_y;
            scaler->field_a4 = *(s64 *)((s32)raster + 16);
            scaler->origin_x = raster->field_10;
            scaler->origin_y = raster->field_14;
            scaler->bitmap_pitch = raster->field_18;
            if ((s8)grey_mode == 0 && scaler->is_identity_matrix != 0) {
                if (raster->has_any_pixel == 0 && glyph_code_2 < 2048) {
                    *(s8 *)(*(s32 *)(scaler->field_18 + 16) + (glyph_code_2 >> 3)) = *(s8 *)(*(s32 *)(scaler->field_18 + 16) + (glyph_code_2 >> 3)) | 1 << (glyph_code_2 & 7);
                }
                if (raster->has_written_pixel == 0 && glyph_code_2 < 2048) {
                    *(s8 *)(*(s32 *)(scaler->field_18 + 20) + (glyph_code_2 >> 3)) = *(s8 *)(*(s32 *)(scaler->field_18 + 20) + (glyph_code_2 >> 3)) | 1 << (glyph_code_2 & 7);
                }
            }
        }
        scaler->origin_y -= y_points[point_count + 2];
        scaler->origin_x -= dest[point_count + 2];
        if (glyph->field_a <= 0) {
            scaler->bitmap_buffer = raster->bitmap;
            raster->bitmap = 0;
            scaler->field_de = 0;
        }
        shift_y = y_points[point_count];
        if (shift_y != 0) {
            *(s32 *)((s32)scaler + 168) -= shift_y;
        }
        shift_x = dest[point_count];
        if (shift_x != 0) {
            *(s32 *)((s32)scaler + 164) -= shift_x;
        }
        scaler->field_a4 = scaler->field_a4 & -0x3f00000040i64;
        here::fn_00941480((s32)raster);
        result_flags = glyph_flags;
    }
    if ((s8)(result_flags & 4) == 0) {
        release_resources(scaler, 0);
    }
}

// fn_0093f9a0 plays
u32 scale_values(Block276 *source, Block238 *dest, s32 count, s32 scaling)
{
    Block276 *next_source;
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
                scaled = multiply_fixed(factor, source->field_0);
                dest->field_0 = scaled;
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
                s32 product = source->field_0 * multiplier;
                if (product >= 0) {
                    quotient = (product + bias) / divisor;
                } else {
                    quotient = -((bias - product) / divisor);
                }
                dest->field_0 = quotient;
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
                next_source = (Block276 *)&source->field_2;
                Block238 *next_dest = (Block238 *)&dest->field_4;
                count--;
                dest->field_0 = source->field_0 * multiplier + bias >> shift;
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
    void fn_00944350(s32);
}

extern "C" void destroy_scaler(s32 scaler, s32 *out_error)
{
    if ((*out_error = _setjmp((s32 *)&((GlyphScaler *)scaler)->field_4->field_10)) == 0) {
        if (*(u32 *)scaler != 0x5a1234a5 || *(u32 *)(scaler + 0x5e9) != 0xa5fedc5a) {
            raise_font_error((Finance *)((GlyphScaler *)scaler)->field_4, 0x2717);
        }
        release_resources((GlyphScaler *)scaler, 2);
        check_guarded_memory((Finance *)((GlyphScaler *)scaler)->field_4, (Club *)((GlyphScaler *)scaler)->font->field_38);
        ((GlyphScaler *)scaler)->font->field_38 = 0;
        check_guarded_memory((Finance *)((GlyphScaler *)scaler)->field_4, (Club *)*(s32 *)(scaler + 0x20));
        check_guarded_memory((Finance *)((GlyphScaler *)scaler)->field_4, (Club *)*(s32 *)(scaler + 0x24));
        s32 *hints = (s32 *)((GlyphScaler *)scaler)->field_18;
        if (hints != 0) {
            check_guarded_memory((Finance *)hints[0], (Club *)hints[4]);
            check_guarded_memory((Finance *)hints[0], (Club *)hints);
        }
        release_cached_blocks((Finance *)((GlyphScaler *)scaler)->field_4);
        check_guarded_memory((Finance *)((GlyphScaler *)scaler)->field_4, (Club *)scaler);
    } else {
        here::fn_00944350((s32)((GlyphScaler *)scaler)->field_4);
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
    guarded_memory = (Finance *)allocate_guarded_memory((Finance *)scaler->field_4, new_size);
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
    memory = (Finance *)scaler->field_4;
    old_bitmap = (Club *)scaler->bitmap_buffer;
    if (old_bitmap == memory->field_64) {
        memory->field_94 = 1;
        scaler->bitmap_buffer = (GlyphHinter *)guarded_memory;
        return (GlyphHinter *)memory;
    }
    check_guarded_memory(memory, old_bitmap);
    scaler->bitmap_buffer = (GlyphHinter *)guarded_memory;
    return (GlyphHinter *)guarded_memory;
}

// fn_0093fd10 plays alone
#include "game.h"
extern "C" s32 *memset(s32 *, s32, u32);

GlyphRasterizer *rasterize_outline(GlyphHinter *memory, s16 contour_count, s32 starts, s32 ends, s32 x_points, s32 y_points, s32 on_curve, u8 grey_levels, s8 dropout_mode, s8 fill_flag, s8 smear_flag, s32 curve_limit)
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
    raster->field_20 = zero;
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
                rows = (Club *)allocate_guarded_memory((Finance *)memory, row_count * 4);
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
        table->field_0 = first_pool;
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
            raster->edge_pools = (GlyphHinter *)allocate_guarded_memory((Finance *)raster->memory_context, capacity * 4);
            s32 offset = 0;
            do {
                GlyphHinter *next = (GlyphHinter *)&local_table->field_4;
                *(s32 *)(offset + (s32)raster->edge_pools) = (s32)local_table->field_0;
                offset += 4;
                local_table = next;
            } while (offset < 128);
        } else {
            raster->edge_pools = (GlyphHinter *)resize_guarded_memory((Finance *)raster->memory_context, (Block277 *)old_table, capacity * 4);
        }
    }
    GlyphHinter *block = (GlyphHinter *)allocate_guarded_memory((Finance *)raster->memory_context, block_edges * 8);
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
    u8 value;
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
        value = 1;
    } else {
        value = 0;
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
                    s32 edge_key = result_2 * 2 + ax * 2 | value;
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
                s32 column_key = column_sum / column_span * 2 + ax * 2 | value;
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
        s32 last_key = ax * 2 | value;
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
    s32 wrote;
    s32 column;
    s32 *span_next;
    s32 *span;
    s32 mask;
    s32 bit_index;
    s32 value;
    s32 left_edge;
    s32 column_again;
    GlyphHinter *cached_block;
    s32 value_2;
    s32 output_max_x_2;
    s32 value_4;
    s32 top_edge;
    s32 output_min_y_2;
    s32 min_y_2;
    s32 middle;
    s32 start;
    s32 end;
    s32 value_7;
    s32 output_max_y_2;
    s32 value_9;
    s32 max_y_2;
    s32 byte_index;
    s32 value_11;
    s32 any_set;
    s32 row;
    s32 *span_start;
    s32 *span_end;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 row_offset;
    s32 value_15;
    s32 value_16;
    s32 count;
    s32 *pointer;
    s32 *pointer_2;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 count_2;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s32 value_26;
    s32 count_3;
    s32 count_4;
    u8 value_27;
    s8 value_28;
    s32 value_29;
    s32 value_30;
    s32 *pointer_3;
    s32 *pointer_4;
    s32 value_31;
    s32 value_32;
    s32 value_33;
    s32 value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    s32 value_38;
    s32 value_39;
    s32 value_40;
    s32 *pointer_5;
    s32 *pointer_6;
    s32 value_41;
    s32 value_42;
    s32 value_43;
    s32 value_44;
    s32 count_5;
    s32 value_45;
    s32 value_46;
    s32 value_47;
    s32 value_48;
    u8 levels;
    s32 last_row_2;
    s32 value_50;
    s32 value_51;
    s32 size;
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
    if (raster->field_20 == 0) {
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
        raster->field_20 = 1;
    }
    left_edge = raster->min_x;
    top_edge = raster->max_x;
    min_y_2 = raster->min_y;
    max_y_2 = raster->max_y;
    value_15 = top_edge + left_edge;
    value_4 = top_edge + 64;
    value_11 = max_y_2 + min_y_2;
    raster->field_14 = left_edge;
    value_9 = max_y_2 + 64;
    output_max_x_2 = value_4 >> 6;
    value = left_edge >> 6;
    raster->output_max_x = output_max_x_2;
    raster->field_10 = value_9;
    value_2 = output_max_x_2 - value;
    output_max_y_2 = value_9 >> 6;
    output_min_y_2 = min_y_2 >> 6;
    raster->output_max_y = output_max_y_2;
    value_7 = output_max_y_2 - output_min_y_2;
    raster->output_min_x = value;
    raster->output_min_y = output_min_y_2;
    if (levels == 0) {
        value_2 = (value_2 + 7) / 8;
    }
    raster->field_18 = value_2;
    raster->bitmap = 0;
    if (is_lsb_first == 0) {
        size = value_2 * value_7;
        cached_block = (GlyphHinter *)allocate_cached_block(raster->memory_context, size, 5);
        value_51 = size >> 2;
        raster->bitmap = cached_block;
        if (value_51 > 0) {
            memset((s32 *)cached_block, 0, value_51 * 4);
        } else {
            value_51 = 0;
        }
        value_50 = value_51 * 4;
        if (value_50 < size) {
            memset((s32 *)((s32)cached_block + value_50), 0, size - value_50);
        }
        count_3 = raster->first_row;
        last_row_2 = raster->last_row;
        if (count_3 <= last_row_2 && last_row_2 >= output_max_y_2) {
            raster->last_row = output_max_y_2 - 1;
        }
        if (levels > 0) {
            value_37 = value_7 - 1;
            value_43 = (value_37 + output_min_y_2 - count_3) * value_2 + (s32)cached_block - value;
            if (count_3 <= raster->last_row) {
                do {
                    pointer_6 = (s32 *)((s32 *)raster->row_table_base)[count_3];
                    if (pointer_6 != 0) {
                        pointer_5 = (s32 *)pointer_6[1];
                        value_48 = 0;
                        do {
                            value_46 = *pointer_6;
                            value_42 = *pointer_5;
                            value_48 = value_48 + (value_42 & 1) * 2 + (value_46 & 1) * 2 - 2;
                            if (value_48 != 0) {
                                do {
                                    pointer_5 = (s32 *)pointer_5[1];
                                    value_42 = *pointer_5;
                                    value_48 = value_48 + (value_42 & 1) * 2 - 1;
                                } while (value_48 != 0);
                            }
                            value_45 = value_46 >> 1;
                            value_41 = value_42 >> 1;
                            count_5 = value_45 >> 6;
                            value_44 = value_41 >> 6;
                            if (count_5 == value_44) {
                                *(s8 *)(count_5 + value_43) += ((value_45 & 63) * 127 + (value_41 & 63)) * 2;
                            } else {
                                *(s8 *)(count_5 + value_43) += 126 - (value_45 & 63) * 2;
                                count_5++;
                                if (count_5 < value_44) {
                                    value_47 = count_5 + value_43;
                                    if ((s8)(value_47 & 1) != 0) {
                                        *(s8 *)value_47 = 126;
                                        count_5++;
                                    }
                                    if (count_5 < value_44) {
                                        memset((s32 *)(count_5 + value_43), 126, ((u32)(value_44 - count_5 + 1) >> 1) * 2);
                                    }
                                }
                                *(s8 *)(value_44 + value_43) = (value_41 & 63) * 2;
                            }
                            pointer_6 = (s32 *)pointer_5[1];
                            if (pointer_6 == 0) {
                                break;
                            }
                            pointer_5 = (s32 *)pointer_6[1];
                        } while (pointer_5 != 0);
                    }
                    count_3++;
                    value_43 -= value_2;
                } while (count_3 <= raster->last_row);
            }
            count_4 = raster->first_column;
            if (count_4 <= raster->last_column) {
                do {
                    value_33 = 0;
                    pointer_4 = (s32 *)((s32 *)raster->column_table_base)[count_4];
                    value_27 = 0;
                    if (pointer_4 != 0) {
                        pointer_3 = (s32 *)pointer_4[1];
                        value_40 = 0;
                        do {
                            value_32 = *pointer_4;
                            value_30 = *pointer_3;
                            value_40 = value_40 + (value_30 & 1) * 2 + (value_32 & 1) * 2 - 2;
                            if (value_40 != 0) {
                                do {
                                    pointer_3 = (s32 *)pointer_3[1];
                                    value_30 = *pointer_3;
                                    value_40 = value_40 + (value_30 & 1) * 2 - 1;
                                } while (value_40 != 0);
                            }
                            value_34 = count_4 - value;
                            value_31 = value_32 >> 1;
                            value_39 = value_31 >> 6;
                            value_29 = value_30 >> 1;
                            value_38 = (value_37 + output_min_y_2 - value_39) * value_2 + value_34;
                            value_36 = value_29 >> 6;
                            if (value_33 != 0 && value_33 != (s32)cached_block + value_38) {
                                *(s8 *)value_33 = (*(u8 *)value_33 * (-((-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63)) + 3970) + value_27 * (-((-value_27 + 63) * (-value_27 + 63)) + 3970)) / (-((-value_27 + 63) * (-value_27 + 63)) - (-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63) + 0x1f04);
                                value_27 = 0;
                            }
                            if (value_39 == value_36) {
                                value_27 += ((value_31 & 63) * 127 + (value_29 & 63)) * 2;
                                value_33 = value_38 + (s32)cached_block;
                            } else {
                                value_28 = (value_29 & 63) * 2;
                                value_35 = (value_37 + output_min_y_2 - value_36) * value_2;
                                *(s8 *)(value_38 + (s32)cached_block) = (*(u8 *)(value_38 + (s32)cached_block) * (-((-*(u8 *)(value_38 + (s32)cached_block) + 63) * (-*(u8 *)(value_38 + (s32)cached_block) + 63)) + 3970) + (u8)(value_27 + (126 - (value_31 & 63) * 2)) * (-((-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63) * (-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63)) + 3970)) / (-((-*(u8 *)(value_38 + (s32)cached_block) + 63) * (-*(u8 *)(value_38 + (s32)cached_block) + 63)) - (-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63) * (-(u8)(value_27 + (126 - (value_31 & 63) * 2)) + 63) + 0x1f04);
                                value_33 = value_35 + value_34 + (s32)cached_block;
                                value_27 = value_28;
                            }
                            pointer_4 = (s32 *)pointer_3[1];
                            if (pointer_4 == 0) {
                                break;
                            }
                            pointer_3 = (s32 *)pointer_4[1];
                        } while (pointer_3 != 0);
                        if (value_33 != 0) {
                            *(s8 *)value_33 = (*(u8 *)value_33 * (-((-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63)) + 3970) + value_27 * (-((-value_27 + 63) * (-value_27 + 63)) + 3970)) / (-((-*(u8 *)value_33 + 63) * (-*(u8 *)value_33 + 63)) - (-value_27 + 63) * (-value_27 + 63) + 0x1f04);
                        }
                    }
                    count_4++;
                } while (count_4 <= raster->last_column);
                return;
            }
        } else {
            count = raster->last_row;
            value_20 = (value_7 + output_min_y_2 - count - 1) * value_2 + (s32)cached_block;
            if (count >= count_3) {
                do {
                    pointer_2 = (s32 *)((s32 *)raster->row_table_base)[count];
                    if (pointer_2 != 0) {
                        pointer = (s32 *)pointer_2[1];
                        value_26 = 0;
                        do {
                            value_24 = *pointer_2;
                            value_19 = *pointer;
                            value_26 = value_26 + (value_19 & 1) * 2 + (value_24 & 1) * 2 - 2;
                            if (value_26 != 0) {
                                do {
                                    pointer = (s32 *)pointer[1];
                                    value_19 = *pointer;
                                    value_26 = value_26 + (value_19 & 1) * 2 - 1;
                                } while (value_26 != 0);
                            }
                            value_23 = value_24 + 64 >> 7;
                            value_18 = value_19 + 64 >> 7;
                            if (value_23 < value_18) {
                                value_22 = value_23 - value;
                                value_17 = value_18 - value - 1;
                                count_2 = value_22 >> 3;
                                value_21 = value_17 >> 3;
                                if (count_2 == value_21) {
                                    *(s8 *)(count_2 + value_20) = *(s8 *)(count_2 + value_20) | 255 >> (value_22 & 7) & 0xff80 >> (value_17 & 7);
                                } else {
                                    *(s8 *)(count_2 + value_20) = *(s8 *)(count_2 + value_20) | 255 >> (value_22 & 7);
                                    count_2++;
                                    value_25 = count_2 + value_20;
                                    if ((s8)(value_25 & 1) != 0) {
                                        *(s8 *)value_25 = -1;
                                        count_2++;
                                    }
                                    if (count_2 < value_21) {
                                        memset((s32 *)(count_2 + value_20), -1, ((u32)(value_21 - count_2 + 1) >> 1) * 2);
                                    }
                                    *(s8 *)(value_21 + value_20) = 0xff80 >> (value_17 & 7);
                                }
                            }
                            pointer_2 = (s32 *)pointer[1];
                            if (pointer_2 == 0) {
                                break;
                            }
                            pointer = (s32 *)pointer_2[1];
                        } while (pointer != 0);
                    }
                    count--;
                    value_20 += value_2;
                } while (count >= raster->first_row);
            }
            if (raster->is_fill_enabled != 0) {
                row = raster->first_row;
                any_set = 0;
                any_set = 0;
                if (row <= raster->last_row) {
                    row_offset = (value_7 + output_min_y_2 - row - 1) * value_2;
                    do {
                        span_end = (s32 *)((s32 *)raster->row_table_base)[row];
                        if (span_end != 0) {
                            span_start = (s32 *)span_end[1];
                            do {
                                value_14 = *span_end >> 1;
                                value_13 = *span_start >> 1;
                                if (value_13 - value_14 < 64) {
                                    value_16 = (value_13 >> 6) - value;
                                    if ((s8)(*(s8 *)(((value_14 >> 6) - value >> 3) + row_offset + (s32)cached_block) & 128 >> ((value_14 >> 6) - value & 7)) == 0 && (s8)(*(s8 *)((value_16 >> 3) + row_offset + (s32)cached_block) & 128 >> (value_16 & 7)) == 0) {
                                        value_12 = value_14 + value_13 - 2;
                                        if (value_14 <= value_15 >> 1) {
                                            value_12 = value_14 + value_13 + 1;
                                        }
                                        any_set = 1;
                                        *(s8 *)((s32)cached_block + ((value_12 >> 1 >> 6) - value >> 3) + row_offset) = *(s8 *)((s32)cached_block + ((value_12 >> 1 >> 6) - value >> 3) + row_offset) | 128 >> ((value_12 >> 1 >> 6) - value & 7);
                                    }
                                }
                                span_end = (s32 *)span_start[1];
                                if (span_end == 0) {
                                    break;
                                }
                                span_start = (s32 *)span_end[1];
                            } while (span_start != 0);
                        }
                        row++;
                        row_offset -= value_2;
                    } while (row <= raster->last_row);
                }
                raster->has_any_pixel = raster->has_any_pixel | any_set;
            }
            if (raster->is_smear_enabled != 0) {
                column = raster->first_column;
                if (column <= raster->last_column) {
                    wrote = 0;
                    do {
                        span = (s32 *)((s32 *)raster->column_table_base)[column];
                        if (span != 0) {
                            span_next = (s32 *)span[1];
                            column_again = column;
                            while (1) {
                                end = *span_next >> 1;
                                start = *span >> 1;
                                if (end - start < 64) {
                                    bit_index = column_again - value;
                                    mask = 128 >> (bit_index & 7);
                                    byte_index = bit_index >> 3;
                                    if ((s8)(*(s8 *)((s32)cached_block + (value_7 + output_min_y_2 - (start >> 6) - 1) * value_2 + byte_index) & mask) == 0 && (s8)(*(s8 *)((value_7 + output_min_y_2 - (end >> 6) - 1) * value_2 + byte_index + (s32)cached_block) & mask) == 0) {
                                        if (start > value_11 >> 1) {
                                            middle = end + start - 2;
                                        } else {
                                            middle = end + start + 1;
                                        }
                                        wrote = 1;
                                        *(s8 *)(byte_index + (value_7 + output_min_y_2 - (middle >> 1 >> 6) - 1) * value_2 + (s32)cached_block) = *(s8 *)(byte_index + (value_7 + output_min_y_2 - (middle >> 1 >> 6) - 1) * value_2 + (s32)cached_block) | mask;
                                    }
                                }
                                span = (s32 *)span_next[1];
                                if (span != 0) {
                                    span_next = (s32 *)span[1];
                                    if (span_next == 0) {
                                        break;
                                    }
                                    column_again = column;
                                } else {
                                    break;
                                }
                            }
                        }
                        column++;
                    } while (column <= raster->last_column);
                } else {
                    wrote = 0;
                }
                raster->has_written_pixel = raster->has_written_pixel | wrote;
            }
        }
    }
}

// fn_00941480 exact
void destroy_rasterizer(GlyphRasterizer *raster, u32 value)
{
    Finance *memory;
    Club *row_block;
    Club *column_rows;
    Club *table;
    Club *bitmap;
    Finance *bitmap_owner;
    if (raster != 0) {
        bitmap = (Club *)raster->bitmap;
        if (bitmap != 0) {
            bitmap_owner = (Finance *)raster->memory_context;
            if (bitmap == bitmap_owner->field_64) {
                bitmap_owner->field_94 = 1;
            } else {
                check_guarded_memory(bitmap_owner, bitmap);
            }
        }
        s32 i = 1;
        if (raster->edge_pool_index >= 1) {
            do {
                check_guarded_memory((Finance *)raster->memory_context, (Club *)((s32 *)raster->edge_pools)[i]);
                i++;
            } while (i <= raster->edge_pool_index);
        }
        table = (Club *)raster->edge_pools;
        if ((s32)table != (s32)raster + 0x2170) {
            check_guarded_memory((Finance *)raster->memory_context, table);
        }
        column_rows = raster->column_block;
        raster->edge_pool_capacity = 0;
        if ((s32)column_rows != (s32)raster + 216) {
            check_guarded_memory((Finance *)raster->memory_context, column_rows);
        }
        row_block = raster->row_block;
        if ((s32)row_block != (s32)raster + 72) {
            check_guarded_memory((Finance *)raster->memory_context, row_block);
        }
        memory = (Finance *)raster->memory_context;
        if ((s32)raster == (s32)memory->field_60) {
            memory->field_90 = 1;
            return;
        }
        check_guarded_memory(memory, (Club *)raster);
    }
}

// fn_00941580 plays
u32 read_dword(FontStream *stream)
{
    u8 *bytes;
    s32 position = stream->field_4;
    bytes = (u8 *)(stream->base_address + position);
    stream->field_4 = position + 4;
    return ((*bytes * 256 | bytes[1]) * 256 | bytes[2]) * 256 | bytes[3];
}

// fn_009415c0 exact
s16 read_word(Club *self)
{
    u8 *address;
    u32 offset = *(u32 *)self->name;
    u32 base = self->id;
    address = (u8 *)(base + offset);
    *(u32 *)self->name = offset + 2u;
    u32 high = *address;
    u32 low = address[1];
    return high << 8 | low;
}

// fn_009415e0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void copy_stream_bytes(FontStream *stream, s32 out, s32 count)
{
    if (count > 0) {
        s32 position = stream->field_4;
        memcpy((s32 *)out, (s32 *)(stream->base_address + position), count);
        stream->field_4 = position + count;
    }
}

// fn_00941620 exact
u32 get_stream_length(Club *address)
{
    u32 first = *(u32 *)&address->name[4];
    u32 second = *(u32 *)&address->name[8];
    return first - second;
}

// fn_00941630 plays alone
#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
s32 allocate_cached_block(s32, s32, s32);  // fn_00944250
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0

extern "C" s32 fn_00941630(s32 memory, s32 *pointer, s32 start, s32 length, s32 is_cached, s32 *out_error)
{
    s32 stream;
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(memory + 0x10))) != 0) {
        stream = 0;
        free_pool_memory(memory);
        return stream;
    }
    if (is_cached != 0) {
        stream = allocate_cached_block(memory, 0x1d, 2);
    } else {
        stream = allocate_guarded_memory(memory, 0x1d);
    }
    *(s32 *)(stream + 0x11) = memory;
    *(s32 *)stream = *pointer;
    *(s32 *)(stream + 4) = start;
    *(s32 *)(stream + 0xc) = start;
    *(s32 *)(stream + 8) = start + length;
    *(s32 *)(stream + 0x15) = 0;
    *(s32 *)(stream + 0x19) = 0;
    *(u8 *)(stream + 0x10) = 2;
    return stream;
}

// fn_009416c0 plays alone
#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0

extern "C" s32 fn_009416c0(s32 memory, s32 file, s32 length, s32 *out_error)
{
    s32 stream;
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(memory + 0x10))) != 0) {
        stream = 0;
        free_pool_memory(memory);
        return stream;
    }
    stream = allocate_guarded_memory(memory, 0x1d);
    *(s32 *)(stream + 0x11) = memory;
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
u32 rewind_stream(Club *address)
{
    u32 saved_position = *(u32 *)&address->name[8];
    *(u32 *)address->name = saved_position;
    return (u32)address;
}

// fn_00941740 exact
u32 seek_stream(Club *address, s32 offset)
{
    u32 base = *(u32 *)&address->name[8];
    *(u32 *)address->name = base + offset;
    return (u32)address;
}

// fn_00941760 exact alone
#include "match.h"
#include "records.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
void check_guarded_memory(s32, s32);  // fn_009445d0

extern "C" void fn_00941760(s32 stream, s32 *out_error)
{
    if (stream == 0) {
        return;
    }
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(*(s32 *)(stream + 0x11) + 0x10))) != 0) {
        free_pool_memory(*(s32 *)(stream + 0x11));
        return;
    }
    if (*(u8 *)(stream + 0x10) == 1) {
        check_guarded_memory(*(s32 *)(stream + 0x11), ((Club *)stream)->id);
        check_guarded_memory(*(s32 *)(stream + 0x11), stream);
    } else if (stream == *(s32 *)(*(s32 *)(stream + 0x11) + 0x58)) {
        *(s32 *)(*(s32 *)(stream + 0x11) + 0x88) = 1;
    } else {
        check_guarded_memory(*(s32 *)(stream + 0x11), stream);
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
        s32 position = stream->field_4;
        s8 next_shift = shift + 7;
        byte = *(s8 *)(base + position);
        stream->field_4 = position + 1;
        result = result | (u8)(byte & 127) << shift;
        shift = next_shift;
    } while ((s8)(byte & 128) != 0);
    return result;
}

// fn_00941830 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

HintingContext2 *create_hinting_context(GlyphHinter *memory, FontStream *stream, FontFace *font)
{
    Finance *graphics;
    Preferences *zone;
    s16 *max_profile;
    s32 *size_ptr;
    s32 *code_slot;
    s32 *table_entry;
    Club *cvt_stream;
    s16 *cvt_ptr;
    HintingContext2 *context = (HintingContext2 *)allocate_guarded_memory((Finance *)memory, 332);
    max_profile = (s16 *)font->field_10;
    graphics = (Finance *)((s32)context + 24);
    context->memory_pool = memory;
    context->field_e4 = get_units_per_em(font);
    context->field_4 = -1;
    context->field_8 = 0x7fffa55a;
    graphics->field_8c = (TeamAward *)allocate_guarded_memory((Finance *)memory, 1224);
    init_opcode_table(graphics);
    graphics->field_0 = allocate_guarded_memory((Finance *)memory, max_profile[14] * 4);
    graphics->competition = (HintingContext2 *)allocate_guarded_memory((Finance *)memory, max_profile[11] * 4);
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
    context->field_14 = allocate_guarded_memory((Finance *)context->memory_pool, max_points * 9 + 36);
    graphics->club_id = 0;
    context->control_values = 0;
    context->control_value_count = 0;
    s32 cvt_entry = find_font_table(font, 0x63767420);
    if (cvt_entry != 0) {
        cvt_stream = create_data_stream((Finance *)context->memory_pool, (s32 *)stream, *(s32 *)(cvt_entry + 12), *(s32 *)(cvt_entry + 16), 0, 0);
        s32 cvt_count = *(u32 *)(cvt_entry + 16) >> 1;
        s32 scaled_values = allocate_guarded_memory((Finance *)memory, cvt_count * 4);
        s32 cvt_bytes = cvt_count * 2;
        graphics->club_id = scaled_values;
        cvt_ptr = (s16 *)allocate_guarded_memory((Finance *)memory, cvt_bytes);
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
    graphics->field_90 = allocate_guarded_memory((Finance *)memory, max_profile[12] * 8);
    graphics->field_94 = allocate_guarded_memory((Finance *)memory, max_profile[13] * 8);
    size_ptr = (s32 *)((s32)context + 232);
    code_slot = &graphics->field_9c;
    s32 program_index = 0;
    do {
        *code_slot = 0;
        table_entry = (s32 *)find_font_table(font, program_index != 0 ? 0x6670676d : 0x70726570);
        if (table_entry != 0) {
            seek_stream((Club *)stream, table_entry[3]);
            s32 length = table_entry[4];
            *size_ptr = length;
            s32 code = allocate_guarded_memory((Finance *)memory, length);
            *code_slot = code;
            copy_stream_bytes(stream, code, *size_ptr);
        }
        program_index++;
        code_slot++;
        size_ptr++;
    } while (program_index < 2);
    s32 defaults = (s32)&graphics->field_24;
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
    s32 zone_block = allocate_guarded_memory((Finance *)memory, twilight_count * 22);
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
        memcpy((s32 *)&graphics->field_58, (s32 *)defaults, 52);
        *(s8 *)((s32)graphics + 201) = 1;
        *(s8 *)&graphics->field_c8 = 1;
        run_bytecode(zone, (s32)font_program, context->field_ec + (s32)font_program, graphics, 0);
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
        if (context->field_4 != x_ppem || context->field_8 != y_ppem) {
            graphics = (Finance *)((s32)context + 24);
            context->field_4 = x_ppem;
            context->field_8 = y_ppem;
            graphics->field_b8 = (TeamAward *)0x10000;
            graphics->field_bc = (TeamAward *)0x10000;
            if (x_ppem == y_ppem) {
                *(s8 *)((s32)graphics + 182) = 1;
                *(s16 *)&graphics->stages = x_ppem;
            } else {
                *(s8 *)((s32)graphics + 182) = 0;
                if (x_ppem > y_ppem) {
                    *(s16 *)&graphics->stages = x_ppem;
                    graphics->field_bc = (TeamAward *)divide_fixed(y_ppem, x_ppem);
                } else {
                    *(s16 *)&graphics->stages = y_ppem;
                    graphics->field_b8 = (TeamAward *)divide_fixed(x_ppem, y_ppem);
                }
            }
            u16 pixels_per_em = *(u16 *)&graphics->stages;
            graphics->field_14 = 0;
            *(s16 *)((s32)graphics + 14) = pixels_per_em;
            graphics->average_table = 0;
            graphics->field_1c = 0;
            graphics->field_10 = pixels_per_em * 0x10000;
            graphics->field_20 = 0;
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
            graphics->field_ac = divisor;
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
                s32 defaults = (s32)&graphics->field_24;
                s32 saved_state = (s32)&graphics->field_58;
                *(s8 *)((s32)graphics + 201) = 0;
                memcpy((s32 *)saved_state, (s32 *)defaults, 52);
                *(s8 *)&graphics->field_c8 = 1;
                *(s16 *)((s32)graphics + 202) = 0;
                run_bytecode(zone, (s32)control_program, context->field_e8 + (s32)control_program, graphics, 0);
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
s32 scale_units_by_divide(Finance *graphics, s32 units)
{
    if (units > -1) {
        return ((s32)graphics->field_a8 * units + graphics->field_b0) / graphics->field_ac;
    }
    return -((graphics->field_b0 - (s32)graphics->field_a8 * units) / graphics->field_ac);
}

// fn_00941ef0 exact
void scale_units_by_fixed(GraphicsState *graphics, s32 units)
{
    multiply_fixed(units, graphics->field_a4);
}

// fn_00941f10 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void run_glyph_instructions(HintingContext2 *context, Glyph *glyph)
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
        run_bytecode((Preferences *)((s32)context + 244), (s32)glyph->instructions, (s32)glyph->instructions + glyph->instruction_length, (Finance *)graphics, 0);
    }
}

// fn_00942140 exact
void destroy_hinting_context(HintingContext *context)
{
    Club *value;
    Finance *first;
    Club **slot;
    if (context == 0) {
        return;
    }
    value = context->field_a4;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->freedom_vector;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->field_1c;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->stack_top;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->field_a8;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->field_ac;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    slot = (Club **)((u32)context + 0xb4);
    for (u32 k = 0; k < 2; k++) {
        value = *slot;
        first = context->instruction_pointer;
        check_guarded_memory(first, value);
        slot++;
    }
    value = context->projection_vector;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->field_c;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    value = context->field_f4;
    first = context->instruction_pointer;
    check_guarded_memory(first, value);
    first = context->instruction_pointer;
    check_guarded_memory(first, (Club *)context);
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
Club *open_font_table(FontFace *font, s32 tag)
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
                    return create_data_stream((Finance *)font->memory_pool, (s32 *)font->source_stream, record[3], record[4], 0, 0);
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
u32 get_last_glyph_index(Preferences *self)
{
    u32 first = (u32)self->disliked_clubs[0];
    u32 result = *(u16 *)(first + 8u);
    if (self->disliked_clubs[1] != 0) {
        u32 count = *(u32 *)&self->disliked_clubs[1]->name[4];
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
    Club *stream;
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
                                stream = create_data_stream((Finance *)font->memory_pool, (s32 *)font->source_stream, *(s32 *)(glyf_entry + 12) + start, length, 2, 0);
                                if (*(s16 *)((Club *)font->head_table)->short_name == 2000) {
                                    glyph = load_glyph(font->memory_pool, (FontStream *)stream, keep_instructions, side_bearing, advance, bearing_y, height, (Club *)font->field_60);
                                } else {
                                    glyph = load_truetype_glyph(font->memory_pool, (FontStream *)stream, keep_instructions, side_bearing, advance, bearing_y, height);
                                }
                                close_stream(stream, 0);
                                callback = (Club *)font->field_3c;
                                if (callback != 0) {
                                    TacticsScreens2 *header = (TacticsScreens2 *)font->head_table;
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
    s32 fn_009415c0(s32);
}

Glyph *load_truetype_glyph(GlyphHinter *memory, FontStream *stream, s8 keep_instructions, s16 side_bearing, s16 advance_width, s16 top_bearing, s16 advance_height)
{
    Glyph *glyph;
    s16 point_count;
    s32 point_total;
    s16 next_first;
    s16 first_point;
    s16 end_point;
    s32 right;
    s16 middle;
    s16 *x_units;
    s16 *y_units;
    s32 k;
    s16 y_value;
    s16 y_word;
    u8 y_high;
    s32 y_offset;
    s32 y_base;
    s16 y_byte;
    s32 y_position;
    s16 *y_ptr;
    s8 y_flags;
    s32 flag_block;
    s8 is_short;
    s32 j;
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
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 name;
    s8 flag;
    s8 value_4;
    s16 contour_count;
    s16 code_length;
    s32 code_length_ptr;
    Club *code;
    s32 i;
    s32 ends_block;
    s32 extra_block;
    s32 contour_block;
    s32 length;
    Block277 *components;
    s16 instruction_length;
    s32 length_ptr;
    Club *instructions;
    u32 has_instructions;
    s32 flags;
    s16 transform;
    s16 argument;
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
    contour_count = here::fn_009415c0((s32)stream);
    glyph->contour_count = contour_count;
    glyph->x_min = here::fn_009415c0((s32)stream);
    glyph->y_min = here::fn_009415c0((s32)stream);
    glyph->x_max = here::fn_009415c0((s32)stream);
    glyph->y_max = here::fn_009415c0((s32)stream);
    glyph->field_58 = 0;
    glyph->instruction_length = 0;
    glyph->instructions = 0;
    glyph->field_a = 0;
    glyph->field_e = 0;
    glyph->field_32 = 2;
    glyph->total_contour_count = 0;
    glyph->total_point_count = 0;
    if (contour_count < 0) {
        length = 0;
        glyph->component_capacity = 1024;
        components = (Block277 *)allocate_guarded_memory((Finance *)glyph->memory_context, 2048);
        do {
            capacity = glyph->component_capacity;
            if (length >= capacity - 10) {
                new_capacity = capacity / 2 + capacity;
                glyph->component_capacity = new_capacity;
                components = (Block277 *)resize_guarded_memory((Finance *)glyph->memory_context, components, new_capacity * 2);
            }
            flags = here::fn_009415c0((s32)stream);
            ((s16 *)components)[length] = flags;
            has_instructions = flags & 256;
            length++;
            ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
            length++;
            if ((s8)(flags & 1) != 0) {
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                argument = here::fn_009415c0((s32)stream);
            } else {
                argument = here::fn_009415c0((s32)stream);
            }
            ((s16 *)components)[length] = argument;
            length++;
            if ((s8)(flags & 8) != 0) {
                transform = here::fn_009415c0((s32)stream);
            } else if ((s8)(flags & 64) != 0) {
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                transform = here::fn_009415c0((s32)stream);
            } else if ((s8)(flags & 128) != 0) {
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                ((s16 *)components)[length] = here::fn_009415c0((s32)stream);
                length++;
                transform = here::fn_009415c0((s32)stream);
            } else {
                continue;
            }
            ((s16 *)components)[length] = transform;
            length++;
        } while ((s8)(flags & 32) != 0);
        glyph->instruction_length = 0;
        if (has_instructions >> 8 != 0) {
            instruction_length = here::fn_009415c0((s32)stream);
            glyph->instruction_length = instruction_length;
            if (keep_instructions != 0) {
                if (instruction_length > 0) {
                    instructions = (Club *)allocate_cached_block(glyph->memory_context, instruction_length, 3);
                    length_ptr = (s32)&glyph->instruction_length;
                    glyph->instructions = instructions;
                    copy_stream_bytes(stream, (s32)instructions, *(s32 *)length_ptr);
                }
            } else {
                stream->field_4 += instruction_length;
                glyph->instruction_length = 0;
            }
        }
        allocate_glyph_points(glyph, 0);
        x_units = (s16 *)glyph->x_units;
        y_units = (s16 *)glyph->y_units;
        glyph->components = components;
        glyph->field_58 = length;
    } else if (contour_count > 0) {
        if (contour_count <= 8) {
            contour_block = (s32)glyph + 18;
            glyph->contour_starts = contour_block;
            glyph->contour_ends = contour_block + 16;
        } else {
            extra_block = allocate_guarded_memory((Finance *)glyph->memory_context, contour_count * 4);
            ends_block = extra_block + contour_count * 2;
            glyph->contour_starts = extra_block;
            glyph->contour_ends = ends_block;
        }
        for (i = 0; i < contour_count; i++) {
            ((s16 *)glyph->contour_starts)[i] = first_point;
            end_point = here::fn_009415c0((s32)stream);
            ((s16 *)glyph->contour_ends)[i] = end_point;
            first_point = end_point + 1;
            next_first = first_point;
        }
        point_total = next_first;
        code_length = here::fn_009415c0((s32)stream);
        glyph->instruction_length = code_length;
        if (keep_instructions != 0) {
            if (code_length > 0) {
                code = (Club *)allocate_cached_block(glyph->memory_context, code_length, 3);
                code_length_ptr = (s32)&glyph->instruction_length;
                glyph->instructions = code;
                copy_stream_bytes(stream, (s32)code, *(s32 *)code_length_ptr);
            }
        } else {
            stream->field_4 += code_length;
            glyph->instruction_length = 0;
        }
        allocate_glyph_points(glyph, point_total);
        x_units = (s16 *)glyph->x_units;
        y_units = (s16 *)glyph->y_units;
        flag_block = glyph->on_curve_flags;
        flag_index = 0;
        glyph->total_contour_count = contour_count;
        glyph->total_point_count = next_first;
        if (point_total > 0) {
            do {
                flag_index++;
                flag = *(s8 *)(stream->field_4 + stream->base_address);
                *(s8 *)(flag_index + flag_block - 1) = flag;
                name = stream->field_4 + 1;
                value_4 = flag & 8;
                stream->field_4 = name;
                if (value_4 != 0) {
                    value_3 = *(u8 *)(name + stream->base_address);
                    stream->field_4 = name + 1;
                    value = value_3 - 1;
                    if (value_3 > 0) {
                        while (1) {
                            if (flag_index < point_total) {
                                flag_index++;
                                *(s8 *)(flag_index + flag_block - 1) = flag;
                                value_2 = value - 1;
                                if (value <= 0) {
                                    break;
                                }
                                value = value_2;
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
        for (j = 0; j < point_total; j++) {
            point_flags = *(s8 *)(j + flag_block);
            if ((s8)(point_flags & 2) != 0) {
                x_position = stream->field_4;
                x_byte = *(u8 *)(x_position + stream->base_address);
                if ((s8)(point_flags & 16) != 0) {
                    x_value += x_byte;
                    stream->field_4 = x_position + 1;
                } else {
                    x_value -= x_byte;
                    stream->field_4 = x_position + 1;
                }
            } else if ((s8)(point_flags & 16) == 0) {
                x_offset = stream->field_4;
                x_base = stream->base_address;
                x_high = *(u8 *)(x_base + x_offset);
                x_offset++;
                stream->field_4 = x_offset;
                x_word = *(u8 *)(x_base + x_offset) | x_high * 256;
                stream->field_4 = x_offset + 1;
                x_value += x_word;
            }
            *x_ptr = x_value;
            x_ptr++;
        }
        y_value = 0;
        y_ptr = y_units;
        for (k = 0; k < point_total; k++) {
            y_flags = *(s8 *)(flag_block + k);
            is_short = y_flags & 4;
            *(s8 *)(flag_block + k) = y_flags & 1;
            if (is_short != 0) {
                y_position = stream->field_4;
                y_byte = *(u8 *)(stream->base_address + y_position);
                if ((s8)(y_flags & 32) != 0) {
                    y_value += y_byte;
                    stream->field_4 = y_position + 1;
                } else {
                    y_value -= y_byte;
                    stream->field_4 = y_position + 1;
                }
            } else if ((s8)(y_flags & 32) == 0) {
                y_offset = stream->field_4;
                y_base = stream->base_address;
                y_high = *(u8 *)(y_base + y_offset);
                y_offset++;
                stream->field_4 = y_offset;
                y_word = *(u8 *)(y_base + y_offset) | y_high * 256;
                stream->field_4 = y_offset + 1;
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
    middle = x_units[point_total] + advance_width;
    x_units[point_total + 1] = middle;
    right = x_units[point_total] + middle >> 1;
    y_units[point_total + 2] = top_bearing + glyph->y_max;
    x_units[point_total + 2] = right;
    y_units[point_total + 3] = y_units[point_total + 2] - advance_height;
    x_units[point_total + 3] = right;
    glyph->point_count = point_count;
    return glyph;
}

// fn_00942a40 plays alone
#include "game.h"
namespace here {
    s32 fn_00942c00(s32, s32, s32, s32);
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
    Club *stream;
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
        stream = create_data_stream((Finance *)font->memory_pool, (s32 *)font->source_stream, cmap_entry[3], cmap_entry[4], 0, 0);
        font->character_map = (CharacterMap *)(Club *)here::fn_00942c00((s32)font->memory_pool, font->field_30, font->field_32, (s32)stream);
        close_stream(stream, 0);
    }
    char_map = font->character_map;
    format = char_map->map_format;
    if (format == 0) {
        if ((u16)code < 256) {
            return *(u8 *)(*(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (s32)char_map->field_c + (u16)code + 6);
        }
        return 0;
    }
    if (format == 6) {
        glyph = 0;
        subtable = *(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (s32)char_map->field_c + 6;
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
        segments = *(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (s32)char_map->field_c + 6;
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
    u16 fn_00941580(s32);
}

CharacterMap *load_character_map(GlyphHinter *memory, s16 platform_id, s16 encoding_id, FontStream *stream)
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
    char_map = (CharacterMap *)allocate_guarded_memory((Finance *)memory, 44);
    char_map->field_0 = memory;
    char_map->field_4 = read_word((Club *)stream);
    record_count = read_word((Club *)stream);
    char_map->field_6 = record_count;
    record_block = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, record_count * 4);
    i = 0;
    count_ptr = (s32)&char_map->field_6;
    char_map->field_8 = record_block;
    if (*(s16 *)count_ptr > 0) {
        do {
            ((s32 *)char_map->field_8)[i] = allocate_guarded_memory((Finance *)memory, 8);
            *(s16 *)((s32 *)char_map->field_8)[i] = read_word((Club *)stream);
            *(s16 *)(((s32 *)char_map->field_8)[i] + 2) = read_word((Club *)stream);
            *(s32 *)(((s32 *)char_map->field_8)[i++] + 4) = here::fn_00941580((s32)stream);
        } while (i < char_map->field_6);
    }
    rewind_stream((Club *)stream);
    data_length = get_stream_length((Club *)stream);
    char_map->data_length = data_length;
    guarded_memory = (GlyphHinter *)allocate_guarded_memory((Finance *)memory, data_length);
    length_ptr = (s32)&char_map->data_length;
    char_map->field_c = guarded_memory;
    copy_stream_bytes(stream, (s32)guarded_memory, *(s32 *)length_ptr);
    pass = 0;
    char_map->subtable_index = 0;
    while (pass <= 3) {
        record_index = 0;
        if (char_map->field_6 > 0) {
            record_ptr = (s32 *)char_map->field_8;
            do {
                record = *record_ptr;
                format = *(u8 *)(*(s32 *)(record + 4) + (s32)char_map->field_c + 1) | *(u8 *)(*(s32 *)(record + 4) + (s32)char_map->field_c) * 256;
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
            } while (record_index < char_map->field_6);
            if (record_index < char_map->field_6) {
                pass = 999;
                char_map->subtable_index = record_index;
            }
        }
        pass++;
    }
    chosen_format = *(u8 *)(*(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (s32)char_map->field_c + 1) | *(u8 *)(*(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (s32)char_map->field_c) * 256;
    char_map->map_format = chosen_format;
    if (chosen_format != 0 && chosen_format != 6 && chosen_format != 4) {
        raise_font_error((Finance *)memory, 0x2725);
    }
    digit = 48;
    digit_slot = &char_map->field_18;
    do {
        map_format = char_map->map_format;
        glyph = 0;
        if (map_format == 0) {
            if ((u16)digit < 256) {
                glyph = *(u8 *)(*(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (u16)digit + (s32)char_map->field_c + 6);
            }
        } else if (map_format == 6) {
            glyph = 0;
            trimmed_table = *(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4) + (s32)char_map->field_c + 6;
            first_low = trimmed_table + 1;
            first_ptr = first_low + 1;
            offset = digit - (*(u8 *)trimmed_table * 256 | *(u8 *)first_low);
            count_low = first_ptr + 1;
            if (offset < (u16)(*(u8 *)first_ptr * 256 | *(u8 *)count_low)) {
                glyph = *(u8 *)(count_low + offset * 2 + 1) * 256 | *(u8 *)(count_low + offset * 2 + 2);
            }
        } else if (map_format == 4) {
            data_base = char_map->field_c;
            record_offset = *(s32 *)(((s32 *)char_map->field_8)[char_map->subtable_index] + 4);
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
    Club *stream;
    s32 *cmap_entry;
    s32 i;
    if (font->character_map == 0) {
        cmap_entry = find_table(font, 0x636d6170);
        stream = create_data_stream((Finance *)font->memory_pool, (s32 *)font->source_stream, cmap_entry[3], cmap_entry[4], 0, 0);
        font->character_map = load_character_map(font->memory_pool, font->field_30, font->field_32, (FontStream *)stream);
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

// fn_00942ff0 exact alone
#include "match.h"
extern "C" s32 _setjmp(s32 *);
void free_pool_memory(s32);  // fn_00944350
s32 allocate_guarded_memory(s32, s32);  // fn_009443a0
void load_font_tables(s32, s32, s32);  // fn_009430e0

extern "C" s32 fn_00942ff0(s32 memory, s16 font_type, s32 font_number, s32 value, s32 *callbacks, s32 *out_error)
{
    if (out_error != 0 && (*out_error = _setjmp((s32 *)(memory + 0x10))) != 0) {
        free_pool_memory(memory);
        return 0;
    }
    s32 font = allocate_guarded_memory(memory, 0x68);
    *(s32 *)(font + 0x5c) = memory;
    *(s32 *)(font + 0x54) = value;
    *(s32 *)(font + 0x58) = 0;
    *(s32 *)font = 0;
    *(s32 *)(font + 0xc) = 0;
    *(s32 *)(font + 0x18) = 0;
    *(s32 *)(font + 0x1c) = 0;
    *(s32 *)(font + 0x20) = 0;
    *(s32 *)(font + 0x24) = 0;
    *(s32 *)(font + 0x10) = 0;
    *(s32 *)(font + 0x14) = 0;
    *(s32 *)(font + 0x28) = 0;
    *(s32 *)(font + 0x2c) = 0;
    *(s32 *)(font + 0x60) = 0;
    if (callbacks != 0) {
        *(s32 *)(font + 0x3c) = callbacks[0];
        *(s32 *)(font + 0x40) = callbacks[1];
        for (s32 i = 0; i < 4; i++) {
            *(s32 *)(font + 0x44 + i * 4) = callbacks[2 + i];
        }
    } else {
        *(s32 *)(font + 0x3c) = 0;
        *(s32 *)(font + 0x40) = 0;
    }
    *(s32 *)(font + 0x38) = 0;
    *(s32 *)(font + 4) = 0;
    *(s32 *)(font + 8) = 0;
    if (font_type == 2) {
        load_font_tables(font, *(s32 *)(font + 0x54), font_number);
    }
    s32 glyphs = *(u16 *)(*(s32 *)(font + 0x10) + 8);
    s32 places = *(s32 *)(font + 0x14);
    if (places != 0 && *(s32 *)(places + 8) <= glyphs) {
        glyphs = *(s32 *)(places + 8) - 1;
    }
    *(s32 *)(font + 0x64) = glyphs;
    return font;
}

// fn_009430e0 exact alone
#include "game.h"
namespace here {
    void fn_00943960(s32);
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
    Club *kern_stream;
    s32 *kern_entry;
    Club *vmtx_stream;
    s32 vertical_last;
    s32 vertical_count;
    s32 vertical_info;
    s32 *vmtx_entry;
    Club *metrics_callback;
    s16 units_per_em;
    s32 head;
    Club *hmtx_stream;
    s32 last_glyph;
    s32 metrics_count;
    s32 metrics_info;
    s32 *pointer;
    s32 i;
    FontTableDirectory *table_directory_2;
    s32 table_count_2;
    Club *data_stream;
    YearRatings *guarded_memory;
    s32 entry_count;
    s16 name;
    s32 table_length;
    s32 *table_entry;
    s32 j;
    FontTableDirectory *table_directory_4;
    s32 count;
    s32 count_2;
    Finance *pool;
    s32 table_count_4;
    Club *data_stream_2;
    TacticsScreens2 *guarded_memory_2;
    Finance *pool_2;
    s32 *table_record;
    s32 k;
    Club *data_stream_3;
    s32 *table_entry_2;
    s32 m;
    FontTableDirectory *table_directory_5;
    s32 table_count_5;
    Club *data_stream_4;
    s32 *table_entry_3;
    s32 n;
    FontTableDirectory *table_directory_3;
    s32 table_count_3;
    Club *head_stream;
    Block163 *head_table;
    Finance *head_memory;
    s32 *head_entry;
    s32 n_2;
    FontDirectory *new_directory;
    s32 table_count;
    s32 m_2;
    Finance *directory_memory;
    s32 *new_collection;
    u32 k_2;
    s32 font_total;
    Finance *memory;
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
    collection = (Finance **)font->field_8;
    if (collection != 0) {
        check_guarded_memory(*collection, (Club *)collection[3]);
        check_guarded_memory(*collection, (Club *)collection);
    }
    directory = (FontTableDirectory *)font->table_directory;
    if (directory != 0) {
        for (i_2 = 0; i_2 < directory->table_count; i_2++) {
            check_guarded_memory((Finance *)((GlyphHinter *)((s32 *)directory->table_entries)[i_2])->field_0, (Club *)((s32 *)directory->table_entries)[i_2]);
        }
        check_guarded_memory((Finance *)directory->memory_pool, (Club *)directory->table_entries);
        check_guarded_memory((Finance *)directory->memory_pool, (Club *)directory);
    }
    header = (Club *)font->head_table;
    if (header != 0) {
        check_guarded_memory((Finance *)header->id, header);
    }
    maxp = (Club *)font->horizontal_header;
    font->head_table = 0;
    if (maxp != 0) {
        check_guarded_memory((Finance *)maxp->id, maxp);
    }
    system_metrics = (Club *)font->vertical_header;
    font->horizontal_header = 0;
    if (system_metrics != 0) {
        check_guarded_memory((Finance *)system_metrics->id, system_metrics);
    }
    horizontal_metrics = (Finance **)font->horizontal_metrics;
    font->vertical_header = 0;
    if (horizontal_metrics != 0) {
        check_guarded_memory(*horizontal_metrics, (Club *)horizontal_metrics[3]);
        check_guarded_memory(*horizontal_metrics, (Club *)horizontal_metrics[4]);
        check_guarded_memory(*horizontal_metrics, (Club *)horizontal_metrics);
    }
    vertical_metrics = (Finance **)font->vertical_metrics;
    font->horizontal_metrics = 0;
    if (vertical_metrics != 0) {
        check_guarded_memory(*vertical_metrics, (Club *)vertical_metrics[3]);
        check_guarded_memory(*vertical_metrics, (Club *)vertical_metrics[4]);
        check_guarded_memory(*vertical_metrics, (Club *)vertical_metrics);
    }
    horizontal_header = (Club *)font->field_10;
    font->vertical_metrics = 0;
    if (horizontal_header != 0) {
        check_guarded_memory((Finance *)horizontal_header->id, horizontal_header);
    }
    locations = (Finance **)font->glyph_locations;
    if (locations != 0) {
        check_guarded_memory(*locations, (Club *)locations[1]);
        check_guarded_memory(*locations, (Club *)locations);
    }
    kerning = (ListNode *)font->kerning_table;
    font->glyph_locations = 0;
    if (kerning != 0) {
        for (j_2 = 0; j_2 < (s32)kerning->next_node; j_2++) {
            subtable = (KerningSubtable *)((s32 *)kerning->previous_node)[j_2];
            if (subtable->format == 0) {
                here::fn_00943960(subtable->kerning_pairs);
            }
            check_guarded_memory((Finance *)subtable->memory_context, (Club *)subtable);
        }
        check_guarded_memory((Finance *)kerning->item, (Club *)kerning->previous_node);
        check_guarded_memory((Finance *)kerning->item, (Club *)kerning);
    }
    memory = (Finance *)font->memory_pool;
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
    rewind_stream((Club *)stream);
    font->field_8 = (s32)new_collection;
    if (new_collection != 0) {
        seek_stream((Club *)stream, ((s32 *)new_collection[3])[font_number]);
    }
    directory_memory = (Finance *)font->memory_pool;
    new_directory = (FontDirectory *)allocate_guarded_memory(directory_memory, 20);
    new_directory->field_0 = (GlyphHinter *)directory_memory;
    new_directory->field_4 = read_dword(stream);
    new_directory->table_count = read_word((Club *)stream);
    new_directory->field_a = read_word((Club *)stream);
    new_directory->field_c = read_word((Club *)stream);
    new_directory->field_e = read_word((Club *)stream);
    new_directory->tables = allocate_guarded_memory(directory_memory, new_directory->table_count * 4);
    for (m_2 = 0; m_2 < new_directory->table_count; m_2++) {
        ((s32 *)new_directory->tables)[m_2] = load_table_record(directory_memory, (Club *)stream);
    }
    font->table_directory = (s32)new_directory;
    table_count = new_directory->table_count;
    for (n_2 = 0; n_2 < table_count; n_2++) {
        if (*(s32 *)(((s32 *)new_directory->tables)[n_2] + 4) == 0x68656164) {
            head_entry = (s32 *)((s32 *)new_directory->tables)[n_2];
            if (head_entry != 0) {
                head_stream = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, head_entry[3], head_entry[4], 0, 0);
                head_memory = (Finance *)font->memory_pool;
                head_table = (Block163 *)allocate_guarded_memory(head_memory, 58);
                head_table->field_0 = (GlyphHinter *)head_memory;
                head_table->field_4 = read_dword((FontStream *)head_stream);
                head_table->field_8 = read_dword((FontStream *)head_stream);
                head_table->field_c = read_dword((FontStream *)head_stream);
                head_table->field_10 = read_dword((FontStream *)head_stream);
                head_table->field_14 = read_word(head_stream);
                head_table->field_16 = read_word(head_stream);
                head_table->field_18 = read_dword((FontStream *)head_stream);
                head_table->field_1c = read_dword((FontStream *)head_stream);
                head_table->field_20 = read_dword((FontStream *)head_stream);
                head_table->field_24 = read_dword((FontStream *)head_stream);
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
                data_stream_4 = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, table_entry_3[3], table_entry_3[4], 0, 0);
                font->horizontal_header = (s32)load_metrics_header(font->memory_pool, (FontStream *)data_stream_4);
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
                data_stream_3 = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, table_entry_2[3], table_entry_2[4], 0, 0);
                font->vertical_header = (s32)load_metrics_header(font->memory_pool, (FontStream *)data_stream_3);
                close_stream(data_stream_3, 0);
                break;
            }
            break;
        }
    }
    table_record = find_table_record(font, 0x6d617870);
    data_stream_2 = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, table_record[3], table_record[4], 0, 0);
    pool_2 = (Finance *)font->memory_pool;
    guarded_memory_2 = (TacticsScreens2 *)allocate_guarded_memory(pool_2, 36);
    guarded_memory_2->field_0 = (GlyphHinter *)pool_2;
    guarded_memory_2->club_id = read_dword((FontStream *)data_stream_2);
    guarded_memory_2->field_8 = read_word(data_stream_2);
    guarded_memory_2->field_a = read_word(data_stream_2);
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
    font->field_10 = (s32)guarded_memory_2;
    close_stream(data_stream_2, 0);
    table_directory_4 = (FontTableDirectory *)font->table_directory;
    table_count_4 = table_directory_4->table_count;
    for (j = 0; j < table_count_4; j++) {
        if (*(s32 *)(((s32 *)table_directory_4->table_entries)[j] + 4) == 0x6c6f6361) {
            table_entry = (s32 *)((s32 *)table_directory_4->table_entries)[j];
            if (table_entry != 0) {
                data_stream = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, table_entry[3], table_entry[4], 0, 0);
                table_length = table_entry[4];
                pool = (Finance *)font->memory_pool;
                name = *(s16 *)&((Club *)font->head_table)->name[50];
                guarded_memory = (YearRatings *)allocate_guarded_memory(pool, 14);
                guarded_memory->ratings = (char *)pool;
                entry_count = table_length >> name + 1;
                guarded_memory->field_c = name;
                guarded_memory->field_8 = entry_count;
                guarded_memory->rating_count = allocate_guarded_memory(pool, entry_count * 4);
                if (name == 1) {
                    count_2 = 0;
                    if (entry_count > 0) {
                        do {
                            ((s32 *)guarded_memory->rating_count)[count_2] = read_dword((FontStream *)data_stream);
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
                hmtx_stream = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, pointer[3], pointer[4], 0, 0);
                last_glyph = *(u16 *)(font->field_10 + 8);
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
        vmtx_stream = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, vmtx_entry[3], vmtx_entry[4], 0, 0);
        vertical_last = *(u16 *)(font->field_10 + 8);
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
        kern_stream = create_data_stream((Finance *)font->memory_pool, (s32 *)stream, kern_entry[3], kern_entry[4], 0, 0);
        font->kerning_table = (s32)load_kerning_table(font->memory_pool, (FontStream *)kern_stream);
        close_stream(kern_stream, 0);
    }
    font->hinting_context = (GlyphInterpreter *)create_hinting_context(font->memory_pool, stream, font);
    post_entry = find_font_table(font, 0x706f7374);
    if (post_entry != 0) {
        seek_stream((Club *)stream, *(s32 *)(post_entry + 12) + 8);
        font->field_34 = read_word((Club *)stream);
        font->field_36 = read_word((Club *)stream);
        return;
    }
    font->field_34 = 0;
    font->field_36 = 0;
}

// fn_00943960 exact
void destroy_kerning_pairs(GlyphHinter *pairs, u32 value)
{
    if (pairs != 0) {
        check_guarded_memory((Finance *)pairs->field_0, (Club *)pairs->field_c);
        check_guarded_memory((Finance *)pairs->field_0, (Club *)pairs);
    }
}

// fn_00943990 plays
ListNode *load_kerning_table(GlyphHinter *memory, FontStream *stream)
{
    ListNode *kerning = (ListNode *)allocate_guarded_memory((Finance *)memory, 14);
    kerning->item = (Date *)memory;
    kerning->item_size = read_word((Club *)stream);
    s16 count_word = read_word((Club *)stream);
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
    kerning->previous_node = (ListNode *)allocate_guarded_memory((Finance *)memory, (s32)kerning->next_node * 4);
    for (s32 i = 0; i < (s32)kerning->next_node; i++) {
        KerningSubtable *subtable = (KerningSubtable *)allocate_guarded_memory((Finance *)memory, 16);
        subtable->memory_context = memory;
        if (is_long_form != 0) {
            subtable->field_6 = read_dword(stream);
            subtable->field_a = read_word((Club *)stream);
            read_word((Club *)stream);
            subtable->format = *(u8 *)((s32)subtable + 10);
        } else {
            subtable->format = read_word((Club *)stream);
            subtable->field_6 = (u16)read_word((Club *)stream);
            subtable->field_a = read_word((Club *)stream);
        }
        s32 format_ptr = (s32)&subtable->format;
        subtable->kerning_pairs = 0;
        if (*(s16 *)format_ptr == 0 && subtable->field_6 > 0) {
            LineMetrics *pairs = (LineMetrics *)allocate_guarded_memory((Finance *)memory, 16);
            pairs->field_0 = memory;
            pairs->field_4 = read_word((Club *)stream);
            pairs->field_6 = read_word((Club *)stream);
            pairs->field_8 = read_word((Club *)stream);
            pairs->field_a = read_word((Club *)stream);
            s32 pair_block = allocate_guarded_memory((Finance *)memory, (u16)pairs->field_4 * 6);
            s32 pair_count_ptr = (s32)&pairs->field_4;
            pairs->caret_rise = pair_block;
            s32 j = 0;
            if (*(u16 *)pair_count_ptr > 0) {
                do {
                    *(s32 *)(pairs->caret_rise + j * 6) = read_dword(stream);
                    *(s16 *)(pairs->caret_rise + j * 6 + 4) = read_word((Club *)stream);
                    j++;
                } while (j < (u16)pairs->field_4);
            }
            subtable->kerning_pairs = (s32)pairs;
        }
        ((s32 *)kerning->previous_node)[i] = (s32)subtable;
    }
    return kerning;
}

// fn_00943b60 exact
u32 load_table_record(Finance *owner, Club *input)
{
    Finance **output;
    output = (Finance **)allocate_guarded_memory(owner, 0x14);
    *output = owner;
    u32 value = read_dword((FontStream *)input);
    output[1] = (Finance *)value;
    value = read_dword((FontStream *)input);
    output[2] = (Finance *)value;
    value = read_dword((FontStream *)input);
    output[3] = (Finance *)value;
    value = read_dword((FontStream *)input);
    output[4] = (Finance *)value;
    return (u32)output;
}

// fn_00943bb0 exact
TacticsScreens2 *load_metrics_header(GlyphHinter *memory, FontStream *stream)
{
    TacticsScreens2 *header = (TacticsScreens2 *)allocate_guarded_memory((Finance *)memory, 40);
    header->field_0 = memory;
    header->club_id = read_dword(stream);
    header->field_8 = read_word((Club *)stream);
    header->field_a = read_word((Club *)stream);
    header->zone_totals[0] = read_word((Club *)stream);
    header->zone_totals[1] = read_word((Club *)stream);
    header->zone_totals[2] = read_word((Club *)stream);
    header->zone_totals[3] = read_word((Club *)stream);
    header->zone_totals[4] = read_word((Club *)stream);
    header->zone_totals[5] = read_word((Club *)stream);
    header->zone_totals[6] = read_word((Club *)stream);
    header->zone_totals[7] = read_word((Club *)stream);
    header->zone_totals[8] = read_word((Club *)stream);
    header->zone_totals[9] = read_word((Club *)stream);
    header->zone_totals[10] = read_word((Club *)stream);
    header->zone_totals[11] = read_word((Club *)stream);
    header->zone_totals[12] = read_word((Club *)stream);
    header->zone_totals[13] = read_word((Club *)stream);
    return header;
}

// fn_00943c80 exact
Club *load_glyph_metrics(GlyphHinter *memory, Club *stream, s32 glyph_count, s32 metric_count)
{
    Finance **metrics;
    metrics = (Finance **)allocate_guarded_memory((Finance *)memory, 20);
    *metrics = (Finance *)memory;
    metrics[1] = (Finance *)glyph_count;
    metrics[2] = (Finance *)metric_count;
    metrics[3] = (Finance *)allocate_guarded_memory((Finance *)memory, glyph_count * 2);
    metrics[4] = (Finance *)allocate_guarded_memory((Finance *)memory, glyph_count * 2);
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
    TacticsScreens2 *header = (TacticsScreens2 *)font->head_table;
    if (header != 0) {
        result = header->zone_totals[5];
    }
    return result;
}

// fn_00943d50 exact
u32 get_max_point_count(FontFace *arg)
{
    s16 *pointer;
    pointer = (s16 *)arg->field_10;
    s16 first = pointer[5];
    s16 second = pointer[7];
    return (u32)(s32)(first > second ? first : second);
}

// fn_00943d70 exact
void get_line_metrics(FontFace *font, LineMetrics *out_horizontal, LineMetrics *out_vertical)
{
    out_vertical->field_0 = 0;
    out_horizontal->field_0 = 0;
    out_horizontal->field_14 = 0;
    out_horizontal->field_16 = 0;
    out_vertical->field_14 = 0;
    out_vertical->field_16 = 0;
    out_horizontal->field_14 = font->field_34;
    out_horizontal->field_16 = font->field_36;
    if (font->horizontal_header != 0) {
        out_horizontal->field_0 = (GlyphHinter *)1;
        s32 doublings = 0;
        out_horizontal->field_4 = *(s16 *)(font->horizontal_header + 8);
        out_horizontal->field_6 = *(s16 *)(font->horizontal_header + 10);
        out_horizontal->field_8 = *(s16 *)(font->horizontal_header + 12);
        out_horizontal->field_a = *(s16 *)(font->horizontal_header + 14);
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
        out_vertical->field_0 = (GlyphHinter *)1;
        s32 vertical_doublings = 0;
        out_vertical->field_4 = *(s16 *)(font->vertical_header + 8);
        out_vertical->field_6 = *(s16 *)(font->vertical_header + 10);
        out_vertical->field_8 = *(s16 *)(font->vertical_header + 12);
        out_vertical->field_a = *(s16 *)(font->vertical_header + 14);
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
    CharacterMap *char_map = (CharacterMap *)((Finance *)font)->field_28;
    if (char_map != 0) {
        s32 i = 0;
        if (char_map->field_6 > 0) {
            do {
                check_guarded_memory((Finance *)char_map->field_0, (Club *)((s32 *)char_map->field_8)[i]);
                i++;
            } while (i < char_map->field_6);
        }
        check_guarded_memory((Finance *)char_map->field_0, (Club *)char_map->field_8);
        check_guarded_memory((Finance *)char_map->field_0, (Club *)char_map->field_c);
        check_guarded_memory((Finance *)char_map->field_0, (Club *)char_map);
        ((Finance *)font)->field_28 = 0;
        return;
    }
    ((Finance *)font)->field_28 = 0;
}

// fn_00943f30 exact
extern "C" s32 _setjmp(s32 *);
namespace here {
    void fn_00944350(s32);
}

extern "C" void close_font(s32 font, s32 *out_error)
{
    if (out_error != 0 && (*out_error = _setjmp((s32 *)&((FontFace *)font)->memory_pool->field_10)) != 0) {
        here::fn_00944350((s32)((FontFace *)font)->memory_pool);
        return;
    }
    s32 i;
    s32 *table = (s32 *)((FontFace *)font)->field_8;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->table_directory;
    if (table != 0) {
        for (i = 0; i < *(s16 *)(table + 2); i++) {
            s32 *entry = ((s32 **)table[4])[i];
            check_guarded_memory((Finance *)entry[0], (Club *)entry);
        }
        check_guarded_memory((Finance *)table[0], (Club *)table[4]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->head_table;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->horizontal_header;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->vertical_header;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->horizontal_metrics;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table[4]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->vertical_metrics;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table[4]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->field_10;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->glyph_locations;
    if (table != 0) {
        check_guarded_memory((Finance *)table[0], (Club *)table[1]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    table = (s32 *)((FontFace *)font)->character_map;
    if (table != 0) {
        for (i = 0; i < *(s16 *)((s32)table + 6); i++) {
            check_guarded_memory((Finance *)table[0], (Club *)((s32 *)table[2])[i]);
        }
        check_guarded_memory((Finance *)table[0], (Club *)table[2]);
        check_guarded_memory((Finance *)table[0], (Club *)table[3]);
        check_guarded_memory((Finance *)table[0], (Club *)table);
    }
    ListNode *kerning = (ListNode *)((FontFace *)font)->kerning_table;
    if (kerning != 0) {
        for (i = 0; i < (s32)kerning->next_node; i++) {
            s32 *part = ((s32 **)kerning->previous_node)[i];
            if (*(s16 *)(part + 1) == 0) {
                s32 *pairs = (s32 *)part[3];
                if (pairs != 0) {
                    check_guarded_memory((Finance *)pairs[0], (Club *)pairs[3]);
                    check_guarded_memory((Finance *)pairs[0], (Club *)pairs);
                }
            }
            check_guarded_memory((Finance *)part[0], (Club *)part);
        }
        check_guarded_memory((Finance *)kerning->item, (Club *)kerning->previous_node);
        check_guarded_memory((Finance *)kerning->item, (Club *)kerning);
    }
    destroy_hinting_context((HintingContext *)((FontFace *)font)->hinting_context);
    check_guarded_memory((Finance *)((FontFace *)font)->memory_pool, (Club *)font);
}

// fn_00944180 exact alone
#include "match.h"
#include "records.h"

extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

s32 fn_00944180(s32 pool, s32 code)
{
    ((Finance *)pool)->field_9c = 0x5500aaff;
    fn_0094791c(pool + 16, code);
}

// fn_009441a0 plays
Finance *create_memory_pool(s32 out_error)
{
    Finance *pool;
    s32 remaining;
    s32 *cache_slot;
    s32 i;
    Club *slots;
    *(s32 *)out_error = 0;
    pool = (Finance *)allocate(164);
    if (pool != 0) {
        pool->field_0 = -0x54eaff01;
        pool->field_9c = -0x55ffaaff;
        pool->field_a0 = -0x5a5aa5a6;
        pool->competition = 0;
        pool->club_id = 501;
        pool->field_98 = 0;
        slots = (Club *)allocate(2004);
        pool->stages = slots;
        if (slots != 0) {
            i = 0;
            if (pool->club_id > 0) {
                do {
                    i++;
                    ((s32 *)pool->stages)[i - 1] = 0;
                } while (i < pool->club_id);
            }
        } else {
            free_memory((s32)pool);
            pool = 0;
            *(s32 *)out_error = 0x2718;
        }
    } else {
        *(s32 *)out_error = 0x2718;
    }
    cache_slot = (s32 *)&pool->field_68;
    for (remaining = 6; remaining != 0; remaining--) {
        cache_slot[-6] = 0;
        *cache_slot = 0;
        cache_slot[6] = 1;
        cache_slot++;
    }
    return pool;
}

// fn_00944250 exact
u32 allocate_cached_block(GlyphHinter *pool, s32 size, s32 slot)
{
    if (((s32 *)pool)[slot + 32] != 0) {
        ((s32 *)pool)[slot + 32] = 0;
        if (size > ((u32 *)pool)[slot + 26]) {
            check_guarded_memory((Finance *)pool, (Club *)((s32 *)pool)[slot + 20]);
            ((s32 *)pool)[slot + 20] = allocate_guarded_memory((Finance *)pool, size);
            ((s32 *)pool)[slot + 26] = size;
        }
        return ((s32 *)pool)[slot + 20];
    }
    return allocate_guarded_memory((Finance *)pool, size);
}

// fn_009442c0 exact
namespace here {
    u32 fn_009445d0(u32, u32);
}

u32 release_cached_blocks(Finance *self)
{
    Club *entry;
    s32 *cursor = (s32 *)&self->field_50;
    u32 result = 0;
    for (u32 i = 0; i != 6; ++i) {
        entry = (Club *)cursor[0];
        result = here::fn_009445d0((u32)self, (u32)entry);
        cursor[0] = 0;
        cursor[6] = 0;
        cursor[12] = 1;
        cursor++;
    }
    return result;
}

// fn_00944300 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

u32 destroy_memory_pool(Finance *self)
{
    Preferences *slot;
    for (u32 index = 0; index < 6; ++index) {
        slot = (Preferences *)((s32)&self->field_50 + index * 4u);
        check_guarded_memory(self, (Club *)slot->id);
        slot->id = 0;
        slot->disliked_clubs[2] = 0;
        slot->disliked_staff[2] = (Person *)1;
    }
    here::fn_009452ca((u32)self->stages);
    return here::fn_009452ca((u32)self);
}

// fn_00944350 exact
void free_pool_memory(GlyphHinter *pool, u32 value)
{
    Club *blocks;
    Club *slot;
    if (pool != 0) {
        s32 count = pool->field_8;
        blocks = (Club *)pool->field_c;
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

// fn_009443a0 exact alone
#include "match.h"
#include "records.h"

extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

u32 fn_009443a0(s32 pool, s32 size)
{
    if (pool == 0) {
        *(s32 *)156 = 0x5500aaff;
        fn_0094791c(16, 0x271b);
    }
    s32 block = allocate(size + 18);
    if (block == 0) {
        ((Finance *)pool)->field_9c = 0x5500aaff;
        fn_0094791c(pool + 16, 0x2718);
    }
    *(s32 *)block = -0x55ac3a56;
    *(s32 *)(block + 4) = size;
    *(s8 *)(block + size + 16) = 90;
    *(s8 *)(block + size + 17) = -16;
    s32 capacity = ((Finance *)pool)->club_id;
    if ((s32)((Finance *)pool)->competition >= capacity) {
        ((Finance *)pool)->field_9c = 0x5500aaff;
        fn_0094791c(pool + 16, 0x271c);
    }
    s32 entry_index = (s32)((Finance *)pool)->field_98;
    s32 i = 0;
    s32 blocks = (s32)((Finance *)pool)->stages;
    for (i = 0; i < capacity; i++) {
        if (*(s32 *)(blocks + entry_index * 4) == 0) {
            *(s32 *)(blocks + entry_index * 4) = block;
            *(s32 *)(block + 8) = entry_index;
            *(s32 *)(pool + 4) += 1;
            break;
        }
        entry_index = (u32)(entry_index + 1) % (u32)capacity;
    }
    *(s32 *)(pool + 152) = entry_index;
    if (i >= capacity) {
        ((Finance *)pool)->field_9c = 0x5500aaff;
        fn_0094791c(pool + 16, 0x2721);
    }
    return block + 16;
}

// fn_00944480 exact alone
#include "match.h"
#include "records.h"

extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

u32 fn_00944480(s32 pool, s32 memory, s32 size)
{
    if (memory != 0) {
        s32 header = memory - 16;
        if (*(s32 *)(memory - 16) != -0x55ac3a56) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 old_size = *(s32 *)(header + 4);
        if (*(s8 *)(old_size + header + 16) != 90) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        if (*(s8 *)(old_size + header + 17) != -16) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 used_count = (s32)((Finance *)pool)->competition;
        Club *blocks = (Club *)((s32)((Finance *)pool)->stages);
        if (used_count > 0 && used_count <= ((Finance *)pool)->club_id) {
            s32 entry_index = *(s32 *)(header + 8);
            s32 new_block = fn_00945667(header, size + 18);
            *(s32 *)((s32)blocks + entry_index * 4) = new_block;
            if (new_block == 0) {
                ((Finance *)pool)->field_9c = 0x5500aaff;
                fn_0094791c(pool + 16, 0x271e);
            }
            if (*(s32 *)new_block != -0x55ac3a56) {
                ((Finance *)pool)->field_9c = 0x5500aaff;
                fn_0094791c(pool + 16, 0x2719);
            }
            *(s32 *)(new_block + 4) = size;
            *(s8 *)(new_block + size + 16) = 90;
            *(s8 *)(new_block + size + 17) = -16;
            if (entry_index >= ((Finance *)pool)->club_id) {
                ((Finance *)pool)->field_9c = 0x5500aaff;
                fn_0094791c(pool + 16, 0x271f);
            }
            return new_block + 16;
        }
        ((Finance *)pool)->field_9c = 0x5500aaff;
        fn_0094791c(pool + 16, 0x271d);
    }
    return 0;
}

// fn_009445d0 exact alone
#include "match.h"
#include "records.h"

extern "C" void free_memory(s32);  // fn_009452ca
extern "C" __declspec(noreturn) void fn_0094791c(s32, s32);

void fn_009445d0(s32 pool, s32 memory)
{
    if (pool == 0) {
        *(s32 *)156 = 0x5500aaff;
        fn_0094791c(16, 0x271b);
    }
    if (memory != 0) {
        s32 header = memory - 16;
        if (*(s32 *)(memory - 16) != -0x55ac3a56) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 size = *(s32 *)(header + 4);
        if (*(s8 *)(size + header + 16) != 90) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        if (*(s8 *)(size + header + 17) != -16) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x2719);
        }
        s32 blocks = (s32)((Finance *)pool)->stages;
        s32 entry_index = *(s32 *)(header + 8);
        if (*(s32 *)(blocks + entry_index * 4) != header) {
            ((Finance *)pool)->field_9c = 0x5500aaff;
            fn_0094791c(pool + 16, 0x271f);
        }
        *(s32 *)(blocks + entry_index * 4) = 0;
        *(s32 *)(pool + 4) -= 1;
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

extern "C" u32 __stdcall fn_00944c10(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth, u32 seventh)
{
    return g_0096720c(first, second, third, fourth, fifth, sixth, seventh);
}

// fn_00944c16 plays
extern "C" u32 (__stdcall *g_00967260)(u32);
/* PrintDlgA of Windows */

extern "C" u32 __stdcall fn_00944c16(u32 first)
{
    return g_00967260(first);
}

// fn_00944c1c plays
extern "C" u32 (__stdcall *g_0096700c)(u32, u32, u32);
/* DirectDrawCreate of Windows */

extern "C" u32 __stdcall fn_00944c1c(u32 first, u32 second, u32 third)
{
    return g_0096700c(first, second, third);
}

// fn_00944c22 plays
extern "C" u32 (__stdcall *g_00967014)(u32, u32, u32);
/* DirectSoundCreate of Windows */

extern "C" u32 __stdcall fn_00944c22(u32 first, u32 second, u32 third)
{
    return g_00967014(first, second, third);
}

// fn_00944c28 plays
extern "C" u32 (__stdcall *g_00967214)(u32, u32);
/* gethostname of Windows */

extern "C" u32 __stdcall fn_00944c28(u32 first, u32 second)
{
    return g_00967214(first, second);
}

// fn_00944c2e plays
extern "C" u32 (__stdcall *g_00967218)(u32, u32);
/* WSAStartup of Windows */

extern "C" u32 __stdcall fn_00944c2e(u32 first, u32 second)
{
    return g_00967218(first, second);
}

// fn_00944c34 plays
extern "C" u32 (__stdcall *g_0096721c)();
/* WSACleanup of Windows */

extern "C" u32 __stdcall fn_00944c34()
{
    return g_0096721c();
}

// fn_00944c3a plays
extern "C" u32 (__stdcall *g_00967220)(u32);
/* closesocket of Windows */

extern "C" u32 __stdcall fn_00944c3a(u32 first)
{
    return g_00967220(first);
}

// fn_00944c40 plays
extern "C" u32 (__stdcall *g_00967224)(u32, u32, u32);
/* accept of Windows */

extern "C" u32 __stdcall fn_00944c40(u32 first, u32 second, u32 third)
{
    return g_00967224(first, second, third);
}

// fn_00944c46 plays
extern "C" u32 (__stdcall *g_00967228)(u32, u32, u32);
/* gethostbyaddr of Windows */

extern "C" u32 __stdcall fn_00944c46(u32 first, u32 second, u32 third)
{
    return g_00967228(first, second, third);
}

// fn_00944c4c plays
extern "C" u32 (__stdcall *g_0096722c)();
/* WSAGetLastError of Windows */

extern "C" u32 __stdcall fn_00944c4c()
{
    return g_0096722c();
}

// fn_00944c52 plays
extern "C" u32 (__stdcall *g_00967230)(u32, u32, u32, u32);
/* send of Windows */

extern "C" u32 __stdcall fn_00944c52(u32 first, u32 second, u32 third, u32 fourth)
{
    return g_00967230(first, second, third, fourth);
}

// fn_00944c58 plays
extern "C" u32 (__stdcall *g_00967234)(u32, u32, u32, u32);
/* recv of Windows */

extern "C" u32 __stdcall fn_00944c58(u32 first, u32 second, u32 third, u32 fourth)
{
    return g_00967234(first, second, third, fourth);
}

// fn_00944c5e plays
extern "C" u32 (__stdcall *g_00967238)(u32, u32, u32, u32, u32, u32);
/* sendto of Windows */

extern "C" u32 __stdcall fn_00944c5e(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)
{
    return g_00967238(first, second, third, fourth, fifth, sixth);
}

// fn_00944c64 plays
extern "C" u32 (__stdcall *g_00967258)(u32);
/* htons of Windows */

extern "C" u32 __stdcall fn_00944c64(u32 first)
{
    return g_00967258(first);
}

// fn_00944c6a plays
extern "C" u32 (__stdcall *g_0096723c)(u32, u32, u32, u32, u32, u32);
/* recvfrom of Windows */

extern "C" u32 __stdcall fn_00944c6a(u32 first, u32 second, u32 third, u32 fourth, u32 fifth, u32 sixth)
{
    return g_0096723c(first, second, third, fourth, fifth, sixth);
}

// fn_00944c70 plays
extern "C" u32 (__stdcall *g_00967240)(u32, u32);
/* listen of Windows */

extern "C" u32 __stdcall fn_00944c70(u32 first, u32 second)
{
    return g_00967240(first, second);
}

// fn_00944c76 plays
extern "C" u32 (__stdcall *g_00967244)(u32, u32, u32);
/* bind of Windows */

extern "C" u32 __stdcall fn_00944c76(u32 first, u32 second, u32 third)
{
    return g_00967244(first, second, third);
}

// fn_00944c7c plays
extern "C" u32 (__stdcall *g_00967248)(u32, u32, u32);
/* ioctlsocket of Windows */

extern "C" u32 __stdcall fn_00944c7c(u32 first, u32 second, u32 third)
{
    return g_00967248(first, second, third);
}

// fn_00944c82 plays
extern "C" u32 (__stdcall *g_0096724c)(u32, u32, u32);
/* connect of Windows */

extern "C" u32 __stdcall fn_00944c82(u32 first, u32 second, u32 third)
{
    return g_0096724c(first, second, third);
}

// fn_00944c88 plays
extern "C" u32 (__stdcall *g_00967250)(u32, u32, u32, u32, u32);
/* setsockopt of Windows */

extern "C" u32 __stdcall fn_00944c88(u32 first, u32 second, u32 third, u32 fourth, u32 fifth)
{
    return g_00967250(first, second, third, fourth, fifth);
}

// fn_00944c8e plays
extern "C" u32 (__stdcall *g_00967254)(u32, u32, u32);
/* socket of Windows */

extern "C" u32 __stdcall fn_00944c8e(u32 first, u32 second, u32 third)
{
    return g_00967254(first, second, third);
}
