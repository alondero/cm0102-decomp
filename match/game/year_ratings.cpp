// year_ratings.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00931360 exact
u32 *YearRatings::construct_year_ratings(u16 year, char *load_file)
{
    u32 *self_words = (u32 *)this;
    u16 *word_field;
    u32 *dword_fields;
    word_field = (u16 *)(self_words + 3);
    dword_fields = self_words;
    *word_field = year;
    dword_fields[0] = 0;
    dword_fields[1] = 0;
    dword_fields[2] = 0;
    if (load_file != 0) {
        ((YearRatings *)self_words)->load_ratings(load_file);
    }
    return self_words;
}

// fn_00931390 exact
u32 YearRatings::load_ratings(char *file)
{
    s32 *self = (s32 *)this;
    char *memory;
    s32 count_ptr = (s32)(self + 1);
    if (read_buffered((char *)count_ptr, 4, 1, (ZipArchive *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_8, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 96);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = *(s32 *)count_ptr;
    if (count != 0) {
        self[2] = count;
        memory = (char *)allocate(count * 21);
        *self = (s32)memory;
        if (memory == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(source_file_path_8, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 108);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (read_buffered(memory, 21, *(s32 *)count_ptr, (ZipArchive *)file) != *(s32 *)count_ptr) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(source_file_path_8, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 115);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    return 1;
}

// fn_009314e0 exact
void YearRatings::save_ratings(char *file)
{
    s32 count_ptr = (s32)&this->rating_count;
    if (write_buffered((char *)count_ptr, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(source_file_path_8, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 134);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        s32 count = *(s32 *)count_ptr;
        if (count != 0 && write_buffered(this->ratings, 21, count, (BufferedFile *)file) != *(s32 *)count_ptr) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(source_file_path_8, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 143);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    }
}

// fn_009315d0 exact
void YearRatings::rate_match_players(StaffContracts *match, char *match_data, s32 filter)
{
    Club *club;
    Person *person;
    if (match->field_3a != 1) {
        for (s8 side = 0; side < 2; side++) {
            if (side == 0) {
                club = (Club *)*(s32 *)&match->field_1c;
            } else {
                club = (Club *)*(s32 *)&match->field_20;
            }
            s8 slot = 0;
            s32 entry = (s32)match_data + side * 1573 + 400;
            do {
                s32 person_index = *(s32 *)entry;
                if (person_index != -1 && *(s8 *)(entry + 29) != -5 && slot < 11) {
                    person = &persons[person_index];
                    if ((person == 0 || person->id < person_count) && ((s32 (*)(s32, s32))filter)((s32)person, (s32)match) != 0) {
                        add_player_rating(entry, match, club);
                    }
                }
                slot++;
                entry += 73;
            } while (slot < 20);
        }
    }
}

// fn_00931690 plays alone
#include "match.h"
#include "records.h"

/* Adds one match of a person to their line of a table that grows by 400 lines at a time. */
#pragma pack(push, 1)
struct Line {
    s32 person, nation;
    s16 points, second, third;
    s8 times;
    s16 f, g, h;
};
struct T {
    Line *list;
    s32 count, room;
    void fn_00931690(s32, s32, s32);  // add_player_rating
};
#pragma pack(pop)
extern "C" u8 source_file_path_8[];  // g_00ad6a38
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 error_title[];  // g_009870e0
extern "C" s32 competition_objects;  // g_00adadfc
extern "C" s32 persons;  // g_00ae23bc
extern "C" s32 left_button_down;  // g_00b67a34
extern "C" Line *allocate(s32);  // fn_00944e46
extern "C" Line *fn_00945667(Line *, s32);
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 print_to_text(s32, s32, ...);  // fn_00944c9f
s32 version_text();  // fn_0090d130
void show_message(s32, s32, s32);  // fn_005e8290

void T::fn_00931690(s32 played, s32 competition, s32 club)
{
    char name[256], ending[256];
    s32 nation = 0;
    s8 level, points, second, third;
    if ((s32)((StaffContracts *)competition)->person_id >= 0) {
        nation = ((s32 *)competition_objects)[(s32)((StaffContracts *)competition)->person_id];
    }
    s32 id = *(s32 *)played;
    Person *person = (Person *)(persons + id * 110);
    Line *line = list;
    for (s32 i = 0; i < count; i++, line++) {
        if (line->person == id) {
            break;
        }
    }
    if (i >= count) {
        if (count == room) {
            room += 400;
            list = list == 0 ? allocate(room * sizeof(Line)) : fn_00945667(list, room * sizeof(Line));
            if (list == 0) {
                split_path((s32)source_file_path_8, 0, 0, (s32)name, (s32)ending);
                print_to_text((s32)message_text, (s32)error_format, version_text(), (s32)name, (s32)ending, 0x113);
                show_message((s32)error_title, (s32)message_text, 0);
                left_button_down = 0;
                return;
            }
        }
        line = &list[count];
        line->person = *(s32 *)played;
        line->nation = (s32)person->nation != 0 ? **(s32 **)((s32)person + 0x1a) : -1;
        line->points = line->second = line->third = 0;
        line->f = line->g = line->h = 0;
        line->times = 0;
        count++;
    }
    Competition *stage = (Competition *)((s32)((StaffContracts *)competition)->field_14);
    s16 reputation = ((Club *)club)->reputation;
    if (stage != 0) {
        level = stage->reputation * (reputation / 500) / 20 + (reputation - 5000) / 1700;
        if (level < 1) {
            level = 1;
        } else if (level > 20) {
            level = 20;
        }
    }
    /* with a nation and no (s32)stage the game reads `level` before anything sets it */
    s32 worth, rating = *(u8 *)(played + 0x35);
    if (nation == 0) {
        s16 strength = ((Nation *)(*(s32 *)(club + 0x53)))->reputation;
        s8 part = reputation / 500;
        part = (strength > 7000 ? part * 16 : strength > 4000 ? part * 8 : part * 4) / 20;
        worth = rating * part;
        points = worth / 20;
        second = worth / 60;
        third = worth / 80;
    } else {
        worth = rating * level;
        points = worth / 20;
        switch (*(s8 *)(nation + 0x42)) {
        case 2:
            second = points;
            third = worth / 40;
            break;
        case 4:
            second = points;
            third = points;
            break;
        default:
            second = worth / 60;
            third = worth / 80;
        }
    }
    line->points += points;
    line->second += second;
    line->third += third;
    line->times++;
    line->f += *(u8 *)(played + 0x21);
    line->g += *(u8 *)(played + 0x27);
    line->h += *(u8 *)(played + 0x2c) + *(u8 *)(played + 0x2d) * 2;
}

// fn_00931aa0 exact
namespace here {
    u32 fn_009452ca(u32) throw();
}

char *YearRatings::reset_for_year(s16 *key)
{
    u8 *self = (u8 *)this;
    char *result;
    u32 stored_key = ((YearRatings *)self)->field_c;
    if ((s32)*key != (s32)stored_key) {
        return (char *)stored_key;
    }
    result = ((YearRatings *)self)->ratings;
    if (result) {
        result = (char *)here::fn_009452ca((u32)result);
        ((YearRatings *)self)->ratings = 0;
    }
    ((YearRatings *)self)->rating_count = 0;
    ((YearRatings *)self)->field_8 = 0;
    return result;
}

// fn_00931ae0 plays
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u16 YearRatings2::pick_top_players(s32 out, s16 wanted, s32 nation, s32 club_nation, s32 excluded_nation, s32 home_nation, s32 club_division, s8 sort_mode, s8 max_age)
{
    s16 result;
    s16 last_count;
    s32 found;
    s32 count;
    s16 games_limit;
    s32 min_games;
    s32 i;
    s32 *entry;
    s32 offset;
    s32 entries;
    s32 *out_slot;
    Competition *division;
    Club *div_club;
    Nation *home_club_nation;
    Club *home_club;
    Nation *nation_of_club;
    Club *club;
    s32 j;
    s32 *chosen;
    found = 0;
    result = 0;
    min_games = 25;
    if (game_year == 2001) {
        min_games = 25;
        if (this->field_c > 360) {
            min_games = 15;
        }
    }
    games_limit = min_games;
    if (sort_mode == 0) {
        here::fn_00945333(this->candidates, this->candidate_count, 21, (u32)compare_attacking_rating);
    } else if (sort_mode == 1) {
        here::fn_00945333(this->candidates, this->candidate_count, 21, (u32)compare_attacking_rating_zipdir);
    } else if (sort_mode == 2) {
        here::fn_00945333(this->candidates, this->candidate_count, 21, (u32)compare_ability_rating);
    } else if (sort_mode == 3) {
        here::fn_00945333(this->candidates, this->candidate_count, 21, (u32)compare_reputation_rating);
    } else if (sort_mode == 4) {
        here::fn_00945333(this->candidates, this->candidate_count, 21, (u32)compare_average_ratings_zipdir);
    } else if (sort_mode == 5) {
        here::fn_00945333(this->candidates, this->candidate_count, 21, (u32)compare_character_rating);
    }
    if ((s16)min_games > 0) {
        count = 0;
        do {
            i = 0;
            if (this->candidate_count > 0) {
                out_slot = (s32 *)(out + count * 4);
                offset = 0;
                while (1) {
                    if (count < wanted) {
                        if (i < this->candidate_count) {
                            entries = this->candidates;
                            entry = (s32 *)(entries + offset);
                            if (*(s8 *)(entries + offset + 14) >= games_limit) {
                                chosen = (s32 *)out;
                                for (j = 0; j < wanted; j = j + 1, chosen = chosen + 1) {
                                    if (*chosen == (s32)entry) {
                                        goto go_on;
                                    }
                                }
                                if (nation == -1 || entry[1] == nation) {
                                    if (club_nation != -1) {
                                        club = persons[*entry].club;
                                        if (club != 0) {
                                            nation_of_club = club->nation;
                                            if (nation_of_club == 0 || nation_of_club->id != club_nation) {
                                                i++;
                                                offset += 21;
                                                if (i >= this->candidate_count) {
                                                    break;
                                                }
                                                continue;
                                            }
                                        } else {
                                            i++;
                                            offset += 21;
                                            if (i >= this->candidate_count) {
                                                break;
                                            }
                                            continue;
                                        }
                                    }
                                    if (excluded_nation == -1 || entry[1] != excluded_nation) {
                                        if (home_nation != -1) {
                                            home_club = persons[*entry].club;
                                            if (home_club != 0) {
                                                home_club_nation = home_club->nation;
                                                if (home_club_nation == 0 || home_club_nation->id != home_nation || entry[1] != home_nation) {
                                                    i++;
                                                    offset += 21;
                                                    if (i >= this->candidate_count) {
                                                        break;
                                                    }
                                                    continue;
                                                }
                                            } else {
                                                i++;
                                                offset += 21;
                                                if (i >= this->candidate_count) {
                                                    break;
                                                }
                                                continue;
                                            }
                                        }
                                        if (max_age == -1 || *(s8 *)((s32)persons + *entry * 110 + 24) <= max_age) {
                                            if (club_division != -1) {
                                                div_club = persons[*entry].club;
                                                if (div_club != 0) {
                                                    division = div_club->division;
                                                    if (division == 0 || division->id != club_division) {
                                                        i++;
                                                        offset += 21;
                                                        if (i >= this->candidate_count) {
                                                            break;
                                                        }
                                                        continue;
                                                    }
                                                } else {
                                                    i++;
                                                    offset += 21;
                                                    if (i >= this->candidate_count) {
                                                        break;
                                                    }
                                                    continue;
                                                }
                                            }
                                            count++;
                                            *out_slot = (s32)entry;
                                            out_slot++;
                                        }
                                    }
                                }
                            }
                            go_on:;
                            i++;
                            offset += 21;
                            if (i >= this->candidate_count) {
                                break;
                            }
                        } else {
                            return *(s16 *)&this->candidate_count;
                        }
                    } else {
                        break;
                    }
                }
                found = count;
            }
            last_count = found;
            result = found;
            if (found == wanted) {
                break;
            }
            games_limit -= 5;
            result = last_count;
        } while (games_limit > 0);
    }
    return result;
}

// fn_00931d50 plays alone
#include "game.h"
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u16 YearRatings3::pick_top_players_by_position(s32 out, s16 wanted, s32 continent, s16 position_mask, s8 sort_mode, LinkedList *excluded)
{
    s32 count;
    s32 found;
    s32 min_games;
    s32 i;
    s32 offset;
    s32 *out_slot;
    s32 item;
    Person *candidate;
    Person *person;
    s32 entry;
    Person *people;
    s32 nation_index;
    Continent *continent_of_nation;
    Nation *nation;
    Club *club;
    s32 j;
    s32 *chosen;
    count = 0;
    min_games = 25;
    if (sort_mode == 0) {
        here::fn_00945333(this->rated_players, this->rated_player_count, 21, (u32)compare_attacking_rating);
    } else if (sort_mode == 1) {
        here::fn_00945333(this->rated_players, this->rated_player_count, 21, (u32)compare_attacking_rating_zipdir);
    } else if (sort_mode == 2) {
        here::fn_00945333(this->rated_players, this->rated_player_count, 21, (u32)compare_ability_rating);
    } else if (sort_mode == 3) {
        here::fn_00945333(this->rated_players, this->rated_player_count, 21, (u32)compare_reputation_rating);
    } else if (sort_mode == 4) {
        here::fn_00945333(this->rated_players, this->rated_player_count, 21, (u32)compare_average_ratings_zipdir);
    } else if (sort_mode == 5) {
        here::fn_00945333(this->rated_players, this->rated_player_count, 21, (u32)compare_character_rating);
    }
    found = 0;
    do {
        i = 0;
        if (this->rated_player_count > 0) {
            offset = 0;
            out_slot = (s32 *)(out + count * 4);
            while (1) {
                if (found < wanted) {
                    if (i < this->rated_player_count) {
                        entry = this->rated_players + offset;
                        if (*(s8 *)(entry + 14) >= (s16)min_games) {
                            chosen = (s32 *)out;
                            for (j = 0; j < wanted; j = j + 1, chosen = chosen + 1) {
                                if (*chosen == entry) {
                                    goto go_on_2;
                                }
                            }
                            if (continent != -1) {
                                if (continent == SOUTH_AMERICA) {
                                    club = persons[*(s32 *)entry].club;
                                    if (club != 0) {
                                        nation = club->nation;
                                        if (nation != 0) {
                                            continent_of_nation = nation->continent;
                                            if (continent_of_nation == 0 || continent_of_nation->id != continent) {
                                                i++;
                                                offset += 21;
                                                if (i >= this->rated_player_count) {
                                                    break;
                                                }
                                                continue;
                                            }
                                        } else {
                                            i++;
                                            offset += 21;
                                            if (i >= this->rated_player_count) {
                                                break;
                                            }
                                            continue;
                                        }
                                    } else {
                                        i++;
                                        offset += 21;
                                        if (i >= this->rated_player_count) {
                                            break;
                                        }
                                        continue;
                                    }
                                }
                                nation_index = *(s32 *)(entry + 4);
                                if (nation_index > -1 && nations[nation_index].continent != &continents[continent]) {
                                    i++;
                                    offset += 21;
                                    if (i >= this->rated_player_count) {
                                        break;
                                    }
                                    continue;
                                }
                            }
                            if (position_mask != 0) {
                                people = persons;
                                person = &people[*(s32 *)entry];
                                candidate = person;
                                if (person->player != 0 && (s16)(get_position_flags(candidate) & position_mask) == 0) {
                                    i++;
                                    offset += 21;
                                    if (i >= this->rated_player_count) {
                                        break;
                                    }
                                    continue;
                                }
                            }
                            if (excluded != 0) {
                                excluded->current_node = excluded->head_node;
                                item = excluded->next_item();
                                if (item != 0) {
                                    do {
                                        if (*(s32 *)*(s32 *)item == *(s32 *)(offset + this->rated_players)) {
                                            goto go_on_2;
                                        }
                                        item = excluded->next_item();
                                    } while (item != 0);
                                }
                            }
                            found++;
                            *out_slot = offset + this->rated_players;
                            out_slot++;
                        }
                        go_on_2:;
                        i++;
                        offset += 21;
                        if (i >= this->rated_player_count) {
                            break;
                        }
                    } else {
                        return *(s16 *)&this->rated_player_count;
                    }
                } else {
                    break;
                }
            }
            count = found;
        }
        if (count == wanted) {
            break;
        }
        min_games -= 5;
    } while ((s16)min_games > 0);
    return count;
}
