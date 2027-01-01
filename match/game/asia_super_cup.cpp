// asia_super_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00410560 exact
void AsiaSuperCup::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    stats_entry = this->field_8->find_club_record(club);
    if (stage < 2) {
        if (cup_place > 0) {
            if (cup_place > 3) {
                if (cup_place == 4) {
                    cup_place = 9;
                }
            } else {
                cup_place = 1;
            }
        }
        u32 value = final_place - 1;
        switch ((s32)value) {
        case 0:
        case 1:
            final_place = 5;
            break;
        case 2:
            final_place = 9;
            break;
        case 3:
            final_place = 11;
            break;
        default:
            break;
        }
        switch (group_place) {
        case 1: group_place = 1; break;
        case 2: group_place = 3; break;
        case 3: group_place = 5; break;
        case 4: group_place = 11; break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}

// fn_00410650 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_00410650_00410840 : fn_00518640_00518690 { fn_00410650_00410840(u16, u32); virtual ~fn_00410650_00410840(); virtual void fn_0051a150(); virtual void fn_00410c50(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00410e20(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00410910(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_00410650_00410840::fn_00410650_00410840(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CompetitionBase *self = (CompetitionBase *)this;
    self->year = year;
    self->competition_id = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 2;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = 0x29;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((Cup *)self)->create_table_entries() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_super_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (s32)&self->field_3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_super_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4c);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *statistics_object = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = statistics_object;
    if (statistics_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(asia_super_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x53);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_00410820 exact
AsiaSuperCup *AsiaSuperCup::scalar_delete(u32 flags)
{
    AsiaSuperCup *self = this;
    self->destroy_asia_super_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00410840 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_00410840 : fn_00518690 { virtual ~fn_00410840(); virtual void fn_0051a150(); virtual void fn_00410c50(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_00410e20(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00410910(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_00410840::~fn_00410840()
{
    u8 *self = (u8 *)this;
    char *child;
    CupTie *value = (CupTie *)((Cup *)self)->entrants;
    if (value != 0) {
        free_memory((s32)value);
    }
    value = (CupTie *)((Cup *)self)->round_table;
    if (value != 0) {
        free_memory((s32)value);
    }
    if (((Cup *)self)->round_ties != 0) {
        for (s32 index = 0; index < ((Cup *)self)->round_count; index++) {
            value = (CupTie *)((u32 *)((Cup *)self)->round_ties)[index];
            if (value != 0) {
                free_memory((s32)value);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    child = (char *)((Cup *)self)->statistics;
    if (child != 0) {
        ((T *)child)->fn_0049f450();
        delete_object((s32)child);
    }
}

// fn_00410910 exact
RoundScheduleTable *AsiaSuperCup::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(asia_super_cup_source, 151);
        } else {
            set_round_day((s32)rounds, 0, 4, 6, 0, 5, this->field_40);
            set_round_dates_with_time((s32)rounds, 0, 4, 7, 0, 5, 2, this->field_40, 0);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 0;
            rounds->field_17 = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 131;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 2;
            rounds->field_22 = 14;
            rounds->field_5c = 0;
            rounds->field_60 = 0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00410a50 exact
u32 Cup::create_table_entries()
{
    char *allocate_2;
    this->team_count = 2;
    allocate_2 = (char *)allocate(12);
    this->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(asia_super_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 192);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entrants->club = get_latest_placed_club(&competitions[ASIAN_CHAMPIONS_CUP], 0);
    if (this->entrants->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(asia_super_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 201);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entrants->second_club = get_latest_placed_club(&competitions[ASIAN_CUP_WINNERS_CUP], 0);
    EntrantList *entrants = this->entrants;
    Club *second_club_2 = entrants->second_club;
    if (second_club_2 == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(asia_super_cup_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 209);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entrants->club == second_club_2) {
        this->entrants->club = get_latest_placed_club(&competitions[ASIAN_CHAMPIONS_CUP], 1);
    }
    this->entrants->field_4 = 0;
    this->entrants->field_5 = 0;
    this->entrants->field_a = 0;
    this->entrants->field_b = 0;
    return 1;
}

// fn_00410c50 exact
struct T {
    s32 fn_00410a50();
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_in_june()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *entrants;
    if (((DbFiles *)&game_date)->month_index() == 5) {
        entrants = (char *)this->entrants;
        this->field_4c = 0;
        if (entrants != 0) {
            free_memory((s32)entrants);
            this->entrants = 0;
        }
        CupRound *round_table = this->round_table;
        if (round_table != 0) {
            free_memory((s32)round_table);
            this->round_table = 0;
        }
        if (this->round_ties != 0) {
            for (s32 index = 0; index < this->round_count; index++) {
                CupTie *round_ty = (CupTie *)((s32 *)this->round_ties)[index];
                if (round_ty != 0) {
                    free_memory((s32)round_ty);
                    ((s32 *)this->round_ties)[index] = 0;
                }
            }
            free_memory((s32)this->round_ties);
            this->round_ties = 0;
        }
        stats = this->statistics;
        if (stats != 0) {
            stats->close_stats_season(1);
        }
        this->season_year++;
        this->current_round = 0;
        *(s8 *)&this->table_entries = 0;
        if (((T *)this)->fn_00410a50() < 0) {
            REPORT_ERROR(asia_super_cup_source, 287);
            return;
        }
        if (((V8c_0 *)this)->call() < 0) {
            REPORT_ERROR(asia_super_cup_source, 294);
            return;
        }
        if (((V94_1 *)this)->call() < 0) {
            REPORT_ERROR(asia_super_cup_source, 301);
            return;
        }
        advance_to_round(0);
        ((V5c_2 *)this)->call();
        return;
    }
}
