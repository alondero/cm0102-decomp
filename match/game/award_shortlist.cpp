// award_shortlist.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004172f0 exact alone
#include "match.h"

extern "C" u8 award_manager[];
extern "C" u8 page_managers[];
s32 run_menubar_action(s32);  // fn_007615d0
s32 follow_screen_link(s32);  // fn_007643d0
void open_person_screen(s32, s8, s8, s32, s8);  // fn_008702a0
struct T {
    void set_manager_vote(s32, s32, s32, s32);  // fn_004148e0
    s32 get_page_value(s32);  // fn_007ff010
};

struct Screen {
    u8 p0[0x382a];
    s16 cur;
    u8 p1[0x262000];
    s32 row_first(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba966) : 0; }
    s32 row_second(s16 id) { s16 n = cur; return id != -1 ? *(s32 *)(*(s32 *)((u8 *)this + 0x7fc + n * 768) + id * 396 + 0xba9a6) : 0; }
    s16 row_first_or_usual(s16 id) { s16 v = 0; v |= (s16)row_first(id); return v != 0 ? v : *(s16 *)((u8 *)this + 0x26278e); }
};
extern "C" Screen screens;
s32 handle_vote_click(s32 row)  // fn_004172f0
{
    s32 award = ((T *)(u32)&screens)->get_page_value(0);
    s32 row_action = screens.row_first_or_usual((s16)row);
    if (row_action == 1) {
        s32 nominee = screens.row_second((s16)row);
        ((T *)*(s32 *)award_manager)->set_manager_vote(*(s32 *)((u32)page_managers + screens.cur * 768), nominee, *(s32 *)(award + 13), *(s32 *)(award + 17));
        open_person_screen(nominee, 1, 1, 0, 0);
        return -4;
    }
    s32 row_action_again = screens.row_first_or_usual((s16)row);
    if (row_action_again == 2) {
        ((T *)*(s32 *)award_manager)->set_manager_vote(*(s32 *)((u32)page_managers + screens.cur * 768), 0, *(s32 *)(award + 13), *(s32 *)(award + 17));
        return -9;
    }
    s32 result = run_menubar_action(row);
    if (result == 0) {
        return follow_screen_link(row);
    }
    return result;
}

// fn_00417440 exact
#pragma pack(push, 1)
struct R14 { s32 a, b, c; s16 d; };
#pragma pack(pop)
#pragma pack(push, 1)
struct AwardShortlistObject { u8 gap_0[0x38]; Date m_38; AwardShortlistObject(s32, s32); };  // fn_00417440
#pragma pack(pop)

AwardShortlistObject::AwardShortlistObject(s32 award_info, s32 load_file)
{
    AwardShortlist2 *self = (AwardShortlist2 *)this;
    u8 frame[4];
    if (award_info == 0) {
        REPORT_ERROR(award_shortlist_source, 48);
        return;
    } else {
        self->field_36 = -1;
        self->nominee_limit = *(s8 *)(award_info + 13);
        self->nominee_count = 0;
        YearRatings *allocate_2 = (YearRatings *)allocate(self->nominee_limit * 14);
        self->nominees = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(award_shortlist_source, 62);
            return;
        } else {
            *(R14 *)((s32)self + 40) = *(R14 *)award_info;
            if (load_file != 0) {
                ((AwardShortlist *)self)->load_shortlist((char *)load_file);
            }
        }
    }
}

// fn_00417590 exact
u32 AwardShortlist::load_shortlist(char *file)
{
    s32 out = (s32)&this->field_4;
    if (read_buffered((char *)out, 4, 1, (ZipArchive *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(award_shortlist_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 103);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s16 count = *(s16 *)out;
    if (count != 0 && read_buffered((char *)this->field_0, 14, count, (ZipArchive *)file) != *(s16 *)out) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(award_shortlist_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 113);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)&this->field_8, 2, 16, (ZipArchive *)file) != 16) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(award_shortlist_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 122);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (read_buffered((char *)((s32)this + 56), 8, 1, (ZipArchive *)file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(award_shortlist_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 129);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    return 1;
}

// fn_00417720 exact
void AwardShortlist::save_shortlist(char *file)
{
    s32 count_address = (s32)&this->field_4;
    if (write_buffered((char *)count_address, 4, 1, (BufferedFile *)file) != 1) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(award_shortlist_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 147);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        s16 count = *(s16 *)count_address;
        if (count != 0 && write_buffered((char *)this->field_0, 14, count, (BufferedFile *)file) != *(s16 *)count_address) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(award_shortlist_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 156);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        } else {
            if (write_buffered((char *)&this->field_8, 2, 16, (BufferedFile *)file) != 16) {
                {
                    char file_name_3[256];
                    {
                        char file_type_3[256];
                        split_path(award_shortlist_source, 0, 0, file_name_3, file_type_3);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 165);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            } else {
                if (write_buffered((char *)((s32)this + 56), 8, 1, (BufferedFile *)file) != 1) {
                    {
                        char file_name_4[256];
                        {
                            char file_type_4[256];
                            split_path(award_shortlist_source, 0, 0, file_name_4, file_type_4);
                            print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 172);
                        }
                    }
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            }
        }
    }
}

// fn_004178a0 exact
u32 AwardShortlist2::add_nominee(Person *person, Club *club, float score)
{
    s32 club_id;
    s16 nominee_count = this->nominee_count;
    if (nominee_count >= this->nominee_limit) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(award_shortlist_source, 191);
                return 1;
            }
        }
    }
    if (person == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(award_shortlist_source, 198);
                return 0;
            }
        }
    }
    this->nominees[nominee_count].ratings = (char *)person->id;
    if (club != 0) {
        club_id = club->id;
    } else {
        club_id = -1;
    }
    this->nominees[this->nominee_count].rating_count = club_id;
    *(float *)((s32)this->nominees + this->nominee_count * 14 + 8) = score;
    this->nominees[this->nominee_count].rating_year = 0;
    this->nominee_count++;
    return this->nominee_count == this->nominee_limit;
}

// fn_00417a20 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s8 AwardShortlist2::announce_shortlist(Date *date, s32 nation_slot, s32 award_slot)
{
    s8 result;
    s8 manager_byte;
    Person *manager;
    Person *manager_person;
    s32 count;
    Person *person;
    s8 manager_9;
    s8 manager_10;
    s8 manager_11;
    s8 manager_12;
    s8 manager_13;
    s8 manager_14;
    s8 manager_15;
    s8 manager_16;
    s8 manager_2;
    s8 manager_3;
    s8 manager_4;
    s8 manager_5;
    s8 manager_6;
    s8 manager_7;
    s8 manager_8;
    Club *club;
    s8 scope;
    Continent *job_continent;
    Nation *job_club_nation;
    s32 national_job_nation;
    Continent *continent;
    Nation *nation;
    Club *club_2;
    Nation *nation_2;
    Club *club_3;
    Competition *division;
    Club *club_4;
    here::sort_array((s32)this->nominees, this->nominee_count, 14, (u32)compare_nominee_names);
    this->field_36 = award_manager->add_shortlist(this);
    ((ClubRecords2 *)(this + 1))->copy_date(date);
    Message news(28, 0);
    ((NewsObject *)&news)->set_value(0, nation_slot);
    ((NewsObject *)&news)->set_value(1, award_slot);
    ((NewsObject *)&news)->set_value(2, (*date).day);
    ((NewsObject *)&news)->set_value(3, (u16)date->year);
    ((NewsObject *)&news)->set_value(4, 0);
    for (count = 0; count < 16; count++) {
        person = persons;
        manager_person = &person[person_count - count - 1];
        manager = manager_person;
        manager_byte = (s32)manager;
        manager_9 = (s32)manager;
        manager_10 = (s32)manager;
        manager_11 = (s32)manager;
        manager_12 = (s32)manager;
        manager_13 = (s32)manager;
        manager_14 = (s32)manager;
        manager_15 = (s32)manager;
        manager_16 = (s32)manager;
        manager_2 = (s32)manager;
        manager_3 = (s32)manager;
        manager_4 = (s32)manager;
        manager_5 = (s32)manager;
        manager_6 = (s32)manager;
        manager_7 = (s32)manager;
        manager_8 = (s32)manager;
        result = (s32)manager;
        if (manager_person->classification != 0) {
            scope = this->scope;
            if (scope == 0) {
                club_4 = manager->club;
                result = manager_8;
                if (club_4 == 0) {
                    continue;
                }
                division = club_4->division;
                result = manager_7;
                if (division == 0) {
                    continue;
                }
                if (division->id != this->division_id) {
                    result = manager_6;
                    continue;
                }
            } else {
                if (scope == 1) {
                    club_3 = manager->club;
                    result = manager_5;
                    if (club_3 == 0) {
                        continue;
                    }
                    nation_2 = club_3->nation;
                    result = manager_4;
                    if (nation_2 == 0) {
                        continue;
                    }
                    if (nation_2->id != this->nation_id) {
                        result = manager_3;
                        continue;
                    }
                } else {
                    if (scope == 2) {
                        club_2 = manager->club;
                        result = manager_2;
                        if (club_2 == 0) {
                            continue;
                        }
                        nation = club_2->nation;
                        result = manager_16;
                        if (nation == 0) {
                            continue;
                        }
                        continent = nation->continent;
                        result = manager_15;
                        if (continent == 0) {
                            continue;
                        }
                        if (continent->id != this->continent_id) {
                            result = manager_14;
                            continue;
                        }
                    } else {
                        if (scope == 3) {
                            national_job_nation = (s32)manager->national_job_nation;
                            result = manager_13;
                            if (national_job_nation == 0) {
                                continue;
                            }
                            job_club_nation = (Nation *)(*(s32 *)(national_job_nation + 83));
                            result = manager_12;
                            if (job_club_nation == 0) {
                                continue;
                            }
                            job_continent = (Continent *)((s32)job_club_nation->continent);
                            result = manager_11;
                            if (job_continent == 0) {
                                continue;
                            }
                            if (job_continent->id != this->continent_id) {
                                result = manager_10;
                                continue;
                            }
                        } else {
                            if (scope == 4) {
                                result = manager_9;
                                if (manager->club == 0) {
                                    continue;
                                }
                            } else {
                                if (scope == 5) {
                                    result = manager_byte;
                                    if (manager->national_job_nation == 0) {
                                        continue;
                                    }
                                }
                            }
                        }
                    }
                }
            }
            club = manager->club;
            if (club != 0) {
                result = (s32)news_manager->send_to_club((char *)&news, club);
            } else {
                result = (s32)news_manager->send_to_club((char *)&news, (Club *)manager->national_job_nation);
            }
        }
    }
    return result;
}

// fn_00417c10 exact alone
#include "match.h"
#include "classes.h"

Date Date::copy_date(const Date &other)  // fn_00417c10
{
    year = other.year;
    day = other.day;
    leap = other.leap;
    return *this;
}

// fn_00417c50 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s16 AwardShortlist2::count_votes_and_rank(s32 winners, s16 winner_count)
{
    AwardShortlist2 *self = this;
    Club *club;
    Continent *continent;
    Nation *nation;
    Club *clubs_2;
    Continent *continent_2;
    Nation *nation_2;
    Club *clubs_3;
    Nation *nation_3;
    Club *clubs_4;
    Competition *division;
    s16 limit = 0;
    s16 limit_2 = 0;
    s16 limit_3 = 0;
    s16 limit_4 = 0;
    s16 limit_5 = 0;
    s16 limit_6 = 0;
    s16 limit_7 = 0;
    s16 result = self->nominee_count;
    s32 club_total = club_count - nation_count * 2;
    if (result == 0) {
        return result;
    }
    here::sort_array((s32)self->nominees, result, 14, (u32)compare_nominee_scores);
    s8 scope_code = self->scope;
    if (scope_code == 0) {
        clubs_4 = clubs;
        if (club_total > 0) {
            do {
                division = clubs_4->division;
                if (division != 0 && division->id == self->division_id && is_managed_by_human(clubs_4, 0, 1, 0, 0) == 0) {
                    s16 vote_index = random_below(limit_7);
                    self->nominees[vote_index].rating_year += 1;
                    limit_7++;
                    if (limit_7 >= self->nominee_count) {
                        limit_7 = 0;
                    }
                }
                clubs_4++;
                club_total--;
            } while (club_total != 0);
        }
    } else if (scope_code == 1) {
        clubs_3 = clubs;
        if (club_total > 0) {
            do {
                nation_3 = clubs_3->nation;
                if (nation_3 != 0 && nation_3->id == self->nation_id && is_managed_by_human(clubs_3, 0, 1, 0, 0) == 0) {
                    s16 vote_index_2 = random_below(limit_6);
                    self->nominees[vote_index_2].rating_year += 1;
                    limit_6++;
                    if (limit_6 >= self->nominee_count) {
                        limit_6 = 0;
                    }
                }
                clubs_3++;
                club_total--;
            } while (club_total != 0);
        }
    } else if (scope_code == 2) {
        clubs_2 = clubs;
        if (club_total > 0) {
            do {
                nation_2 = clubs_2->nation;
                if (nation_2 != 0) {
                    continent_2 = nation_2->continent;
                    if (continent_2 != 0 && continent_2->id == self->continent_id && is_managed_by_human(clubs_2, 0, 1, 0, 0) == 0) {
                        s16 vote_index_3 = random_below(limit_5);
                        self->nominees[vote_index_3].rating_year += 1;
                        limit_5++;
                        if (limit_5 >= self->nominee_count) {
                            limit_5 = 0;
                        }
                    }
                }
                clubs_2++;
                club_total--;
            } while (club_total != 0);
        }
    } else if (scope_code == 3) {
        club = &clubs[club_total];
        if (club_total < club_count - nation_count) {
            do {
                nation = club->nation;
                if (nation != 0) {
                    continent = nation->continent;
                    if (continent != 0 && continent->id == self->continent_id && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        s16 vote_index_4 = random_below(limit_4);
                        self->nominees[vote_index_4].rating_year += 1;
                        limit_4++;
                        if (limit_4 >= self->nominee_count) {
                            limit_4 = 0;
                        }
                    }
                }
                club_total++;
                club++;
            } while (club_total < club_count - nation_count);
        }
    } else if (scope_code == 4) {
        if (club_total > 0) {
            do {
                s16 vote_index_5 = random_below(limit_3);
                self->nominees[vote_index_5].rating_year += 1;
                limit_3++;
                if (limit_3 >= self->nominee_count) {
                    limit_3 = 0;
                }
                club_total--;
            } while (club_total != 0);
        }
    } else if (scope_code == 5) {
        if (club_total < club_count - nation_count) {
            do {
                s16 vote_index_6 = random_below(limit_2);
                self->nominees[vote_index_6].rating_year += 1;
                limit_2++;
                if (limit_2 >= self->nominee_count) {
                    limit_2 = 0;
                }
                club_total++;
            } while (club_total < club_count - nation_count);
        }
    } else if (scope_code == 6) {
        for (s32 i = 0; i < club_count; i++) {
            s16 vote_index_7 = random_below(limit);
            self->nominees[vote_index_7].rating_year += 1;
            limit++;
            if (limit >= self->nominee_count) {
                limit = 0;
            }
        }
    }
    here::sort_array((s32)self->nominees, self->nominee_count, 14, (u32)compare_nominee_votes);
    s32 count = 0;
    s16 count_2 = 0;
    if (winner_count > 0) {
        do {
            if (count >= self->nominee_count) {
                return count_2;
            }
            count++;
            ((s32 *)winners)[count_2++] = (s32)&persons[(s32)self->nominees[count - 1].ratings];
        } while (count < winner_count);
        return count_2;
    }
    return 0;
}

// fn_00417fe0 exact
void AwardShortlist2::cast_manager_vote(ManagerPerson *manager, Person *nominee)
{
    char unused[256];
    char unused_2[256];
    s32 manager_slot = manager->person_id - person_count + 16;
    if (manager_slot < 0 || manager_slot >= 16) {
        REPORT_ERROR(award_shortlist_source, 540);
        return;
    }
    if (this->manager_votes[manager_slot] > -1) {
        REPORT_ERROR(award_shortlist_source, 547);
        return;
    }
    for (s16 index = 0; index < this->nominee_count; index++) {
        if ((s32)this->nominees[index].ratings == nominee->id) {
            this->manager_votes[manager_slot] = index;
            this->nominees[index].rating_year += 1;
            return;
        }
    }
    REPORT_ERROR(award_shortlist_source, 567);
}

// fn_00418140 plays
u16 AwardShortlist2::get_manager_vote_index(Person *person)
{
    char unused[512];
    Continent *continent_2;
    Nation *club_nation;
    Club *club;
    Nation *nation;
    Club *club_2;
    Club *club_3;
    if (this->nominee_count != 0) {
        s32 manager_index = person->id - person_count + 16;
        if (manager_index < 0 || manager_index >= 16) {
            REPORT_ERROR(award_shortlist_source, 591);
            return -2;
        }
        s16 manager_vote = this->manager_votes[manager_index];
        if (manager_vote > -1) {
            return manager_vote;
        }
        u32 scope = this->scope;
        switch ((s32)scope) {
        case 0:
            club_3 = person->club;
            if (club_3 != 0) {
                s32 wanted_division = this->division_id;
                if (club_3->id == wanted_division && wanted_division != -1) {
                    return -1;
                }
            }
            return -2;
        case 1:
            club_2 = person->club;
            if (club_2 != 0) {
                nation = club_2->nation;
                if (nation != 0) {
                    s32 wanted_nation = this->nation_id;
                    if (nation->id == wanted_nation && wanted_nation != -1) {
                        return -1;
                    }
                }
            }
            return -2;
        case 2:
            club = person->club;
            break;
        case 3:
            club = (Club *)person->national_job_nation;
            break;
        case 4:
            if (person->club != 0) {
                return -1;
            }
            return -2;
        case 5:
            if (person->national_job_nation == 0) {
                return -2;
            }
            return -1;
        default:
            REPORT_ERROR(award_shortlist_source, 677);
            return -2;
        case 6:
            return -1;
        }
        if (club != 0) {
            club_nation = club->nation;
            if (club_nation != 0) {
                continent_2 = club_nation->continent;
                if (continent_2 != 0 && continent_2->id == this->nation_id) {
                    if (this->continent_id == -1) {
                        return -2;
                    }
                } else {
                    return -2;
                }
            } else {
                return -2;
            }
        } else {
            return -2;
        }
        return -1;
    }
    return -2;
}

// fn_00418320 exact
extern "C" s32 *memset(s32 *, s32, u32);

void AwardShortlist2::clear_nominees()
{
    this->nominee_count = 0;
    memset((s32 *)this->manager_votes, -1, 32);
}

// fn_00418340 exact
void compare_nominee_names(s32 first, s32 second)
{
    char out[2000];
    char out_2[2000];
    Person *person;
    Person *person_2;
    Person *person_3;
    person_2 = persons;
    person_3 = 0;
    s32 first_person_id = *(s32 *)first;
    person = 0;
    if (first_person_id != -1) {
        person_3 = &person_2[first_person_id];
    }
    s32 second_person_id = *(s32 *)second;
    if (second_person_id != -1) {
        person = &person_2[second_person_id];
    }
    out_2[0] = 0;
    if (person_3 != 0) {
        format_person_name(person_3, out_2, 2000, 4);
    }
    out[0] = 0;
    if (person != 0) {
        format_person_name(person, out, 2000, 4);
    }
    compare_text_folded(out_2, out, 1, 0);
}

// fn_004183f0 exact
s32 compare_nominee_scores(s32 first, s32 second)
{
    if (*(float *)(first + 8) > *(float *)(second + 8)) {
        return -1;
    }
    if (*(float *)(second + 8) > *(float *)(first + 8)) {
        return 1;
    }
    return 0;
}

// fn_00418420 exact
s32 compare_nominee_votes(s32 first, s32 second)
{
    return *(s16 *)(second + 12) - *(s16 *)(first + 12);
}

// fn_00418440 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020

AwardShortlist *AwardShortlist::construct_awol_manager(char *save_file)
{
    s32 *self = (s32 *)this;
    char frame[12];
    LinkedList *linked_list;
    CompScreens *comp_screens;
    char *text;
    self[3] = 0;
    *self = 0;
    self[1] = 0;
    self[2] = 0;
    if (save_file != 0) {
        if (((AwardShortlist *)self)->load_awol(save_file) != 0) {
            return (AwardShortlist *)self;
        }
        text = (char *)self[3];
        if (text != 0) {
            free_memory((s32)text);
            self[3] = 0;
        }
        comp_screens = (CompScreens *)*self;
        if (comp_screens != 0) {
            comp_screens->delete_all_items();
            delete_object((s32)comp_screens);
            *self = 0;
        }
        self[3] = allocate_zeroed(person_count, 1);
        *self = (s32)new ListObject();
        self[1] = (s32)new ListObject();
        linked_list = (LinkedList *)new ListObject();
    } else {
        self[3] = allocate_zeroed(person_count, 1);
        *self = (s32)new ListObject();
        self[1] = (s32)new ListObject();
        linked_list = (LinkedList *)new ListObject();
    }
L23_l:;
    ;
    self[2] = (s32)linked_list;
    linked_list = 0;
    return (AwardShortlist *)self;
}
