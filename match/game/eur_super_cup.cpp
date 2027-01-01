// eur_super_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00579fd0 exact
s32 EurSuperCup::count_club_loan(ClubTransferEntry *transfer)
{
    s32 club_id_2 = transfer->club_id;
    s32 club_address = (s32)clubs + club_id_2;
    s32 club_record = club_id_2 * 580 + club_address;
    s32 result = club_record;
    s32 club_nation = *(s32 *)(club_record + 83);
    if (club_nation != 0) {
        if (*(s32 *)club_nation == ENGLAND) {
            s32 result_2 = *(s32 *)result * 16 + (s32)all_transfers->club_transfer_table;
            *(s8 *)result_2 += 1;
            return result_2;
        }
    }
    return result;
}

// fn_0057a020 exact
void EurSuperCup::reset_loan_counts(s32 date)
{
    char text[8];
    Club *clubs_2;
    if (*(s16 *)date == (*((Date *)text)->set_date(20, 5, 1998, -1)).day) {
        clubs_2 = clubs;
        s32 count = 0;
        if (club_count > 0) {
            do {
                if (clubs_2->nation == this->field_a) {
                    *(s8 *)(clubs_2->id * 16 + (s32)all_transfers->club_transfer_table) = 0;
                }
                count++;
                clubs_2++;
            } while (count < club_count);
        }
    }
}

// fn_0057a090 exact
s8 BrazilRules::is_transfer_blocked(Person *person, MatchFixture *offer)
{
    Club *club;
    Club *disliked_club;
    Player *player;
    disliked_club = ((Preferences *)offer)->disliked_clubs[1];
    if (disliked_club != 0) {
        s32 club_id_2 = disliked_club->id;
        if (club_id_2 == ENGLISH_FA_CUP || club_id_2 == ENGLISH_LEAGUE_CUP) {
            player = person->player;
            if (player != 0) {
                PlayerCompetitionTally *record = ((League *)((s32 *)competition_objects)[club_id_2])->stats->find_player_record(player);
                if (record != 0) {
                    club = person->club;
                    if (club != 0 && record->club_id != club->id) {
                        return 1;
                    }
                }
            }
        }
    }
    return get_signing_block_reason(person, offer);
}

// fn_0057a100 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_0049ee70 { u8 body[0x5ce]; fn_0049ee70(u32); };
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct fn_00518640_00518690 { virtual ~fn_00518640_00518690(); fn_00518640_00518690(); };
#pragma pack(push, 1)
struct fn_0057a100_0057a2f0 : fn_00518640_00518690 { fn_0057a100_0057a2f0(u16, u32); virtual ~fn_0057a100_0057a2f0(); virtual void fn_0051a150(); virtual void fn_0057a6d0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0057a3c0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)

fn_0057a100_0057a2f0::fn_0057a100_0057a2f0(u16 year, u32 competition)
    : fn_00518640_00518690()
{
    CupCompetitionBase *self = (CupCompetitionBase *)this;
    self->year = year;
    self->competition = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_2c = 0;
    self->current_stage = 0xffffffffu;
    self->field_42 = 2;
    self->field_52 = 3;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_50 = 1;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((Cup *)self)->init_super_cup_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eur_super_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3f);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->field_a3 = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (s32)&self->field_3a, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(eur_super_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4d);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *value = (CompStats *)new fn_0049ee70((u32)self);
    self->statistics = value;
    if (value == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(eur_super_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_0057a2d0 exact
EurSuperCup *EurSuperCup::delete_this(u32 flags)
{
    EurSuperCup *self = this;
    self->destroy_bra_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0057a2f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct fn_00518690 { virtual ~fn_00518690(); };
#pragma pack(push, 1)
struct fn_0057a2f0 : fn_00518690 { virtual ~fn_0057a2f0(); virtual void fn_0051a150(); virtual void fn_0057a6d0(); virtual void fn_0048ce10(); virtual void fn_00521e00(); virtual void fn_0051f890(); virtual void fn_0051fc00(); virtual void fn_005210f0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00519a90(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_0057a3c0(); virtual void fn_00519690(); virtual void fn_00519890(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_005221f0(); virtual void fn_0048e1c0(); virtual void fn_005223a0(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_00522910(); virtual void fn_00522c50(); virtual void fn_005dce00_34(); virtual void fn_00858e70(); virtual void fn_00522360(); virtual void fn_00518790(); virtual void fn_0051c020(); virtual void fn_0051f2f0(); };
#pragma pack(pop)
struct T {
    void fn_0049f450();
};

fn_0057a2f0::~fn_0057a2f0()
{
    Cup *self = (Cup *)this;
    char *child;
    CupTie *entrants_ptr = (CupTie *)self->entrants;
    if (entrants_ptr != 0) {
        free_memory((s32)entrants_ptr);
    }
    entrants_ptr = (CupTie *)self->round_table;
    if (entrants_ptr != 0) {
        free_memory((s32)entrants_ptr);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->round_count; index++) {
            entrants_ptr = (CupTie *)((u32 *)self->round_ties)[index];
            if (entrants_ptr != 0) {
                free_memory((s32)entrants_ptr);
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

// fn_0057a3c0 exact
RoundScheduleTable *EurSuperCup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(eur_super_cup_source, 152);
        } else {
            set_round_day((s32)rounds, 0, 4, 6, 0, 5, this->field_40);
            set_round_dates_with_time((s32)rounds, 0, 24, 7, 0, 4, 2, this->field_40, 0x8000);
            rounds->team_count = 2;
            rounds->field_1c = 2;
            rounds->field_7 = 0;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 131;
            rounds->field_17 = 8;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 1;
            rounds->field_22 = 0;
            rounds->field_5c = 0;
            rounds->field_60 = 0;
            rounds->field_64 = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_0057a500 exact
u32 Cup::init_super_cup_teams()
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->team_count = 2;
    allocate_2 = (char *)allocate(12);
    this->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eur_super_cup_source, 193);
        return -1;
    }
    this->entrants->club = get_latest_placed_club(&competitions[EUROPEAN_CHAMPIONS_CUP], 0);
    if (this->entrants->club == 0) {
        REPORT_ERROR(eur_super_cup_source, 202);
        return 0;
    }
    if (this->season_year == 1999) {
        this->entrants->second_club = get_latest_placed_club(&competitions[EUROPEAN_CUP_WINNERS_CUP], 0);
    } else {
        this->entrants->second_club = get_latest_placed_club(&competitions[UEFA_CUP], 0);
    }
    EntrantList *entrants = this->entrants;
    if (entrants->second_club == 0) {
        REPORT_ERROR(eur_super_cup_source, 213);
        return 0;
    }
    entrants->field_4 = 0;
    this->entrants->field_5 = 0;
    this->entrants->field_a = 0;
    this->entrants->field_b = 0;
    return 1;
}

// fn_0057a6d0 exact
struct T {
    s32 init_super_cup_teams();  // fn_0057a500
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_eur_super_cup()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    char *entrants;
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
    statistics = this->statistics;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->season_year++;
    this->current_round = 0;
    *(s8 *)&this->table_entries = 0;
    if (((T *)this)->init_super_cup_teams() < 0) {
        REPORT_ERROR(eur_super_cup_source, 280);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(eur_super_cup_source, 287);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(eur_super_cup_source, 294);
        return;
    }
    advance_to_round(0);
    ((V5c_2 *)this)->call();
}
