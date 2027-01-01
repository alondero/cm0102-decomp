// ger_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005d8b40 exact
Person *GerCup::get_font_charset()
{
    GerCup *self = this;
    return self->field_217;
}

// fn_005d8b50 exact
void GerCup::set_font_charset(Person *charset)
{
    this->field_217 = charset;
    get_font_name(charset, (char *)(this + 1), 256);
}

// fn_005d8b80 exact
u32 is_font_allowed(s32 charset, char *font_name)
{
    s32 result;
    s32 *font_table_end_2;
    s32 value;
    s32 *u32_2;
    result = 1;
    value = 0;
    u32_2 = (s32 *)allowed_fonts_start;
    while (value == 0 && (s32)u32_2 < (s32)&game_settings) {
        if (*u32_2 == charset) {
            value = 1;
        }
        u32_2 += 26;
    }
    if (value != 0) {
        result = 0;
        font_table_end_2 = (s32 *)allowed_fonts_end;
        while (result == 0) {
            if ((s32)font_table_end_2 >= (s32)font_table_end) {
                break;
            }
            if (font_table_end_2[-1] == charset) {
                if (strcmp((char *)font_table_end_2, font_name) == 0) {
                    result = 1;
                }
            }
            font_table_end_2 += 26;
        }
    }
    return result;
}

// fn_005d8c20 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_005d8c20_005d8e10 : fn_00518640_00518690 { fn_005d8c20_005d8e10(u16, u32); virtual ~fn_005d8c20_005d8e10(); virtual void fn_0051a150(); virtual void fn_005d9780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005d8ee0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_005bb000(); virtual void fn_005d9930(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_005d8c20_005d8e10::fn_005d8c20_005d8e10(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CupCompetition *self = (CupCompetition *)this;
    u32 scratch[130];
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->field_42 = 1;
    self->field_49 = 6;
    self->field_4a = 3;
    self->field_50 = 0xe;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((GerCup *)self)->select_cup_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(ger_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4du);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xf4240u;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3cu, (u32)self + 0x3au, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(ger_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5bu);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(ger_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x62u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_005d8df0 exact
GerCup *GerCup::delete_this(u32 flags)
{
    GerCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005d8e10 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_005d8e10 : fn_00518690 { virtual ~fn_005d8e10(); virtual void fn_0051a150(); virtual void fn_005d9780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005d8ee0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_005bb000(); virtual void fn_005d9930(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_005d8e10::~fn_005d8e10()
{
    GerCup *self = (GerCup *)this;
    char *child;
    u32 entry_ptr = self->entry_records;
    if (entry_ptr != 0) {
        free_memory(entry_ptr);
    }
    entry_ptr = self->field_a3;
    if (entry_ptr != 0) {
        free_memory(entry_ptr);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->field_3c; index++) {
            entry_ptr = ((u32 *)self->round_ties)[index];
            if (entry_ptr != 0) {
                free_memory(entry_ptr);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_005d8ee0 exact
Row65_54 *GerCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 6;
        *(s16 *)prize_code = 0;
        Row65_54 *rounds = (Row65_54 *)allocate(624);
        if (rounds == 0) {
            REPORT_ERROR(ger_cup_source, 166);
        } else {
            set_round_day((s32)rounds, 0, 10, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 26, 7, 0, 5, 1, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 1;
            rounds->field_d = 1027;
            *(s8 *)((s32)rounds + 23) = 4;
            rounds->field_18 = 64;
            rounds->field_1a = 32;
            rounds->field_1c = 64;
            rounds->field_f = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = -1;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 27, 7, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 11, 9, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 1;
            *(s16 *)((s32)rounds + 117) = 1027;
            *(s8 *)((s32)rounds + 127) = 4;
            *(s16 *)((s32)rounds + 128) = 32;
            *(s16 *)((s32)rounds + 130) = 16;
            *(s16 *)((s32)rounds + 132) = 0;
            *(s16 *)((s32)rounds + 119) = 0;
            *(s16 *)((s32)rounds + 134) = 0;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 1;
            *(s8 *)((s32)rounds + 138) = 0;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = -1;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 12, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 29, 10, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 1;
            *(s16 *)((s32)rounds + 221) = 1027;
            *(s16 *)((s32)rounds + 223) = 0;
            *(s8 *)((s32)rounds + 231) = 4;
            *(s16 *)((s32)rounds + 232) = 16;
            *(s16 *)((s32)rounds + 234) = 8;
            *(s16 *)((s32)rounds + 236) = 0;
            *(s16 *)((s32)rounds + 238) = 0;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 1;
            *(s8 *)((s32)rounds + 242) = 0;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = -1;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 30, 10, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 3, 20, 11, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 120;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 1;
            *(s16 *)((s32)rounds + 325) = 3;
            *(s16 *)((s32)rounds + 327) = 0;
            *(s8 *)((s32)rounds + 335) = 4;
            *(s16 *)((s32)rounds + 336) = 8;
            *(s16 *)((s32)rounds + 338) = 4;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 1;
            *(s8 *)((s32)rounds + 346) = 0;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = -1;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 21, 11, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 7, 1, 1, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 423) = 130;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 1;
            *(s16 *)((s32)rounds + 429) = 3;
            *(s8 *)((s32)rounds + 439) = 6;
            *(s16 *)((s32)rounds + 440) = 4;
            *(s16 *)((s32)rounds + 442) = 2;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 431) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 1;
            *(s8 *)((s32)rounds + 450) = 0;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = -1;
            *(s32 *)((s32)rounds + 516) = 0;
            set_round_day((s32)rounds, 5, 8, 1, 1, 3, this->year);
            s16 year = this->year;
            if (year == 2001) {
                set_round_dates_with_time((s32)rounds, 5, 11, 4, 1, 5, 1, 2001, 4);
            } else {
                set_round_dates_with_time((s32)rounds, 5, 26, 4, 1, 5, 1, year, 4);
            }
            *(s16 *)((s32)rounds + 546) = 1;
            *(s16 *)((s32)rounds + 527) = 150;
            *(s16 *)((s32)rounds + 529) = 5;
            *(s16 *)((s32)rounds + 531) = 0;
            *(s16 *)((s32)rounds + 533) = 3;
            *(s8 *)((s32)rounds + 543) = 6;
            *(s16 *)((s32)rounds + 544) = 2;
            *(s16 *)((s32)rounds + 548) = 0;
            *(s16 *)((s32)rounds + 535) = 0;
            *(s16 *)((s32)rounds + 550) = 0;
            *(s8 *)((s32)rounds + 552) = 0;
            *(s8 *)((s32)rounds + 553) = 1;
            *(s8 *)((s32)rounds + 554) = 0;
            *(s32 *)((s32)rounds + 612) = 0;
            *(s32 *)((s32)rounds + 616) = -1;
            *(s32 *)((s32)rounds + 620) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_005d9370 plays
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

u32 GerCup::select_cup_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 out_info;
        u8 unused_2[512];
    } frame;
    s32 entrant_count;
    s16 count;
    s32 entry_offset;
    Club *clubs_2;
    Competition *division;
    s16 count_2;
    s32 entry_offset_2;
    Club *clubs_3;
    Competition *last_division;
    Competition *division_2;
    s32 pool;
    s32 pool_count;
    s16 count_3;
    s32 entry_offset_3;
    s16 count_4;
    s32 pool_slot;
    s32 entry_offset_4;
    s32 count_5;
    s16 club_index;
    Club *club;
    s32 record_offset;
    Competition *last_division_2;
    Competition *division_3;
    s32 allocate_2;
    entrant_count = 0;
    club_index = 0;
    this->team_count = 64;
    allocate_2 = allocate(384);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ger_cup_source, 316);
        return -1;
    }
    pool = allocate(2800);
    if (pool == 0) {
        REPORT_ERROR(ger_cup_source, 324);
        return 0;
    }
    club = clubs;
    pool_count = 0;
    if (club_count - nation_count * 2 > 0) {
        record_offset = 0;
        pool_count = 0;
        do {
            division_3 = club->division;
            if (division_3 != 0) {
                if ((club->reserve_division != 0 && division_3->id == GERMAN_REGIONAL) || (club->nation != 0 && club->nation->id == GERMANY && division_3->id == A_LOWER_DIVISION)) {
                    if (get_linked_club(club, (Person *)&frame.out_info, 1) == 0 || frame.out_info != 0) {
                        last_division_2 = club->last_division;
                        if (last_division_2 != 0 && last_division_2->id == GERMAN_SECOND_DIVISION && record_offset < 24) {
                            entrant_count++;
                            *(s32 *)(this->entry_records + record_offset) = (s32)club;
                            *(s8 *)(this->entry_records + record_offset + 4) = 2;
                            *(s8 *)(this->entry_records + record_offset + 5) = 0;
                            record_offset += 6;
                        } else if ((s16)pool_count < 700) {
                            ((s32 *)pool)[(s16)pool_count++] = (s32)club;
                        }
                    }
                }
            }
            club_index++;
            club++;
        } while (club_index < club_count - nation_count * 2);
    }
    here::fn_004afbd0(pool, pool_count, 24);
    count_4 = 0;
    if ((s16)pool_count > 0) {
        entry_offset_4 = entrant_count * 6;
        do {
            if (entry_offset_4 >= 168) {
                break;
            }
            count_5 = 4;
            if (entry_offset_4 > 24) {
                do {
                    count_5++;
                } while ((s16)count_5 < entrant_count);
            }
            entrant_count++;
            entry_offset_4 += 6;
            pool_slot = pool + count_4 * 4;
            *(s32 *)(entry_offset_4 + this->entry_records - 6) = ((s32 *)pool)[count_4++];
            *(s8 *)(entry_offset_4 + this->entry_records - 1) = 0;
            *(s8 *)(entry_offset_4 + this->entry_records - 2) = 2;
            *(s32 *)pool_slot = 0;
        } while (count_4 < (s16)pool_count);
    }
    count_3 = 0;
    if ((s16)pool_count > 0) {
        entry_offset_3 = entrant_count * 6;
        do {
            if (entry_offset_3 >= 168) {
                break;
            }
            entrant_count++;
            entry_offset_3 += 6;
            *(s32 *)(entry_offset_3 + this->entry_records - 6) = ((s32 *)pool)[count_3++];
            *(s8 *)(entry_offset_3 + this->entry_records - 1) = 0;
            *(s8 *)(entry_offset_3 + this->entry_records - 2) = 2;
        } while (count_3 < (s16)pool_count);
    }
    free_memory(pool);
    clubs_3 = clubs;
    count_2 = 0;
    if (club_count > 0) {
        entry_offset_2 = entrant_count * 6;
        do {
            division_2 = clubs_3->division;
            if (division_2 != 0 && division_2->id == GERMAN_SECOND_DIVISION && entrant_count < this->team_count) {
                last_division = clubs_3->last_division;
                if (last_division != 0 && last_division->id != GERMAN_SECOND_DIVISION && last_division->id != GERMAN_FIRST_DIVISION) {
                    *(s8 *)(entry_offset_2 + this->entry_records + 4) = 2;
                } else {
                    *(s8 *)(entry_offset_2 + this->entry_records + 4) = 1;
                }
                entrant_count++;
                *(s32 *)(entry_offset_2 + this->entry_records) = (s32)clubs_3;
                *(s8 *)(entry_offset_2 + this->entry_records + 5) = 0;
                entry_offset_2 += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            count_2++;
            clubs_3++;
        } while (count_2 < club_count);
    }
    clubs_2 = clubs;
    count = 0;
    if (club_count > 0) {
        entry_offset = entrant_count * 6;
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == GERMAN_FIRST_DIVISION && entrant_count < this->team_count) {
                entrant_count++;
                *(s32 *)(entry_offset + this->entry_records) = (s32)clubs_2;
                *(s8 *)(entry_offset + this->entry_records + 4) = 1;
                *(s8 *)(entry_offset + this->entry_records + 5) = 0;
                entry_offset += 6;
                if (entrant_count == this->team_count) {
                    break;
                }
            }
            count++;
            clubs_2++;
        } while (count < club_count);
    }
    return entrant_count == this->team_count;
}

// fn_005d9780 exact
struct T {
    s32 fn_005d9370();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void GerCup::start_new_season_2()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory(entry_records);
        this->entry_records = 0;
    }
    s32 value = this->field_a3;
    if (value != 0) {
        free_memory(value);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->fn_005d9370() < 0) {
        REPORT_ERROR(ger_cup_source, 544);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(ger_cup_source, 551);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(ger_cup_source, 558);
        return;
    }
    ((V5c_2 *)this)->call();
}
