// uefa_seeding.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00903570 exact
void UefaSeeding::free_groups()
{
    UefaSeeding *self = this;
    char *shortlist_block;
    shortlist_block = self->shortlist_clubs;
    if (shortlist_block) {
        free_memory((s32)shortlist_block);
        return;
    }
    0;
}

// fn_00903590 exact
u8 UefaSeeding::get_nation_records(u32 destination)
{
    UefaSeeding *self = this;
    *(u32 *)destination = (u32)self;
    u8 nation_count_2 = self->nation_count;
    return nation_count_2;
}

// fn_009035a0 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
    s32 build_club_entries(s32);  // fn_00904040
    void announce_draw_dates();  // fn_009058e0
};

void UefaSeeding::update_uefa_seeding(s32 is_daily)
{
    s32 list;
    char *objects;
    s16 i = 0;
    if (is_daily != 0) {
        if (game_date.day == 100) {
            objects = (char *)competition_objects;
            s32 cup = ((s32 *)objects)[ENGLISH_PREMIER_DIVISION];
            if (cup == 0) {
                return;
            }
            if (((s32 *)objects)[INTER_TOTO_CUP] != 0) {
                Message message(22, 0);
                ((NewsObject *)&message)->set_value(0, 0);
                ((NewsObject *)&message)->set_value(2, this->year);
                if (*(s16 *)(cup + 62) > 0) {
                    do {
                        s32 offset = i * 59;
                        if (((T *)news_manager)->does_club_have_human_manager(*(s32 *)(*(s32 *)(cup + 177) + offset)) != 0) {
                            ((NewsObject *)&message)->set_value(1, *(s32 *)*(s32 *)(*(s32 *)(cup + 177) + offset));
                            news_manager->send_to_club((char *)&message, (Club *)*(s32 *)(*(s32 *)(cup + 177) + offset));
                        }
                        i++;
                    } while (i < *(s16 *)(cup + 62));
                }
            }
        }
        ((T *)this)->announce_draw_dates();
    } else {
        s16 year = game_year;
        if (year != (s16)this->year) {
            this->year = year;
            rank_nation_coefficients();
            allocate_nation_places();
            s32 count = ((T *)this)->build_club_entries((u32)&list);
            if ((s16)count == 0) {
                REPORT_ERROR(uefa_seeding_source, 695);
            } else {
                assign_champion_places((char *)list, count);
                assign_cup_places((char *)list, count);
                fill_intertoto_places((char *)list, count);
                free_memory(list);
            }
            send_europe_qualifiers_news();
        }
    }
}

// fn_009037b0 exact
void UefaSeeding::add_shortlist_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    char *list;
    if (this->shortlist_clubs == 0) {
        this->shortlist_count = 0;
        list = (char *)allocate(120);
        this->shortlist_clubs = list;
        if (list == 0) {
            split_path(uefa_seeding_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 249);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return;
        }
    }
    s8 count = this->shortlist_count;
    if (count < 30) {
        ((s32 *)this->shortlist_clubs)[count] = club->id;
        this->shortlist_count++;
    }
}

// fn_00903890 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 ENGLISH_PREMIER_DIVISION[];
extern "C" u8 uefa_seeding_source[];
extern "C" u8 competition_objects[];
extern "C" u8 message_text[];
extern "C" u8 game_year[];
extern "C" u8 left_button_down[];
extern "C" u8 news_manager[];
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    void add_(s32);
    void set_value(s8, s32);  // fn_00785790
    void send_to_division(s32, s32);  // fn_007862d0
    s32 pick_fair_play_club();  // fn_00903890
};

__forceinline void T::add_(s32 a1)
{
    s32 self = (s32)this;
    if (*(s32 *)(self + 1083) == 0) {
        u8 file_name[256];
        u8 file_type[256];
        *(s8 *)(self + 1087) = 0;
        s32 v2 = allocate(120);
        *(s32 *)(self + 1083) = v2;
        if (v2 == 0) {
            split_path((u32)uefa_seeding_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 249);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
            return;
        }
    }
    s8 v1 = *(s8 *)(self + 1087);
    if (v1 < 30) {
        *(s32 *)(*(s32 *)(self + 1083) + v1 * 4) = *(s32 *)a1;
        *(s8 *)(self + 1087) += 1;
    }
}

s32 T::pick_fair_play_club()
{
    UefaSeeding *self = (UefaSeeding *)((s32)this);
    s32 best_club;
    s32 random_club;
    s32 cup;
    s32 objects;
    Club *candidate;
    Club *club_address;
    s32 club_index;
    s32 entry;
    s32 club_base;
    s32 remaining;
    s16 count;
    s8 best_score;
    s8 score;
    s32 club;
    s32 offset;
    s8 tries;
    tries = 0;
    best_club = 0;
    best_score = 100;
    if (*(s16 *)game_year == 2001) {
        return 0;
    }
    objects = *(s32 *)competition_objects;
    if (objects == 0) {
        goto none;
    }
    cup = *(s32 *)(objects + *(s32 *)ENGLISH_PREMIER_DIVISION * 4);
    if (cup == 0) {
    none:
        return 0;
    }
    if (self->shortlist_count < 6) {
        while (1) {
            if (tries < 80) {
                tries++;
                offset = random_below(*(s16 *)(cup + 62)) * 59;
                if (is_managed_by_human(*(s32 *)(*(s32 *)(cup + 177) + offset), 0, 1, 0, 0) == 0) {
                    club = *(s32 *)(*(s32 *)(cup + 177) + offset);
                    if (*(s32 *)(club + 475) == -1) {
                        add_(club);
                    }
                }
                if (self->shortlist_count >= 6) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    count = self->shortlist_count;
    if (count > 0) {
        entry = (s32)self->shortlist_clubs;
        club_base = *(s32 *)&clubs;
        remaining = count;
        do {
            club_index = *(s32 *)entry;
            club_address = (Club *)(club_base + club_index * 581);
            candidate = club_address;
            if (club_address->euro_flag == -1) {
                if ((s32)candidate->last_division == *(s32 *)(cup + 4)) {
                    score = candidate->last_position;
                    if (score >= best_score) {
                        goto next_round;
                    }
                    best_club = (s32)candidate;
                } else {
                    score = candidate->last_position;
                    if (score + 30 >= best_score) {
                        goto next_round;
                    }
                    best_club = (s32)candidate;
                    score += 30;
                }
                best_score = score;
            }
        next_round:;
            entry += 4;
            remaining--;
        } while (remaining != 0);
    }
    if (count <= 0 || best_club == 0) {
        while (1) {
            random_club = *(s32 *)(random_below(*(s16 *)(cup + 62)) * 59 + *(s32 *)(cup + 177));
            if (*(s32 *)(random_club + 475) != -1) {
                if (best_club != 0) {
                    break;
                }
            } else {
                best_club = random_club;
                break;
            }
        }
    }
    Message message(23, 0);
    ((T *)(u32)(u8 *)&message)->set_value(0, *(s32 *)best_club);
    ((T *)*(s32 *)news_manager)->send_to_division((u32)(u8 *)&message, *(s32 *)(cup + 4));
    return best_club;
}

// fn_00903b50 plays
#pragma optimize("p", on)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void UefaSeeding::rank_nation_coefficients()
{
    s16 zero = 0;
    s8 rank = 0;
    for (s8 i = 0; i < this->nation_count; i++) {
        s32 row = i * 18 + (s32)this;
        s32 record = row;
        NationCoefficients *nation = (NationCoefficients *)*(s32 *)(row + 4);
        if (game_year != 2001) {
            nation->field_e0 = nation->field_e8;
            nation->field_e4 = nation->field_ec;
            nation->field_e8 = nation->field_f0;
            nation->field_ec = nation->field_f4;
            nation->field_f0 = nation->field_f8;
            nation->field_f4 = nation->field_fc;
            nation->field_f8 = nation->field_100;
            nation->field_fc = nation->field_104;
            nation->field_100 = nation->field_108;
            nation->field_104 = nation->field_10c;
            s8 clubs_entered = *(s8 *)(record + 17);
            if (clubs_entered != 0) {
                zero = 0;
                *(double *)((s32)nation + 264) = (double)*(s16 *)(record + 15) / (double)clubs_entered;
            } else {
                zero = 0;
                nation->field_108 = 0;
                nation->field_10c = 0;
            }
        }
        rank = zero;
        *(float *)(record + 8) = *(double *)((s32)nation + 256) + *(double *)((s32)nation + 248) + *(double *)((s32)nation + 240) + *(double *)((s32)nation + 232) + *(double *)((s32)nation + 224);
        *(s8 *)(record + 17) = zero;
        *(s16 *)(record + 15) = zero;
    }
    here::sort_array((s32)this, this->nation_count, 18, (u32)compare_scores_descending_uefa_seeding);
    if (this->nation_count > rank) {
        do {
            get_national_team((Nation *)*(s32 *)((s32)this + rank * 18 + 4))->euro_seeding = rank;
            rank++;
        } while (rank < this->nation_count);
    }
}

// fn_00903cc0 plays
u32 UefaSeeding::allocate_nation_places()
{
    char unused[512];
    s32 result;
    s8 third_pick;
    s32 third_bonus;
    s8 i;
    s8 second_pick;
    s32 second_bonus;
    s8 first_pick;
    s32 first_bonus;
    s32 excluded_id;
    NationUefaPlaces *record;
    NationUefaPlaces *row;
    s8 intertoto_count;
    s16 game_year_2;
    s32 third_id;
    s32 portugal_id;
    s32 second_id;
    s32 nation_id;
    i = 0;
    intertoto_count = 0;
    if (this->nation_count > 0) {
        third_bonus = 255;
        second_bonus = 255;
        first_bonus = 255;
        do {
            row = (NationUefaPlaces *)(i * 18 + (s32)this);
            nation_id = row->nation_id;
            record = row;
            if (nation_id == FINLAND) {
                first_bonus = (u8)i;
            } else if (nation_id == SLOVAKIA) {
                second_bonus = (u8)i;
            } else if (nation_id == BELARUS) {
                third_bonus = (u8)i;
            }
            if (nation_id == LIECHTENSTEIN) {
                record->champions_league_places = 0;
            }
            if (i < 3) {
                record->champions_league_places = 4;
            } else if (i < 6) {
                record->champions_league_places = 3;
            } else if (i < 15) {
                record->champions_league_places = 2;
            } else if (i < 48) {
                record->champions_league_places = 1;
            } else {
                record->champions_league_places = 0;
            }
            second_id = record->nation_id;
            if (second_id == LIECHTENSTEIN || second_id == SAN_MARINO) {
                record->uefa_cup_places = 0;
            }
            if (i < 6) {
                record->uefa_cup_places = 3;
            } else if (i < 8) {
                record->uefa_cup_places = 4;
            } else if (i < 15) {
                record->uefa_cup_places = 2;
            } else if (i < 21) {
                record->uefa_cup_places = 3;
            } else if (i < 48) {
                record->uefa_cup_places = 2;
            } else if (i < 50) {
                record->uefa_cup_places = 1;
            }
            third_id = record->nation_id;
            if (third_id != MOLDOVA && third_id != SAN_MARINO && third_id != ANDORRA && third_id != BOSNIA_HERZEGOVINA && third_id != LIECHTENSTEIN) {
                if (third_id == SCOTLAND) {
                    record->intertoto_places = 1;
                    continue;
                }
                game_year_2 = game_year;
                if (third_id == FRANCE && game_year_2 == 2001) {
                    record->intertoto_places = 4;
                    continue;
                }
                if (third_id == GERMANY && game_year_2 == 2001) {
                    record->intertoto_places = 3;
                    continue;
                }
                portugal_id = PORTUGAL;
                if (third_id != portugal_id && third_id != NORWAY && third_id != SPAIN && third_id != RUSSIA || game_year_2 != 2001) {
                    if (third_id == ENGLAND && game_year_2 != 2001) {
                        record->intertoto_places = 1;
                        continue;
                    }
                    if ((third_id == ITALY || third_id == portugal_id) && game_year_2 == 2001) {
                        record->intertoto_places = 1;
                        continue;
                    }
                    if (intertoto_count >= 16 && (third_id != BELGIUM || game_year_2 != 2000)) {
                        if (intertoto_count < 43) {
                            intertoto_count++;
                            record->intertoto_places = 1;
                            continue;
                        }
                        intertoto_count++;
                        record->intertoto_places = 0;
                        continue;
                    }
                    intertoto_count++;
                    record->intertoto_places = 2;
                    continue;
                }
            }
            record->intertoto_places = 0;
        } while (++i < this->nation_count);
    } else {
        third_bonus = 255;
        second_bonus = 255;
        first_bonus = 255;
    }
    if (game_year == 2001) {
        if ((s8)first_bonus == -1 || (s8)second_bonus == -1 || (s8)third_bonus == -1) {
            REPORT_ERROR(uefa_seeding_source, 645);
        }
        first_pick = first_bonus;
        second_pick = second_bonus;
        third_pick = third_bonus;
    } else {
        first_pick = random_below(this->nation_count);
        second_pick = random_below(this->nation_count);
        third_pick = random_below(this->nation_count);
    }
    while (1) {
        if (first_pick != -1 && second_pick != -1 && third_pick != -1 && first_pick != second_pick && first_pick != third_pick && second_pick != third_pick) {
            excluded_id = ITALY;
            if (*(s32 *)((s32)this + first_pick * 18) != excluded_id && *(s32 *)((s32)this + second_pick * 18) != excluded_id && *(s32 *)((s32)this + third_pick * 18) != excluded_id) {
                result = (s32)this + third_pick * 18 + 13;
                *(s8 *)((s32)this + first_pick * 18 + 13) += 1;
                *(s8 *)((s32)this + second_pick * 18 + 13) += 1;
                *(s8 *)result += 1;
                return result;
            }
        }
        first_pick = random_below(this->nation_count);
        second_pick = random_below(this->nation_count);
        third_pick = random_below(this->nation_count);
    }
}

// fn_00904040 exact
struct T {
    s32 apply_euro_config(s32, s16);  // fn_009059e0
};
namespace here {
    s32 sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s16 UefaSeeding::build_club_entries(s32 out_list)
{
    char unused[256];
    char unused_2[256];
    char *list;
    Club *club;
    s16 count = 0;
    list = (char *)allocate(club_count * 12);
    *(s32 *)out_list = (s32)list;
    if (list == 0) {
        REPORT_ERROR(uefa_seeding_source, 749);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i++, club = club + 1) {
        if (club->nation != 0 && is_national_team(club) == 0 && club->nation->continent != 0 && club->nation->continent->id == EUROPE) {
            club->euro_flag = -1;
            ((ClubEuropeanStatus *)club_season_states)[club->id].european_competition_id = -1;
            *(s32 *)((s32)list + count * 12) = (s32)club;
            *(s32 *)((s32)list + count * 12 + 4) = club->nation->id;
            *(s8 *)((s32)list + count * 12 + 8) = club->reputation / 500;
            if (club->last_division != 0) {
                *(s16 *)((s32)list + count * 12 + 9) = club->last_division->reputation;
                *(s8 *)((s32)list + count * 12 + 11) = club->last_position;
                if (club->last_division->nation == 0 || club->last_division->nation->league_selected == 0) {
                    club->last_division = 0;
                    club->last_position = 0;
                }
            } else {
                *(s16 *)((s32)list + count * 12 + 9) = -1;
                *(s8 *)((s32)list + count * 12 + 11) = 127;
            }
            count++;
        }
    }
    s32 result = here::sort_array((s32)list, count, 12, (u32)compare_club_entries);
    if ((s16)this->year == 2001) {
        result = ((T *)this)->apply_euro_config((s32)list, count);
    }
    return (u16)count;
}

// fn_00904210 plays alone
#include "game.h"
#pragma pack(1)

u32 UefaSeeding::assign_champion_places(char *list, s32 count)
{
    struct Frame {
        u8 unused[4];
        s8 nation_places;
        u8 text[6];
        u8 unused_2[1];
        char text_c[84];
        u8 unused_3[520];
    } frame;
    UefaSeeding *self = this;
    s8 rank;
    Club *club;
    s8 place;
    s8 initial_nation_count;
    s32 places_count_address;
    s32 row_offset;
    s32 i;
    UefaSeeding *seeding;
    s8 next_wanted_place;
    s32 found_index;
    s32 rank_index;
    s32 search_count;
    s32 wanted_id;
    Nation *nation;
    s32 search_record_address;
    s32 champions_cup_id;
    s8 fourth_place_quota;
    s32 table_nation_count;
    s32 nation_id;
    Nation *holder_nation;
    Club *holder;
    s32 record;
    s32 holder_cup_id;
    Competition *cup;
    frame.text_c[9] = 2;
    frame.text_c[10] = 2;
    frame.text_c[33] = 2;
    cup = &competitions[EUROPEAN_CHAMPIONS_CUP];
    *(s32 *)&frame.text_c[44] = (s32)self;
    *(s32 *)&frame.text_c[40] = 0;
    frame.text_c[0] = 0;
    frame.text_c[1] = 16;
    frame.text_c[2] = 18;
    frame.text_c[3] = 19;
    frame.text_c[4] = 18;
    frame.text_c[8] = 0;
    frame.text_c[11] = 0;
    frame.text_c[32] = 0;
    frame.text_c[34] = 1;
    frame.text_c[35] = 0;
    frame.text_c[16] = 0;
    frame.text_c[17] = 1;
    frame.text_c[18] = 1;
    frame.text_c[19] = 0;
    frame.text_c[24] = 0;
    frame.text_c[25] = 1;
    frame.text_c[26] = 0;
    frame.text_c[27] = 1;
    frame.text_c[48] = 0;
    frame.text_c[49] = 0;
    frame.text_c[50] = 1;
    frame.text_c[51] = 1;
    frame.text_c[64] = 0;
    frame.text_c[65] = 0;
    frame.text_c[66] = 1;
    frame.text_c[67] = 0;
    frame.text_c[76] = 0;
    frame.text_c[77] = 0;
    frame.text_c[78] = 0;
    frame.text_c[79] = 1;
    frame.text_c[56] = 0;
    frame.text_c[57] = 0;
    frame.text_c[58] = 0;
    frame.text_c[59] = 0;
    holder = get_latest_placed_club(cup, 0);
    if (holder != 0 && (holder_nation = holder->nation) != 0 && holder->euro_flag == -1) {
        holder_cup_id = EUROPEAN_CHAMPIONS_CUP;
        holder->euro_seeding = 1;
        holder->euro_flag = holder_cup_id;
        i = 0;
        table_nation_count = self->nation_count;
        *(s32 *)&frame.text_c[40] = 1;
        if (table_nation_count > 0) {
            nation_id = holder_nation->id;
            record = (s32)self;
            do {
                if (*(s32 *)record == nation_id) {
                    break;
                }
                i++;
                record += 18;
            } while (i < table_nation_count);
        }
        if (i >= table_nation_count) {
            i = -1;
        }
        row_offset = i * 9;
        frame.text_c[1] = 15;
        places_count_address = (s32)self + row_offset * 2 + 17;
        *(s8 *)places_count_address += 1;
    } else {
        char file_name[256];
        char file_type[256];
        split_path(uefa_seeding_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 861);
        places_count_address = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    initial_nation_count = self->nation_count;
    rank = 0;
    if (initial_nation_count > 0) {
        while (1) {
            if (rank < 3) {
                fourth_place_quota = 0;
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[8];
            } else if (rank < 6) {
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[32];
                fourth_place_quota = 0;
            } else if (rank < 9) {
                fourth_place_quota = 0;
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[16];
            } else if (rank < 10) {
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[24];
                fourth_place_quota = 0;
            } else if (rank < 15) {
                fourth_place_quota = 0;
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[48];
            } else if (rank < 16) {
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[64];
                fourth_place_quota = 0;
            } else if (rank < 29) {
                fourth_place_quota = 0;
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[76];
            } else {
                *(s32 *)&frame.nation_places = *(s32 *)&frame.text_c[56];
                fourth_place_quota = 1;
            }
            *(s8 *)&frame.text[3] = fourth_place_quota;
            frame.text_c[72] = 1;
            rank_index = rank;
            seeding = self;
            do {
                club = seeding->find_nation_club(list, count, *(s32 *)((s32)self + rank_index * 18), *(s32 *)&frame.text_c[72], 0, 0);
                place = 1;
                while (place < 5) {
                    if (*(s8 *)((u32)&frame.nation_places + place) != 0) {
                        if (*(s8 *)((u32)frame.text_c + place) == 0) {
                            if (place + 1 < 5) {
                                *(s8 *)((u32)frame.text + place) += 1;
                            }
                            *(s8 *)((u32)&frame.nation_places + place) -= 1;
                        } else {
                            if (club != 0) {
                                nation = club->nation;
                                if (nation != 0 && club->euro_flag == -1) {
                                    champions_cup_id = EUROPEAN_CHAMPIONS_CUP;
                                    club->euro_seeding = place;
                                    club->euro_flag = champions_cup_id;
                                    *(s32 *)&frame.text_c[40] += 1;
                                    found_index = rank_index;
                                    if (rank_index == -1) {
                                        search_count = seeding->nation_count;
                                        found_index = 0;
                                        if (search_count > 0) {
                                            wanted_id = nation->id;
                                            search_record_address = *(s32 *)&frame.text_c[44];
                                            do {
                                                if (*(s32 *)search_record_address == wanted_id) {
                                                    break;
                                                }
                                                found_index++;
                                                search_record_address += 18;
                                            } while (found_index < search_count);
                                        }
                                        if (found_index < search_count) {
                                            seeding = (UefaSeeding *)*(s32 *)&frame.text_c[44];
                                        } else {
                                            found_index = rank_index;
                                        }
                                    }
                                    *(s8 *)((s32)seeding + found_index * 18 + 17) += 1;
                                    *(s8 *)((u32)frame.text_c + place) -= 1;
                                }
                            }
                            club = (Club *)((u32)&frame.nation_places + place);
                            *(s8 *)club -= 1;
                            break;
                        }
                    }
                    place++;
                }
                next_wanted_place = frame.text_c[72] += 1;
            } while (next_wanted_place < 8);
            rank++;
            if (rank >= seeding->nation_count) {
                break;
            }
            self = seeding;
        }
        return (u8)rank;
    }
    return (u8)initial_nation_count;
}

// fn_00904580 plays alone
#include "game.h"
#pragma pack(1)

void UefaSeeding::assign_cup_places(char *list, s32 count)
{
    struct Frame {
        char text[68];
        u8 unused[516];
    } frame;
    s8 row_limit;
    s8 rank;
    s32 places_address;
    s32 other_row_index;
    s32 i;
    s32 second_row_index;
    s32 second_row_scan;
    s32 extra_row_index;
    s32 extra_row_scan;
    Club *second_paired_club;
    Club *first_paired_club;
    s32 other_row_address;
    s32 other_places_total;
    s32 other_cup_flag_value;
    s32 first_club_flag;
    s32 second_scan_count;
    s32 second_nation_id;
    Club *second_club_again;
    s32 second_row_address;
    s32 second_cup_flag_value;
    s8 pair_seeding;
    s8 place_kind;
    s32 j;
    s32 first_scan_count;
    s32 first_row_address;
    s32 first_row_index;
    s32 first_places_total;
    Nation *first_club_nation;
    s32 extra_scan_count;
    s32 extra_nation_id;
    Nation *extra_nation;
    Club *extra_club;
    s32 extra_row_address;
    s32 extra_places_total;
    s8 extra_seeding;
    s32 *row;
    s32 row_start_address;
    s8 places_done;
    s32 club_row_index;
    s32 club_row_scan;
    Club *placed_club;
    Competition *competition;
    s8 second_pick_slot;
    Nation *second_pick_nation;
    s8 pick_number;
    s32 club_scan_count;
    s32 club_nation_id;
    s32 club_row_address;
    s32 club_places_total;
    s8 club_seeding;
    Nation *placed_nation;
    Club *found_second_club;
    s32 second_club_index;
    s32 pair_slot;
    Club *found_first_club;
    s32 first_club_index;
    s32 cup_competition_id;
    s32 *pair_entry;
    s32 league_nation_id;
    s8 league_check_slot;
    Nation *league_check_nation;
    s8 places_done_rewound;
    s32 first_cup_address;
    s8 first_pick_slot;
    Nation *first_pick_nation;
    s8 kind_place_count;
    Nation *holder_nation;
    Club *holder;
    s8 second_kind_places;
    s8 row_total;
    s8 redraw_third_bound;
    s8 second_random;
    s8 third_random;
    s8 first_random_copy;
    s8 third_draw_bound;
    s8 second_draw_bound;
    s8 first_random;
    s32 holder_row_index;
    s32 holder_scan_count;
    s32 holder_nation_id;
    Nation *winner_nation;
    s32 holder_row_address;
    s32 holder_cup_flag_value;
    Competition *cup;
    Competition *competition_base;
    s32 competition_offset;
    s32 uefa_cup;
    s32 competition_index_scaled;
    uefa_cup = UEFA_CUP;
    competition_base = competitions;
    competition_index_scaled = uefa_cup * 3;
    frame.text[7] = 1;
    competition_offset = competition_index_scaled * 36 - uefa_cup;
    *(s32 *)&frame.text[12] = 0;
    cup = (Competition *)(competition_offset + (s32)competition_base);
    frame.text[44] = 0;
    frame.text[45] = 3;
    frame.text[60] = 0;
    frame.text[61] = 4;
    frame.text[56] = 0;
    frame.text[57] = 1;
    frame.text[64] = 0;
    frame.text[65] = 1;
    frame.text[48] = 0;
    frame.text[49] = 0;
    frame.text[32] = 0;
    frame.text[33] = 0;
    frame.text[34] = 2;
    frame.text[52] = 0;
    frame.text[53] = 0;
    holder_nation = 0;
    holder = get_latest_placed_club(cup, 0);
    if (holder != 0) {
        winner_nation = holder->nation;
        holder_nation = 0;
        if (winner_nation != 0) {
            holder_nation = 0;
            if (holder->euro_flag == -1) {
                holder_cup_flag_value = UEFA_CUP;
                holder->euro_seeding = 1;
                holder->euro_flag = holder_cup_flag_value;
                holder_row_index = 0;
                holder_scan_count = this->nation_count;
                *(s32 *)&frame.text[12] = 1;
                if (holder_scan_count > 0) {
                    holder_nation_id = winner_nation->id;
                    holder_row_address = (s32)this;
                    do {
                        if (*(s32 *)holder_row_address == holder_nation_id) {
                            goto go_on;
                        }
                        holder_row_index++;
                        holder_row_address += 18;
                    } while (holder_row_index < holder_scan_count);
                    holder_row_index = -1;
                } else {
                    holder_row_index = -1;
                }
                go_on:;
                *(s8 *)((s32)this + holder_row_index * 18 + 17) += 1;
                holder_nation = holder->nation;
            }
        }
    }
    first_random = random_below(this->nation_count);
    second_draw_bound = this->nation_count;
    frame.text[19] = first_random;
    second_random = random_below(second_draw_bound);
    third_draw_bound = this->nation_count;
    frame.text[18] = second_random;
    third_random = random_below(third_draw_bound);
    while (1) {
        first_random_copy = frame.text[19];
        frame.text[17] = third_random;
        if (first_random_copy != second_random && first_random_copy != third_random && second_random != third_random) {
            break;
        }
        second_random = random_below(this->nation_count);
        redraw_third_bound = this->nation_count;
        frame.text[18] = second_random;
        third_random = random_below(redraw_third_bound);
    }
    row_total = this->nation_count;
    frame.text[11] = 0;
    if (row_total > 0) {
        rank = frame.text[11];
        do {
            if (rank < 6) {
                *(s16 *)frame.text = *(s16 *)&frame.text[44];
                second_kind_places = 0;
            } else if (rank < 8) {
                second_kind_places = 0;
                *(s16 *)frame.text = *(s16 *)&frame.text[60];
            } else if (rank < 15) {
                *(s16 *)frame.text = *(s16 *)&frame.text[56];
                second_kind_places = 1;
            } else if (rank < 17) {
                second_kind_places = 2;
                *(s16 *)frame.text = *(s16 *)&frame.text[64];
            } else if (rank < 21) {
                *(s16 *)frame.text = *(s16 *)&frame.text[48];
                second_kind_places = 3;
            } else if (rank < 48) {
                second_kind_places = frame.text[34];
                *(s16 *)frame.text = *(s16 *)&frame.text[32];
            } else {
                *(s16 *)frame.text = *(s16 *)&frame.text[52];
                second_kind_places = 1;
            }
            frame.text[2] = second_kind_places;
            *(s32 *)&frame.text[36] = rank;
            row_start_address = rank * 18 + (s32)this;
            row = (s32 *)row_start_address;
            if (*(s32 *)(row_start_address + 4) == (s32)holder_nation) {
                frame.text[1]--;
            }
            if (rank == frame.text[19] || rank == frame.text[18] || rank == frame.text[17]) {
                frame.text[2]++;
            }
            pick_number = 0;
            first_paired_club = 0;
            place_kind = 1;
            frame.text[6] = 0;
            *(s32 *)&frame.text[28] = 0;
            *(s32 *)&frame.text[40] = 0;
            frame.text[9] = 1;
            do {
                frame.text[8] = 0;
                kind_place_count = *(s8 *)((u32)frame.text + place_kind);
                frame.text[27] = kind_place_count;
                if (kind_place_count > 0) {
                    frame.text[10] = place_kind;
                    do {
                        if (pick_number == 0) {
                            first_pick_nation = (Nation *)row[1];
                            if (first_pick_nation->league_selected != 0) {
                                first_pick_slot = find_nation_slot_key_nation(first_pick_nation);
                                first_cup_address = *(s32 *)((u32)nation_slot_competitions + first_pick_slot * 72);
                                *(s32 *)&frame.text[20] = first_cup_address;
                                if (first_cup_address == 0) {
                                    {
                                        char file_name[256];
                                        char file_type[256];
                                        split_path(uefa_seeding_source, (char *)first_cup_address, (char *)first_cup_address, file_name, file_type);
                                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1048);
                                        show_message(error_title, message_text, 0);
                                        places_done_rewound = frame.text[8] - 1;
                                        left_button_down = 0;
                                    }
                                    frame.text[8] = places_done_rewound;
                                    places_done = frame.text[8] += 1;
                                    pick_number = frame.text[6];
                                    continue;
                                }
                                placed_club = get_latest_placed_club((Competition *)*(s32 *)&frame.text[20], 0);
                                if (placed_club == 0 || placed_club->nation == 0) {
                                    placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                }
                                if (placed_club->euro_flag != -1) {
                                    placed_club = get_latest_placed_club((Competition *)*(s32 *)&frame.text[20], 1);
                                    if (placed_club == 0 || placed_club->nation == 0 || ((Nation *)row[1])->id == BELGIUM) {
                                        placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                    }
                                    if (placed_club->euro_flag != -1) {
                                        if (competition_objects != 0) {
                                            league_check_nation = (Nation *)row[1];
                                            *(s32 *)&frame.text[20] = *(s32 *)*(s32 *)&frame.text[20];
                                            league_check_slot = find_nation_slot_key_nation(league_check_nation);
                                            if (*(s16 *)(*(s32 *)((s32)competition_objects + *(s32 *)&frame.text[20] * 4) + 64) != *(u16 *)((u32)g_00b63d7b + league_check_slot * 72)) {
                                                league_nation_id = ((Nation *)row[1])->id;
                                                if (league_nation_id != SPAIN && league_nation_id != BELGIUM) {
                                                    found_first_club = 0;
                                                    cup_competition_id = *(s32 *)&frame.text[20];
                                                    second_club_index = -1;
                                                    pair_slot = 0;
                                                    pair_entry = (s32 *)(this + 1);
                                                    while (pair_slot < 50) {
                                                        if (*pair_entry == cup_competition_id) {
                                                            first_club_index = *(s32 *)((s32)this + pair_slot * 12 + 1092);
                                                            second_club_index = *(s32 *)((s32)this + pair_slot * 12 + 1096);
                                                            if (first_club_index != -1) {
                                                                found_first_club = &clubs[first_club_index];
                                                                break;
                                                            }
                                                            break;
                                                        }
                                                        pair_slot++;
                                                        pair_entry += 3;
                                                    }
                                                    *(s32 *)&frame.text[28] = (s32)found_first_club;
                                                    if (second_club_index != -1) {
                                                        found_second_club = &clubs[second_club_index];
                                                    } else {
                                                        found_second_club = 0;
                                                    }
                                                    *(s32 *)&frame.text[40] = (s32)found_second_club;
                                                    if (found_first_club == 0) {
                                                        placed_club = find_nation_club(list, count, *row, 1, 1, (s32)found_first_club);
                                                    } else if (found_second_club != 0) {
                                                        placed_club = 0;
                                                    }
                                                } else {
                                                    placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                                }
                                            } else {
                                                placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                            }
                                        } else {
                                            placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                        }
                                    }
                                }
                            } else {
                                placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                            }
                        } else if (pick_number == 1) {
                            second_pick_nation = (Nation *)row[1];
                            if (second_pick_nation->league_selected == 0) {
                                placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                            } else {
                                second_pick_slot = find_nation_slot_key_nation(second_pick_nation);
                                competition = (Competition *)*(s32 *)((u32)nation_slot_second_competitions + second_pick_slot * 72);
                                if (competition != 0) {
                                    placed_club = get_latest_placed_club(competition, 0);
                                    if (placed_club == 0 || placed_club->nation == 0 || placed_club->euro_flag != -1) {
                                        placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                    }
                                } else {
                                    placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                                }
                            }
                        } else {
                            placed_club = find_nation_club(list, count, *row, 1, 1, 0);
                        }
                        frame.text[6]++;
                        if (placed_club != 0) {
                            placed_nation = placed_club->nation;
                            club_row_index = *(s32 *)&frame.text[36];
                            *(s32 *)&frame.text[20] = club_row_index;
                            if (placed_nation != 0 && placed_club->euro_flag == -1) {
                                club_seeding = frame.text[9];
                                placed_club->euro_flag = UEFA_CUP;
                                club_places_total = *(s32 *)&frame.text[12] + 1;
                                placed_club->euro_seeding = club_seeding;
                                *(s32 *)&frame.text[12] = club_places_total;
                                if (club_row_index == -1) {
                                    club_scan_count = this->nation_count;
                                    club_row_scan = 0;
                                    if (club_scan_count > 0) {
                                        club_nation_id = placed_club->nation->id;
                                        club_row_address = (s32)this;
                                        do {
                                            if (*(s32 *)club_row_address == club_nation_id) {
                                                *(s32 *)&frame.text[20] = club_row_scan;
                                                break;
                                            }
                                            club_row_scan++;
                                            club_row_address += 18;
                                        } while (club_row_scan < club_scan_count);
                                        club_row_index = *(s32 *)&frame.text[20];
                                    }
                                }
                                *(s8 *)((s32)this + club_row_index * 18 + 17) += 1;
                            }
                            if (!(*(s16 *)&frame.text[12] - frame.text[7] + 1 < 118)) {
                                return;
                            }
                        }
                        places_done = frame.text[8] += 1;
                        pick_number = frame.text[6];
                    } while (places_done < frame.text[27]);
                    place_kind = frame.text[9];
                    first_paired_club = (Club *)*(s32 *)&frame.text[28];
                }
                place_kind++;
                frame.text[9] = place_kind;
            } while (place_kind < 3);
            if (first_paired_club != 0) {
                second_paired_club = (Club *)*(s32 *)&frame.text[40];
                if (second_paired_club != 0) {
                    frame.text[7]++;
                    first_club_flag = first_paired_club->euro_flag;
                    if (first_club_flag != -1 && second_paired_club->euro_flag != -1) {
                        extra_club = find_nation_club(list, count, *row, 1, 1, 0);
                        extra_row_index = *(s32 *)&frame.text[36];
                        if (extra_club != 0) {
                            extra_nation = extra_club->nation;
                            if (extra_nation != 0 && extra_club->euro_flag == -1) {
                                extra_seeding = frame.text[10];
                                extra_club->euro_flag = UEFA_CUP;
                                extra_places_total = *(s32 *)&frame.text[12] + 1;
                                extra_club->euro_seeding = extra_seeding;
                                *(s32 *)&frame.text[12] = extra_places_total;
                                if (extra_row_index == -1) {
                                    extra_scan_count = this->nation_count;
                                    extra_row_scan = 0;
                                    if (extra_scan_count > 0) {
                                        extra_nation_id = extra_nation->id;
                                        extra_row_address = (s32)this;
                                        do {
                                            if (*(s32 *)extra_row_address == extra_nation_id) {
                                                extra_row_index = extra_row_scan;
                                                places_address = (s32)this + extra_row_index * 18 + 17;
                                                *(s8 *)places_address += 1;
                                                goto go_on_7;
                                            }
                                            extra_row_scan++;
                                            extra_row_address += 18;
                                        } while (extra_row_scan < extra_scan_count);
                                        places_address = (s32)this + extra_row_index * 18 + 17;
                                        *(s8 *)places_address += 1;
                                    } else {
                                        places_address = (s32)this + extra_row_index * 18 + 17;
                                        *(s8 *)places_address += 1;
                                    }
                                } else {
                                    places_address = (s32)this + extra_row_index * 18 + 17;
                                    *(s8 *)places_address += 1;
                                }
                            }
                        }
                        goto go_on_7;
                    }
                    if (first_club_flag == -1) {
                        if (second_paired_club->euro_flag == -1) {
                            first_club_nation = first_paired_club->nation;
                            pair_seeding = frame.text[7] * 10 + place_kind;
                            first_row_index = *(s32 *)&frame.text[36];
                            frame.text[10] = pair_seeding;
                            *(s32 *)&frame.text[28] = first_row_index;
                            if (first_club_nation != 0) {
                                first_places_total = *(s32 *)&frame.text[12] + 1;
                                first_paired_club->euro_flag = UEFA_CUP;
                                first_paired_club->euro_seeding = pair_seeding;
                                *(s32 *)&frame.text[12] = first_places_total;
                                if (first_row_index == -1) {
                                    first_scan_count = this->nation_count;
                                    first_row_address = (s32)this;
                                    for (j = 0; j < first_scan_count; j++) {
                                        if (*(s32 *)first_row_address == first_paired_club->nation->id) {
                                            *(s32 *)&frame.text[28] = j;
                                            break;
                                        }
                                        first_row_address += 18;
                                    }
                                }
                                *(s8 *)((s32)this + *(s32 *)&frame.text[28] * 18 + 17) += 1;
                            }
                            second_club_again = (Club *)*(s32 *)&frame.text[40];
                            second_row_index = *(s32 *)&frame.text[36];
                            if (second_club_again->nation != 0 && second_club_again->euro_flag == -1) {
                                second_cup_flag_value = UEFA_CUP;
                                second_club_again->euro_seeding = pair_seeding;
                                second_club_again->euro_flag = second_cup_flag_value;
                                *(s32 *)&frame.text[12] += 1;
                                if (second_row_index == -1) {
                                    second_scan_count = this->nation_count;
                                    second_row_scan = 0;
                                    if (second_scan_count > 0) {
                                        second_nation_id = second_club_again->nation->id;
                                        second_row_address = (s32)this;
                                        do {
                                            if (*(s32 *)second_row_address == second_nation_id) {
                                                second_row_index = second_row_scan;
                                                places_address = (s32)this + second_row_index * 18 + 17;
                                                *(s8 *)places_address += 1;
                                                goto go_on_7;
                                            }
                                            second_row_scan++;
                                            second_row_address += 18;
                                        } while (second_row_scan < second_scan_count);
                                        places_address = (s32)this + second_row_index * 18 + 17;
                                        *(s8 *)places_address += 1;
                                    } else {
                                        places_address = (s32)this + second_row_index * 18 + 17;
                                        *(s8 *)places_address += 1;
                                    }
                                } else {
                                    places_address = (s32)this + second_row_index * 18 + 17;
                                    *(s8 *)places_address += 1;
                                }
                            }
                            goto go_on_7;
                        }
                        if (first_club_flag == -1) {
                            second_paired_club = first_paired_club;
                        }
                    }
                    other_row_index = *(s32 *)&frame.text[36];
                    if (second_paired_club != 0 && second_paired_club->nation != 0 && second_paired_club->euro_flag == -1) {
                        other_cup_flag_value = UEFA_CUP;
                        second_paired_club->euro_seeding = frame.text[10];
                        other_places_total = *(s32 *)&frame.text[12] + 1;
                        second_paired_club->euro_flag = other_cup_flag_value;
                        *(s32 *)&frame.text[12] = other_places_total;
                        if (other_row_index == -1) {
                            other_row_address = (s32)this;
                            for (i = 0; i < this->nation_count; i++) {
                                if (*(s32 *)other_row_address == second_paired_club->nation->id) {
                                    other_row_index = i;
                                    break;
                                }
                                other_row_address += 18;
                            }
                        }
                        places_address = (s32)this + other_row_index * 18 + 17;
                        *(s8 *)places_address += 1;
                    }
                }
            }
            go_on_7:;
            row_limit = this->nation_count;
            rank = frame.text[11] += 1;
        } while (rank < row_limit);
    }
}

// fn_00904e30 plays
void UefaSeeding::fill_intertoto_places(char *list, s32 count)
{
    s16 entered;
    s32 record;
    s32 row_address;
    s32 index;
    s8 i;
    s8 place;
    s32 found_index;
    s32 nation_count_2;
    s32 nation_id;
    Nation *nation;
    Club *club;
    s32 nation_slot;
    s32 seeding;
    char *shortlist;
    s32 j;
    Club *extra_club;
    s32 extra_slot;
    s32 holder_index;
    s32 nation_count_3;
    s32 nation_2;
    Club *first_club;
    s32 other_nation_slot;
    i = 0;
    entered = 0;
    while (entered < 60) {
        if (i < 8) {
            seeding = 1;
        } else {
            seeding = i >= 12 ? 3 : 2;
        }
        if (i == this->nation_count) {
            i = 0;
        }
        index = i;
        row_address = index * 18 + (s32)this;
        record = row_address;
        if (*(s32 *)row_address == ENGLAND) {
            first_club = pick_fair_play_club();
            if (first_club == 0) {
                first_club = find_nation_club(list, count, *(s32 *)record, 1, 1, 1);
            }
            if (first_club != 0 && first_club->nation != 0 && first_club->euro_flag == -1) {
                first_club->euro_flag = INTER_TOTO_CUP;
                entered++;
                first_club->euro_seeding = seeding;
                holder_index = index;
                if (index == -1) {
                    nation_count_3 = this->nation_count;
                    holder_index = 0;
                    if (nation_count_3 > 0) {
                        nation_2 = first_club->nation->id;
                        other_nation_slot = (s32)this;
                        do {
                            if (*(s32 *)other_nation_slot == nation_2) {
                                goto go_on;
                            }
                            holder_index++;
                            other_nation_slot += 18;
                        } while (holder_index < nation_count_3);
                        holder_index = index;
                    } else {
                        holder_index = index;
                    }
                }
            go_on:;
                *(s8 *)((s32)this + holder_index * 18 + 17) += 1;
            }

            if (*(s8 *)(record + 14) == 2) {
                extra_club = pick_fair_play_club();
                if (extra_club == 0) {
                    extra_club = find_nation_club(list, count, *(s32 *)record, 1, 1, 1);
                }
                if (extra_club != 0 && extra_club->nation != 0 && extra_club->euro_flag == -1) {
                    extra_club->euro_flag = INTER_TOTO_CUP;
                    entered++;
                    extra_club->euro_seeding = seeding + 1;
                    if (index == -1) {
                        extra_slot = (s32)this;
                        for (j = 0; j < this->nation_count; j++) {
                            if (*(s32 *)extra_slot == extra_club->nation->id) {
                                index = j;
                                break;
                            }
                            extra_slot += 18;
                        }
                    }
                    *(s8 *)((s32)this + index * 18 + 17) += 1;
                }
            }

            shortlist = this->shortlist_clubs;
            if (shortlist != 0) {
                free_memory((s32)shortlist);
                this->shortlist_clubs = 0;
                this->shortlist_count = 0;
            }
        } else {
            for (place = 0; place < *(s8 *)(record + 14); place++) {
                if (entered >= 60) {
                    break;
                }
                club = find_nation_club(list, count, *(s32 *)record, 1, 1, 0);
                if (club != 0) {
                    nation = club->nation;
                    if (nation != 0 && club->euro_flag == -1) {
                        club->euro_flag = INTER_TOTO_CUP;
                        club->euro_seeding = place + seeding;
                        entered++;
                        found_index = index;
                        if (index == -1) {
                            nation_count_2 = this->nation_count;
                            found_index = 0;
                            if (nation_count_2 > 0) {
                                nation_id = nation->id;
                                nation_slot = (s32)this;
                                do {
                                    if (*(s32 *)nation_slot == nation_id) {
                                        goto go_on_4;
                                    }
                                    found_index++;
                                    nation_slot += 18;
                                } while (found_index < nation_count_2);
                                found_index = index;
                            } else {
                                found_index = index;
                            }
                        }
                    go_on_4:;
                        *(s8 *)((s32)this + found_index * 18 + 17) += 1;
                    }
                }
            }
        }
        i++;
    }
}

// fn_009050d0 exact alone
#include "match.h"

s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
extern "C" u32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_club_entries();  // fn_00905ce0
#pragma pack(push, 1)
struct Item_ {
    s32 person;
    s32 id;
    s8 sub;
    s16 date;
    s8 part;
};
#pragma pack(pop)
inline s32 order_(const Item_ &a, const Item_ *b)
{
    s32 diff = a.id - b->id;
    if (diff != 0) {
        return diff;
    }
    if (a.sub == -1 || b->sub == -1) {
        return 0;
    }
    diff = b->date - a.date;
    if (diff != 0) {
        return diff;
    }
    diff = a.part - b->part;
    if (diff != 0) {
        return diff;
    }
    return b->sub - a.sub;
}
struct T {
    u32 fn_009050d0(u32, s16, s32, s8, s32, s32);
};

u32 T::fn_009050d0(u32 list, s16 count, s32 nation_id, s8 position, s32 skip_entered, s32 skip_human)
{
    Item_ key;
    Item_ *last = (Item_ *)list + count - 1;
    key.id = nation_id;
    key.sub = -1;
    Item_ *found = (Item_ *)search_sorted_array((u32)&key, list, count, 12, (u32)compare_club_entries);
    if (found != 0) {
        while (found > (Item_ *)list) {
            found--;
            if (order_(key, found) != 0) {
                found++;
                break;
            }
        }
        s8 left = position - 1;
        while (found < last) {
            if (skip_entered != 0 && found->person != 0 && *(s32 *)(found->person + 475) != -1) {
                found++;
                continue;
            }
            if (skip_human != 0 && found->person != 0 && is_managed_by_human(found->person, 0, 1, 0, 0) != 0) {
                found++;
                continue;
            }
            if (left == 0) {
                break;
            }
            found++;
            left--;
        }
        if (left == 0 && order_(key, found) == 0) {
            return found->person;
        }
    }
    return 0;
}

// fn_00905230 exact
u32 UefaCup::load_uefa_seeding()
{
    char unused[256];
    char unused_2[256];
    char *file;
    char *zero;
    char *list_count;
    char *list;
    char *old_list;
    char *count;
    file = open_file(build_file_path(data_folder, load_uefa_seeding_text_1), binary_read_mode);
    zero = 0;
    if (file != 0) {
        count = (char *)&this->seeding_nation_count;
        if (read_file((s32)count, 1, 1, file) != 1) {
            REPORT_ERROR(uefa_seeding_source, 1524);
            return 0;
        }
        if (read_file((s32)this, 18, *count, file) != *count) {
            REPORT_ERROR(uefa_seeding_source, 1533);
            return 0;
        }
        if (read_file((s32)&this->field_439, 2, 1, file) != 1) {
            REPORT_ERROR(uefa_seeding_source, 1541);
            return 0;
        }
        for (s8 i = 0; i < *count; i++) {
            *(s32 *)((s32)this + i * 18 + 4) = (s32)&nations[*(s32 *)((s32)this + i * 18)];
        }
        list_count = (char *)&this->field_43f;
        if (read_file((s32)list_count, 1, 1, file) != 1) {
            REPORT_ERROR(uefa_seeding_source, 1555);
            return 0;
        }
        if (*list_count != (s8)(s32)zero) {
            old_list = this->field_43b;
            if (old_list != zero) {
                free_memory((s32)old_list);
            }
            list = (char *)allocate(120);
            this->field_43b = list;
            if (list == zero) {
                REPORT_ERROR(uefa_seeding_source, 1571);
                return 0;
            }
            if (read_file((s32)list, 4, *list_count, file) != *list_count) {
                REPORT_ERROR(uefa_seeding_source, 1579);
                return 0;
            }
        }
        if (read_file((s32)(this + 1), 12, 50, file) != 50) {
            REPORT_ERROR(uefa_seeding_source, 1588);
            return 0;
        }
        close_file((s32)file);
        return 1;
    }
    return 0;
}

// fn_00905510 exact
void UefaSeeding::save_uefa_seeding()
{
    char *file;
    char *count_field;
    char *count;
    file = open_file(build_file_path(data_folder, load_uefa_seeding_text_1), binary_write_mode);
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(uefa_seeding_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1615);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    count = (char *)&this->nation_count;
    if (write_file((s32)count, 1, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(uefa_seeding_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1623);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)this, 18, *count, file) != *count) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(uefa_seeding_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 1632);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)&this->year, 2, 1, file) != 1) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(uefa_seeding_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 1640);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    count_field = (char *)&this->shortlist_count;
    if (write_file((s32)count_field, 1, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(uefa_seeding_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 1647);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    s8 shortlist_size = *count_field;
    if (shortlist_size != 0 && write_file((s32)this->shortlist_clubs, 4, shortlist_size, file) != *count_field) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(uefa_seeding_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 1657);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    if (write_file((s32)(this + 1), 12, 50, file) != 50) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(uefa_seeding_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 1666);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    close_file((s32)file);
}

// fn_00905790 exact
void UefaSeeding::set_competition_record(s32 competition_id, s32 first_value, s32 second_value)
{
    char unused[256];
    char unused_2[256];
    CompStats *entry;
    Continent *continent;
    continent = competitions[competition_id].continent;
    s8 slot = -1;
    if (continent != 0 && continent->id == EUROPE) {
        s8 i = 0;
        while (i < 50) {
            s32 entry_id = *(s32 *)((s32)this + i * 12 + 1088);
            if (entry_id == competition_id) {
                slot = i;
                break;
            }
            if (slot == -1 && entry_id == -1) {
                slot = i;
            }
            i++;
        }
        if (slot == -1) {
            REPORT_ERROR(uefa_seeding_source, 1714);
            return;
        }
        entry = (CompStats *)((s32)this + slot * 12);
        entry->field_440 = competition_id;
        *(s32 *)((s32)this + slot * 12 + 1092) = first_value;
        entry->field_448 = second_value;
    }
}

// fn_009058b0 exact
u32 UefaSeeding::add_nation_points(Nation *nation, u32 amount)
{
    UefaSeeding *self = this;
    Club *record;
    record = get_national_team(nation);
    s32 index = record->euro_seeding;
    u32 entry = (u32)self + (u32)(index * 9) * 2u + 0xfu;
    *(u16 *)entry = (u16)(*(u16 *)entry + (u16)(s16)(s8)amount);
    return entry;
}

// fn_009058e0 exact
struct Words2 {
    u32 at[2];
};

void announce_draw_dates()
{
    u8 text[8];
    Date date(4, 7, game_year, 4);
    Date date_2(1, 8, game_year, 4);
    Date date_3(2, 1, game_year, 1);
    *(Words2 *)text = *(Words2 *)&game_date;
    if (*(s16 *)&text[2] == date.year && (s16)*(s32 *)text == date.day) {
        squad_numbers->select_continental_squads(1);
    } else {
        *(Words2 *)text = *(Words2 *)&game_date;
        if (*(s16 *)&text[2] == date_2.year && (s16)*(s32 *)text == date_2.day) {
            squad_numbers->select_continental_squads(2);
        } else {
            *(Words2 *)text = *(Words2 *)&game_date;
            if (*(s16 *)&text[2] == date_3.year && (s16)*(s32 *)text == date_3.day && game_year != 2001) {
                squad_numbers->select_continental_squads(3);
            }
        }
    }
}

// fn_009059e0 plays alone
#include "game.h"
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

void UefaSeeding::apply_euro_config(char *list, s16 count)
{
    u8 search_key[20];
    char *config_file;
    s32 has_line;
    s32 swapped_entry_tail;
    Club **found;
    s32 next_insert_entry;
    u32 previous_entry;
    Club **cursor;
    u32 following_entry;
    s32 swapped_nation_id;
    Club *swapped_club;
    u32 last_entry;
    Nation *nation;
    s8 i;
    s32 key_difference;
    s8 key_sub_code;
    s8 previous_sub_code;
    s16 key_date;
    s32 key_nation_id;
    last_entry = (u32)list + count * 12 - 12;
    config_file = open_file(build_file_path(extra_data_folder, apply_euro_config_text_1), text_read_mode);
    if (config_file != 0) {
        has_line = read_text_line(config_file, text_buffer);
        if (has_line != 0) {
            do {
                if (text_buffer[0] == 42) {
                    i = 0;
                    while (i < this->nation_count && here::find_substring((u32)text_buffer, (s32)get_nation_name((Nation *)*(s32 *)((s32)this + i * 18 + 4))) == 0) {
                        i++;
                    }
                    if (i < this->nation_count && (nation = (Nation *)*(s32 *)((s32)this + i * 18 + 4)) != 0) {
                        *(s32 *)&search_key[4] = nation->id;
                        *(s8 *)&search_key[8] = -1;
                        found = (Club **)here::search_sorted_array((u32)search_key, (u32)list, count, 12, (u32)compare_club_entries);
                        if (found == 0) {
                            has_line = read_text_line(config_file, text_buffer);
                        } else {
                            if ((u32)found > (u32)list) {
                                key_date = *(s16 *)&search_key[9];
                                key_sub_code = *(s8 *)&search_key[8];
                                key_nation_id = *(s32 *)&search_key[4];
                                do {
                                    previous_entry = (u32)(found - 3);
                                    key_difference = key_nation_id - (s32)found[-2];
                                    if (key_difference == 0 && key_sub_code != -1) {
                                        previous_sub_code = *(s8 *)(previous_entry + 8);
                                        if (previous_sub_code != -1) {
                                            key_difference = *(s16 *)(previous_entry + 9) - key_date;
                                            if (key_difference == 0) {
                                                key_difference = *(s8 *)&search_key[11] - *(s8 *)(previous_entry + 11);
                                                if (key_difference == 0) {
                                                    key_difference = previous_sub_code - key_sub_code;
                                                }
                                            }
                                        }
                                    }
                                    if (key_difference != 0) {
                                        previous_entry = (u32)found;
                                        break;
                                    }
                                    found = (Club **)previous_entry;
                                } while (previous_entry > (u32)list);
                                found = (Club **)previous_entry;
                            }
                            has_line = read_text_line(config_file, text_buffer);
                            while (has_line != 0 && text_buffer[0] != 42) {
                                cursor = found;
                                if ((u32)found < last_entry) {
                                    while (1) {
                                        if (here::find_substring((u32)text_buffer, (s32)get_club_name(*cursor)) == 0) {
                                            following_entry = (u32)(cursor + 3);
                                            if ((s32)cursor[3]->nation == (s32)nation) {
                                                cursor = (Club **)following_entry;
                                                if (following_entry >= last_entry) {
                                                    break;
                                                }
                                            } else {
                                                break;
                                            }
                                        } else {
                                            next_insert_entry = (s32)(found + 3);
                                            swapped_club = *found;
                                            swapped_nation_id = (s32)found[1];
                                            swapped_entry_tail = (s32)found[2];
                                            *found = *cursor;
                                            found[1] = cursor[1];
                                            found[2] = cursor[2];
                                            *cursor = swapped_club;
                                            cursor[1] = (Club *)swapped_nation_id;
                                            cursor[2] = (Club *)swapped_entry_tail;
                                            found = (Club **)next_insert_entry;
                                            break;
                                        }
                                    }
                                }
                                has_line = read_text_line(config_file, text_buffer);
                            }
                        }
                    } else {
                        has_line = read_text_line(config_file, text_buffer);
                    }
                }
            } while (has_line != 0);
            close_file((s32)config_file);
            return;
        }
        close_file((s32)config_file);
    }
}

// fn_00905c60 exact
void UefaSeeding::get_nation_places(Nation *key, s32 first, s32 second)
{
    UefaSeeding *self = this;
    s32 index = 0;
    *(u8 *)second = 1;
    *(u8 *)first = 1;
    if (self->nation_count <= 0) {
        return;
    }
    u32 cursor = (u32)self + 0xcu;
    do {
        if (*(u32 *)(cursor - 8u) == (u32)key) {
            *(u8 *)first = *(u8 *)cursor;
            *(u8 *)second = *(u8 *)(cursor + 1u);
        }
        ++index;
        cursor += 0x12u;
    } while (index < self->nation_count);
}

// fn_00905cb0 exact
s32 compare_scores_descending_uefa_seeding(s32 left, s32 right)
{
    if (*(float *)(left + 8) > *(float *)(right + 8)) {
        return -1;
    }
    if (*(float *)(left + 8) < *(float *)(right + 8)) {
        return 1;
    }
    return 0;
}

// fn_00905ce0 exact
s32 compare_club_entries(s32 first, s32 second)
{
    s32 nation_difference = *(s32 *)(first + 4) - *(s32 *)(second + 4);
    if (nation_difference == 0) {
        s8 first_position = *(s8 *)(first + 8);
        if (first_position != -1) {
            s8 second_position = *(s8 *)(second + 8);
            if (second_position != -1) {
                s32 reputation_difference = *(s16 *)(second + 9) - *(s16 *)(first + 9);
                if (reputation_difference == 0) {
                    s32 place_difference = *(s8 *)(first + 11) - *(s8 *)(second + 11);
                    if (place_difference == 0) {
                        return second_position - first_position;
                    }
                    return place_difference;
                }
                return reputation_difference;
            }
        }
        return 0;
    }
    return nation_difference;
}

// fn_00905d40 plays
namespace here {
    s32 find_substring(s32, s32) throw();  // fn_00945a60
}

void check_euro_config()
{
    char out_line[200];
    s32 has_line;
    char *file;
    Club *club;
    s32 j;
    s32 i;
    file = open_file(build_file_path(extra_data_folder, apply_euro_config_text_1), text_read_mode);
    if (file != 0) {
        has_line = read_text_line(file, out_line);
        if (has_line != 0) {
            do {
                if (out_line[0] == 42) {
                    for (i = 0; i < nation_count; i++) {
                        if (here::find_substring((u32)out_line, (s32)get_nation_name(&nations[i])) != 0) {
                            if (&nations[i] == 0) {
                                break;
                            }
                            has_line = read_text_line(file, out_line);
                            if (has_line != 0) {
                                while (out_line[0] != 42) {
                                    j = 0;
                                    club = 0;
                                    if (club_count > 0) {
                                        do {
                                            if (here::find_substring((u32)out_line, (s32)get_club_name(&clubs[j])) != 0) {
                                                club = &clubs[j];
                                                break;
                                            }
                                            j++;
                                            club++;
                                        } while (j < club_count);
                                    }
                                    if (club == 0) {
                                        print_to_text(text_buffer, check_euro_config_text_1, out_line);
                                        show_message(error_title, text_buffer, 0);
                                    }
                                    has_line = read_text_line(file, out_line);
                                    if (has_line == 0) {
                                        close_file((s32)file);
                                        return;
                                    }
                                }
                                goto next_round;
                            }
                            close_file((s32)file);
                            return;
                        }
                    }
                    print_to_text(text_buffer, check_euro_config_text_2, out_line);
                    show_message(error_title, text_buffer, 0);
                    has_line = read_text_line(file, out_line);
                }
            next_round:;
            } while (has_line != 0);
        }
        close_file((s32)file);
    }
}
