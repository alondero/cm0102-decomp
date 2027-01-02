// fra_cfa.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005b91c0 plays
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct FrenchCfaLeagueObject : LeagueObject {  // fn_005b91c0_005b9460
    FrenchCfaLeagueObject(s16);
    virtual ~FrenchCfaLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005b9510
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void default_zero_b();  // fn_005b9430
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005ba0a0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
void before() {}

FrenchCfaLeagueObject::FrenchCfaLeagueObject(s16 year)
    : LeagueObject()
{
    League *self = (League *)this;
    Club *club[72];
    u8 frame[4];
    char *club_list;
    Club *clubs_2;
    Competition *reserve_division;
    Competition *division;
    Competition *competitions_2;
    self->year = year;
    s32 competition_id = FRENCH_CFA;
    competitions_2 = competitions;
    s16 count = 0;
    s16 club_total = 0;
    s16 count_2 = 0;
    s32 offset = competition_id * 3;
    self->stage = 0;
    Competition *league_table = (Competition *)(offset * 36 + (s32)competitions_2 - competition_id);
    self->rule_book_index = -1;
    self->competition = league_table;
    self->group_index = -1;
    self->current_stage = (Club *)-1;
    if (((FraCup *)self)->set_up_rules() == 0) {
        REPORT_ERROR(fra_cfa_source, 64);
        return;
    }
    clubs_2 = clubs;
    s32 extra_clubs = club_count - nation_count * 2;
    for (s32 i = 0; i < extra_clubs; i++) {
        division = clubs_2->division;
        if (division != 0) {
            s32 division_id = division->id;
            if (division_id != FRENCH_FIRST_DIVISION && division_id != FRENCH_SECOND_DIVISION) {
                if (division != 0 && division->id == A_LOWER_DIVISION) {
                    reserve_division = clubs_2->reserve_division;
                    if (reserve_division != 0 && reserve_division->id == FRENCH_CFA && count_2 < 34) {
                        club_total = count + 1;
                        club[count] = clubs_2;
                        count_2++;
                        count = club_total;
                        if (club_total == 72) {
                            break;
                        }
                    }
                }
            } else {
                club[count++] = clubs_2;
                club_total = count;
                if (count == 72) {
                    break;
                }
            }
        }
        clubs_2++;
        club_total = count;
    }
    shuffle_pointers((char *)club, club_total);
    s32 count_3 = 0;
    club_list = (char *)club;
    while (1) {
        if (self->fill_league_clubs(club_list) == 0) {
            REPORT_ERROR(fra_cfa_source, 100);
            return;
        }
        if (self->make_fixture_list() == 0) {
            REPORT_ERROR(fra_cfa_source, 107);
            return;
        }
        self->free_table(0);
        count_3++;
        club_list += 72;
        if (count_3 >= 4) {
            break;
        }
    }
}

// fn_005b9420 exact
s8 FraCfa::default_zero(s32 value, s32 value_2)
{
    return 0;
}

// fn_005b9430 exact
s32 FraCfa::default_zero_b(s32 value)
{
    return 0;
}

// fn_005b9440 exact
FraCfa *FraCfa::delete_this(u32 flags)
{
    FraCfa *self = this;
    self->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005b9460 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_005b9460 : LeagueBase {
    virtual ~fn_005b9460();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005b9510
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void default_zero_b();  // fn_005b9430
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005ba0a0
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

fn_005b9460::~fn_005b9460()
{
    u8 *pointer = (u8 *)this;
    char *block;
    ((League *)pointer)->free_table((NewsObject2 *)0);
    block = (char *)*(u32 *)(pointer + 186);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(pointer + 186) = 0;
    }
    s32 count = *(s32 *)(pointer + 48);
    s32 index = 0;
    if (count >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)(pointer + 12))[(u32)index];
            if (element != 0) {
                ((V0_0 *)element)->call(1);
            }
            count = *(s32 *)(pointer + 48);
            index++;
        } while (index <= count);
    }
    block = (char *)*(u32 *)(pointer + 12);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(pointer + 12) = 0;
    }
}

// fn_005b9510 exact
s32 FraCfa::get_round_schedule(s8 mode, s32 round_count, s32 start_round, s32 has_fixtures)
{
    char unused[256];
    char unused_2[256];
    if (mode == -1) {
        if (has_fixtures != 0) {
            *(s32 *)has_fixtures = 1;
        }
        *(s16 *)round_count = 34;
        *(s16 *)start_round = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(2210);
        if (rounds == 0) {
            REPORT_ERROR(fra_cfa_source, 171);
        } else {
            set_round_date((s32)rounds, 0, 31, 6, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 6, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 14, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 2, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 20, 7, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 28, 7, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 4, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 10, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 18, 8, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 6, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 6, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 25, 8, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 2, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 8, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 12, 9, 0, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 15, 9, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 23, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 11, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 11, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 30, 9, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 12, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 12, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 6, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 13, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 10, 10, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 14, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 19, 10, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 27, 10, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 16, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 3, 11, 0, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 11, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 18, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 18, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 15, 11, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 19, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 18, 11, 0, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 20, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 20, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 15, 0, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 21, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 26, 0, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 22, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 2, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 23, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 5, 1, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 24, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 24, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 16, 1, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 1, 1, 2, 1, 0);
            set_round_draw((s32)rounds, 25, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 27, 1, 1, 4, 2, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 11, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 27, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 27, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 25, 2, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 28, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 28, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 8, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 29, 1, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 29, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 15, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 30, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 30, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 29, 3, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 31, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 13, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 6, 1, 1, 0);
            set_round_draw((s32)rounds, 32, 1, 6, 2, 1, 0);
            set_round_draw((s32)rounds, 32, 2, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 20, 4, 1, 5, 2, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, 4, 2, 1, 0);
            set_round_draw((s32)rounds, 33, 1, 4, 1, 1, 0);
            set_round_draw((s32)rounds, 33, 2, -1, -1, -1, 0);
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_005b9fa0 exact
u32 League::fill_league_clubs(char *club_list)
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 18;
    allocate_2 = (char *)allocate(1062);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fra_cfa_source, 389);
        return 0;
    }
    for (s16 index = 0; index < this->team_count; index++) {
        club = (Club *)((s32 *)club_list)[index];
        s32 division_id = club->division->id;
        if (division_id != FRENCH_FIRST_DIVISION && division_id != FRENCH_SECOND_DIVISION) {
            set_table_entry(count++, club, 0, 0);
        } else {
            set_table_entry(count++, club, 1, 0);
        }
    }
    return count == this->team_count;
}
