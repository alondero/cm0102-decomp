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
    s32 fn_0085b670();  // construct
    s32 fn_0085ba40();  // load
    void build_stadium_list();  // fn_0085dfc0
};

s32 T::fn_0085b670()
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
    if (((T *)self)->fn_0085ba40() == 0) {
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
    u32 fn_009452ca(u32) throw();
}

char *StadiumObject::release_memory()
{
    u32 *self = (u32 *)this;
    char *result;
    char *second;
    result = (char *)*self;
    if (result != 0) {
        result = (char *)here::fn_009452ca((u32)result);
    }
    second = (char *)self[3];
    if (second != 0) {
        result = (char *)here::fn_009452ca((u32)second);
    }
    return result;
}

// fn_0085b820 exact
struct Words2 {
    u32 at[2];
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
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
                    here::fn_00945333((s32)this->bookings, remaining, 12, (u32)compare_bookings);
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
    s32 init_year_day(s32, s32);  // fn_00549ef0
    s8 get_host_nations(s32, s32, s32, s32, s32);  // fn_005fa730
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
    s32 fn_00946464(s32, s32, s32, s32, s32) throw();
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
    s32 value_4;
    s32 value_5;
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
        ((T *)frame)->copy_date((u32)&frame[32], ((T *)&frame[20])->init_year_day(fixture->match_day, fixture->match_year));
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
                if (*(u16 *)&frame[2] < 2003 && is_human_club(fixture->home_club) != 0 && fixture->home_club->nation->id == ENGLAND) {
                    choice = 32;
                }
                home_club = fixture->home_club;
                home_nation = home_club->nation;
                if (home_nation != 0) {
                    finland = FINLAND;
                    if (home_nation->id == finland && fixture->field_42 != -1 && fixture->fixture_type == EUROPEAN_CHAMPIONS_CUP && home_club->stadium != 0) {
                        national_stadium = nations[finland].national_stadium;
                        ((Date *)&frame[24])->init_default_date_2();
                        if (this->bookings != 0) {
                            *(s32 *)&frame[20] = national_stadium->id;
                            ((T *)&frame[24])->copy_date((u32)&frame[40], (u32)frame);
                            if (here::fn_00946464((u32)&frame[20], (s32)this->bookings, this->pending_count, 12, (u32)compare_bookings) != 0) {
                                goto again;
                            }
                        }
                        if (fixture->home_club->stadium->capacity < 0x9c40) {
                            fixture->field_3c = 1;
                            stadium_3 = nations[FINLAND].national_stadium;
                            fixture->stadium = stadium_3;
                            stadium_id_2 = (Club *)stadium_3->id;
                            fixture->field_3c = 1;
                            fixture->stadium_id = stadium_id_2;
                            book_stadium(fixture->stadium, (Date *)frame);
                            return;
                        }
                    again:;
                        stadium_2 = 0;
                    }
                }
                fixture->field_3c = 0;
                if (choice != 32) {
                    host_club = fixture->home_club;
                    if ((s32)host_club != stadium_2 && (s32)host_club->stadium != stadium_2) {
                        nation_3 = host_club->nation;
                        if ((s32)nation_3 != stadium_2) {
                            nation_id = nation_3->id;
                            if ((nation_id == ITALY || nation_id == FRANCE) && friendly_manager->is_friendly_club_valid(fixture->competition) != 0) {
                                goto go_on_2;
                            }
                        }
                        home_stadium = fixture->home_club->stadium;
                        fixture->stadium = home_stadium;
                        fixture->stadium_id = (Club *)home_stadium->id;
                        return;
                    }
                }
                if (is_human_club(fixture->home_club) == 0) {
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
            if (competition_nation != 0 && competition_nation->id == ENGLAND && is_human_club(fixture->home_club) == 0 && *(s32 *)special_stadium_index != -1) {
                fixture->field_3c = 1;
                stadium_4 = nations[WALES].national_stadium;
                fixture->stadium = stadium_4;
                fixture->stadium_id = (Club *)stadium_4->id;
                return;
            }
        }
    otherwise_3:;
        fixture->field_3c = 1;
        if ((s8)(choice & 16) != 0) {
            if (stadium_index != -1) {
                fixture->stadium_id = (Club *)stadium_index;
                fixture->stadium = &stadiums[stadium_index];
                return;
            }
        } else if (choice != 1) {
            competition_2 = fixture->competition;
            host_nations = ((T *)host_countries)->get_host_nations(competition_2->id, fixture->season_year, (u32)whole_frame, (u32)&whole_frame[1], 1);
            if (host_nations == 2) {
                nation_2 = nations;
                value_4 = choice & 128;
                second_nation = &nation_2[whole_frame[1]];
                if (value_4 == 0 && (choice & 0x2a00) == 0) {
                    value_5 = choice & 64;
                    if (value_5 == 0) {
                        venue_nation = second_nation;
                    }
                    if (value_5 == 0 && (choice & 0x5500) == 0) {
                        second_nation = 0;
                    } else {
                        if (value_5 != 0) {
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
                    if (value_4 != 0) {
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
            if ((s8)(choice & 32) != 0 && is_human_club(fixture->home_club) != 0) {
                venue_nation = fixture->home_club->nation;
            }
            if ((s8)(choice & 4) != 0 && venue_nation != 0) {
                stadium = venue_nation->national_stadium;
                if (stadium == 0) {
                    choice = is_human_club(fixture->home_club) != 0 ? 32 : 64;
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
    void fn_00945333(s32, s32, s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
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
            here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_nation_capacity);
            this->sort_order = 1;
        }
        comparator = (u32)compare_by_nation_capacity;
        values[0] = nation->id;
        values[3] = 0;
    } else {
        sort_order = this->sort_order;
        if (continent != 0) {
            if (sort_order != 2) {
                here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_continent_capacity);
                this->sort_order = 2;
            }
            comparator = (u32)compare_by_continent_capacity;
            values[1] = continent->id;
            values[3] = 0;
        } else {
            if (sort_order != 3) {
                here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_capacity);
                this->sort_order = 3;
            }
            entry = (s32 *)this->stadium_entries;
            goto go_on;
        }
    }
    entry = (s32 *)here::fn_00946464((u32)values, (s32)this->stadium_entries, this->entry_count, 16, comparator);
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
                if (home_club != 0 && away_club != 0 && is_human_club(home_club) == 0 && choice < 64) {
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
    s32 fn_007e6f20(s32);
};

u32 StadiumObject::estimate_attendance(ScheduledMatch *fixture, s32 breakdown)
{
    u8 support[20];
    s32 result;
    s32 home_crowd;
    s32 value;
    s32 value_2;
    s32 value_3;
    Block150 *disliked_club;
    double number;
    double number_2;
    double number_3;
    double number_4;
    s32 value_4;
    s16 reputation;
    Competition *division;
    Club *favourite_staff;
    double number_5;
    s32 max_attendance;
    Club *favourite_staff_2;
    s32 value_5;
    s16 value_6;
    s16 value_7;
    s32 value_8;
    u8 value_9;
    ClubForm *club_record;
    u8 value_10;
    double away_travel_factor;
    s16 stadium;
    s16 stadium_2;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s32 away_crowd;
    s32 min_attendance;
    Club *favourite_staff_3;
    double away_travel_factor_2;
    s32 max_attendance_2;
    double number_6;
    Block150 *disliked_club_2;
    s32 home_stars;
    s8 home_rating;
    Block150 *disliked_club_3;
    Competition *disliked_club_4;
    Club *favourite_staff_4;
    Stadium *stadium_3;
    Stadium *stadium_4;
    CityLocation *away_city;
    s32 result_2;
    s32 non_player;
    CityLocation *home_city;
    Block150 *disliked_club_5;
    s32 result_3;
    CityLocation *away_city_2;
    s32 result_4;
    s32 non_player_2;
    s32 value_15;
    s32 value_16;
    CompStats *comp_stats;
    s32 value_17;
    Competition *division_2;
    Club *favourite_staff_5;
    Competition *disliked_club_6;
    s8 side;
    s32 value_18;
    s32 side_2;
    s8 value_20;
    s16 disliked_staff;
    s16 value_21;
    s16 value_22;
    s16 disliked_staff_2;
    double number_7;
    double number_8;
    s16 reputation_3;
    Competition *ambition;
    s16 reputation_4;
    Competition *ambition_2;
    s8 away_stars_2;
    s32 away_stars;
    s8 away_rating;
    double number_9;
    double number_10;
    s8 *pointer;
    s8 home_stars_2;
    RecordUtils *reserve_fixture_manager_2;
    Competition *disliked_club_7;
    char *text;
    Competition *competition;
    s8 value_27;
    double reputation_2;
    if (fixture == 0) {
        return g_00a835ac;
    }
    home_rating = *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) / 500;
    home_stars = (u8)home_rating;
    away_rating = *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128) / 500;
    away_stars = (u8)away_rating;
    if (home_rating < 1) {
        home_stars = 1;
    }
    if (away_rating < 1) {
        away_stars = 1;
    }
    side = 0;
    for (; side < 2; side++) {
        competition = (Competition *)((Preferences *)fixture)->disliked_clubs[1];
        if (competition != 0) {
            side_2 = side;
            reputation_2 = (double)competition->reputation;
            value_18 = (u32)support + side_2 * 8;
            *(double *)value_18 = reputation_2;
            if (reputation_2 < 1.0) {
                *(s32 *)value_18 = 0;
                *(s32 *)(value_18 + 4) = 0x3ff00000;
            }
        } else {
            side_2 = side;
            value_18 = (u32)support + side_2 * 8;
            *(s32 *)value_18 = 0;
            *(s32 *)(value_18 + 4) = 0x3ff00000;
        }
        value_27 = fixture->field_3a;
        if (value_27 == 8 || value_27 == 10 || value_27 == 6) {
            *(double *)value_18 = *(double *)value_18 + 2.0;
        }
        if (friendly_manager->is_friendly_club_valid(competition) == 0) {
            text = (char *)competition_objects;
            if (text != 0) {
                disliked_club_7 = (Competition *)((Preferences *)fixture)->disliked_clubs[1];
                if (((s32 *)text)[disliked_club_7->id] != 0) {
                    reserve_fixture_manager_2 = reserve_fixture_manager;
                    if (reserve_fixture_manager_2 != 0 && ((T *)reserve_fixture_manager_2)->fn_007e6f20((s32)disliked_club_7) == 0) {
                        pointer = (s8 *)*(s32 *)((s32)competition_objects + ((Preferences *)fixture)->disliked_clubs[1]->id * 4);
                        if (pointer[67] != 2) {
                            number_10 = (double)(s8)(fixture->field_34 - pointer[60]);
                            if (number_10 < -6.0) {
                                number_10 = -6.0;
                            }
                            if (number_10 > 5.0) {
                                number_10 = 5.0;
                            }
                            goto go_on_2;
                        }
                    }
                }
            }
        }
        number_10 = 0.0;
        go_on_2:;
        number_9 = number_10 + *(double *)value_18;
        *(double *)value_18 = number_9;
        switch (side_2) {
        case 1:
            if ((s8)away_stars != 0) {
                home_stars_2 = home_stars;
                if ((s8)away_stars < 15 || (s8)away_stars < home_stars_2) {
                    *(double *)value_18 = ((double)home_stars_2 / (double)(s8)away_stars) * number_9;
                }
            } else {
                home_stars_2 = home_stars;
            }
            if (home_stars_2 > 17) {
                *(double *)value_18 = *(double *)value_18 * 1.1;
            }
            if (home_stars_2 > 12 && (s8)away_stars < 14) {
                *(double *)value_18 = *(double *)value_18 * 1.25;
            }
            ambition_2 = (Competition *)*(s32 *)&((Preferences *)fixture)->favourite_staff[1]->ambition;
            if (ambition_2 != 0) {
                reputation_4 = ambition_2->reputation;
                if (reputation_4 != 0) {
                    number_7 = *(double *)value_18 / (double)reputation_4;
                    goto go_on_3;
                }
            }
            break;
        case 0:
            if ((s8)home_stars != 0) {
                away_stars_2 = away_stars;
                if ((s8)home_stars < 15 || (s8)home_stars < away_stars_2) {
                    *(double *)value_18 = ((double)away_stars_2 / (double)(s8)home_stars) * number_9;
                }
            } else {
                away_stars_2 = away_stars;
            }
            if (away_stars_2 > 17) {
                *(double *)value_18 = *(double *)value_18 * 1.1;
            }
            if (away_stars_2 > 12 && (s8)home_stars < 14) {
                *(double *)value_18 = *(double *)value_18 * 1.25;
            }
            ambition = (Competition *)*(s32 *)&((Preferences *)fixture)->favourite_staff[0]->ambition;
            if (ambition != 0) {
                reputation_3 = ambition->reputation;
                if (reputation_3 != 0) {
                    number_7 = *(double *)value_18 / (double)reputation_3;
                    goto go_on_3;
                }
            }
            break;
        default:
            goto go_on_4;
        }
        number_8 = *(double *)value_18;
        if (fixture->field_3a == 10) {
            number_7 = number_8 * 0.2;
        } else {
            number_7 = number_8 * 0.05;
        }
        go_on_3:;
        *(double *)value_18 = number_7;
        go_on_4:;
        value_20 = fixture->field_3a;
        if (value_20 == 8) {
            disliked_staff_2 = fixture->field_30;
            if (disliked_staff_2 == 150) {
                if (side == 0 && *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) < 0x1676 || side == 1 && *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128) < 0x1676) {
                    if (*(double *)value_18 < 3.5) {
                        *(s32 *)value_18 = 0;
                        *(s32 *)(value_18 + 4) = 0x400c0000;
                    }
                } else if (*(double *)value_18 < 2.75) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40060000;
                }
            } else if (disliked_staff_2 == 130 && *(double *)value_18 < 2.5) {
                if (side == 0 && *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) < 0x1676 || side == 1 && *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128) < 0x1676) {
                    if (*(double *)value_18 < 3.0) {
                        *(s32 *)value_18 = 0;
                        *(s32 *)(value_18 + 4) = 0x40080000;
                    }
                } else if (*(double *)value_18 < 2.25) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40020000;
                }
            } else {
                if (side == 0) {
                    value_22 = *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128);
                    if (value_22 >= 0x109a) {
                        if (value_22 >= 0x1676) {
                            if (*(double *)value_18 < 1.05) {
                                *(s32 *)value_18 = -0x33333333;
                                *(s32 *)(value_18 + 4) = 0x3ff0cccc;
                            }
                            goto go_on_5;
                        }
                        if (*(double *)value_18 < 1.25) {
                            *(s32 *)value_18 = 0;
                            *(s32 *)(value_18 + 4) = 0x3ff40000;
                        }
                        goto go_on_5;
                    }
                } else if (side == 1) {
                    value_21 = *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128);
                    if (value_21 >= 0x109a) {
                        if (value_21 < 0x1676) {
                            if (*(double *)value_18 < 1.25) {
                                *(s32 *)value_18 = 0;
                                *(s32 *)(value_18 + 4) = 0x3ff40000;
                            }
                            goto go_on_5;
                        }
                        if (*(double *)value_18 < 1.05) {
                            *(s32 *)value_18 = -0x33333333;
                            *(s32 *)(value_18 + 4) = 0x3ff0cccc;
                        }
                        goto go_on_5;
                    }
                } else {
                    if (*(double *)value_18 < 1.05) {
                        *(s32 *)value_18 = -0x33333333;
                        *(s32 *)(value_18 + 4) = 0x3ff0cccc;
                    }
                    goto go_on_5;
                }
                if (*(double *)value_18 < 1.75) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x3ffc0000;
                }
            }
        }
        go_on_5:;
        if (value_20 == 6) {
            disliked_staff = fixture->field_30;
            if (disliked_staff == 150) {
                if (side != 0) {
                    if (side == 1 && *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128) < 0x109a) {
                        if (*(double *)value_18 < 3.5) {
                            *(s32 *)value_18 = 0;
                            *(s32 *)(value_18 + 4) = 0x400c0000;
                        }
                        continue;
                    }
                } else if (!(*(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) >= 0x109a)) {
                    if (*(double *)value_18 < 3.5) {
                        *(s32 *)value_18 = 0;
                        *(s32 *)(value_18 + 4) = 0x400c0000;
                    }
                    continue;
                }
            } else {
                if (disliked_staff == 130 && *(double *)value_18 < 2.5) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40040000;
                    continue;
                }
                if (*(double *)value_18 < 1.25) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x3ff40000;
                }
                continue;
            }
        } else if (fixture->field_30 == 150 && value_20 == 5) {
            if (side != 0) {
                if (side == 1 && *(s16 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 128) < 0x109a) {
                    if (*(double *)value_18 < 3.5) {
                        *(s32 *)value_18 = 0;
                        *(s32 *)(value_18 + 4) = 0x400c0000;
                    }
                    continue;
                }
            } else if (!(*(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) >= 0x109a)) {
                if (*(double *)value_18 < 3.5) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x400c0000;
                }
                continue;
            }
        } else {
            if (fixture->field_32 == 160 && value_20 == 5) {
                if (side == 0) {
                    if (*(s16 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 128) < 0x109a && *(double *)support < 3.25) {
                        *(s32 *)support = 0;
                        *(s32 *)&support[4] = 0x400a0000;
                        continue;
                    }
                    if (*(double *)support < 2.5) {
                        *(s32 *)support = 0;
                        *(s32 *)&support[4] = 0x40040000;
                    }
                    continue;
                }
                if (*(double *)value_18 < 2.5) {
                    *(s32 *)value_18 = 0;
                    *(s32 *)(value_18 + 4) = 0x40040000;
                }
                continue;
            }
            if (value_20 == 10 && *(double *)value_18 < 1.25) {
                *(s32 *)value_18 = 0;
                *(s32 *)(value_18 + 4) = 0x3ff40000;
                continue;
            }
            if (value_20 == 9 && *(double *)value_18 < 0.8) {
                *(s32 *)value_18 = -0x66666666;
                *(s32 *)(value_18 + 4) = 0x3fe99999;
                continue;
            }
            if (*(double *)value_18 < 0.1) {
                *(s32 *)value_18 = -0x66666666;
                *(s32 *)(value_18 + 4) = 0x3fb99999;
            }
            continue;
        }
        if (*(double *)value_18 < 2.75) {
            *(s32 *)value_18 = 0;
            *(s32 *)(value_18 + 4) = 0x40060000;
        }
        continue;
    }
    disliked_club_5 = (Block150 *)((Preferences *)fixture)->disliked_clubs[2];
    if (disliked_club_5 != 0 && fixture->field_3c == 0) {
        home_city = disliked_club_5->field_38;
        if (home_city == 0) {
            result_3 = random_below(city_count);
            home_city = (CityLocation *)&((Row56 *)cities_3)[result_3];
        }
        non_player_2 = (s32)((Preferences *)fixture)->favourite_staff[0]->non_player;
        away_city_2 = 0;
        if (non_player_2 != 0) {
            away_city_2 = (CityLocation *)*(s32 *)(non_player_2 + 56);
        }
        if (away_city_2 == 0) {
            result_4 = random_below(city_count);
            away_city_2 = (CityLocation *)&((Row56 *)cities_3)[result_4];
        }
        non_player = (s32)((Preferences *)fixture)->favourite_staff[1]->non_player;
        away_city = 0;
        if (non_player != 0) {
            away_city = (CityLocation *)*(s32 *)(non_player + 56);
        }
        if (away_city == 0) {
            result_2 = random_below(city_count);
            away_city = (CityLocation *)&((Row56 *)cities_3)[result_2];
        }
        away_travel_factor = get_away_travel_factor(fixture, home_city, away_city_2, *(double *)support);
        if (away_travel_factor < 0.15) {
            away_travel_factor = 0.15;
        }
        home_crowd = (s32)(((double)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 115) * *(double *)support) * away_travel_factor);
        away_travel_factor_2 = get_away_travel_factor(fixture, home_city, away_city, *(double *)&support[8]);
        if (away_travel_factor_2 < 0.15) {
            away_travel_factor_2 = 0.15;
        }
        away_crowd = (s32)((((double)(*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 119) + *(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 115)) * *(double *)&support[8]) * away_travel_factor_2) * 0.5);
        disliked_club_6 = (Competition *)((Preferences *)fixture)->disliked_clubs[1];
        if (disliked_club_6 != 0) {
            favourite_staff_5 = (Club *)((Preferences *)fixture)->favourite_staff[0];
            if (favourite_staff_5 != 0) {
                division_2 = favourite_staff_5->division;
                if (disliked_club_6 == division_2) {
                    value_17 = *(s32 *)((s32)competition_objects + division_2->id * 4);
                    if (value_17 != 0) {
                        comp_stats = (CompStats *)*(s32 *)(value_17 + 8);
                        if (comp_stats != 0) {
                            club_record = (ClubForm *)comp_stats->find_club_record(favourite_staff_5);
                            if (club_record != 0) {
                                value_16 = club_record->field_19;
                                if (value_16 > 1) {
                                    if (value_16 >= 4) {
                                        stadium_2 = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
                                        if (stadium_2 >= 12) {
                                            if (value_16 < 7) {
                                                home_crowd += stadium_2 * 100;
                                            } else {
                                                home_crowd += stadium_2 * 150;
                                            }
                                        } else {
                                            home_crowd += *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * 50;
                                        }
                                    } else {
                                        home_crowd += *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * 50;
                                    }
                                } else {
                                    value_15 = club_record->field_41;
                                    if (value_15 > 2) {
                                        if (value_15 >= 4) {
                                            stadium = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium;
                                            if (stadium >= 12) {
                                                home_crowd += stadium * 50;
                                            } else {
                                                home_crowd = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * 25 + home_crowd;
                                            }
                                        } else {
                                            home_crowd = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * 25 + home_crowd;
                                        }
                                    } else if (club_record->field_2d > 2) {
                                        home_crowd -= *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * 25;
                                    } else if (club_record->field_55 > 3) {
                                        home_crowd -= *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * 10;
                                    }
                                }
                                if (club_record->league_position != club_record->field_75 && club_record->field_4 > 4) {
                                    value_9 = club_record->field_73;
                                    value_10 = club_record->field_72;
                                    value_8 = value_10 - value_9;
                                    value_6 = value_8;
                                    if (value_10 < 4) {
                                        if ((s16)value_8 <= 0) {
                                            if (value_9 == 1) {
                                                value_8 = 4;
                                            } else if (value_9 < 4) {
                                                value_8 = 2;
                                            } else {
                                                value_8 = (s32)((double)(s16)value_8 * 0.25);
                                            }
                                        }
                                        value_7 = value_8;
                                        value_6 = value_8;
                                        if (value_10 < 4) {
                                            value_6 = value_7;
                                            if (club_record->league_position == 1) {
                                                value_5 = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * (s16)value_8 * 5;
                                            } else {
                                                value_5 = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * value_6 * 3;
                                            }
                                        } else {
                                            value_5 = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * value_6 * 3;
                                        }
                                    } else {
                                        value_5 = *(s16 *)&((Preferences *)fixture)->disliked_clubs[1]->stadium * value_6 * 3;
                                    }
                                    home_crowd = value_5 * 5 + home_crowd;
                                }
                            }
                        }
                    }
                }
            }
        }
        if (home_city == away_city_2) {
            favourite_staff_2 = (Club *)((Preferences *)fixture)->favourite_staff[0];
            max_attendance = favourite_staff_2->max_attendance;
            if (home_crowd <= max_attendance) {
                max_attendance = favourite_staff_2->min_attendance;
                if (!(home_crowd >= max_attendance)) {
                    home_crowd = max_attendance;
                }
            } else {
                home_crowd = max_attendance;
            }
        }
        if (home_city == away_city) {
            favourite_staff_3 = (Club *)((Preferences *)fixture)->favourite_staff[1];
            max_attendance_2 = favourite_staff_3->max_attendance;
            if (away_crowd > max_attendance_2) {
                away_crowd = max_attendance_2;
            } else {
                min_attendance = favourite_staff_3->min_attendance;
                if (away_crowd < min_attendance) {
                    away_crowd = min_attendance;
                }
            }
        }
    } else {
        home_crowd = (s32)((double)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 115) * *(double *)support);
        min_attendance = (s32)((double)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 115) * *(double *)&support[8]);
        away_crowd = min_attendance;
    }
    favourite_staff = (Club *)((Preferences *)fixture)->favourite_staff[0];
    favourite_staff_4 = (Club *)((Preferences *)fixture)->favourite_staff[1];
    if (favourite_staff->rivals[0] != favourite_staff_4 && favourite_staff->rivals[1] != favourite_staff_4 && favourite_staff->rivals[2] != favourite_staff_4) {
        stadium_4 = favourite_staff->stadium;
        if (stadium_4 != 0) {
            stadium_3 = favourite_staff_4->stadium;
            if (stadium_3 != 0 && stadium_4->city == stadium_3->city) {
                number_5 = (double)home_crowd * 1.35;
                home_crowd = (s32)number_5;
            }
        }
    } else {
        number_5 = (double)home_crowd * 1.5;
        home_crowd = (s32)number_5;
    }
    if (favourite_staff_4->rivals[0] == favourite_staff || favourite_staff_4->rivals[1] == favourite_staff || favourite_staff_4->rivals[2] == favourite_staff) {
        away_crowd = (s32)((double)away_crowd * 1.35);
    }
    if (fixture->field_3c == 0 && fixture->field_3b != -1) {
        home_crowd = (s32)((double)home_crowd * 1.05);
        away_crowd = (s32)((double)away_crowd * 0.85);
    }
    disliked_club_4 = (Competition *)((Preferences *)fixture)->disliked_clubs[1];
    if (disliked_club_4 != 0 && favourite_staff != 0) {
        division = favourite_staff->division;
        if (disliked_club_4 == division && favourite_staff->owns_stadium != 0) {
            reputation = division->reputation;
            if (reputation > 12) {
                value_14 = (s16)(reputation - 12) * 2000 + 0x1770;
                if (home_crowd < value_14) {
                    home_crowd = value_14;
                }
            } else if (reputation > 8) {
                value_13 = (s16)(reputation - 8) * 750 + 3000;
                if (home_crowd < value_13) {
                    home_crowd = value_13;
                }
            } else if (reputation > 4) {
                value_12 = (s16)(reputation - 4) * 500 + 1000;
                if (home_crowd < value_12) {
                    home_crowd = value_12;
                }
            } else {
                value_11 = reputation * 250;
                if (home_crowd < value_11) {
                    home_crowd = value_11;
                } else {
                    value_4 = reputation * 1500;
                    if (home_crowd > value_4) {
                        home_crowd = value_4 - (s32)((double)(home_crowd - value_4) * -0.2);
                    }
                }
            }
        }
    }
    disliked_club_3 = (Block150 *)((Preferences *)fixture)->disliked_clubs[2];
    if (disliked_club_3 != 0 && disliked_club_3->field_3c < 1500) {
        disliked_club_3->field_3c = (s8)home_stars * 1000;
        disliked_club_2 = (Block150 *)((Preferences *)fixture)->disliked_clubs[2];
        if (disliked_club_2->field_3c < 1500) {
            disliked_club_2->field_3c = 1500;
        }
    }
    if (away_crowd + home_crowd != 0) {
        disliked_club = (Block150 *)((Preferences *)fixture)->disliked_clubs[2];
        if (disliked_club != 0) {
            value_3 = disliked_club->field_3c;
            if (fixture->field_3c == 0) {
                number_3 = (double)value_3;
                number = number_3 - (double)*(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 115) * *(double *)support;
                number_2 = number_3 * 0.15;
                if (number < number_2) {
                    number_6 = number;
                } else {
                    number_6 = number_2;
                }
                number_4 = number_3 * 0.05;
                if (number_6 < number_4) {
                    value_2 = (s32)number_4;
                } else {
                    if (number >= number_2) {
                        number = number_2;
                    }
                    value_2 = (s32)number;
                }
            } else {
                value_2 = value_3 / 2;
            }
            value = value_3 - value_2;
            if (home_crowd > value) {
                home_crowd = value;
            }
            if (away_crowd > value_2) {
                away_crowd = value_2;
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
        value_2 = random_below(15) + 1;
        away_crowd = value_2;
    }
    result = away_crowd + home_crowd - random_below(50);
    if (result < 0) {
        result = random_below(150) + 45;
    }
    if (breakdown != 0) {
        *(s32 *)breakdown = result;
        *(s32 *)(breakdown + 4) = home_crowd;
        *(s32 *)(breakdown + 8) = away_crowd;
    }
    return result;
}

// fn_0085d8a0 exact
extern "C" double sqrt(double);

double StadiumObject::get_away_travel_factor(ScheduledMatch *fixture, CityLocation *home_city, CityLocation *away_city, double importance)
{
    Nation *nation = fixture->away_club->nation;
    double travel_modifier = (double)nation->state_of_development;
    double distance = sqrt((home_city->map_x - away_city->map_x) * (home_city->map_x - away_city->map_x) + (home_city->map_y - away_city->map_y) * (home_city->map_y - away_city->map_y));
    if (fixture->field_30 == 160 && fixture->field_3a == 5) {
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
    if (fixture->field_3a == 10 && factor < 0.2) {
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
    s32 value;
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
            if (is_human_club((Club *)((Preferences *)fixture)->favourite_staff[0]) != 0) {
                expected_crowd = 0xea60;
            } else {
                value = *(s32 *)((s32)((Preferences *)fixture)->favourite_staff[1] + 115);
                min_crowd = *(s32 *)((s32)((Preferences *)fixture)->favourite_staff[0] + 115);
                expected_crowd = min_crowd + value;
                if (expected_crowd < 0x1388) {
                    expected_crowd = 0x1388;
                } else if (expected_crowd > 0x9c40) {
                    expected_crowd = expected_crowd / 2;
                    if (expected_crowd <= min_crowd) {
                        expected_crowd = min_crowd;
                    }
                    if (expected_crowd <= value) {
                        expected_crowd = value;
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
    u32 fn_00946464(u32, u32, u32, s32, void *) throw();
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
    u32 status = here::fn_00946464((u32)&frame[2], *self, self[1], 12, (void *)(u32)compare_bookings);
    return (u32)(status == 0);
}

// fn_0085de20 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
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
                grown = (char *)fn_00945667((s32)bookings, room * 12 + 360);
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
        here::fn_00945333((s32)entries, count, 12, (u32)compare_bookings);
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
    s32 fn_00945333(s32, s32, s32, s32) throw();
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
                        grown = (char *)fn_00945667((s32)this->stadium_entries, this->entry_capacity * 16 + 480);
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
    s32 result_2 = here::fn_00945333((s32)this->stadium_entries, this->entry_count, 16, (u32)compare_by_nation_capacity);
    this->sort_order = 1;
    return result_2;
}
