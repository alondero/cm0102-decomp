// cup_stage.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00522910 exact
s32 CupStage::has_entrant(s32 club)
{
    for (s16 index = 0; index < this->team_count; index++) {
        if (*(s32 *)((s32)this->entrant_records + index * 6) == club) {
            return 1;
        }
    }
    return 0;
}

// fn_00522950 plays alone
#include "game.h"
struct T {

};
void before() {}

void Cup::send_next_round_opponent_news(s16 round, s16 tie)
{
    Club *away_two;
    s16 away_index;
    s16 *pointer;
    s16 next_tie_index;
    s16 *tie_record;
    Block12 *round_ties;
    char *entrants;
    Club *known_other;
    s16 other_index;
    Club *home_two;
    s16 home_index;
    Club *away_one;
    s16 entrant_index;
    s16 *next_tie_record;
    s16 next_round;
    Club *known_club;
    s16 known_index;
    Club *home_one;
    s16 entrant_index_2;
    s32 round_offset;
    round_ties = this->round_ties;
    known_club = 0;
    tie_record = (s16 *)(((s32 *)round_ties)[round] + tie * 53);
    known_index = *tie_record;
    if (known_index == -1 || tie_record[1] == -1) {
        round_offset = round * 104;
        if (((CupRound *)((s32)this->round_table + round_offset))->tie_count >= 2) {
            if (known_index == -1) {
                next_round = tie_record[7];
                if (next_round != -1) {
                    next_tie_record = (s16 *)(tie_record[5] * 53 + ((s32 *)round_ties)[next_round]);
                    entrant_index_2 = *next_tie_record;
                    if (entrant_index_2 != -1) {
                        entrant_index = next_tie_record[1];
                        if (entrant_index != -1) {
                            entrants = (char *)this->entrants;
                            home_one = (Club *)*(s32 *)((s32)entrants + entrant_index_2 * 6);
                            if (home_one == 0) {
                                home_one = 0;
                            }
                            away_one = (Club *)*(s32 *)((s32)entrants + entrant_index * 6);
                            if (away_one == 0) {
                                away_one = 0;
                            }
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                entrants = (char *)this->entrants;
                known_club = (Club *)*(s32 *)((s32)entrants + known_index * 6);
                away_one = 0;
                home_one = 0;
                if (known_club != 0) {
                    away_one = 0;
                    home_one = 0;
                } else {
                    known_club = 0;
                }
            }
            other_index = tie_record[1];
            if (other_index == -1) {
                next_tie_index = tie_record[8];
                if (next_tie_index != -1) {
                    pointer = (s16 *)(tie_record[6] * 53 + ((s32 *)round_ties)[next_tie_index]);
                    home_index = *pointer;
                    if (home_index != -1) {
                        away_index = pointer[1];
                        if (away_index != -1) {
                            home_two = (Club *)*(s32 *)((s32)entrants + home_index * 6);
                            if (home_two == 0) {
                                home_two = 0;
                            }
                            away_two = (Club *)*(s32 *)((s32)entrants + away_index * 6);
                            known_other = 0;
                        } else {
                            return;
                        }
                    } else {
                        return;
                    }
                } else {
                    return;
                }
            } else {
                known_other = (Club *)*(s32 *)((s32)entrants + other_index * 6);
                home_two = 0;
                away_two = 0;
            }
            Message news(38, 0);
            ((NewsObject *)&news)->set_value(0, this->competition->id);
            ((NewsObject *)&news)->set_value(1, this->field_3a);
            ((NewsObject *)&news)->set_value(2, ((CupRound *)((s32)this->round_table + round_offset))->round_name_id);
            if (known_club != 0) {
                ((NewsObject *)&news)->set_value(3, known_club->id);
                ((NewsObject *)&news)->set_value(4, -1);
            } else {
                ((NewsObject *)&news)->set_value(3, home_one->id);
                ((NewsObject *)&news)->set_value(4, away_one->id);
            }
            if (known_other != 0) {
                ((NewsObject *)&news)->set_value(5, known_other->id);
                ((NewsObject *)&news)->set_value(6, -1);
            } else {
                ((NewsObject *)&news)->set_value(5, home_two->id);
                ((NewsObject *)&news)->set_value(6, away_two->id);
            }
            if (known_club != 0) {
                news_manager->send_to_club((char *)&news, known_club);
            } else {
                if (home_one != 0) {
                    news_manager->send_to_club((char *)&news, home_one);
                }
                if (away_one != 0) {
                    news_manager->send_to_club((char *)&news, away_one);
                }
            }
            if (known_other != 0) {
                news_manager->send_to_club((char *)&news, known_other);
            } else {
                if (home_two != 0) {
                    news_manager->send_to_club((char *)&news, home_two);
                }
                if (away_two != 0) {
                    news_manager->send_to_club((char *)&news, away_two);
                }
            }
        }
    }
}

// fn_00522c50 exact
SLOT(26, V68_0, void, (s32, s8, s32, s32, s8));

s32 CupStage2::report_stage_club(s32 club)
{
    ((V68_0 *)this)->call(club, this->group_index, 1, 1, this->team_count);
    return 1;
}

// fn_00522c70 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" s32 fixture_manager;  // g_00ae2a58
struct Plain { s16 day, year; s32 leap; Plain fn_0054cab0(s32); Plain fn_0054c5b0(s16); };
struct T {
    Date copy_date(s32);  // fn_00417c10
    u32 book_two_leg_matches(u32, u32, u32);  // fn_00522c70
    Date fn_0054c5b0(s32);  // add_days_to_date
    Date fn_0054cab0(s32);
    s32 find_fixture_in_window(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005ac920
};
#pragma pack(1)

u32 T::book_two_leg_matches(u32 round_args, u32 extra_a, u32 extra_b)
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[36];
    } frame;
    CupStage *self = (CupStage *)((s32)this);


    s32 round = *(s16 *)&round_args;
    s32 value = round * 104;
    Date date(*(s16 *)((s32)self->rounds + value + 3), (s16)(*(s8 *)((s32)self->rounds + value + 5) + self->year));
    ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054cab0(2)));
    s32 club_b = *(s32 *)((u8 *)&round_args + 8);
    *&frame.part_8 = *(s32 *)((u8 *)&date + 2);
    Competition *value_2 = (Competition *)((s32)self->competition);
    *&frame.part_4 = *(s32 *)&date;
    *(s8 *)&round_args = 0;
    s32 match = ((T *)fixture_manager)->find_fixture_in_window((u32)&frame.part_8, (u32)&frame.part_4, (u32)&round_args, 1, value_2->id, round, *(s32 *)((u8 *)&round_args + 4), club_b, -1, -1, -1);
    if (match != 0) {
        s32 value_3 = match + 40;
        *(s16 *)(match + 48) = ((Row104_424 *)((s32)self->rounds + value))->field_7 + 3;
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(Date(*(s16 *)(match + 42), *(s16 *)value_3)));
        ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->fn_0054c5b0(1)));
        *&frame.part_8 = *(s32 *)((u8 *)&date + 2);
        Competition *value_4 = (Competition *)((s32)self->competition);
        *&frame.part_4 = *(s32 *)&date;
        *(s8 *)&round_args = 0;
        match = ((T *)fixture_manager)->find_fixture_in_window((u32)&frame.part_8, (u32)&frame.part_4, (u32)&round_args, 1, value_4->id, round, *(s32 *)((u8 *)&round_args + 4), club_b, -1, -1, -1);
        if (match != 0) {
            *(s16 *)(match + 48) = ((Row104_424 *)((s32)self->rounds + value))->field_7 + 4;
        }
    }
    return match;
}

// fn_00522e00 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_stage_source[];  // g_009b5944
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    s32 map_fixture_tree();  // fn_00518790
    s32 fn_005241e0();  // make_split_fixtures
};

struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00522e00_00523300 : fn_00518640_00518690 { fn_00522e00_00523300(s32, s16, s32, s16, s32, s32, s16, s8, s8, s16, s8, s32, s32, s32, s32); virtual ~fn_00522e00_00523300(); virtual void fn_0051a150(); virtual void fn_00518780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005186a0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00518710(); virtual void fn_00522360(); virtual void fn_005241e0(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00522e00_00523300::fn_00522e00_00523300(s32 a1, s16 a2, s32 a3, s16 a4, s32 a5, s32 a6, s16 a7, s8 a8, s8 a9, s16 a10, s8 a11, s32 a12, s32 a13, s32 a14, s32 a15)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    ((CupStage *)self)->round_count = a4;
    *(s32 *)(self + 4) = a5;
    ((CupStage *)self)->year = a7;
    *(s8 *)(self + 68) = a8;
    *(s8 *)(self + 66) = a9;
    *(s16 *)(self + 58) = a10;
    *(s8 *)(self + 81) = a11;
    *(s32 *)(self + 40) = a14;
    *(s32 *)(self + 48) = -1;
    *(s32 *)(self + 44) = -1;
    *(s8 *)(self + 67) = 1;
    ((CupStage *)self)->field_b1 = 0;
    ((CupStage *)self)->field_ab = 0;
    ((CupStage *)self)->field_ac = 0;
    *(s8 *)(self + 73) = *(s8 *)(a1 + 73);
    *(s8 *)(self + 74) = *(s8 *)(a1 + 74);
    s32 v6 = a4 * 104;
    s32 v7 = allocate(v6);
    *(s32 *)(self + 163) = v7;
    if (v7 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 72);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    memcpy((s32 *)v7, (s32 *)a6, v6);
    ((CupStage *)self)->team_count = a2;
    s32 v5 = allocate_zeroed(a2, 6);
    *(s32 *)(self + 167) = v5;
    if (v5 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 83);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    s32 v1 = ((CupStage *)self)->team_count;
    s32 v4 = 0;
    for (s32 v2 = 0; v2 < v1; v2 = v2 + 1, a3 = a3 + 4, v4 = v4 + 6) {
        *(s32 *)(v4 + (s32)((CupStage *)self)->entrant_records) = *(s32 *)a3;
        *(s8 *)(v4 + (s32)((CupStage *)self)->entrant_records + 5) = 0;
        if (a15 != 0) {
            *(s8 *)(v4 + (s32)((CupStage *)self)->entrant_records + 4) = *(s8 *)(v2 + a15);
        } else {
            s32 v3 = self + 167;
            if (a13 != 0) {
                *(s8 *)(v4 + *(s32 *)v3 + 4) = v2;
            } else {
                *(s8 *)(v4 + *(s32 *)v3 + 4) = 0;
            }
        }
    }
    if (a12 != 0) {
        if (((T *)self)->fn_005241e0() < 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 98);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return;
        }
        return;
    }
    if (((T *)self)->map_fixture_tree() < 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 106);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return;
    }
    ;
}

// fn_005230c0 exact
Cup2 *Cup2::delete_this_cup_stage(u8 flags)
{
    Cup2 *self = this;
    self->destruct_cup_stage();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_005230e0 exact
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_005230e0_00523300 : fn_00518640_00518690 { fn_005230e0_00523300(s16, s16, s32); virtual ~fn_005230e0_00523300(); virtual void fn_0051a150(); virtual void fn_00518780(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_005186a0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00518710(); virtual void fn_00522360(); virtual void fn_005241e0(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_005230e0_00523300::fn_005230e0_00523300(s16 team_count, s16 round_count, s32 tie_counts)
    : fn_00518640_00518690()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 allocate_2 = allocate(team_count * 6);
    *(s32 *)(self + 167) = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(cup_stage_source, 126);
        return;
    }
    s32 allocate_3 = allocate(round_count * 104);
    *(s32 *)(self + 163) = allocate_3;
    if (allocate_3 == 0) {
        REPORT_ERROR(cup_stage_source, 133);
        return;
    }
    RoundScheduleEntry *allocate_4 = (RoundScheduleEntry *)allocate(round_count * 4);
    *(s32 *)(self + 173) = (s32)allocate_4;
    if (allocate_4 == 0) {
        REPORT_ERROR(cup_stage_source, 141);
        return;
    }
    for (s32 i = 0; i < round_count; i = i + 1, tie_counts = tie_counts + 2) {
        ((s32 *)*(s32 *)(self + 173))[i] = allocate(*(s16 *)tie_counts * 53);
        if (((s32 *)*(s32 *)(self + 173))[i] == 0) {
            REPORT_ERROR(cup_stage_source, 151);
            return;
        }
    }
}

// fn_00523300 exact
void Cup2::destruct_cup_stage()
{
    Cup2 *self = this;
    char *value;
    value = (char *)self->entry_records;
    self->field_0 = destruct_cup_stage_text_1;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = self->rounds;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = self->round_ties;
    if (value != 0) {
        s32 index = 0;
        if ((s16)self->round_count > 0) {
            do {
                CupTie *element = (CupTie *)((u32 *)self->round_ties)[(u32)index];
                if (element != 0) {
                    free_memory((u32)element);
                }
                index++;
            } while (index < (s32)(s16)self->round_count);
        }
        value = self->round_ties;
        free_memory((s32)value);
    }
    self->destruct_cup();
}

// fn_00523380 exact
struct T {
    u32 load_stage(s32);  // fn_00523380
};
extern "C" __declspec(noreturn) void fn_00945934(s32);

u32 T::load_stage(s32 file)
{
    s32 value;
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 40, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 233);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 81, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 239);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 73, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 245);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 74, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 251);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&((CupStage *)this)->field_b1, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 257);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&((CupStage *)this)->round_count, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 263);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&((CupStage *)this)->team_count, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 269);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&((CupStage *)this)->year, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 275);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&((CupStage *)this)->field_ab, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 282);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)&((CupStage *)this)->field_ac, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 289);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 68, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 296);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 66, 1, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 303);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 58, 2, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 310);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 28, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 317);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((s32)this + 32, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 324);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (read_file((u32)&value, 4, 1, (char *)file) != 1) {
        REPORT_ERROR(cup_stage_source, 331);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    if (value != -1) {
        ((CupStage *)this)->competition = &competitions[value];
    } else {
        ((CupStage *)this)->competition = 0;
    }
    s32 file_2 = read_file((s32)((CupStage *)this)->rounds, 104, ((CupStage *)this)->round_count, (char *)file);
    if (file_2 != ((CupStage *)this)->round_count) {
        REPORT_ERROR(cup_stage_source, 347);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    read_file((s32)((CupStage *)this)->entrant_records, 6, ((CupStage *)this)->team_count, (char *)file);
    if (file_2 != ((CupStage *)this)->round_count) {
        REPORT_ERROR(cup_stage_source, 355);
        shut_down_game();
        do_nothing_finland_awards();
        fn_00945934(-1);
    }
    for (s32 i = 0; i < ((CupStage *)this)->team_count; i++) {
        if (*(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6) != -1) {
            *(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6) = (s32)&clubs[*(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6)];
        } else {
            *(s32 *)((s32)((CupStage *)this)->entrant_records + i * 6) = 0;
        }
    }
    for (s32 j = 0; j < ((CupStage *)this)->round_count; j++) {
        if (read_file(((s32 *)((CupStage *)this)->field_ad)[j], ((CupStage *)this)->rounds[j].field_1a * 53, 1, (char *)file) != 1) {
            REPORT_ERROR(cup_stage_source, 378);
            shut_down_game();
            do_nothing_finland_awards();
            fn_00945934(-1);
        }
    }
    return 1;
}

// fn_00523eb0 exact
void CupStage::save_stage(char *file)
{
    s32 end_marker = -1;
    if (this->rounds != 0 && this->entrant_records != 0 && this->field_ad != 0) {
        write_file((s32)this + 40, 4, 1, file);
        write_file((s32)this + 81, 1, 1, file);
        write_file((s32)this + 73, 1, 1, file);
        write_file((s32)this + 74, 1, 1, file);
        write_file((s32)&this->field_b1, 1, 1, file);
        write_file((s32)&this->round_count, 2, 1, file);
        write_file((s32)&this->team_count, 2, 1, file);
        write_file((s32)&this->year, 2, 1, file);
        write_file((s32)&this->field_ab, 1, 1, file);
        write_file((s32)&this->field_ac, 1, 1, file);
        write_file((s32)this + 68, 1, 1, file);
        write_file((s32)this + 66, 1, 1, file);
        write_file((s32)this + 58, 2, 1, file);
        write_file((s32)this + 28, 4, 1, file);
        write_file((s32)this + 32, 4, 1, file);
        if (this->competition != 0) {
            write_file((s32)this->competition, 4, 1, file);
        } else {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(cup_stage_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 441);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            write_file((u32)&end_marker, 4, 1, file);
        }
        write_file((s32)this->rounds, 104, this->round_count, file);
        s32 count = 0;
        if (this->team_count > 0) {
            do {
                if (*(s32 *)((s32)this->entrant_records + count * 6) != 0) {
                    *(s32 *)((s32)this->entrant_records + count * 6) = *(s32 *)*(s32 *)((s32)this->entrant_records + count * 6);
                } else {
                    *(s32 *)((s32)this->entrant_records + count * 6) = -1;
                }
                count++;
            } while (count < this->team_count);
        }
        write_file((s32)this->entrant_records, 6, this->team_count, file);
        s32 count_2 = 0;
        while (count_2 < this->team_count) {
            if (*(s32 *)(count_2 * 6 + (s32)this->entrant_records) != -1) {
                *(s32 *)(count_2 * 6 + (s32)this->entrant_records) = (s32)&clubs[*(s32 *)(count_2 * 6 + (s32)this->entrant_records)];
            } else {
                *(s32 *)(count_2 * 6 + (s32)this->entrant_records) = 0;
            }
            count_2++;
        }
        s32 count_3 = 0;
        if (this->round_count > 0) {
            do {
                write_file(((s32 *)this->field_ad)[count_3], this->rounds[count_3].field_1a * 53, 1, file);
                count_3++;
            } while (count_3 < this->round_count);
            return;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(cup_stage_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 410);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_005241e0 plays alone
#include "match.h"
#include "records.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 cup_stage_source[];  // g_009b5944
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void do_nothing_finland_awards();  // fn_005a8f60
void shut_down_game();  // fn_005cc7d0
void show_message(s32, s32, s32);  // fn_005e8290
s16 random_below(s32);  // fn_0090cfc0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct T {
    u32 fn_005241e0();  // make_split_fixtures
};

u32 T::fn_005241e0()
{
    char unused[512];
    CupStage *self = (CupStage *)((s32)this);


    s32 count;
    s32 value;
    s16 value_2;
    s8 value_3;
    s32 value_4;
    s32 value_5;
    s32 result;
    s32 count_2;
    s32 value_6;
    s8 value_7;
    s32 value_8;
    s32 value_9;
    s16 count_3;
    s32 i;
    s32 value_10;
    s32 value_11;
    s32 count_4;
    s16 count_5;
    s16 value_12;
    s16 value_13;
    s32 value_14;
    s32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s16 value_19;
    s32 j;
    s32 value_20;
    s32 count_6;
    s16 count_7;
    s16 result_2;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    s16 count_8;
    s16 result_3;
    s32 value_26;
    s32 value_27;
    s32 value_28;
    s32 value_29;
    s32 k;
    s32 tie;
    s32 team;
    s32 value_30;
    s32 round;
    s32 memory;
    memory = allocate(self->round_count * 4);
    *(s32 *)((s32)self + 173) = memory;
    if (memory == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)cup_stage_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 513);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return -1;
    }
    for (round = 0; round < self->round_count; round++) {
        *(s32 *)((s32)self->field_ad + round * 4) = allocate(((Row104_424 *)(round * 104 + (s32)self->rounds))->field_1a * 53);
        if (*(s32 *)((s32)self->field_ad + round * 4) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_1, (s32)file_type_2);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_1, file_type_2, 523);
                show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)left_button_down = 0;
            }
            return -1;
        }
    }
    if ((s32)self->entrant_records != 0) {
        value_30 = 0;
        for (team = 0; team < self->team_count; team++) {
            *(s8 *)((s32)self->entrant_records + value_30 + 5) = 0;
            value_30 += 6;
        }
    }
    if (self->field_45 != 0) {
        result = -1;
        self->field_ab = 0;
        self->field_ac = 0;
        for (k = 0; k < self->round_count; k++) {
            tie = 0;
            if (((Row104_424 *)(k * 104 + (s32)self->rounds))->field_1a > 0) {
                do {
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4)) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 2) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 6) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 8) = 0;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 10) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 12) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 50) = 0;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 14) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 16) = -1;
                    *(s16 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 18) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 52) = 0;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 20) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 21) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 28) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 29) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 22) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 23) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 24) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 25) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 26) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 27) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 30) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 31) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 38) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 39) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 32) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) + 33) = -1;
                    tie++;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 19) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 18) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 17) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 16) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 13) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 12) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 5) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 4) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 11) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 10) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 9) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 8) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 7) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 6) = -1;
                    *(s8 *)(tie * 53 + *(s32 *)((s32)self->field_ad + k * 4) - 2) = 0;
                } while (tie < ((Row104_424 *)(k * 104 + (s32)self->rounds))->field_1a);
            }
        }
        count_3 = self->round_count;
        if (*(s16 *)((s32)self->rounds + count_3 * 104 - 97) == 140) {
            count_3--;
        }
        for (j = 0; j < count_3 - 1; j++) {
            value_20 = j * 104;
            count_6 = 0;
            if (*(s16 *)(value_20 + (s32)self->rounds + 26) > 0) {
                do {
                    if ((s16)(*(s16 *)(value_20 + (s32)self->rounds + 117) & 512) != 0) {
                        result_3 = count_6 / 2;
                    } else {
                        result_3 = random_below(*(s16 *)(value_20 + (s32)self->rounds + 130));
                    }
                    value_27 = *(s32 *)((s32)self->field_ad + j * 4 + 4);
                    count_8 = result_3;
                    while (1) {
                        value_29 = count_8 * 53 + value_27;
                        if (*(s16 *)(value_29 + 10) != (s16)result) {
                            if (*(s16 *)(value_29 + 12) != (s16)result) {
                                if (count_8 < *(s16 *)((s32)self->rounds + value_20 + 130) - 1) {
                                    count_8++;
                                } else {
                                    count_8 = 0;
                                }
                                if (result_3 == count_8) {
                                    if (j >= count_3 - 2) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_3, file_type_4, 660);
                                            show_message((u32)error_title, (u32)message_text, 0);
                                            *(s32 *)left_button_down = 0;
                                        }
                                        shut_down_game();
                                        do_nothing_finland_awards();
                                        exit_program(result);
                                    } else {
                                        result_2 = random_below(*(s16 *)((s32)self->rounds + value_20 + 234));
                                        value_25 = result_2;
                                        value_22 = *(s32 *)((s32)self->field_ad + j * 4 + 8);
                                        value_24 = value_25 * 53 + value_22;
                                        count_7 = result_2;
                                        if (*(s16 *)(value_24 + 10) != -1) {
                                            while (1) {
                                                if (*(s16 *)(value_24 + 12) != -1) {
                                                    if (value_25 < *(s16 *)((s32)self->rounds + value_20 + 234) - 1) {
                                                        count_7++;
                                                    } else {
                                                        count_7 = 0;
                                                    }
                                                    if (count_7 == result_2) {
                                                        {
                                                            u8 file_name_5[256];
                                                            u8 file_type_6[256];
                                                            split_path((u32)cup_stage_source, 0, 0, (s32)file_name_5, (s32)file_type_6);
                                                            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_5, file_type_6, 703);
                                                            show_message((u32)error_title, (u32)message_text, 0);
                                                            *(s32 *)left_button_down = 0;
                                                        }
                                                        shut_down_game();
                                                        do_nothing_finland_awards();
                                                        exit_program(-1);
                                                    } else {
                                                        value_25 = count_7;
                                                        value_24 = value_25 * 53 + value_22;
                                                        if (*(s16 *)(value_24 + 10) == -1) {
                                                            break;
                                                        }
                                                    }
                                                } else {
                                                    value_21 = count_7 * 53;
                                                    *(s16 *)(value_22 + value_21 + 12) = count_6;
                                                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4 + 8) + value_21 + 16) = j;
                                                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 6) = count_7;
                                                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 8) = 0;
                                                    goto go_on;
                                                }
                                            }
                                            result_2 = count_7;
                                        }
                                        value_23 = result_2 * 53;
                                        *(s16 *)(value_22 + value_23 + 10) = count_6;
                                        *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4 + 8) + value_23 + 14) = j;
                                        *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 6) = result_2;
                                        *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 8) = 1;
                                    go_on:;
                                        result = -1;
                                        *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 18) = j + 2;
                                        goto next_round;
                                    }
                                }
                            } else {
                                value_26 = count_8 * 53;
                                *(s16 *)(value_27 + value_26 + 12) = count_6;
                                *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4 + 4) + value_26 + 16) = j;
                                *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 6) = count_8;
                                *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 8) = 0;
                                goto go_on_2;
                            }
                        } else {
                            break;
                        }
                    }
                    value_28 = count_8 * 53;
                    *(s16 *)(value_27 + value_28 + 10) = count_6;
                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4 + 4) + value_28 + 14) = j;
                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 6) = count_8;
                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 8) = 1;
                go_on_2:;
                    *(s16 *)(*(s32 *)((s32)self->field_ad + j * 4) + count_6 * 53 + 18) = j + 1;
                next_round:;
                    count_6++;
                } while (count_6 < *(s16 *)(value_20 + (s32)self->rounds + 26));
            }
        }
        if (self->rounds->field_1a == 0) {
            self->field_b1 = 1;
            return 1;
        }
        value_11 = 0;
        for (i = 0; i < count_3; i = i + 1, value_11 = value_11 + 104) {
            count_4 = 0;
            value_10 = i;
            if (*(s16 *)(value_11 + (s32)self->rounds + 28) > 0) {
                do {
                    value_12 = count_4 / 2;
                    count_5 = value_12;
                    while (1) {
                        value_15 = *(s32 *)((s32)self->field_ad + value_10 * 4);
                        value_14 = count_5 * 53;
                        value_16 = value_15 + value_14;
                        value_13 = *(s16 *)(value_15 + value_14);
                        if (value_13 == (s16)result && *(s16 *)(value_16 + 10) == (s16)result) {
                            break;
                        }
                        if (*(s16 *)(value_16 + 2) == (s16)result && *(s16 *)(value_16 + 12) == (s16)result) {
                            *(s16 *)(*(s32 *)((s32)self->field_ad + value_10 * 4) + count_5 * 53 + 2) = *(s16 *)(value_11 + (s32)self->rounds + 30) + count_4;
                            goto next_round_2;
                        }
                        if (self->field_24 != result && value_13 != (s16)result) {
                            value_19 = *(s16 *)(value_16 + 2);
                            if (value_19 != (s16)result) {
                                value_18 = *(s32 *)((s32)self->entrant_records + value_19 * 6);
                                if (value_18 != 0) {
                                    value_17 = *(s32 *)(value_18 + 105);
                                    if (value_17 != 0 && *(s32 *)value_17 == self->field_24) {
                                        *(s16 *)value_16 = *(s16 *)(value_16 + 2);
                                        *(s16 *)(*(s32 *)((s32)self->field_ad + i * 4) + value_14 + 2) = value_13;
                                    }
                                }
                                value_10 = i;
                            }
                        }
                        if (count_5 < *(s16 *)(value_11 + (s32)self->rounds + 26) - 1) {
                            count_5++;
                        } else {
                            count_5 = 0;
                        }
                        if (value_12 == count_5) {
                            {
                                u8 file_name_7[256];
                                u8 file_type_8[256];
                                split_path((u32)cup_stage_source, 0, 0, (s32)file_name_7, (s32)file_type_8);
                                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name_7, file_type_8, 784);
                                show_message((u32)error_title, (u32)message_text, 0);
                                *(s32 *)left_button_down = 0;
                            }
                            return result;
                        }
                    }
                    *(s16 *)(*(s32 *)((s32)self->field_ad + value_10 * 4) + count_5 * 53) = *(s16 *)(value_11 + (s32)self->rounds + 30) + count_4;
                next_round_2:;
                    count_4++;
                } while (count_4 < *(s16 *)(value_11 + (s32)self->rounds + 28));
                i = value_10;
            }
        }
        value_2 = self->round_count;
        if (value_2 > 0 && *(s16 *)((s32)self->rounds + value_2 * 104 - 97) == 140) {
            value_6 = (s16)(value_2 - 3);
            value_7 = 5;
            if (value_6 >= 0) {
                value_8 = value_6 * 104;
                count_2 = value_6 + 1;
                do {
                    *(s8 *)(value_8 + (s32)self->rounds + 91) = value_7;
                    value_9 = value_8 - 104;
                    value_7 += *(s8 *)(value_8 + (s32)self->rounds + 26);
                    count_2--;
                    value_8 = value_9;
                } while (count_2 != 0);
            }
        } else {
            value = (s16)(value_2 - 2);
            value_3 = *(s8 *)((s32)self->rounds + value_2 * 104 - 80) + 1;
            if (value >= 0) {
                value_4 = value * 104;
                count = value + 1;
                do {
                    *(s8 *)(value_4 + (s32)self->rounds + 91) = value_3;
                    value_5 = value_4 - 104;
                    value_3 += *(s8 *)(value_4 + (s32)self->rounds + 26);
                    count--;
                    value_4 = value_5;
                } while (count != 0);
            }
        }
    }
    return 1;
}
