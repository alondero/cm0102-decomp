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
    s32 fn_007875e0(s32);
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
                        if (((T *)news_manager)->fn_007875e0(*(s32 *)(*(s32 *)(cup + 177) + offset)) != 0) {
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

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 ENGLISH_PREMIER_DIVISION[];  // g_009cf5bc
extern "C" u8 uefa_seeding_source[];  // g_00aa1a1c
extern "C" u8 competition_objects[];  // g_00adadfc
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 game_year[];  // g_00ae2c92
extern "C" u8 left_button_down[];  // g_00b67a34
extern "C" u8 news_manager[];  // g_00b7431c
void show_message(s32, s32, s32);  // fn_005e8290
s32 is_managed_by_human(s32, s32, u8, s32, s32);  // fn_00600a50
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct T {
    void add_(s32);
    void set_value(s32, s32);  // fn_00785790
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
        club_base = *(s32 *)clubs;
        remaining = count;
        do {
            club_index = *(s32 *)entry;
            club_address = (Club *)(club_base + club_index * 581);
            candidate = (Club *)(s32)club_address;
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
    void fn_00945333(s32, s32, s32, s32) throw();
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
    here::fn_00945333((s32)this, this->nation_count, 18, (u32)compare_scores_descending_uefa_seeding);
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
    u8 whole_frame[512];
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
    s32 value;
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
                record->field_c = 0;
            }
            if (i < 3) {
                record->field_c = 4;
            } else if (i < 6) {
                record->field_c = 3;
            } else if (i < 15) {
                record->field_c = 2;
            } else if (i < 48) {
                record->field_c = 1;
            } else {
                record->field_c = 0;
            }
            second_id = record->nation_id;
            if (second_id == LIECHTENSTEIN || second_id == SAN_MARINO) {
                record->field_d = 0;
            }
            if (i < 6) {
                record->field_d = 3;
            } else if (i < 8) {
                record->field_d = 4;
            } else if (i < 15) {
                record->field_d = 2;
            } else if (i < 21) {
                record->field_d = 3;
            } else if (i < 48) {
                record->field_d = 2;
            } else if (i < 50) {
                record->field_d = 1;
            }
            third_id = record->nation_id;
            if (third_id != MOLDOVA && third_id != SAN_MARINO && third_id != ANDORRA && third_id != BOSNIA_HERZEGOVINA && third_id != LIECHTENSTEIN) {
                if (third_id == SCOTLAND) {
                    record->field_e = 1;
                    continue;
                }
                game_year_2 = game_year;
                if (third_id == FRANCE && game_year_2 == 2001) {
                    record->field_e = 4;
                    continue;
                }
                if (third_id == GERMANY && game_year_2 == 2001) {
                    record->field_e = 3;
                    continue;
                }
                value = PORTUGAL;
                if (third_id != value && third_id != NORWAY && third_id != SPAIN && third_id != RUSSIA || game_year_2 != 2001) {
                    if (third_id == ENGLAND && game_year_2 != 2001) {
                        record->field_e = 1;
                        continue;
                    }
                    if ((third_id == ITALY || third_id == value) && game_year_2 == 2001) {
                        record->field_e = 1;
                        continue;
                    }
                    if (intertoto_count >= 16 && (third_id != BELGIUM || game_year_2 != 2000)) {
                        if (intertoto_count < 43) {
                            intertoto_count++;
                            record->field_e = 1;
                            continue;
                        }
                        intertoto_count++;
                        record->field_e = 0;
                        continue;
                    }
                    intertoto_count++;
                    record->field_e = 2;
                    continue;
                }
            }
            record->field_e = 0;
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
    s32 fn_00945333(s32, s32, s32, s32) throw();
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
        if (club->nation != 0 && is_human_club(club) == 0 && club->nation->continent != 0 && club->nation->continent->id == EUROPE) {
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
    s32 result = here::fn_00945333((s32)list, count, 12, (u32)compare_club_entries);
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
        s8 value;
        u8 text[6];
        u8 unused_2[1];
        char text_c[84];
        u8 unused_3[520];
    } frame;
    UefaSeeding *self = this;
    s8 rank;
    Club *club;
    s8 place;
    s8 result;
    s32 result_2;
    s32 row_offset;
    s32 i;
    UefaSeeding *seeding;
    s8 value_3;
    s32 found_index;
    s32 rank_index;
    s32 record_count;
    s32 wanted_id;
    Nation *nation;
    s32 record_row;
    s32 euro_flag;
    s8 value_4;
    s32 nation_count_2;
    s32 nation_id;
    Nation *nation_2;
    Club *holder;
    s32 record;
    s32 euro_flag_2;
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
    if (holder != 0 && (nation_2 = holder->nation) != 0 && holder->euro_flag == -1) {
        euro_flag_2 = EUROPEAN_CHAMPIONS_CUP;
        holder->euro_seeding = 1;
        holder->euro_flag = euro_flag_2;
        i = 0;
        nation_count_2 = self->nation_count;
        *(s32 *)&frame.text_c[40] = 1;
        if (nation_count_2 > 0) {
            nation_id = nation_2->id;
            record = (s32)self;
            do {
                if (*(s32 *)record == nation_id) {
                    break;
                }
                i++;
                record += 18;
            } while (i < nation_count_2);
        }
        if (i >= nation_count_2) {
            i = -1;
        }
        row_offset = i * 9;
        frame.text_c[1] = 15;
        result_2 = (s32)self + row_offset * 2 + 17;
        *(s8 *)result_2 += 1;
    } else {
        char file_name[256];
        char file_type[256];
        split_path(uefa_seeding_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 861);
        result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    result = self->nation_count;
    rank = 0;
    if (result > 0) {
        while (1) {
            if (rank < 3) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[8];
            } else if (rank < 6) {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[32];
                value_4 = 0;
            } else if (rank < 9) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[16];
            } else if (rank < 10) {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[24];
                value_4 = 0;
            } else if (rank < 15) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[48];
            } else if (rank < 16) {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[64];
                value_4 = 0;
            } else if (rank < 29) {
                value_4 = 0;
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[76];
            } else {
                *(s32 *)&frame.value = *(s32 *)&frame.text_c[56];
                value_4 = 1;
            }
            *(s8 *)&frame.text[3] = value_4;
            frame.text_c[72] = 1;
            rank_index = rank;
            seeding = self;
            do {
                club = seeding->find_nation_club(list, count, *(s32 *)((s32)self + rank_index * 18), *(s32 *)&frame.text_c[72], 0, 0);
                place = 1;
                while (place < 5) {
                    if (*(s8 *)((u32)&frame.value + place) != 0) {
                        if (*(s8 *)((u32)frame.text_c + place) == 0) {
                            if (place + 1 < 5) {
                                *(s8 *)((u32)frame.text + place) += 1;
                            }
                            *(s8 *)((u32)&frame.value + place) -= 1;
                        } else {
                            if (club != 0) {
                                nation = club->nation;
                                if (nation != 0 && club->euro_flag == -1) {
                                    euro_flag = EUROPEAN_CHAMPIONS_CUP;
                                    club->euro_seeding = place;
                                    club->euro_flag = euro_flag;
                                    *(s32 *)&frame.text_c[40] += 1;
                                    found_index = rank_index;
                                    if (rank_index == -1) {
                                        record_count = seeding->nation_count;
                                        found_index = 0;
                                        if (record_count > 0) {
                                            wanted_id = nation->id;
                                            record_row = *(s32 *)&frame.text_c[44];
                                            do {
                                                if (*(s32 *)record_row == wanted_id) {
                                                    break;
                                                }
                                                found_index++;
                                                record_row += 18;
                                            } while (found_index < record_count);
                                        }
                                        if (found_index < record_count) {
                                            seeding = (UefaSeeding *)*(s32 *)&frame.text_c[44];
                                        } else {
                                            found_index = rank_index;
                                        }
                                    }
                                    *(s8 *)((s32)seeding + found_index * 18 + 17) += 1;
                                    *(s8 *)((u32)frame.text_c + place) -= 1;
                                }
                            }
                            club = (Club *)((u32)&frame.value + place);
                            *(s8 *)club -= 1;
                            break;
                        }
                    }
                    place++;
                }
                value_3 = frame.text_c[72] += 1;
            } while (value_3 < 8);
            rank++;
            if (rank >= seeding->nation_count) {
                break;
            }
            self = seeding;
        }
        return (u8)rank;
    }
    return (u8)result;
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
    s8 nation_count_2;
    s8 rank;
    s32 value;
    s32 value_2;
    s32 i;
    s32 value_3;
    s32 count_2;
    s32 value_4;
    s32 count_3;
    Club *club;
    Club *club_2;
    s32 value_5;
    s32 value_6;
    s32 euro_flag;
    s32 euro_flag_2;
    s32 nation_count_3;
    s32 nation;
    Club *club_3;
    s32 value_7;
    s32 euro_flag_3;
    s8 euro_seeding;
    s8 count_4;
    s32 j;
    s32 nation_count_4;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    Nation *nation_2;
    s32 nation_count_5;
    s32 nation_id_3;
    Nation *nation_3;
    Club *nation_club;
    s32 value_12;
    s32 value_13;
    s8 euro_seeding_2;
    s32 *row;
    s32 record_address;
    s8 value_14;
    s32 value_15;
    s32 count_5;
    Club *nation_club_2;
    Competition *competition;
    s8 nation_slot_key_nation;
    Nation *nation_4;
    s8 text_2;
    s32 nation_count_6;
    s32 nation_5;
    s32 value_17;
    s32 value_18;
    s8 euro_seeding_3;
    Nation *nation_6;
    Club *club_4;
    s32 club_index;
    s32 count_6;
    Club *club_5;
    s32 club_index_2;
    s32 value_21;
    s32 *pointer;
    s32 nation_id_2;
    s8 nation_slot_key_nation_2;
    Nation *nation_7;
    s8 value_23;
    s32 drive;
    s8 nation_slot_key_nation_3;
    Nation *nation_8;
    s8 value_24;
    Nation *nation_9;
    Club *holder;
    s8 places;
    s8 nation_count_7;
    s8 nation_count_8;
    s8 second_random;
    s8 third_random;
    s8 text_3;
    s8 nation_count_9;
    s8 nation_count_10;
    s8 first_random;
    s32 i_2;
    s32 nation_count_11;
    s32 nation_id;
    Nation *nation_10;
    s32 record;
    s32 euro_flag_4;
    Competition *cup;
    Competition *competitions_2;
    s32 competition_offset;
    s32 uefa_cup;
    s32 competition_index_scaled;
    uefa_cup = UEFA_CUP;
    competitions_2 = competitions;
    competition_index_scaled = uefa_cup * 3;
    frame.text[7] = 1;
    competition_offset = competition_index_scaled * 36 - uefa_cup;
    *(s32 *)&frame.text[12] = 0;
    cup = (Competition *)(competition_offset + (s32)competitions_2);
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
    nation_9 = 0;
    holder = get_latest_placed_club(cup, 0);
    if (holder != 0) {
        nation_10 = holder->nation;
        nation_9 = 0;
        if (nation_10 != 0) {
            nation_9 = 0;
            if (holder->euro_flag == -1) {
                euro_flag_4 = UEFA_CUP;
                holder->euro_seeding = 1;
                holder->euro_flag = euro_flag_4;
                i_2 = 0;
                nation_count_11 = this->nation_count;
                *(s32 *)&frame.text[12] = 1;
                if (nation_count_11 > 0) {
                    nation_id = nation_10->id;
                    record = (s32)this;
                    do {
                        if (*(s32 *)record == nation_id) {
                            goto go_on;
                        }
                        i_2++;
                        record += 18;
                    } while (i_2 < nation_count_11);
                    i_2 = -1;
                } else {
                    i_2 = -1;
                }
                go_on:;
                *(s8 *)((s32)this + i_2 * 18 + 17) += 1;
                nation_9 = holder->nation;
            }
        }
    }
    first_random = random_below(this->nation_count);
    nation_count_10 = this->nation_count;
    frame.text[19] = first_random;
    second_random = random_below(nation_count_10);
    nation_count_9 = this->nation_count;
    frame.text[18] = second_random;
    third_random = random_below(nation_count_9);
    while (1) {
        text_3 = frame.text[19];
        frame.text[17] = third_random;
        if (text_3 != second_random && text_3 != third_random && second_random != third_random) {
            break;
        }
        second_random = random_below(this->nation_count);
        nation_count_8 = this->nation_count;
        frame.text[18] = second_random;
        third_random = random_below(nation_count_8);
    }
    nation_count_7 = this->nation_count;
    frame.text[11] = 0;
    if (nation_count_7 > 0) {
        rank = frame.text[11];
        do {
            if (rank < 6) {
                *(s16 *)frame.text = *(s16 *)&frame.text[44];
                places = 0;
            } else if (rank < 8) {
                places = 0;
                *(s16 *)frame.text = *(s16 *)&frame.text[60];
            } else if (rank < 15) {
                *(s16 *)frame.text = *(s16 *)&frame.text[56];
                places = 1;
            } else if (rank < 17) {
                places = 2;
                *(s16 *)frame.text = *(s16 *)&frame.text[64];
            } else if (rank < 21) {
                *(s16 *)frame.text = *(s16 *)&frame.text[48];
                places = 3;
            } else if (rank < 48) {
                places = frame.text[34];
                *(s16 *)frame.text = *(s16 *)&frame.text[32];
            } else {
                *(s16 *)frame.text = *(s16 *)&frame.text[52];
                places = 1;
            }
            frame.text[2] = places;
            *(s32 *)&frame.text[36] = rank;
            record_address = rank * 18 + (s32)this;
            row = (s32 *)record_address;
            if (*(s32 *)(record_address + 4) == (s32)nation_9) {
                frame.text[1]--;
            }
            if (rank == frame.text[19] || rank == frame.text[18] || rank == frame.text[17]) {
                frame.text[2]++;
            }
            text_2 = 0;
            club_2 = 0;
            count_4 = 1;
            frame.text[6] = 0;
            *(s32 *)&frame.text[28] = 0;
            *(s32 *)&frame.text[40] = 0;
            frame.text[9] = 1;
            do {
                frame.text[8] = 0;
                value_24 = *(s8 *)((u32)frame.text + count_4);
                frame.text[27] = value_24;
                if (value_24 > 0) {
                    frame.text[10] = count_4;
                    do {
                        if (text_2 == 0) {
                            nation_8 = (Nation *)row[1];
                            if (nation_8->league_selected != 0) {
                                nation_slot_key_nation_3 = find_nation_slot_key_nation(nation_8);
                                drive = *(s32 *)((u32)nation_slot_competitions + nation_slot_key_nation_3 * 72);
                                *(s32 *)&frame.text[20] = drive;
                                if (drive == 0) {
                                    {
                                        char file_name[256];
                                        char file_type[256];
                                        split_path(uefa_seeding_source, (char *)drive, (char *)drive, file_name, file_type);
                                        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1048);
                                        show_message(error_title, message_text, 0);
                                        value_23 = frame.text[8] - 1;
                                        left_button_down = 0;
                                    }
                                    frame.text[8] = value_23;
                                    value_14 = frame.text[8] += 1;
                                    text_2 = frame.text[6];
                                    continue;
                                }
                                nation_club_2 = get_latest_placed_club((Competition *)*(s32 *)&frame.text[20], 0);
                                if (nation_club_2 == 0 || nation_club_2->nation == 0) {
                                    nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                }
                                if (nation_club_2->euro_flag != -1) {
                                    nation_club_2 = get_latest_placed_club((Competition *)*(s32 *)&frame.text[20], 1);
                                    if (nation_club_2 == 0 || nation_club_2->nation == 0 || ((Nation *)row[1])->id == BELGIUM) {
                                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                    }
                                    if (nation_club_2->euro_flag != -1) {
                                        if (competition_objects != 0) {
                                            nation_7 = (Nation *)row[1];
                                            *(s32 *)&frame.text[20] = *(s32 *)*(s32 *)&frame.text[20];
                                            nation_slot_key_nation_2 = find_nation_slot_key_nation(nation_7);
                                            if (*(s16 *)(*(s32 *)((s32)competition_objects + *(s32 *)&frame.text[20] * 4) + 64) != *(u16 *)((u32)g_00b63d7b + nation_slot_key_nation_2 * 72)) {
                                                nation_id_2 = ((Nation *)row[1])->id;
                                                if (nation_id_2 != SPAIN && nation_id_2 != BELGIUM) {
                                                    club_5 = 0;
                                                    value_21 = *(s32 *)&frame.text[20];
                                                    club_index = -1;
                                                    count_6 = 0;
                                                    pointer = (s32 *)(this + 1);
                                                    while (count_6 < 50) {
                                                        if (*pointer == value_21) {
                                                            club_index_2 = *(s32 *)((s32)this + count_6 * 12 + 1092);
                                                            club_index = *(s32 *)((s32)this + count_6 * 12 + 1096);
                                                            if (club_index_2 != -1) {
                                                                club_5 = &clubs[club_index_2];
                                                                break;
                                                            }
                                                            break;
                                                        }
                                                        count_6++;
                                                        pointer += 3;
                                                    }
                                                    *(s32 *)&frame.text[28] = (s32)club_5;
                                                    if (club_index != -1) {
                                                        club_4 = &clubs[club_index];
                                                    } else {
                                                        club_4 = 0;
                                                    }
                                                    *(s32 *)&frame.text[40] = (s32)club_4;
                                                    if (club_5 == 0) {
                                                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, (s32)club_5);
                                                    } else if (club_4 != 0) {
                                                        nation_club_2 = 0;
                                                    }
                                                } else {
                                                    nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                                }
                                            } else {
                                                nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                            }
                                        } else {
                                            nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                        }
                                    }
                                }
                            } else {
                                nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                            }
                        } else if (text_2 == 1) {
                            nation_4 = (Nation *)row[1];
                            if (nation_4->league_selected == 0) {
                                nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                            } else {
                                nation_slot_key_nation = find_nation_slot_key_nation(nation_4);
                                competition = (Competition *)*(s32 *)((u32)g_00b63d82 + nation_slot_key_nation * 72);
                                if (competition != 0) {
                                    nation_club_2 = get_latest_placed_club(competition, 0);
                                    if (nation_club_2 == 0 || nation_club_2->nation == 0 || nation_club_2->euro_flag != -1) {
                                        nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                    }
                                } else {
                                    nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                                }
                            }
                        } else {
                            nation_club_2 = find_nation_club(list, count, *row, 1, 1, 0);
                        }
                        frame.text[6]++;
                        if (nation_club_2 != 0) {
                            nation_6 = nation_club_2->nation;
                            value_15 = *(s32 *)&frame.text[36];
                            *(s32 *)&frame.text[20] = value_15;
                            if (nation_6 != 0 && nation_club_2->euro_flag == -1) {
                                euro_seeding_3 = frame.text[9];
                                nation_club_2->euro_flag = UEFA_CUP;
                                value_18 = *(s32 *)&frame.text[12] + 1;
                                nation_club_2->euro_seeding = euro_seeding_3;
                                *(s32 *)&frame.text[12] = value_18;
                                if (value_15 == -1) {
                                    nation_count_6 = this->nation_count;
                                    count_5 = 0;
                                    if (nation_count_6 > 0) {
                                        nation_5 = nation_club_2->nation->id;
                                        value_17 = (s32)this;
                                        do {
                                            if (*(s32 *)value_17 == nation_5) {
                                                *(s32 *)&frame.text[20] = count_5;
                                                break;
                                            }
                                            count_5++;
                                            value_17 += 18;
                                        } while (count_5 < nation_count_6);
                                        value_15 = *(s32 *)&frame.text[20];
                                    }
                                }
                                *(s8 *)((s32)this + value_15 * 18 + 17) += 1;
                            }
                            if (!(*(s16 *)&frame.text[12] - frame.text[7] + 1 < 118)) {
                                return;
                            }
                        }
                        value_14 = frame.text[8] += 1;
                        text_2 = frame.text[6];
                    } while (value_14 < frame.text[27]);
                    count_4 = frame.text[9];
                    club_2 = (Club *)*(s32 *)&frame.text[28];
                }
                count_4++;
                frame.text[9] = count_4;
            } while (count_4 < 3);
            if (club_2 != 0) {
                club = (Club *)*(s32 *)&frame.text[40];
                if (club != 0) {
                    frame.text[7]++;
                    euro_flag_2 = club_2->euro_flag;
                    if (euro_flag_2 != -1 && club->euro_flag != -1) {
                        nation_club = find_nation_club(list, count, *row, 1, 1, 0);
                        value_4 = *(s32 *)&frame.text[36];
                        if (nation_club != 0) {
                            nation_3 = nation_club->nation;
                            if (nation_3 != 0 && nation_club->euro_flag == -1) {
                                euro_seeding_2 = frame.text[10];
                                nation_club->euro_flag = UEFA_CUP;
                                value_13 = *(s32 *)&frame.text[12] + 1;
                                nation_club->euro_seeding = euro_seeding_2;
                                *(s32 *)&frame.text[12] = value_13;
                                if (value_4 == -1) {
                                    nation_count_5 = this->nation_count;
                                    count_3 = 0;
                                    if (nation_count_5 > 0) {
                                        nation_id_3 = nation_3->id;
                                        value_12 = (s32)this;
                                        do {
                                            if (*(s32 *)value_12 == nation_id_3) {
                                                value_4 = count_3;
                                                value = (s32)this + value_4 * 18 + 17;
                                                *(s8 *)value += 1;
                                                goto go_on_7;
                                            }
                                            count_3++;
                                            value_12 += 18;
                                        } while (count_3 < nation_count_5);
                                        value = (s32)this + value_4 * 18 + 17;
                                        *(s8 *)value += 1;
                                    } else {
                                        value = (s32)this + value_4 * 18 + 17;
                                        *(s8 *)value += 1;
                                    }
                                } else {
                                    value = (s32)this + value_4 * 18 + 17;
                                    *(s8 *)value += 1;
                                }
                            }
                        }
                        goto go_on_7;
                    }
                    if (euro_flag_2 == -1) {
                        if (club->euro_flag == -1) {
                            nation_2 = club_2->nation;
                            euro_seeding = frame.text[7] * 10 + count_4;
                            value_9 = *(s32 *)&frame.text[36];
                            frame.text[10] = euro_seeding;
                            *(s32 *)&frame.text[28] = value_9;
                            if (nation_2 != 0) {
                                value_10 = *(s32 *)&frame.text[12] + 1;
                                club_2->euro_flag = UEFA_CUP;
                                club_2->euro_seeding = euro_seeding;
                                *(s32 *)&frame.text[12] = value_10;
                                if (value_9 == -1) {
                                    nation_count_4 = this->nation_count;
                                    value_8 = (s32)this;
                                    for (j = 0; j < nation_count_4; j++) {
                                        if (*(s32 *)value_8 == club_2->nation->id) {
                                            *(s32 *)&frame.text[28] = j;
                                            break;
                                        }
                                        value_8 += 18;
                                    }
                                }
                                *(s8 *)((s32)this + *(s32 *)&frame.text[28] * 18 + 17) += 1;
                            }
                            club_3 = (Club *)*(s32 *)&frame.text[40];
                            value_3 = *(s32 *)&frame.text[36];
                            if (club_3->nation != 0 && club_3->euro_flag == -1) {
                                euro_flag_3 = UEFA_CUP;
                                club_3->euro_seeding = euro_seeding;
                                club_3->euro_flag = euro_flag_3;
                                *(s32 *)&frame.text[12] += 1;
                                if (value_3 == -1) {
                                    nation_count_3 = this->nation_count;
                                    count_2 = 0;
                                    if (nation_count_3 > 0) {
                                        nation = club_3->nation->id;
                                        value_7 = (s32)this;
                                        do {
                                            if (*(s32 *)value_7 == nation) {
                                                value_3 = count_2;
                                                value = (s32)this + value_3 * 18 + 17;
                                                *(s8 *)value += 1;
                                                goto go_on_7;
                                            }
                                            count_2++;
                                            value_7 += 18;
                                        } while (count_2 < nation_count_3);
                                        value = (s32)this + value_3 * 18 + 17;
                                        *(s8 *)value += 1;
                                    } else {
                                        value = (s32)this + value_3 * 18 + 17;
                                        *(s8 *)value += 1;
                                    }
                                } else {
                                    value = (s32)this + value_3 * 18 + 17;
                                    *(s8 *)value += 1;
                                }
                            }
                            goto go_on_7;
                        }
                        if (euro_flag_2 == -1) {
                            club = club_2;
                        }
                    }
                    value_2 = *(s32 *)&frame.text[36];
                    if (club != 0 && club->nation != 0 && club->euro_flag == -1) {
                        euro_flag = UEFA_CUP;
                        club->euro_seeding = frame.text[10];
                        value_6 = *(s32 *)&frame.text[12] + 1;
                        club->euro_flag = euro_flag;
                        *(s32 *)&frame.text[12] = value_6;
                        if (value_2 == -1) {
                            value_5 = (s32)this;
                            for (i = 0; i < this->nation_count; i++) {
                                if (*(s32 *)value_5 == club->nation->id) {
                                    value_2 = i;
                                    break;
                                }
                                value_5 += 18;
                            }
                        }
                        value = (s32)this + value_2 * 18 + 17;
                        *(s8 *)value += 1;
                    }
                }
            }
            go_on_7:;
            nation_count_2 = this->nation_count;
            rank = frame.text[11] += 1;
        } while (rank < nation_count_2);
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
extern "C" u32 fn_00946464(s32, s32, s32, s32, s32);
void compare_club_entries();  // fn_00905ce0
#pragma pack(push, 1)
struct Item_ { s32 person; s32 id; s8 sub; s16 date; s8 part; };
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
    Item_ *found = (Item_ *)fn_00946464((u32)&key, list, count, 12, (u32)compare_club_entries);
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
        count = (char *)&this->field_438;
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
    s32 fn_00945a60(s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

void UefaSeeding::apply_euro_config(char *list, s16 count)
{
    u8 text[20];
    char *file;
    s32 has_line;
    s32 saved_third;
    Club **found;
    s32 next_slot;
    u32 previous;
    Club **cursor;
    u32 next_entry;
    s32 saved_second;
    Club *saved_first;
    u32 last_entry;
    Nation *nation;
    s8 i;
    s32 difference;
    s8 value;
    s8 value_2;
    s16 value_3;
    s32 value_4;
    last_entry = (u32)list + count * 12 - 12;
    file = open_file(build_file_path(extra_data_folder, apply_euro_config_text_1), text_read_mode);
    if (file != 0) {
        has_line = read_text_line(file, text_buffer);
        if (has_line != 0) {
            do {
                if (text_buffer[0] == 42) {
                    i = 0;
                    while (i < this->nation_count && here::fn_00945a60((u32)text_buffer, (s32)get_nation_name((Nation *)*(s32 *)((s32)this + i * 18 + 4))) == 0) {
                        i++;
                    }
                    if (i < this->nation_count && (nation = (Nation *)*(s32 *)((s32)this + i * 18 + 4)) != 0) {
                        *(s32 *)&text[4] = nation->id;
                        *(s8 *)&text[8] = -1;
                        found = (Club **)here::fn_00946464((u32)text, (u32)list, count, 12, (u32)compare_club_entries);
                        if (found == 0) {
                            has_line = read_text_line(file, text_buffer);
                        } else {
                            if ((u32)found > (u32)list) {
                                value_3 = *(s16 *)&text[9];
                                value = *(s8 *)&text[8];
                                value_4 = *(s32 *)&text[4];
                                do {
                                    previous = (u32)(found - 3);
                                    difference = value_4 - (s32)found[-2];
                                    if (difference == 0 && value != -1) {
                                        value_2 = *(s8 *)(previous + 8);
                                        if (value_2 != -1) {
                                            difference = *(s16 *)(previous + 9) - value_3;
                                            if (difference == 0) {
                                                difference = *(s8 *)&text[11] - *(s8 *)(previous + 11);
                                                if (difference == 0) {
                                                    difference = value_2 - value;
                                                }
                                            }
                                        }
                                    }
                                    if (difference != 0) {
                                        previous = (u32)found;
                                        break;
                                    }
                                    found = (Club **)previous;
                                } while (previous > (u32)list);
                                found = (Club **)previous;
                            }
                            has_line = read_text_line(file, text_buffer);
                            while (has_line != 0 && text_buffer[0] != 42) {
                                cursor = found;
                                if ((u32)found < last_entry) {
                                    while (1) {
                                        if (here::fn_00945a60((u32)text_buffer, (s32)get_club_name(*cursor)) == 0) {
                                            next_entry = (u32)(cursor + 3);
                                            if ((s32)cursor[3]->nation == (s32)nation) {
                                                cursor = (Club **)next_entry;
                                                if (next_entry >= last_entry) {
                                                    break;
                                                }
                                            } else {
                                                break;
                                            }
                                        } else {
                                            next_slot = (s32)(found + 3);
                                            saved_first = *found;
                                            saved_second = (s32)found[1];
                                            saved_third = (s32)found[2];
                                            *found = *cursor;
                                            found[1] = cursor[1];
                                            found[2] = cursor[2];
                                            *cursor = saved_first;
                                            cursor[1] = (Club *)saved_second;
                                            cursor[2] = (Club *)saved_third;
                                            found = (Club **)next_slot;
                                            break;
                                        }
                                    }
                                }
                                has_line = read_text_line(file, text_buffer);
                            }
                        }
                    } else {
                        has_line = read_text_line(file, text_buffer);
                    }
                }
            } while (has_line != 0);
            close_file((s32)file);
            return;
        }
        close_file((s32)file);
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
    s32 fn_00945a60(s32, s32) throw();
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
                        if (here::fn_00945a60((u32)out_line, (s32)get_nation_name(&nations[i])) != 0) {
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
                                            if (here::fn_00945a60((u32)out_line, (s32)get_club_name(&clubs[j])) != 0) {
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
