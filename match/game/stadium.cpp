// stadium.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0085b670 exact alone
#include "match.h"
#include "disc.h"

extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 clubs[];  // g_00ae23b4
s32 is_youth_national_team(s32);  // fn_005409b0
struct T {
    s32 construct();  // fn_0085b670
    s32 load();  // fn_0085ba40
    void build_stadium_list();  // fn_0085dfc0
};

s32 T::construct()  // fn_0085b670
{
    s32 self = (s32)this;
    u8 unused[200];
    u8 unused_2[200];
    u8 unused_3[200];
    u8 unused_4[260];
    u8 unused_5[276];
    s32 i;
    s32 club_total;
    check_disc();
L9_l:;
    ;
    *(s32 *)self = 0;
    *(s32 *)(self + 4) = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 16) = 0;
    *(s32 *)(self + 20) = 0;
    if (((T *)self)->load() == 0) {
        club_total = *(s32 *)club_count;
        i = club_total - 1;
        if (i >= club_total - *(s32 *)nation_count) {
            do {
                if (is_youth_national_team(i * 581 + *(s32 *)clubs) != 0) {
                    *(s32 *)(i * 581 + *(s32 *)clubs + 105) = 0;
                }
                i--;
            } while (i >= *(s32 *)club_count - *(s32 *)nation_count);
        }
        ((T *)self)->build_stadium_list();
    }
    return self;
}

// fn_0085b7f0 exact
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

char *StadiumObject::release_memory()
{
    u32 *self = (u32 *)this;
    char *result;
    char *second;
    result = (char *)*self;
    if (result != 0) {
        result = (char *)here::free_memory((u32)result);
    }
    second = (char *)self[3];
    if (second != 0) {
        result = (char *)here::free_memory((u32)second);
    }
    return result;
}

// fn_0085b820 exact
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void StadiumObject::update_daily(Date *today)
{
    char text[8];
    char unused[8];
    char *bookings;
    Nation *nation;
    Stadium *new_stadium;
    s16 expired = 0;
    if ((*today).day == 0) {
        build_stadium_list();
    }
    if ((u16)today->year < 2003) {
        new_stadium = nations[ENGLAND].national_stadium;
        if (new_stadium != 0) {
            *(s32 *)special_stadium_index = new_stadium->id;
            nations[ENGLAND].national_stadium = 0;
            get_national_team(&nations[ENGLAND])->stadium = 0;
        }
    }
    *(Words2 *)text = *(Words2 *)&Date(1, 6, 2003, -1);
    if (*(Date *)text == *today) {
        s32 saved_capacity_index = *(s32 *)special_stadium_index;
        if (saved_capacity_index != -1) {
            nations[ENGLAND].national_stadium = &stadiums[saved_capacity_index];
            nation = &nations[ENGLAND];
            get_national_team(nation)->stadium = nation->national_stadium;
            stadiums[*(s32 *)special_stadium_index].capacity = 0x15f90;
            stadiums[*(s32 *)special_stadium_index].seating_capacity = 0x15f90;
            *(s32 *)special_stadium_index = -1;
        }
    }
    if ((*today).day % 30 == 0) {
        bookings = this->bookings;
        if (bookings != 0) {
            s16 i = 0;
            s32 pending_address = (s32)&this->pending_count;
            if (*(s32 *)pending_address > 0) {
                *(Words2 *)text = *(Words2 *)today;
                s32 offset = 0;
                do {
                    if (date_later((u32)text, (s32)bookings + offset * 12 + 4) == 0) {
                        break;
                    }
                    expired++;
                    i++;
                    offset = i;
                } while (offset < this->pending_count);
                if (expired != 0) {
                    if (expired < this->pending_count) {
                        memcpy((s32 *)bookings, (s32 *)((s32)bookings + this->pending_count * 12 - expired * 12 - 12), expired * 12);
                    }
                    s32 remaining = this->pending_count -= expired;
                    here::sort_array((s32)this->bookings, remaining, 12, (u32)compare_bookings);
                }
            }
        }
    }
}

// fn_0085ba40 exact
extern "C" s32 abs(s32);

u32 StadiumObject::load()
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    char *file;
    char *grounds;
    char *bookings;
    file = open_file(build_file_path(data_folder, stadium_object_load_text_1), binary_read_mode);
    if (file == 0) {
        return 0;
    }
    s32 booking_room = (s32)(self + 2);
    if (read_file(booking_room, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 242);
        close_file((s32)file);
        return 0;
    }
    s32 booking_count = (s32)(self + 1);
    if (read_file(booking_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 249);
        close_file((s32)file);
        return 0;
    }
    s32 room = *(s32 *)booking_room;
    if (room != 0) {
        bookings = (char *)allocate(room * 12);
        *self = (s32)bookings;
        if (bookings == 0) {
            REPORT_ERROR(stadium_source, 261);
            close_file((s32)file);
            return 0;
        }
    }
    s32 count = *(s32 *)booking_count;
    if (count != 0) {
        s32 file_2 = read_file(*self, 12, count, file);
        if (file_2 != *(s32 *)booking_count) {
            REPORT_ERROR(stadium_source, 275);
            close_file((s32)file);
            return 0;
        }
    }
    s32 ground_room = (s32)(self + 5);
    if (read_file(ground_room, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 285);
        close_file((s32)file);
        return 0;
    }
    s32 ground_count = (s32)(self + 4);
    if (read_file(ground_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 292);
        close_file((s32)file);
        return 0;
    }
    if (read_file((s32)(self + 6), 1, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 299);
        close_file((s32)file);
        return 0;
    }
    s32 room_2 = *(s32 *)ground_room;
    if (room_2 != 0) {
        grounds = (char *)allocate(room_2 * 16);
        self[3] = (s32)grounds;
        if (grounds == 0) {
            REPORT_ERROR(stadium_source, 311);
            close_file((s32)file);
            return 0;
        }
    }
    s32 count_2 = *(s32 *)ground_count;
    if (count_2 != 0) {
        s32 file_3 = read_file(self[3], 16, count_2, file);
        s32 ground_total = *(s32 *)ground_count;
        if (file_3 != ground_total) {
            REPORT_ERROR(stadium_source, 325);
            close_file((s32)file);
            return 0;
        }
        s32 i = 0;
        if (ground_total > 0) {
            do {
                s32 stadium_id = *(s32 *)(self[3] + i * 16 + 12);
                s32 slot = self[3] + i * 16 + 12;
                if (stadium_id != -1) {
                    *(s32 *)slot = (s32)&stadiums[stadium_id];
                } else {
                    *(s32 *)slot = 0;
                }
                i++;
            } while (i < *(s32 *)ground_count);
        }
    }
    if (abs(save_version) >= 0x3e029 && read_file((u32)special_stadium_index, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 348);
        return 0;
    }
    close_file((s32)file);
    return 1;
}

// fn_0085bea0 exact
void StadiumObject::save()
{
    char unused[256];
    char unused_2[256];
    char *file;
    s32 i;
    file = open_file(build_file_path(data_folder, stadium_object_load_text_1), binary_write_mode);
    s32 value = 0;
    if (file == 0) {
        REPORT_ERROR(stadium_source, 377);
        return;
    }
    if (write_file((s32)&this->field_8, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 385);
        return;
    }
    if (write_file((s32)&this->pending_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 391);
        return;
    }
    if (this->pending_count != 0) {
        s32 result = write_file((s32)this->bookings, 12, this->pending_count, file);
        if (result != this->pending_count) {
            REPORT_ERROR(stadium_source, 402);
            return;
        }
    }
    if (write_file((s32)&this->entry_capacity, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 411);
        return;
    }
    if (write_file((s32)&this->entry_count, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 417);
        return;
    }
    if (write_file((s32)&this->sort_order, 1, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 423);
        return;
    }
    if (this->entry_count != 0) {
        for (i = 0; i < this->entry_count; i++) {
            if (*(s32 *)((s32)this->stadium_entries + i * 16 + 12) != 0) {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = *(s32 *)*(s32 *)((s32)this->stadium_entries + i * 16 + 12);
            } else {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = -1;
            }
        }
        s32 items_written = write_file((s32)this->stadium_entries, 16, this->entry_count, file);
        if (items_written != this->entry_count) {
            REPORT_ERROR(stadium_source, 446);
            return;
        }
        for (i = 0; i < this->entry_count; i++) {
            if (*(s32 *)((s32)this->stadium_entries + i * 16 + 12) != -1) {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = (s32)&stadiums[*(s32 *)((s32)this->stadium_entries + i * 16 + 12)];
            } else {
                *(s32 *)((s32)this->stadium_entries + i * 16 + 12) = 0;
            }
        }
        value = 0;
    }
    if (write_file((u32)special_stadium_index, 4, 1, file) != 1) {
        REPORT_ERROR(stadium_source, 465);
        return;
    }
    close_file((s32)file);
}

// fn_0085c260 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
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
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
// unplaced: objects overlap

void StadiumObject::assign_match_stadium(s32 choice, MatchFixture *fixture, s32 stadium_index)
{
    s32 whole_frame[138];
    u8 frame[48];
    Stadium *current_stadium;
    Nation *second_nation;
    Nation *nation;
    Nation *nation_2;
    Stadium *stadium;
    Nation *venue_nation;
    Competition *competition_2;
    Stadium *chosen;
    s8 host_nations;
    s32 choice_high_bit;
    s32 choice_second_bit;
    s32 stadium_2;
    Club *stadium_id_2;
    Stadium *stadium_3;
    Stadium *home_stadium;
    s32 nation_id;
    Nation *nation_3;
    Club *host_club;
    Stadium *national_stadium;
    s32 finland;
    Club *home_club;
    Nation *home_nation;
    Stadium *stadium_4;
    Nation *competition_nation;
    Competition *competition_3;
    Stadium *stadium_5;
    s32 as_monaco;
    ((Date *)frame)->init_default_date_2();
    stadium_2 = 0;
    if (fixture == 0) {
        REPORT_ERROR(stadium_source, 496);
    } else {
        fixture->stadium = 0;
        fixture->stadium_id = (Club *)-1;
        ((T *)frame)->copy_date((u32)&frame[32], ((Date *)&frame[20])->init_year_day(fixture->match_day, fixture->match_year));
        if (choice == 0x8000) {
            as_monaco = AS_MONACO;
            if (fixture->home_club->id != as_monaco && fixture->away_club->id != as_monaco) {
                stadium_5 = clubs[as_monaco].stadium;
                fixture->stadium = stadium_5;
                fixture->stadium_id = (Club *)stadium_5->id;
                return;
            }
            choice = 4;
        } else if (choice != 4) {
            if (choice == 0) {
                if (*(u16 *)&frame[2] < 2003 && is_national_team(fixture->home_club) != 0 && fixture->home_club->nation->id == ENGLAND) {
                    choice = 32;
                }
                home_club = fixture->home_club;
                home_nation = home_club->nation;
                if (home_nation != 0) {
                    finland = FINLAND;
                    if (home_nation->id == finland && fixture->stage_index != -1 && fixture->fixture_type == EUROPEAN_CHAMPIONS_CUP && home_club->stadium != 0) {
                        national_stadium = nations[finland].national_stadium;
                        ((Date *)&frame[24])->init_default_date_2();
                        if (this->bookings != 0) {
                            *(s32 *)&frame[20] = national_stadium->id;
                            ((T *)&frame[24])->copy_date((u32)&frame[40], (u32)frame);
                            if (here::search_sorted_array((u32)&frame[20], (s32)this->bookings, this->pending_count, 12, (u32)compare_bookings) != 0) {
                                goto again;
                            }
                        }
                        if (fixture->home_club->stadium->capacity < 0x9c40) {
                            fixture->is_neutral_venue = 1;
                            stadium_3 = nations[FINLAND].national_stadium;
                            fixture->stadium = stadium_3;
                            stadium_id_2 = (Club *)stadium_3->id;
                            fixture->is_neutral_venue = 1;
                            fixture->stadium_id = stadium_id_2;
                            book_stadium(fixture->stadium, (Date *)frame);
                            return;
                        }
                    again:;
                        stadium_2 = 0;
                    }
                }
                fixture->is_neutral_venue = 0;
                if (choice != 32) {
                    host_club = fixture->home_club;
                    if ((s32)host_club != stadium_2 && (s32)host_club->stadium != stadium_2) {
                        nation_3 = host_club->nation;
                        if ((s32)nation_3 != stadium_2) {
                            nation_id = nation_3->id;
                            if ((nation_id == ITALY || nation_id == FRANCE) && friendly_manager->is_any_friendly_competition(fixture->competition) != 0) {
                                goto go_on_2;
                            }
                        }
                        home_stadium = fixture->home_club->stadium;
                        fixture->stadium = home_stadium;
                        fixture->stadium_id = (Club *)home_stadium->id;
                        return;
                    }
                }
                if (is_national_team(fixture->home_club) == 0) {
                    fixture->stadium = (Stadium *)stadium_2;
                    fixture->stadium_id = (Club *)-1;
                    return;
                }
            go_on_2:;
                choice = 32;
            }
            goto otherwise_3;
        }
        competition_3 = fixture->competition;
        if (competition_3 != 0) {
            competition_nation = competition_3->nation;
            if (competition_nation != 0 && competition_nation->id == ENGLAND && is_national_team(fixture->home_club) == 0 && *(s32 *)special_stadium_index != -1) {
                fixture->is_neutral_venue = 1;
                stadium_4 = nations[WALES].national_stadium;
                fixture->stadium = stadium_4;
                fixture->stadium_id = (Club *)stadium_4->id;
                return;
            }
        }
    otherwise_3:;
        fixture->is_neutral_venue = 1;
        if ((s8)(choice & 16) != 0) {
            if (stadium_index != -1) {
                fixture->stadium_id = (Club *)stadium_index;
                fixture->stadium = &stadiums[stadium_index];
                return;
            }
        } else if (choice != 1) {
            competition_2 = fixture->competition;
            host_nations = host_countries->get_host_nations((MatchFixture *)competition_2->id, fixture->season_year, (u32)whole_frame, (u32)&whole_frame[1], 1);
            if (host_nations == 2) {
                nation_2 = nations;
                choice_high_bit = choice & 128;
                second_nation = &nation_2[whole_frame[1]];
                if (choice_high_bit == 0 && (choice & 0x2a00) == 0) {
                    choice_second_bit = choice & 64;
                    if (choice_second_bit == 0) {
                        venue_nation = second_nation;
                    }
                    if (choice_second_bit == 0 && (choice & 0x5500) == 0) {
                        second_nation = 0;
                    } else {
                        if (choice_second_bit != 0) {
                            choice = 4;
                        } else if ((choice & 256) != 0) {
                            choice = 64;
                        } else if ((choice & 1024) != 0) {
                            choice = 128;
                        } else if ((choice & 0x1000) != 0) {
                            choice = 256;
                        } else if ((choice & 0x4000) != 0) {
                            choice = 512;
                        }
                        venue_nation = &nation_2[*whole_frame];
                    }
                } else {
                    if (choice_high_bit != 0) {
                        choice = 64;
                    } else if ((choice & 512) != 0) {
                        choice = 128;
                    } else if ((choice & 2048) != 0) {
                        choice = 256;
                    } else if ((choice & 0x2000) != 0) {
                        choice = 512;
                    }
                    nation = &nation_2[*whole_frame];
                    venue_nation = second_nation;
                    second_nation = nation;
                }
            } else if (host_nations == 1) {
                venue_nation = &nations[*whole_frame];
                second_nation = 0;
            } else {
                venue_nation = competition_2->nation;
                second_nation = 0;
            }
            if ((s8)(choice & 32) != 0 && is_national_team(fixture->home_club) != 0) {
                venue_nation = fixture->home_club->nation;
            }
            if ((s8)(choice & 4) != 0 && venue_nation != 0) {
                stadium = venue_nation->national_stadium;
                if (stadium == 0) {
                    choice = is_national_team(fixture->home_club) != 0 ? 32 : 64;
                } else {
                    fixture->stadium = stadium;
                    fixture->stadium_id = (Club *)stadium->id;
                    book_stadium(fixture->stadium, (Date *)frame);
                    return;
                }
            }
            chosen = find_stadium(choice, fixture->competition->continent, venue_nation, (Date *)frame, fixture->home_club, fixture->away_club, fixture);
            fixture->stadium = chosen;
            if (chosen == 0 && second_nation != 0) {
                if (choice == 64) {
                    choice = 1024;
                } else if (choice == 128) {
                    choice = 2048;
                } else if (choice == 256) {
                    choice = 0x1000;
                } else if (choice == 512) {
                    choice = 0x2000;
                }
                fixture->stadium = find_stadium(choice, fixture->competition->continent, second_nation, (Date *)frame, fixture->home_club, fixture->away_club, fixture);
            }
            current_stadium = fixture->stadium;
            if (current_stadium != 0) {
                fixture->stadium_id = (Club *)current_stadium->id;
                return;
            }
            fixture->stadium_id = (Club *)-1;
            return;
        }
        fixture->stadium = (Stadium *)stadium_2;
        fixture->stadium_id = (Club *)-1;
    }
}

// fn_0085c800 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

Stadium *StadiumObject::find_stadium(s32 choice, Continent *continent, Nation *nation, Date *date, Club *home_club, Club *away_club, MatchFixture *fixture)
{
    s32 values[4];
    s32 *entry;
    s32 previous;
    s32 best_entry;
    s32 best_score;
    s32 score;
    s16 tried;
    s32 rotate_flag;
    s32 comparator;
    Stadium *stadium;
    s32 none;
    s8 sort_order;
    tried = 0;
    if (nation != 0) {
        if (this->sort_order != 1) {
            here::sort_array((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_nation_capacity);
            this->sort_order = 1;
        }
        comparator = (u32)compare_by_nation_capacity;
        values[0] = nation->id;
        values[3] = 0;
    } else {
        sort_order = this->sort_order;
        if (continent != 0) {
            if (sort_order != 2) {
                here::sort_array((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_continent_capacity);
                this->sort_order = 2;
            }
            comparator = (u32)compare_by_continent_capacity;
            values[1] = continent->id;
            values[3] = 0;
        } else {
            if (sort_order != 3) {
                here::sort_array((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_capacity);
                this->sort_order = 3;
            }
            entry = (s32 *)this->stadium_entries;
            goto go_on;
        }
    }
    entry = (s32 *)here::search_sorted_array((u32)values, (s32)this->stadium_entries, this->entry_count, 16, comparator);
    none = 0;
    if (entry != 0) {
        while (1) {
            if ((u32)this->stadium_entries < (u32)entry) {
                previous = (s32)(entry - 4);
                if (((s32 (*)(s32, s32))comparator)(previous, (u32)values) == 0) {
                    entry = (s32 *)previous;
                    if (previous == 0) {
                        entry = (s32 *)previous;
                        break;
                    }
                } else {
                    break;
                }
            } else {
                break;
            }
        }
        go_on:;
        none = 0;
    }
    best_score = 0;
    best_entry = choice;
    if ((u32)entry != none) {
        do {
            if (tried >= 30 || (u32)entry == this->entry_count * 16 + (s32)this->stadium_entries - 16) {
                break;
            }
            if (((Stadium *)entry[3])->id != *(s32 *)special_stadium_index) {
                if (home_club != 0 && away_club != 0 && is_national_team(home_club) == 0 && choice < 64) {
                    stadium = (Stadium *)entry[3];
                    if (stadium == home_club->stadium || stadium == away_club->stadium) {
                        tried++;
                        goto next_round;
                    }
                }
                if ((nation != 0 || continent != 0) && ((s32 (*)(s32, s32))comparator)((u32)entry, (u32)values) != 0) {
                    break;
                }
                rotate_flag = choice & 64;
                if (rotate_flag == 0 && (s8)(choice & 128) == 0 && (choice & 0x7f00) == 0) {
                    if (((s8)(choice & 4) == 0 || entry[2] != 0) && ((s8)(choice & 2) == 0 || entry[2] == 0)) {
                        if (is_stadium_free((Stadium *)entry[3], date) != 0) {
                            score = score_stadium((Stadium *)entry[3], choice, home_club, away_club, fixture);
                            if (score > best_score) {
                                best_score = score;
                                best_entry = (s32)entry;
                                tried++;
                            } else {
                                tried++;
                            }
                        } else {
                            tried++;
                        }
                    }
                } else if (entry[2] == 0) {
                    if ((rotate_flag != 0 && tried % 9 == 0 || (s8)(choice & 128) != 0 && tried % 9 == 1 || (choice & 256) != 0 && tried % 9 == 2 || (choice & 512) != 0 && tried % 9 == 3 || (choice & 1024) != 0 && tried % 9 == 4 || (choice & 2048) != 0 && tried % 9 == 5 || (choice & 0x1000) != 0 && tried % 9 == 6 || (choice & 0x2000) != 0 && tried % 9 == 7 || (choice & 0x4000) != 0 && tried % 9 == 8) && (fixture != 0 && fixture->fixture_type == (s32)WORLD_CUP_OCEANIA_QUALIFYING_SECTION || is_stadium_free((Stadium *)entry[3], date) != 0)) {
                        book_stadium((Stadium *)entry[3], date);
                        return (Stadium *)entry[3];
                    } else {
                        tried++;
                    }
                }
            }
            next_round:;
            entry += 4;
        } while (entry != 0);
        if (best_score > 0) {
            if (fixture != 0) {
                book_stadium((Stadium *)*(s32 *)(best_entry + 12), date);
            }
            return (Stadium *)*(s32 *)(best_entry + 12);
        }
    }
    if (nation != 0 && (s8)(choice & 2) == 0 && (s8)(choice & 44) != 0) {
        return nation->national_stadium;
    }
    return 0;
}

// fn_0085cba0 plays
#pragma optimize("p", on)
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};

u32 StadiumObject::estimate_attendance(ScheduledMatch *fixture, s32 breakdown)
{
    u8 side_factors[20];
    s32 total_attendance;
    s32 home_crowd;
    s32 home_allocation;
    s32 away_allocation;
    s32 stadium_capacity;
    Block150 *capped_stadium;
    double places_beyond_away_demand;
    double most_away_places;
    double capacity_real;
    double least_away_places;
    s32 low_crowd_ceiling;
    s16 home_league_reputation;
    Competition *home_league;
    Club *home_club_2;
    double boosted_home_crowd;
    s32 max_attendance;
    Club *home_club_for_limits;
    s32 crowd_bonus_fifth;
    s16 bonus_multiplier_word;
    s16 bonus_multiplier_copy;
    s32 bonus_multiplier;
    u8 value_9;
    ClubForm *club_record;
    u8 value_10;
    double home_side_travel_factor;
    s16 competition_reputation_again;
    s16 competition_reputation;
    s32 low_minimum_crowd;
    s32 middle_minimum_crowd;
    s32 high_minimum_crowd;
    s32 top_minimum_crowd;
    s32 away_crowd;
    s32 min_attendance;
    Club *away_club_for_limits;
    double away_side_travel_factor;
    s32 away_club_max_attendance;
    double capped_away_places;
    Block150 *resized_stadium;
    s32 home_level;
    s8 home_reputation_level;
    Block150 *small_stadium;
    Competition *cup_or_league;
    Club *away_club_2;
    Stadium *away_club_stadium;
    Stadium *home_club_stadium;
    CityLocation *away_club_city;
    s32 away_city_index;
    s32 away_stadium_address;
    CityLocation *venue_city;
    Block150 *match_stadium;
    s32 venue_city_index;
    CityLocation *home_club_city;
    s32 home_city_index;
    s32 home_stadium_address;
    s32 value_15;
    s32 value_16;
    CompStats *comp_stats;
    s32 competition_object_address;
    Competition *home_club_division;
    Club *home_club_in_competition;
    Competition *crowd_competition;
    s8 side;
    s32 side_factor_address;
    s32 side_index;
    s8 side_fixture_kind;
    s16 disliked_staff;
    s16 away_club_reputation;
    s16 home_club_reputation;
    s16 disliked_staff_2;
    double scaled_factor;
    double unscaled_factor;
    s16 home_division_reputation;
    Competition *home_division;
    s16 away_division_reputation;
    Competition *away_division;
    s8 compared_away_level;
    s32 away_level;
    s8 away_reputation_level;
    double adjusted_factor;
    double factor_adjustment;
    s8 *competition_object_bytes;
    s8 compared_home_level;
    RecordUtils *reserve_fixture_manager_2;
    Competition *listed_competition;
    char *competition_table_2;
    Competition *match_competition;
    s8 fixture_kind;
    double competition_weight;
    if (fixture == 0) {
        return default_attendance_estimate;
    }
    home_reputation_level = ((Club *)(fixture->home_club))->reputation / 500;
    home_level = (u8)home_reputation_level;
    away_reputation_level = ((Club *)(fixture->away_club))->reputation / 500;
    away_level = (u8)away_reputation_level;
    if (home_reputation_level < 1) {
        home_level = 1;
    }
    if (away_reputation_level < 1) {
        away_level = 1;
    }
    side = 0;
    for (; side < 2; side++) {
        match_competition = fixture->competition;
        if (match_competition != 0) {
            side_index = side;
            competition_weight = (double)match_competition->reputation;
            side_factor_address = (u32)side_factors + side_index * 8;
            *(double *)side_factor_address = competition_weight;
            if (competition_weight < 1.0) {
                *(s32 *)side_factor_address = 0;
                *(s32 *)(side_factor_address + 4) = 0x3ff00000;
            }
        } else {
            side_index = side;
            side_factor_address = (u32)side_factors + side_index * 8;
            *(s32 *)side_factor_address = 0;
            *(s32 *)(side_factor_address + 4) = 0x3ff00000;
        }
        fixture_kind = fixture->fixture_category;
        if (fixture_kind == 8 || fixture_kind == 10 || fixture_kind == 6) {
            *(double *)side_factor_address = *(double *)side_factor_address + 2.0;
        }
        if (friendly_manager->is_any_friendly_competition(match_competition) == 0) {
            competition_table_2 = (char *)competition_objects;
            if (competition_table_2 != 0) {
                listed_competition = fixture->competition;
                if (((s32 *)competition_table_2)[listed_competition->id] != 0) {
                    reserve_fixture_manager_2 = reserve_fixture_manager;
                    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->is_minor_competition((s32)listed_competition) == 0) {
                        competition_object_bytes = (s8 *)*(s32 *)((s32)competition_objects + fixture->competition->id * 4);
                        if (competition_object_bytes[67] != 2) {
                            factor_adjustment = (double)(s8)(fixture->field_34 - competition_object_bytes[60]);
                            if (factor_adjustment < -6.0) {
                                factor_adjustment = -6.0;
                            }
                            if (factor_adjustment > 5.0) {
                                factor_adjustment = 5.0;
                            }
                            goto go_on_2;
                        }
                    }
                }
            }
        }
        factor_adjustment = 0.0;
        go_on_2:;
        adjusted_factor = factor_adjustment + *(double *)side_factor_address;
        *(double *)side_factor_address = adjusted_factor;
        switch (side_index) {
        case 1:
            if ((s8)away_level != 0) {
                compared_home_level = home_level;
                if ((s8)away_level < 15 || (s8)away_level < compared_home_level) {
                    *(double *)side_factor_address = ((double)compared_home_level / (double)(s8)away_level) * adjusted_factor;
                }
            } else {
                compared_home_level = home_level;
            }
            if (compared_home_level > 17) {
                *(double *)side_factor_address = *(double *)side_factor_address * 1.1;
            }
            if (compared_home_level > 12 && (s8)away_level < 14) {
                *(double *)side_factor_address = *(double *)side_factor_address * 1.25;
            }
            away_division = fixture->away_club->division;
            if (away_division != 0) {
                away_division_reputation = away_division->reputation;
                if (away_division_reputation != 0) {
                    scaled_factor = *(double *)side_factor_address / (double)away_division_reputation;
                    goto go_on_3;
                }
            }
            break;
        case 0:
            if ((s8)home_level != 0) {
                compared_away_level = away_level;
                if ((s8)home_level < 15 || (s8)home_level < compared_away_level) {
                    *(double *)side_factor_address = ((double)compared_away_level / (double)(s8)home_level) * adjusted_factor;
                }
            } else {
                compared_away_level = away_level;
            }
            if (compared_away_level > 17) {
                *(double *)side_factor_address = *(double *)side_factor_address * 1.1;
            }
            if (compared_away_level > 12 && (s8)home_level < 14) {
                *(double *)side_factor_address = *(double *)side_factor_address * 1.25;
            }
            home_division = fixture->home_club->division;
            if (home_division != 0) {
                home_division_reputation = home_division->reputation;
                if (home_division_reputation != 0) {
                    scaled_factor = *(double *)side_factor_address / (double)home_division_reputation;
                    goto go_on_3;
                }
            }
            break;
        default:
            goto go_on_4;
        }
        unscaled_factor = *(double *)side_factor_address;
        if (fixture->fixture_category == 10) {
            scaled_factor = unscaled_factor * 0.2;
        } else {
            scaled_factor = unscaled_factor * 0.05;
        }
        go_on_3:;
        *(double *)side_factor_address = scaled_factor;
        go_on_4:;
        side_fixture_kind = fixture->fixture_category;
        if (side_fixture_kind == 8) {
            disliked_staff_2 = fixture->field_30;
            if (disliked_staff_2 == 150) {
                if (side == 0 && ((Club *)(fixture->home_club))->reputation < 0x1676 || side == 1 && ((Club *)(fixture->away_club))->reputation < 0x1676) {
                    if (*(double *)side_factor_address < 3.5) {
                        *(s32 *)side_factor_address = 0;
                        *(s32 *)(side_factor_address + 4) = 0x400c0000;
                    }
                } else if (*(double *)side_factor_address < 2.75) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x40060000;
                }
            } else if (disliked_staff_2 == 130 && *(double *)side_factor_address < 2.5) {
                if (side == 0 && ((Club *)(fixture->home_club))->reputation < 0x1676 || side == 1 && ((Club *)(fixture->away_club))->reputation < 0x1676) {
                    if (*(double *)side_factor_address < 3.0) {
                        *(s32 *)side_factor_address = 0;
                        *(s32 *)(side_factor_address + 4) = 0x40080000;
                    }
                } else if (*(double *)side_factor_address < 2.25) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x40020000;
                }
            } else {
                if (side == 0) {
                    home_club_reputation = ((Club *)(fixture->home_club))->reputation;
                    if (home_club_reputation >= 0x109a) {
                        if (home_club_reputation >= 0x1676) {
                            if (*(double *)side_factor_address < 1.05) {
                                *(s32 *)side_factor_address = -0x33333333;
                                *(s32 *)(side_factor_address + 4) = 0x3ff0cccc;
                            }
                            goto go_on_5;
                        }
                        if (*(double *)side_factor_address < 1.25) {
                            *(s32 *)side_factor_address = 0;
                            *(s32 *)(side_factor_address + 4) = 0x3ff40000;
                        }
                        goto go_on_5;
                    }
                } else if (side == 1) {
                    away_club_reputation = ((Club *)(fixture->away_club))->reputation;
                    if (away_club_reputation >= 0x109a) {
                        if (away_club_reputation < 0x1676) {
                            if (*(double *)side_factor_address < 1.25) {
                                *(s32 *)side_factor_address = 0;
                                *(s32 *)(side_factor_address + 4) = 0x3ff40000;
                            }
                            goto go_on_5;
                        }
                        if (*(double *)side_factor_address < 1.05) {
                            *(s32 *)side_factor_address = -0x33333333;
                            *(s32 *)(side_factor_address + 4) = 0x3ff0cccc;
                        }
                        goto go_on_5;
                    }
                } else {
                    if (*(double *)side_factor_address < 1.05) {
                        *(s32 *)side_factor_address = -0x33333333;
                        *(s32 *)(side_factor_address + 4) = 0x3ff0cccc;
                    }
                    goto go_on_5;
                }
                if (*(double *)side_factor_address < 1.75) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x3ffc0000;
                }
            }
        }
        go_on_5:;
        if (side_fixture_kind == 6) {
            disliked_staff = fixture->field_30;
            if (disliked_staff == 150) {
                if (side != 0) {
                    if (side == 1 && ((Club *)(fixture->away_club))->reputation < 0x109a) {
                        if (*(double *)side_factor_address < 3.5) {
                            *(s32 *)side_factor_address = 0;
                            *(s32 *)(side_factor_address + 4) = 0x400c0000;
                        }
                        continue;
                    }
                } else if (!(((Club *)(fixture->home_club))->reputation >= 0x109a)) {
                    if (*(double *)side_factor_address < 3.5) {
                        *(s32 *)side_factor_address = 0;
                        *(s32 *)(side_factor_address + 4) = 0x400c0000;
                    }
                    continue;
                }
            } else {
                if (disliked_staff == 130 && *(double *)side_factor_address < 2.5) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x40040000;
                    continue;
                }
                if (*(double *)side_factor_address < 1.25) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x3ff40000;
                }
                continue;
            }
        } else if (fixture->field_30 == 150 && side_fixture_kind == 5) {
            if (side != 0) {
                if (side == 1 && ((Club *)(fixture->away_club))->reputation < 0x109a) {
                    if (*(double *)side_factor_address < 3.5) {
                        *(s32 *)side_factor_address = 0;
                        *(s32 *)(side_factor_address + 4) = 0x400c0000;
                    }
                    continue;
                }
            } else if (!(((Club *)(fixture->home_club))->reputation >= 0x109a)) {
                if (*(double *)side_factor_address < 3.5) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x400c0000;
                }
                continue;
            }
        } else {
            if (fixture->field_32 == 160 && side_fixture_kind == 5) {
                if (side == 0) {
                    if (((Club *)(fixture->home_club))->reputation < 0x109a && *(double *)side_factors < 3.25) {
                        *(s32 *)side_factors = 0;
                        *(s32 *)&side_factors[4] = 0x400a0000;
                        continue;
                    }
                    if (*(double *)side_factors < 2.5) {
                        *(s32 *)side_factors = 0;
                        *(s32 *)&side_factors[4] = 0x40040000;
                    }
                    continue;
                }
                if (*(double *)side_factor_address < 2.5) {
                    *(s32 *)side_factor_address = 0;
                    *(s32 *)(side_factor_address + 4) = 0x40040000;
                }
                continue;
            }
            if (side_fixture_kind == 10 && *(double *)side_factor_address < 1.25) {
                *(s32 *)side_factor_address = 0;
                *(s32 *)(side_factor_address + 4) = 0x3ff40000;
                continue;
            }
            if (side_fixture_kind == 9 && *(double *)side_factor_address < 0.8) {
                *(s32 *)side_factor_address = -0x66666666;
                *(s32 *)(side_factor_address + 4) = 0x3fe99999;
                continue;
            }
            if (*(double *)side_factor_address < 0.1) {
                *(s32 *)side_factor_address = -0x66666666;
                *(s32 *)(side_factor_address + 4) = 0x3fb99999;
            }
            continue;
        }
        if (*(double *)side_factor_address < 2.75) {
            *(s32 *)side_factor_address = 0;
            *(s32 *)(side_factor_address + 4) = 0x40060000;
        }
        continue;
    }
    match_stadium = fixture->field_18;
    if (match_stadium != 0 && fixture->field_3c == 0) {
        venue_city = match_stadium->field_38;
        if (venue_city == 0) {
            venue_city_index = random_below(city_count);
            venue_city = (CityLocation *)&((Row56 *)cities_3)[venue_city_index];
        }
        home_stadium_address = (s32)((Person *)fixture->home_club)->non_player;
        home_club_city = 0;
        if (home_stadium_address != 0) {
            home_club_city = (CityLocation *)*(s32 *)(home_stadium_address + 56);
        }
        if (home_club_city == 0) {
            home_city_index = random_below(city_count);
            home_club_city = (CityLocation *)&((Row56 *)cities_3)[home_city_index];
        }
        away_stadium_address = (s32)((Person *)fixture->away_club)->non_player;
        away_club_city = 0;
        if (away_stadium_address != 0) {
            away_club_city = (CityLocation *)*(s32 *)(away_stadium_address + 56);
        }
        if (away_club_city == 0) {
            away_city_index = random_below(city_count);
            away_club_city = (CityLocation *)&((Row56 *)cities_3)[away_city_index];
        }
        home_side_travel_factor = get_away_travel_factor(fixture, venue_city, home_club_city, *(double *)side_factors);
        if (home_side_travel_factor < 0.15) {
            home_side_travel_factor = 0.15;
        }
        home_crowd = (s32)(((double)((Club *)(fixture->home_club))->attendance * *(double *)side_factors) * home_side_travel_factor);
        away_side_travel_factor = get_away_travel_factor(fixture, venue_city, away_club_city, *(double *)&side_factors[8]);
        if (away_side_travel_factor < 0.15) {
            away_side_travel_factor = 0.15;
        }
        away_crowd = (s32)((((double)(((Club *)(fixture->away_club))->min_attendance + ((Club *)(fixture->away_club))->attendance) * *(double *)&side_factors[8]) * away_side_travel_factor) * 0.5);
        crowd_competition = fixture->competition;
        if (crowd_competition != 0) {
            home_club_in_competition = fixture->home_club;
            if (home_club_in_competition != 0) {
                home_club_division = home_club_in_competition->division;
                if (crowd_competition == home_club_division) {
                    competition_object_address = *(s32 *)((s32)competition_objects + home_club_division->id * 4);
                    if (competition_object_address != 0) {
                        comp_stats = (CompStats *)*(s32 *)(competition_object_address + 8);
                        if (comp_stats != 0) {
                            club_record = (ClubForm *)comp_stats->find_club_record(home_club_in_competition);
                            if (club_record != 0) {
                                value_16 = club_record->field_19;
                                if (value_16 > 1) {
                                    if (value_16 >= 4) {
                                        competition_reputation = *(s16 *)&((Club *)fixture->competition)->stadium;
                                        if (competition_reputation >= 12) {
                                            if (value_16 < 7) {
                                                home_crowd += competition_reputation * 100;
                                            } else {
                                                home_crowd += competition_reputation * 150;
                                            }
                                        } else {
                                            home_crowd += *(s16 *)&((Club *)fixture->competition)->stadium * 50;
                                        }
                                    } else {
                                        home_crowd += *(s16 *)&((Club *)fixture->competition)->stadium * 50;
                                    }
                                } else {
                                    value_15 = club_record->unbeaten_run;
                                    if (value_15 > 2) {
                                        if (value_15 >= 4) {
                                            competition_reputation_again = *(s16 *)&((Club *)fixture->competition)->stadium;
                                            if (competition_reputation_again >= 12) {
                                                home_crowd += competition_reputation_again * 50;
                                            } else {
                                                home_crowd = *(s16 *)&((Club *)fixture->competition)->stadium * 25 + home_crowd;
                                            }
                                        } else {
                                            home_crowd = *(s16 *)&((Club *)fixture->competition)->stadium * 25 + home_crowd;
                                        }
                                    } else if (club_record->field_2d > 2) {
                                        home_crowd -= *(s16 *)&((Club *)fixture->competition)->stadium * 25;
                                    } else if (club_record->winless_run > 3) {
                                        home_crowd -= *(s16 *)&((Club *)fixture->competition)->stadium * 10;
                                    }
                                }
                                if (club_record->league_position != club_record->field_75 && club_record->matches_played > 4) {
                                    value_9 = club_record->best_possible_position;
                                    value_10 = club_record->worst_possible_position;
                                    bonus_multiplier = value_10 - value_9;
                                    bonus_multiplier_word = bonus_multiplier;
                                    if (value_10 < 4) {
                                        if ((s16)bonus_multiplier <= 0) {
                                            if (value_9 == 1) {
                                                bonus_multiplier = 4;
                                            } else if (value_9 < 4) {
                                                bonus_multiplier = 2;
                                            } else {
                                                bonus_multiplier = (s32)((double)(s16)bonus_multiplier * 0.25);
                                            }
                                        }
                                        bonus_multiplier_copy = bonus_multiplier;
                                        bonus_multiplier_word = bonus_multiplier;
                                        if (value_10 < 4) {
                                            bonus_multiplier_word = bonus_multiplier_copy;
                                            if (club_record->league_position == 1) {
                                                crowd_bonus_fifth = *(s16 *)&((Club *)fixture->competition)->stadium * (s16)bonus_multiplier * 5;
                                            } else {
                                                crowd_bonus_fifth = *(s16 *)&((Club *)fixture->competition)->stadium * bonus_multiplier_word * 3;
                                            }
                                        } else {
                                            crowd_bonus_fifth = *(s16 *)&((Club *)fixture->competition)->stadium * bonus_multiplier_word * 3;
                                        }
                                    } else {
                                        crowd_bonus_fifth = *(s16 *)&((Club *)fixture->competition)->stadium * bonus_multiplier_word * 3;
                                    }
                                    home_crowd = crowd_bonus_fifth * 5 + home_crowd;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (venue_city == home_club_city) {
            home_club_for_limits = fixture->home_club;
            max_attendance = home_club_for_limits->max_attendance;
            if (home_crowd <= max_attendance) {
                max_attendance = home_club_for_limits->min_attendance;
                if (!(home_crowd >= max_attendance)) {
                    home_crowd = max_attendance;
                }
            } else {
                home_crowd = max_attendance;
            }
        }
        if (venue_city == away_club_city) {
            away_club_for_limits = fixture->away_club;
            away_club_max_attendance = away_club_for_limits->max_attendance;
            if (away_crowd > away_club_max_attendance) {
                away_crowd = away_club_max_attendance;
            } else {
                min_attendance = away_club_for_limits->min_attendance;
                if (away_crowd < min_attendance) {
                    away_crowd = min_attendance;
                }
            }
        }
    } else {
        home_crowd = (s32)((double)((Club *)(fixture->home_club))->attendance * *(double *)side_factors);
        min_attendance = (s32)((double)((Club *)(fixture->away_club))->attendance * *(double *)&side_factors[8]);
        away_crowd = min_attendance;
    }
    home_club_2 = fixture->home_club;
    away_club_2 = fixture->away_club;
    if (home_club_2->rivals[0] != away_club_2 && home_club_2->rivals[1] != away_club_2 && home_club_2->rivals[2] != away_club_2) {
        home_club_stadium = home_club_2->stadium;
        if (home_club_stadium != 0) {
            away_club_stadium = away_club_2->stadium;
            if (away_club_stadium != 0 && home_club_stadium->city == away_club_stadium->city) {
                boosted_home_crowd = (double)home_crowd * 1.35;
                home_crowd = (s32)boosted_home_crowd;
            }
        }
    } else {
        boosted_home_crowd = (double)home_crowd * 1.5;
        home_crowd = (s32)boosted_home_crowd;
    }
    if (away_club_2->rivals[0] == home_club_2 || away_club_2->rivals[1] == home_club_2 || away_club_2->rivals[2] == home_club_2) {
        away_crowd = (s32)((double)away_crowd * 1.35);
    }
    if (fixture->field_3c == 0 && fixture->field_3b != -1) {
        home_crowd = (s32)((double)home_crowd * 1.05);
        away_crowd = (s32)((double)away_crowd * 0.85);
    }
    cup_or_league = fixture->competition;
    if (cup_or_league != 0 && home_club_2 != 0) {
        home_league = home_club_2->division;
        if (cup_or_league == home_league && home_club_2->owns_stadium != 0) {
            home_league_reputation = home_league->reputation;
            if (home_league_reputation > 12) {
                top_minimum_crowd = (s16)(home_league_reputation - 12) * 2000 + 0x1770;
                if (home_crowd < top_minimum_crowd) {
                    home_crowd = top_minimum_crowd;
                }
            } else if (home_league_reputation > 8) {
                high_minimum_crowd = (s16)(home_league_reputation - 8) * 750 + 3000;
                if (home_crowd < high_minimum_crowd) {
                    home_crowd = high_minimum_crowd;
                }
            } else if (home_league_reputation > 4) {
                middle_minimum_crowd = (s16)(home_league_reputation - 4) * 500 + 1000;
                if (home_crowd < middle_minimum_crowd) {
                    home_crowd = middle_minimum_crowd;
                }
            } else {
                low_minimum_crowd = home_league_reputation * 250;
                if (home_crowd < low_minimum_crowd) {
                    home_crowd = low_minimum_crowd;
                } else {
                    low_crowd_ceiling = home_league_reputation * 1500;
                    if (home_crowd > low_crowd_ceiling) {
                        home_crowd = low_crowd_ceiling - (s32)((double)(home_crowd - low_crowd_ceiling) * -0.2);
                    }
                }
            }
        }
    }
    small_stadium = fixture->field_18;
    if (small_stadium != 0 && small_stadium->capacity < 1500) {
        small_stadium->capacity = (s8)home_level * 1000;
        resized_stadium = fixture->field_18;
        if (resized_stadium->capacity < 1500) {
            resized_stadium->capacity = 1500;
        }
    }
    if (away_crowd + home_crowd != 0) {
        capped_stadium = fixture->field_18;
        if (capped_stadium != 0) {
            stadium_capacity = capped_stadium->capacity;
            if (fixture->field_3c == 0) {
                capacity_real = (double)stadium_capacity;
                places_beyond_away_demand = capacity_real - (double)((Club *)(fixture->away_club))->attendance * *(double *)side_factors;
                most_away_places = capacity_real * 0.15;
                if (places_beyond_away_demand < most_away_places) {
                    capped_away_places = places_beyond_away_demand;
                } else {
                    capped_away_places = most_away_places;
                }
                least_away_places = capacity_real * 0.05;
                if (capped_away_places < least_away_places) {
                    away_allocation = (s32)least_away_places;
                } else {
                    if (places_beyond_away_demand >= most_away_places) {
                        places_beyond_away_demand = most_away_places;
                    }
                    away_allocation = (s32)places_beyond_away_demand;
                }
            } else {
                away_allocation = stadium_capacity / 2;
            }
            home_allocation = stadium_capacity - away_allocation;
            if (home_crowd > home_allocation) {
                home_crowd = home_allocation;
            }
            if (away_crowd > away_allocation) {
                away_crowd = away_allocation;
            }
        } else {
            if (home_crowd > 0x9c40) {
                home_crowd = 0x9c40;
            }
            if (away_crowd > 0x61a8) {
                away_crowd = 0x61a8;
            }
        }
    } else {
        home_crowd = random_below(50) + 1;
        away_allocation = random_below(15) + 1;
        away_crowd = away_allocation;
    }
    total_attendance = away_crowd + home_crowd - random_below(50);
    if (total_attendance < 0) {
        total_attendance = random_below(150) + 45;
    }
    if (breakdown != 0) {
        *(s32 *)breakdown = total_attendance;
        *(s32 *)(breakdown + 4) = home_crowd;
        *(s32 *)(breakdown + 8) = away_crowd;
    }
    return total_attendance;
}

// fn_0085d8a0 exact
extern "C" double sqrt(double);

double StadiumObject::get_away_travel_factor(ScheduledMatch *fixture, CityLocation *home_city, CityLocation *away_city, double importance)
{
    Nation *nation = fixture->away_club->nation;
    double travel_modifier = (double)nation->state_of_development;
    double distance = sqrt((home_city->map_x - away_city->map_x) * (home_city->map_x - away_city->map_x) + (home_city->map_y - away_city->map_y) * (home_city->map_y - away_city->map_y));
    if (fixture->field_30 == 160 && fixture->fixture_category == 5) {
        distance = distance * 0.5;
    }
    double factor = 1.0 - distance / 7.5;
    if (fixture->field_3c == 0) {
        factor = factor * factor;
    }
    if (distance > 0.0 && travel_modifier > 0.0) {
        factor = factor / ((travel_modifier + 1.0) * (travel_modifier + 1.0));
    }
    if (importance > 14.0) {
        double minimum = 1.0 - (20.0 - importance) * 0.15;
        if (factor < minimum) {
            return minimum;
        }
    }
    if (fixture->fixture_category == 10 && factor < 0.2) {
        return 0.2;
    }
    if (factor < 0.05 && fixture->home_club->nation == nation) {
        return 0.05;
    }
    if (factor < 0.03) {
        return 0.03;
    }
    return factor;
}

// fn_0085da00 plays alone
#include "game.h"
extern "C" double fabs(double);
extern "C" double sqrt(double);

u32 StadiumObject::score_stadium(Stadium *stadium, s8 choice, Club *home_club, Club *away_club, MatchFixture *fixture)
{
    s32 score;
    double number;
    double crowd_exact;
    s32 expected_crowd;
    s32 away_attendance;
    s32 min_crowd;
    double capacity_exact;
    s32 capacity;
    double distance_limit;
    double team_distance_exact;
    s32 team_distance;
    double map_delta_x;
    CityLocation *away_city;
    Stadium *away_stadium;
    City *home_city;
    Stadium *stadium_2;
    double map_delta_y;
    s32 away_distance;
    double ground_delta_x;
    City *ground_city;
    double ground_delta_y;
    double home_distance_exact;
    s32 home_distance;
    double number_11;
    double number_12;
    double number_13;
    if (stadium == nations[ENGLAND].national_stadium && (u16)game_year < 2004) {
        return 0;
    }
    score = 0x186a0;
    if ((s8)(choice & 8) != 0) {
        stadium_2 = home_club->stadium;
        score = 0x186a0;
        if (stadium_2 != 0) {
            home_city = stadium_2->city;
            score = 0x186a0;
            if (home_city != 0) {
                away_stadium = away_club->stadium;
                score = 0x186a0;
                if (away_stadium != 0) {
                    away_city = (CityLocation *)away_stadium->city;
                    score = 0x186a0;
                    if (away_city != 0) {
                        ground_city = stadium->city;
                        score = 0x186a0;
                        if (ground_city != 0) {
                            score = 0x186a0;
                            if (stadium->capacity > 0x2710) {
                                map_delta_x = fabs(*(double *)&home_city->name[31] - away_city->map_x);
                                map_delta_y = fabs(*(double *)&home_city->name[39] - away_city->map_y);
                                team_distance = (s32)(sqrt(map_delta_y * map_delta_y + map_delta_x * map_delta_x) * 44.44444444444444);
                                number_11 = fabs(*(double *)&home_city->name[31] - *(double *)&ground_city->name[31]);
                                number_12 = fabs(*(double *)&home_city->name[39] - *(double *)&ground_city->name[39]);
                                home_distance = (s32)(sqrt(number_12 * number_12 + number_11 * number_11) * 44.44444444444444);
                                ground_delta_x = fabs(away_city->map_x - *(double *)&ground_city->name[31]);
                                ground_delta_y = fabs(away_city->map_y - *(double *)&ground_city->name[39]);
                                away_distance = (s32)(sqrt(ground_delta_y * ground_delta_y + ground_delta_x * ground_delta_x) * 44.44444444444444);
                                if (team_distance < 30) {
                                    if (home_distance < 15 && away_distance < 15) {
                                        score = 0x30d40;
                                    } else if (home_distance < 30 && away_distance < 30) {
                                        score = 0x2bf20;
                                    } else if (home_distance < 50 && away_distance < 50) {
                                        score = 0x222e0;
                                    } else if (home_distance < 100 && away_distance < 100) {
                                        score = 0x186a0;
                                    } else {
                                        score = 0xc350;
                                    }
                                } else {
                                    home_distance_exact = (double)home_distance;
                                    team_distance_exact = (double)team_distance;
                                    number_13 = team_distance_exact * 0.5882352941176471;
                                    if (home_distance_exact < number_13 && number_13 > (double)away_distance) {
                                        score = 0x30d40;
                                    } else {
                                        distance_limit = team_distance_exact * 0.8333333333333334;
                                        if (home_distance_exact < distance_limit && (double)away_distance < distance_limit) {
                                            score = 0x186a0;
                                        } else {
                                            score = 0xc350;
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if ((s8)(choice & 32) != 0) {
        expected_crowd = 0x2710;
        if (fixture != 0) {
            if (is_national_team(fixture->home_club) != 0) {
                expected_crowd = 0xea60;
            } else {
                away_attendance = ((Club *)(fixture->away_club))->attendance;
                min_crowd = ((Club *)(fixture->home_club))->attendance;
                expected_crowd = min_crowd + away_attendance;
                if (expected_crowd < 0x1388) {
                    expected_crowd = 0x1388;
                } else if (expected_crowd > 0x9c40) {
                    expected_crowd = expected_crowd / 2;
                    if (expected_crowd <= min_crowd) {
                        expected_crowd = min_crowd;
                    }
                    if (expected_crowd <= away_attendance) {
                        expected_crowd = away_attendance;
                    }
                }
            }
        }
        capacity = stadium->capacity;
        if (capacity > expected_crowd) {
            score = (s32)((double)score * 1.2);
        }
        capacity_exact = (double)capacity;
        crowd_exact = (double)expected_crowd;
        number = crowd_exact * 1.5;
        if (capacity_exact > number) {
            score = (s32)((double)score / ((capacity_exact - number) * 8.333333333333333e-05 + 1.0));
        } else if (capacity_exact < crowd_exact * 0.3) {
            score = (s32)((double)score * 0.1);
        } else if (capacity_exact < crowd_exact * 0.5) {
            score = (s32)((double)score * 0.3);
        } else if (capacity_exact < crowd_exact * 0.7) {
            score = (s32)((double)score * 0.7);
        } else if (capacity_exact < crowd_exact * 0.9) {
            score = (s32)((double)score * 0.9);
        }
    } else if ((s8)(choice & 4) != 0) {
        score = random_below(stadium->capacity);
    }
    return (s32)(((double)random_below(100) * 0.004 + 0.8) * (double)score);
}

// fn_0085ddb0 exact
struct T {
    void copy_date(u32 *, u16 *);  // fn_00417c10
};
namespace here {
    u32 search_sorted_array(u32, u32, u32, s32, void *) throw();  // fn_00946464
}

u32 StadiumObject::is_stadium_free(Stadium *stadium, Date *date)
{
    u32 *self = (u32 *)this;
    u32 frame[5];
    ((Date *)&frame[3])->init_default_date_2();
    if (*self == 0) {
        return 1u;
    }
    frame[2] = stadium->id;
    ((T *)&frame[3])->copy_date(&frame[0], (u16 *)date);
    u32 status = here::search_sorted_array((u32)&frame[2], *self, self[1], 12, (void *)(u32)compare_bookings);
    return (u32)(status == 0);
}

// fn_0085de20 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void StadiumObject::book_stadium(Stadium *stadium, Date *date)
{
    s32 *self = (s32 *)this;
    char text[8];
    char *entries;
    char *grown;
    char *bookings;
    char *new_bookings;
    if (stadium != 0 && date != 0) {
        bookings = (char *)*self;
        if (bookings == 0) {
            new_bookings = (char *)allocate(360);
            *self = (s32)new_bookings;
            if (new_bookings == 0) {
                {
                    char file_type[256];
                    {
                        char file_name[256];
                        split_path(stadium_source, 0, 0, file_name, file_type);
                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 2075);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return;
            }
            self[2] = 30;
        } else {
            s32 room = self[2];
            if (self[1] == room) {
                grown = (char *)resize_memory_block((s32)bookings, room * 12 + 360);
                *self = (s32)grown;
                if (grown == 0) {
                    {
                        char file_name_2[256];
                        {
                            char file_type_2[256];
                            split_path(stadium_source, 0, 0, file_name_2, file_type_2);
                            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2091);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                    return;
                }
                self[2] += 30;
            }
        }
        *(s32 *)(*self + self[1] * 12) = stadium->id;
        ((T *)(*self + self[1] * 12 + 4))->copy_date((u32)text, (s32)date);
        entries = (char *)*self;
        s32 count = self[1] += 1;
        here::sort_array((s32)entries, count, 12, (u32)compare_bookings);
        return;
    }
    {
        char file_name_3[256];
        {
            char file_type_3[256];
            split_path(stadium_source, 0, 0, file_name_3, file_type_3);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 2064);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
}

// fn_0085dfc0 exact
namespace here {
    s32 sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 StadiumObject::build_stadium_list()
{
    s32 excluded_nations;
    char second_out[36];
    char unused[256];
    char unused_2[256];
    s32 result;
    Stadium *stadium;
    Nation *nation;
    char *grown;
    char *list;
    s8 excluded_count = 0;
    if (this->stadium_entries != 0) {
        free_memory((s32)this->stadium_entries);
        this->stadium_entries = 0;
        this->entry_capacity = 0;
        this->entry_count = 0;
    }
    if (host_countries == 0) {
        REPORT_ERROR(stadium_source, 2136);
    } else {
        excluded_count = host_countries->get_any_host_nations((MatchFixture *)FIFA_WORLD_CUP, (u32)&excluded_nations, (u32)second_out);
        excluded_count += host_countries->get_any_host_nations((MatchFixture *)EUROPEAN_FOOTBALL_CHAMPIONSHIP, (s32)&(&excluded_nations)[excluded_count], (u32)second_out + excluded_count * 4);
        excluded_count += host_countries->get_any_host_nations((MatchFixture *)AFRICAN_CUP_OF_NATIONS, (s32)&(&excluded_nations)[excluded_count], (u32)second_out + excluded_count * 4);
    }
    ;
    stadium = stadiums;
    for (s16 i = 0; (s16)i < stadium_count; i++, stadium += 1) {
        if (stadium->city != 0) {
            nation = (Nation *)*(s32 *)&stadium->city->name[27];
        }
        if (stadium->city != 0 && nation != 0 && nation->continent != 0) {
            if (strcmp(stadium->name, stadium_list_text_1) != 0 && (nation->league_selected == 0 || stadium->capacity >= 0x1388)) {
                for (s8 j = 0; j < excluded_count; j++) {
                    if (nation->id == (&excluded_nations)[j] && stadium->capacity < 0x1388) {
                        break;
                    }
                }
                if (this->stadium_entries == 0) {
                    list = (char *)allocate(480);
                    this->stadium_entries = list;
                    if (list == 0) {
                        {
                            char file_name_1[256];
                            char file_type_2[256];
                            split_path(stadium_source, 0, 0, file_name_1, file_type_2);
                            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 2204);
                            result = show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        return result;
                    }
                    this->entry_capacity = 30;
                } else {
                    if (this->entry_count == this->entry_capacity) {
                        grown = (char *)resize_memory_block((s32)this->stadium_entries, this->entry_capacity * 16 + 480);
                        this->stadium_entries = grown;
                        if (grown == 0) {
                            {
                                char file_name_3[256];
                                char file_type_4[256];
                                split_path(stadium_source, 0, 0, file_name_3, file_type_4);
                                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 2220);
                                result = show_message(error_title, message_text, 0);
                                left_button_down = 0;
                            }
                            return result;
                        }
                        this->entry_capacity += 30;
                    }
                }
                *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries) = nation->id;
                *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries + 4) = nation->continent->id;
                *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries + 12) = (s32)stadium;
                *(s32 *)(this->entry_count * 16 + (s32)this->stadium_entries + 8) = nation->national_stadium == stadium;
                this->entry_count++;
            }
        }
    }
    s32 result_2 = here::sort_array((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_nation_capacity);
    this->sort_order = 1;
    return result_2;
}
