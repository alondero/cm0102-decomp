// european_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005836a0 exact
void NationAwards::update_awards_for_date_european_cup(Date *date)
{
    struct D { s16 day; s16 year; s32 x; } d;
    YearRatings3 *ratings;
    s16 year_2 = date->year;
    if (year_2 != 2001) {
        ;
        ;
        d = *(D *)&Date(16, 5, year_2, -1);
        if (d.year == date->year && d.day == (*date).day) {
            List seen_list;
            ratings = (YearRatings3 *)award_manager->recent_ratings;
            award_top_three_rated(date, (YearAward *)*(s32 *)this->awards, ratings, EUROPE, 1, 1, (LinkedList *)&seen_list);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 4), ratings, EUROPE, 6, 1, (LinkedList *)&seen_list);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 8), ratings, EUROPE, 56, 1, (LinkedList *)&seen_list);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 12), ratings, EUROPE, 64, 1, (LinkedList *)&seen_list);
        }
    }
}

// fn_005837c0 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct EuropeanChampionsCupObject : CupObject {  // fn_005837c0_00583a00
    EuropeanChampionsCupObject(u16, u32);
    virtual ~EuropeanChampionsCupObject();
    virtual void record_match_result();  // fn_00583b10
    virtual void start_new_season();  // fn_00584d60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_005851d0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00584ad0
    virtual void ignore_value_2();  // fn_00583470
    virtual void describe_stage();  // fn_00586fa0
    virtual void get_round_schedule();  // fn_00583c50
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_00584ae0
    virtual void write_outcome_news_european_cup();  // fn_00584550
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void list_entrants();  // fn_00586660
    virtual void rank_entrants_2();  // fn_00586900
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00586c00
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

EuropeanChampionsCupObject::EuropeanChampionsCupObject(u16 arg, u32 value)
    : CupObject()
{
    CupCompetitionBase *self = (CupCompetitionBase *)this;
    UefaSeeding *p;
    self->year = arg;
    self->field_ab = 0;
    self->field_44 = -1;
    self->current_stage = 0xffffffffu;
    self->field_2c = 13;
    self->competition = value;
    self->field_42 = 2;
    self->field_1c = 0xffffffffu;
    self->field_20 = 0xffffffffu;
    self->field_52 = 3;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_51 = 10;
    self->field_50 = 1;
    p = (UefaSeeding *)allocate(0x34);
    self->field_c = p;
    self->stage_name_id = 0;
    self->field_b1 = 0;
    if (!((Cup2 *)self)->load_from_disk(1)) {
        p = uefa_seeding_2;
        if (p) {
            p->update_uefa_seeding(0);
        }
        ((EuropeanCup *)self)->collect_seeded_entrants();
        if (!((EuropeanCup *)self)->init_team_slots()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(european_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x74);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            CompStats *r = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (s32)&self->stage_name_id, 0);
            self->field_a3 = r;
            if (!((Cup *)self)->map_fixture_tree()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(european_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x82);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                r = (CompStats *)new CompetitionStatsObject((u32)self);
                self->statistics = r;
                if (!r) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(european_cup_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x89);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    ((EuropeanCup *)self)->rank_entrants();
                }
            }
        }
    }
}

// fn_005839d0 exact
s32 EuropeanCup::return_zero_for_pair(s32 param_a, s32 param_b)
{
    return 0;
}

// fn_005839e0 exact
EuropeanCup *EuropeanCup::delete_this(u32 flags)
{
    EuropeanCup *self = this;
    self->destroy_european_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00583a00 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct EuropeanCupBase : CupBase {  // fn_00583a00
    virtual ~EuropeanCupBase();
    virtual void record_match_result();  // fn_00583b10
    virtual void start_new_season();  // fn_00584d60
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_005851d0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00584ad0
    virtual void ignore_value_2();  // fn_00583470
    virtual void describe_stage();  // fn_00586fa0
    virtual void get_round_schedule();  // fn_00583c50
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_00584ae0
    virtual void write_outcome_news_european_cup();  // fn_00584550
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void list_entrants();  // fn_00586660
    virtual void rank_entrants();  // fn_00586900
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00586c00
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

EuropeanCupBase::~EuropeanCupBase()
{
    EuropeanCup *self = (EuropeanCup *)this;
    char *p;
    s32 i;
    u32 eax = self->team_slots;
    if (eax != 0u) {
        free_memory(eax);
    }
    eax = self->rounds;
    if (eax != 0u) {
        free_memory(eax);
    }
    if (self->round_ties != 0u) {
        for (i = 0; i < self->entrant_count; i += 1u) {
            eax = ((u32 *)self->round_ties)[i];
            if (eax != 0u) {
                free_memory(eax);
            }
        }
        free_memory((u32)self->round_ties);
    }
    for (i = 0; i <= self->last_group_index; i += 1u) {
        DomesticLeague *obj = (DomesticLeague *)((u32 *)self->groups)[i];
        if (obj != 0u) {
            u32 vt = obj->vtable;
            u32 target = *(u32 *)vt;
            ((V0_0 *)obj)->call(1u);
        }
    }
    u32 group_block = self->groups;
    if (group_block != 0u) {
        free_memory(group_block);
        self->groups = 0u;
    }
    p = (char *)self->history;
    if (p != 0u) {
        ((T *)p)->destroy_competition_stats();
        delete_object((s32)p);
    }
}

// fn_00583b10 exact
struct T {
    void send_prize_money_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};

void Cup::record_match_result(Fixture *match, s32 flags)
{
    Club *club;
    Club *winner;
    s8 away_goals;
    winner = 0;
    s8 home_goals = match->home_extra_time_goals;
    if (home_goals != -1) {
        away_goals = match->away_extra_time_goals;
    } else {
        home_goals = match->home_goals;
        away_goals = match->away_goals;
    }
    if (home_goals > away_goals) {
        uefa_seeding_2->add_nation_points(match->home_club->nation, 2);
        winner = match->home_club;
    } else {
        if (home_goals < away_goals) {
            uefa_seeding_2->add_nation_points(match->away_club->nation, 2);
            winner = match->away_club;
        } else {
            uefa_seeding_2->add_nation_points(match->home_club->nation, 1);
            uefa_seeding_2->add_nation_points(match->away_club->nation, 1);
        }
    }
    s8 group = match->stage_index;
    if (group > -1 && group < 12) {
        if (winner != 0) {
            ((Finance2 *)finance_manager->get_club_finances(winner))->add_other_income(0x30d40);
            ((T *)this)->send_prize_money_news((s32)winner, 0x30d40, 0, -1, 0, (s32)match, -2);
        } else {
            ((Finance2 *)finance_manager->get_club_finances(match->home_club))->add_other_income(0x186a0);
            ((Finance2 *)finance_manager->get_club_finances(match->away_club))->add_other_income(0x186a0);
            ((T *)this)->send_prize_money_news((s32)match->home_club, 0x186a0, 0, -1, 0, (s32)match, -2);
            club = match->away_club;
            ((T *)this)->send_prize_money_news((s32)club, 0x186a0, 0, -1, 0, (s32)match, -2);
        }
    }
    apply_match_result(match, (MatchAttendance *)flags);
}

// fn_00583c50 exact
struct T {
    Date subtract_days_from_date(s32);  // fn_0054c8e0
};

ScheduledRound2 *EuropeanCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    ScheduledRound2 *rounds;
    s32 value;
    if (stage == -1) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 0;
        rounds = (ScheduledRound2 *)allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 300);
            rounds = 0;
            return rounds;
        }
        set_round_day((s32)rounds, 0, 28, 5, 0, 2, this->year);
        set_round_dates_with_time((s32)rounds, 0, 12, 6, 0, 2, 2, this->year, 0);
        rounds->round_name_id = 250;
        rounds->fixture_round_number = 0;
        rounds->draw_rule_flags = 4;
        rounds->first_match_rule_flags = 0;
        rounds->fixture_priority = 8;
        rounds->team_count = 18;
        rounds->tie_count = 9;
        rounds->new_entrant_count = 18;
        rounds->match_rule_flags = 3;
        rounds->first_new_entrant = 0;
        rounds->max_replays = 0;
        rounds->legs_per_tie = 2;
        rounds->replay_delay_days = 7;
        rounds->match_prize_money = 0;
        rounds->winner_prize_money = 0;
        rounds->loser_prize_money = 0;
        set_round_day((s32)rounds, 1, 28, 5, 0, 2, this->year);
        set_round_dates_with_time((s32)rounds, 1, 26, 6, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)rounds + 111) = 260;
        *(s16 *)((s32)rounds + 113) = 1;
        *(s16 *)((s32)rounds + 115) = 4;
        *(s16 *)((s32)rounds + 117) = 1024;
        *(s8 *)((s32)rounds + 127) = 8;
        *(s16 *)((s32)rounds + 128) = 28;
        *(s16 *)((s32)rounds + 130) = 14;
        *(s16 *)((s32)rounds + 132) = 19;
        *(s16 *)((s32)rounds + 119) = 3;
        *(s16 *)((s32)rounds + 134) = 18;
        *(s8 *)((s32)rounds + 136) = 0;
        *(s8 *)((s32)rounds + 137) = 2;
        *(s8 *)((s32)rounds + 138) = 7;
        *(s32 *)((s32)rounds + 196) = 0;
        *(s32 *)((s32)rounds + 200) = 0;
        *(s32 *)((s32)rounds + 204) = 0;
        set_round_day((s32)rounds, 2, 21, 6, 0, 4, this->year);
        set_round_dates_with_time((s32)rounds, 2, 9, 7, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)rounds + 215) = 270;
        *(s16 *)((s32)rounds + 217) = 2;
        *(s16 *)((s32)rounds + 219) = 4;
        *(s16 *)((s32)rounds + 221) = 1024;
        *(s8 *)((s32)rounds + 231) = 8;
        *(s16 *)((s32)rounds + 232) = 32;
        *(s16 *)((s32)rounds + 234) = 16;
        *(s16 *)((s32)rounds + 236) = 18;
        *(s16 *)((s32)rounds + 223) = 3;
        *(s16 *)((s32)rounds + 238) = 37;
        *(s8 *)((s32)rounds + 240) = 0;
        *(s8 *)((s32)rounds + 241) = 2;
        *(s8 *)((s32)rounds + 242) = 14;
        *(s32 *)((s32)rounds + 300) = 0;
        *(s32 *)((s32)rounds + 304) = 0;
        *(s32 *)((s32)rounds + 308) = 0;
        return rounds;
    }
    if (stage < 8) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)extra_days = stage + 1085;
        rounds = (ScheduledRound2 *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 378);
            rounds = 0;
            return rounds;
        }
        if (stage < 4) {
            set_round_date((s32)rounds, 0, 12, 8, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 2, 27, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 3, 17, 9, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 4, 25, 9, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 5, 7, 10, 0, 1, 2, this->year, 0);
        } else {
            set_round_date((s32)rounds, 0, 13, 8, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 1, 19, 8, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 2, 26, 8, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 3, 18, 9, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 4, 24, 9, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 5, 8, 10, 0, 2, 2, this->year, 0);
        }
        for (s32 index = 0; (s16)index < 6; index++) {
            set_round_draw((s32)rounds, index, 0, -1, -1, -1, 0);
        }
        return rounds;
    }
    if (stage < 12) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 6;
        *(s16 *)extra_days = stage + 1085;
        rounds = (ScheduledRound2 *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 426);
            rounds = 0;
            return rounds;
        }
        Date date(1, 2, (s16)(this->year + 1), 2);
        ((ClubRecords2 *)&date)->copy_date(&((T *)&date)->subtract_days_from_date(1));
        if (stage < 10) {
            set_round_date((s32)rounds, 0, 21, 10, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 1, 6, 11, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 2, 14, 1, 1, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 3, 20, 1, 1, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 4, 7, 2, 1, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 5, 13, 2, 1, 1, 2, this->year, 0);
        } else {
            set_round_date((s32)rounds, 0, 22, 10, 0, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 1, 5, 11, 0, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 2, 13, 1, 1, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 3, 21, 1, 1, 2, 2, this->year, 0);
            set_round_date((s32)rounds, 4, 6, 2, 1, 1, 2, this->year, 0);
            set_round_date((s32)rounds, 5, 14, 2, 1, 2, 2, this->year, 0);
        }
        for (s32 i = 0; (s16)i < 6; i++) {
            set_round_draw((s32)rounds, i, 0, -1, -1, -1, 0);
        }
        return rounds;
    }
    if (stage == 12) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = 0;
        rounds = (ScheduledRound2 *)allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(european_cup_source, 475);
            rounds = 0;
            return rounds;
        }
        set_round_day((s32)rounds, 0, 15, 2, 1, 3, this->year);
        set_round_dates_with_time((s32)rounds, 0, 4, 3, 1, 2, 2, this->year, 0);
        set_round_broadcast_slot(rounds, 0, 0, -1, -1, -1, 0);
        rounds->round_name_id = 120;
        rounds->fixture_round_number = 0;
        rounds->draw_rule_flags = 0;
        rounds->first_match_rule_flags = 512;
        rounds->fixture_priority = 8;
        rounds->team_count = 8;
        rounds->tie_count = 4;
        rounds->new_entrant_count = 8;
        rounds->match_rule_flags = 3;
        rounds->first_new_entrant = 0;
        rounds->max_replays = 0;
        rounds->legs_per_tie = 2;
        rounds->replay_delay_days = 14;
        rounds->match_prize_money = 0x186a00;
        rounds->winner_prize_money = 0;
        rounds->loser_prize_money = 0;
        set_round_day((s32)rounds, 1, 20, 3, 1, 4, this->year);
        set_round_dates_with_time((s32)rounds, 1, 2, 4, 1, 2, 2, this->year, 0);
        set_round_broadcast_slot(rounds, 1, 0, -1, -1, -1, 0);
        *(s16 *)((s32)rounds + 111) = 130;
        *(s16 *)((s32)rounds + 113) = 1;
        *(s16 *)((s32)rounds + 115) = 0;
        *(s16 *)((s32)rounds + 117) = 0;
        *(s8 *)((s32)rounds + 127) = 8;
        *(s16 *)((s32)rounds + 128) = 4;
        *(s16 *)((s32)rounds + 130) = 2;
        *(s16 *)((s32)rounds + 132) = 0;
        *(s16 *)((s32)rounds + 119) = 3;
        *(s16 *)((s32)rounds + 134) = 0;
        *(s8 *)((s32)rounds + 136) = 0;
        *(s8 *)((s32)rounds + 137) = 2;
        *(s8 *)((s32)rounds + 138) = 7;
        *(s32 *)((s32)rounds + 196) = 0x1e8480;
        *(s32 *)((s32)rounds + 200) = 0;
        *(s32 *)((s32)rounds + 204) = 0;
        set_round_day((s32)rounds, 2, 3, 4, 1, 3, this->year);
        if (this->year == 2000) {
            set_round_dates_with_time((s32)rounds, 2, 23, 4, 1, 2, 2, 2000, 128);
        } else {
            set_round_dates_with_time((s32)rounds, 2, 23, 4, 1, 2, 2, this->year, 4);
        }
        set_round_broadcast_slot(rounds, 2, 0, -1, -1, -1, 0);
        *(s16 *)((s32)rounds + 215) = 150;
        *(s16 *)((s32)rounds + 217) = 2;
        *(s16 *)((s32)rounds + 219) = 0;
        *(s16 *)((s32)rounds + 221) = 131;
        *(s8 *)((s32)rounds + 231) = 8;
        *(s16 *)((s32)rounds + 232) = 2;
        *(s16 *)((s32)rounds + 234) = 1;
        *(s16 *)((s32)rounds + 236) = 0;
        *(s16 *)((s32)rounds + 223) = 0;
        *(s16 *)((s32)rounds + 238) = 0;
        *(s8 *)((s32)rounds + 240) = 0;
        *(s8 *)((s32)rounds + 241) = 1;
        *(s8 *)((s32)rounds + 242) = 0;
        *(s32 *)((s32)rounds + 300) = 0;
        *(s32 *)((s32)rounds + 304) = 0x3d0900;
        *(s32 *)((s32)rounds + 308) = 0x30d400;
        return rounds;
    }
    rounds = 0;
    return rounds;
}

// fn_00584550 plays alone
#include "game.h"
namespace here {
    s16 strip_stage_code_digit(s32);  // fn_004b0870
}

s8 ArgSecond::write_outcome_news_european_cup(s32 club, s32 round, s8 stage, s32 leg, MatchAttendance *match_info, s32 score, s32 venue, s32 match_extra, s32 is_alternate, CompText *text_out)
{
    Competition *competition;
    s32 club_times_nine;
    s32 club_offset;
    s32 club_offset_2;
    if (stage == -1) {
        if (here::strip_stage_code_digit(match_info->field_30) != 250 && here::strip_stage_code_digit(match_info->field_30) != 260) {
            if (is_alternate != 0) {
                return (s32)format_league_fate_news(club, round, -1, leg, (s32)match_info, score, 0, match_extra, is_alternate, text_out);
            }
            if ((s8)round == 1) {
                format_text(text_buffer, outcome_news_european_cup_text_1, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club].short_name, this->competition->short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
                return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            } else {
                club_offset_2 = club * 581;
                format_text(text_buffer, outcome_news_european_cup_text_2, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, competitions[UEFA_CUP].short_name_gender, competitions[UEFA_CUP].short_name_gender, &clubs->short_name[club_offset_2], competitions[UEFA_CUP].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[club_offset_2], 2005, club_offset_2 + (s32)clubs);
                return (s32)text_out->add_replacement(competitions[UEFA_CUP].short_name, 2000, (s32)&competitions[UEFA_CUP]);
            }
        } else {
            return (s32)format_league_fate_news(club, round, -1, leg, (s32)match_info, score, 0, match_extra, is_alternate, text_out);
        }
    } else {
        if (stage < 8) {
            if ((s8)round == 6) {
                return format_qualification_news(club, leg, this->competition, 6, is_alternate, text_out);
            }
            if ((s8)round == -2) {
                if (is_alternate != 0) {
                    format_text(text_buffer, outcome_news_european_cup_text_3, clubs[club].short_name_gender, clubs[club].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[club].short_name, this->competition->name);
                } else {
                    club_offset = club * 581;
                    format_text(text_buffer, outcome_news_european_cup_text_2, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, competitions[UEFA_CUP].short_name_gender, competitions[UEFA_CUP].short_name_gender, &clubs->short_name[club_offset], competitions[UEFA_CUP].short_name);
                    text_out->set_text(text_buffer);
                    text_out->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
                    return (s32)text_out->add_replacement(competitions[UEFA_CUP].short_name, 2000, (s32)this->competition);
                }
            } else {
                return round;
            }
        } else if (stage < 12) {
            if ((s8)round == 6) {
                return format_qualification_news(club, leg, this->competition, 6, is_alternate, text_out);
            }
            if ((s8)round == -2) {
                competition = this->competition;
                club_times_nine = club * 9;
                if (is_alternate != 0) {
                    format_text(text_buffer, placing_news_asia_club_champ_text_1, *(s8 *)(club * 5 + club_times_nine * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + club_times_nine * 64 + (s32)clubs + 82), competition->name_gender, competition->name_gender, &clubs->short_name[club * 5 + club_times_nine * 64], competition->name);
                } else {
                    format_text(text_buffer, placing_news_asia_club_champ_text_2, *(s8 *)(club * 5 + club_times_nine * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + club_times_nine * 64 + (s32)clubs + 82), competition->short_name_gender, competition->short_name_gender, &clubs->short_name[club * 5 + club_times_nine * 64], competition->short_name);
                    text_out->set_text(text_buffer);
                    text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
                    return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
                }
            } else {
                return round;
            }
        } else {
            if (stage == 12) {
                return (s32)format_league_fate_news(club, round, 12, leg, (s32)match_info, score, 0, match_extra, is_alternate, text_out);
            }
            return stage;
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
        return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
    }
}

// fn_00584990 exact
u32 EuropeanCup::init_team_slots()
{
    EuropeanCup *self = this;
    char unused[256];
    char unused_2[256];
    self->slot_count = 55;
    s32 allocate_2 = allocate(330);
    self->team_slots = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(european_cup_source, 758);
        return -1;
    }
    s32 index = 0;
    if (self->slot_count > 0) {
        do {
            s16 qualified_total = self->qualified_count;
            if (qualified_total != 0) {
                *(s32 *)(index * 6 + self->team_slots) = *(s32 *)(self->qualified + qualified_total * 6 - index * 6 - 6);
            } else {
                *(s32 *)(index * 6 + self->team_slots) = 0;
            }
            s8 slot_kind = *(s8 *)(self->qualified + self->qualified_count * 6 - index * 6 - 2);
            if (slot_kind == 8) {
                *(s8 *)(index * 6 + self->team_slots + 4) = 2;
            } else {
                if (slot_kind == 13) {
                    *(s8 *)(index * 6 + self->team_slots + 4) = 1;
                } else {
                    *(s8 *)(index * 6 + self->team_slots + 4) = 0;
                }
            }
            *(s8 *)(index++ * 6 + self->team_slots + 5) = 0;
        } while (index < self->slot_count);
    }
    return 1;
}

// fn_00584ad0 exact alone
#include "match.h"

struct Target {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
};
struct Link {
    u8 pad[48];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_00584ad0
};

void T::finish_season()  // fn_00584ad0
{
    link->target->v12();
}

// fn_00584ae0 plays alone
#include "game.h"
namespace here {
    s32 interpolate_percentage(s32, s32, s32, s32);  // fn_004bf850
}

s32 EuropeanCup::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, Fixture *match_info, Row1573_418 *param_b)
{
    s16 round_index_2;
    if (event == -1) {
        if (stage != 0 && stage != 1) {
            if (stage != -1 && stage != 2) {
                return 0;
            }
            staff_records->record_monthly_award(club, this->competition, match_info->stage_name_id, match_info->round_name_id, here::interpolate_percentage(1, 20, match_info->round_index, 2));
        } else {
            round_index_2 = match_info->round_index;
            if (round_index_2 == 0) {
                staff_records->add_club_achievement(club, this->competition, this->field_3a, *(s16 *)(this->rounds + 111), (s8)here::interpolate_percentage(1, 20, 0, 2));
                return 0;
            }
            staff_records->add_club_achievement(club, this->competition, 1052, 0, (s8)here::interpolate_percentage(1, 20, round_index_2, 2));
            return 0;
        }
    } else {
        if (event < 8) {
            if (stage == 6) {
                staff_records->add_club_achievement(club, this->competition, 1098, -1, 50);
                return 0;
            }
            if (stage == -2) {
                staff_records->record_yearly_award(club, this->competition, 1097, 50);
                club->euro_flag = -1;
                return 0;
            }
            return 0;
        }
        if (event < 12) {
            if (stage == 6) {
                staff_records->add_club_achievement(club, this->competition, 0, 120, 50);
                return 0;
            }
            if (stage == -2) {
                staff_records->record_yearly_award(club, this->competition, 1098, 50);
                club->euro_flag = -1;
                return 0;
            }
            return 0;
        }
        if (event == 12) {
            if (stage == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match_info, param_b);
                club->euro_flag = -1;
                return 0;
            }
            if (stage == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match_info, param_b);
                club->euro_flag = -1;
                return 0;
            }
            if (stage == 0) {
                staff_records->add_club_achievement(club, this->competition, 0, *(s16 *)(*(s32 *)(*(s32 *)(this->groups + 48) + 163) + match_info->round_index * 104 + 111), (s8)here::interpolate_percentage(75, 100, match_info->round_index, 2));
                return 0;
            }
            if (stage == -1) {
                staff_records->record_monthly_award(club, this->competition, 0, match_info->round_name_id, here::interpolate_percentage(75, 100, match_info->round_index, 2));
            } else {
                return 0;
            }
        } else {
            return 0;
        }
    }
    club->euro_flag = -1;
    return 0;
}

// fn_00584d60 exact
struct T {
    s32 init_team_slots();  // fn_00584990
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void EuropeanCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    UefaSeeding *uefa_seeding;
    CompStats *history;
    s32 team_slots_ptr = this->team_slots;
    this->field_4c = 0;
    if (team_slots_ptr != 0) {
        free_memory(team_slots_ptr);
        this->team_slots = 0;
    }
    s32 qualified = this->qualified;
    if (qualified != 0) {
        free_memory(qualified);
        this->qualified = 0;
    }
    s32 rounds = this->rounds;
    if (rounds != 0) {
        free_memory(rounds);
        this->rounds = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->entrant_count; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    for (s32 group = 0; group <= this->last_group_index; group++) {
        DomesticLeague *group_league = (DomesticLeague *)((s32 *)this->groups)[group];
        if (group_league != 0) {
            ((V0_0 *)group_league)->call(1);
        }
    }
    history = this->history;
    this->last_group_index = -1;
    if (history != 0) {
        history->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    uefa_seeding = uefa_seeding_2;
    if (uefa_seeding != 0) {
        uefa_seeding->update_uefa_seeding(0);
    }
    if (collect_seeded_entrants() == 0) {
        REPORT_ERROR(european_cup_source, 1036);
        return;
    }
    if (((T *)this)->init_team_slots() < 0) {
        REPORT_ERROR(european_cup_source, 1043);
        return;
    }
    if (((V8c_1 *)this)->call() < 0) {
        REPORT_ERROR(european_cup_source, 1050);
        return;
    }
    if (((V94_2 *)this)->call() < 0) {
        REPORT_ERROR(european_cup_source, 1057);
        return;
    }
    ((V5c_3 *)this)->call();
}

// fn_00584fa0 plays
u32 EuropeanCup::collect_seeded_entrants()
{
    char unused[512];
    EuropeanCup *self = this;
    Club *club;
    self->qualified_count = 71;
    self->field_38 = 71;
    s32 old_qualified = self->qualified;
    s32 qualified_offset = 0;
    s16 qualified_total = 0;
    s16 count = 0;
    if (old_qualified != 0) {
        free_memory(old_qualified);
    }
    s32 allocate_2 = allocate(self->qualified_count * 6);
    self->qualified = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(european_cup_source, 1102);
        return 0;
    }
    club = clubs;
    s32 pot_four = 0;
    s32 pot_three = 0;
    s32 pot_two = 0;
    s32 pot_one = 0;
    if (club_count > 0) {
        s32 qualified_offset_2 = 0;
        s32 qualified_offset_3 = 0;
        s32 qualified_offset_4 = 0;
        pot_four = 0;
        pot_three = 0;
        pot_two = 0;
        pot_one = 0;
        do {
            if (club->euro_flag == EUROPEAN_CHAMPIONS_CUP) {
                s8 euro_seeding = club->euro_seeding;
                if (euro_seeding == 1) {
                    if (qualified_offset_4 < 96) {
                        *(s32 *)(self->qualified + qualified_offset_4) = (s32)club;
                        *(s8 *)(self->qualified + qualified_offset_4 + 5) = 0;
                        *(s8 *)(self->qualified + qualified_offset_4 + 4) = 7;
                        pot_one++;
                        qualified_offset_4 += 6;
                    }
                } else if (euro_seeding == 2) {
                    if (qualified_offset < 108) {
                        *(s32 *)(qualified_offset + self->qualified + 96) = (s32)club;
                        *(s8 *)(qualified_offset + self->qualified + 101) = 0;
                        *(s8 *)(qualified_offset + self->qualified + 100) = 8;
                        pot_two++;
                        qualified_offset += 6;
                    }
                } else if (euro_seeding == 3) {
                    if (qualified_offset_3 < 114) {
                        *(s32 *)(qualified_offset_3 + self->qualified + 204) = (s32)club;
                        *(s8 *)(qualified_offset_3 + self->qualified + 209) = 0;
                        *(s8 *)(qualified_offset_3 + self->qualified + 208) = 13;
                        pot_three++;
                        qualified_offset_3 += 6;
                    }
                } else if (euro_seeding == 4 && qualified_offset_2 < 108) {
                    *(s32 *)(qualified_offset_2 + self->qualified + 318) = (s32)club;
                    *(s8 *)(qualified_offset_2 + self->qualified + 323) = 0;
                    *(s8 *)(qualified_offset_2 + self->qualified + 322) = 0;
                    pot_four++;
                    qualified_offset_2 += 6;
                }
            }
            club++;
            count++;
        } while (count < club_count);
        qualified_total = 0;
    }
    if (pot_one + pot_two + pot_three + pot_four != self->qualified_count) {
        self->qualified_count = qualified_total;
        return 0;
    }
    return 1;
}

// fn_005851d0 exact
struct T {
    s32 draw_first_group_stage();  // fn_00585290
    s32 draw_second_group_stage(s8);  // fn_00585ab0
    s32 draw_quarter_finals();  // fn_00586330
};

s32 Cup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        {
            char file_name[256];
            char file_type[256];
            split_path(european_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1173);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    s32 stage = current_stage + 1;
    this->current_stage = stage;
    if (stage != 0) {
        if (stage != 8) {
            if (stage == 12) {
                return ((T *)this)->draw_quarter_finals();
            }
            return stage;
        }
        return ((T *)this)->draw_second_group_stage(0);
    }
    s32 result_2 = ((T *)this)->draw_first_group_stage();
    return result_2;
}

// fn_00585290 plays
struct T {
    void send_prize_money_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
SLOT(23, V5c_1, void, ());
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}
#pragma pack(1)

void Cup::draw_first_group_stage()
{
    struct Frame {
        u8 unused_0[4];
        s8 part_4;
        u8 unused_5[3];
        s8 part_8;
        u8 unused_9[19];
        s32 part_1c;
        s32 part_20;
        u8 unused_24[1036];
    } locals;
    Cup *self = this;
    u8 frame[4];
    Comp *uefa_cup;
    s32 team_index;
    s32 cup_entry;
    s32 entry_offset;
    s32 first_free_entry;
    s32 entrant;
    EntrantList *dropped_list;
    s32 group_table;
    s8 group_number;
    s32 group_fixtures;
    League *new_league;
    s32 group_clubs;
    s32 clubs_left;
    Club *club;
    s32 *club_cursor;
    s32 half_number;
    s32 half_copy;
    s32 pot_column;
    s32 half_end;
    s32 checked_group;
    s8 group_cursor;
    s8 half_start;
    s32 moved_club;
    s32 clash_index;
    s32 swap_address;
    s32 swap_index;
    s8 swap_group;
    s32 swap_group_wide;
    s32 compared_pot;
    s32 *swap_group_cursor;
    s32 clash_nation;
    s32 other_pot;
    s32 draw;
    s32 picks_left;
    s32 picked_entry;
    s32 pick_base;
    s32 pick_index;
    s32 group_slot;
    s32 pot_number;
    s32 group_limit;
    s32 *group_place;
    s32 partner_index;
    s8 picked_half;
    s8 second_half_left;
    s8 first_half_left;
    s32 first_half_remaining;
    s32 partner_club;
    s32 search_entry;
    s32 scan_left;
    s8 assigned_half;
    s8 *half_cursor;
    s32 entry_index;
    s32 following_index;
    s32 partner_field;
    s32 *partner_entry;
    s32 other_index;
    s32 other_entry;
    s32 drive;
    s16 entry_count;
    s32 i;
    s32 *added_entry;
    s32 entrant_record;
    s32 entrant_offset;
    EntrantList *entrant_list;
    s32 source_offset;
    s32 *new_entry;
    locals.part_4 = 4;
    *(s8 *)((u8 *)&locals.part_4 + 1) = 1;
    *(s8 *)((u8 *)&locals.part_4 + 2) = 2;
    *(s8 *)((u8 *)&locals.part_4 + 3) = 0;
    locals.part_8 = 2;
    *(s8 *)((u8 *)&locals.part_8 + 1) = 0;
    *(s8 *)((u8 *)&locals.part_8 + 2) = 0;
    *(s8 *)((u8 *)&locals.part_8 + 3) = 0;
    drive = 0;
    entry_count = 0;
    draw = allocate_zeroed(32, 9);
    if (draw == 0) {
        REPORT_ERROR(european_cup_source, 1228);
    } else {
        source_offset = 0;
        do {
            source_offset = source_offset + 6;
            new_entry = (s32 *)(entry_count * 9 + draw);
            entry_count = entry_count + 1;
            *new_entry = *(s32 *)(self->field_14 + source_offset - 6);
            new_entry[1] = 0;
        } while (source_offset < 96);
        entrant_offset = 0;
        for (i = 0; i < self->team_count; i = i + 1) {
            entrant_list = self->entrants;
            entrant_record = (s32)entrant_list + entrant_offset;
            if (*(s8 *)((s32)entrant_list + entrant_offset + 5) == 1) {
                added_entry = (s32 *)(entry_count * 9 + draw);
                drive = 0;
                entry_count = entry_count + 1;
                *added_entry = *(s32 *)entrant_record;
                added_entry[1] = 0;
            }
            entrant_offset = entrant_offset + 6;
        }
        if (entry_count < 32) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(european_cup_source, (char *)drive, (char *)drive, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1262);
                show_message(error_title, message_text, drive);
                left_button_down = drive;
            }
            self->current_stage = -1;
            free_memory(draw);
            *(s8 *)((s32)self + 177) = 0;
        } else {
            here::sort_array(draw, 32, 9, (u32)compare_clubs_by_seeding);
            entry_index = 1;
            partner_field = draw + 4;
            while (1) {
                if (*(s32 *)partner_field == 0 && entry_index < 32) {
                    other_entry = partner_field + 5;
                    other_index = entry_index;
                    do {
                        if (*(s32 *)(other_entry + 4) == 0 && *(s32 *)(*(s32 *)(partner_field - 4) + 83) == *(s32 *)(*(s32 *)other_entry + 83)) {
                            partner_entry = (s32 *)(other_index * 9 + draw);
                            *(s32 *)partner_field = *partner_entry;
                            partner_entry[1] = *(s32 *)(partner_field - 4);
                            break;
                        }
                        other_index = other_index + 1;
                        other_entry = other_entry + 9;
                    } while (other_index < 32);
                }
                following_index = entry_index + 1;
                partner_field = partner_field + 9;
                if (entry_index >= 32) {
                    break;
                }
                entry_index = following_index;
            }
            group_table = allocate_zeroed(32, 4);
            if (group_table == 0) {
                REPORT_ERROR(european_cup_source, 1301);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
            pot_number = 0;
            half_cursor = (s8 *)(draw + 8);
            do {
                second_half_left = 4;
                first_half_remaining = 4;
                scan_left = 8;
                do {
                    assigned_half = *half_cursor;
                    if (assigned_half == 2) {
                        second_half_left = second_half_left - 1;
                    } else if (assigned_half == 1) {
                        first_half_remaining = (u8)(first_half_remaining - 1);
                    }
                    first_half_left = first_half_remaining;
                    half_cursor = half_cursor + 9;
                    scan_left = scan_left - 1;
                } while (scan_left != 0);
                picks_left = 8;
                do {
                    pick_index = random_below(8) + pot_number * 8;
                    if (*(s32 *)(pick_index * 9 + draw) == 0) {
                        do {
                            pick_index = random_below(8) + pot_number * 8;
                        } while (*(s32 *)(pick_index * 9 + draw) == 0);
                    }
                    pick_base = draw + pick_index * 8;
                    picked_entry = pick_index + pick_base;
                    if (*(s8 *)(pick_index + pick_base + 8) == 0) {
                        if (random_below(first_half_left + second_half_left) < second_half_left) {
                            *(s8 *)(picked_entry + 8) = 2;
                            second_half_left = second_half_left - 1;
                        } else {
                            *(s8 *)(picked_entry + 8) = 1;
                            first_half_left = first_half_left - 1;
                        }
                        partner_club = *(s32 *)(picked_entry + 4);
                        if (partner_club != 0) {
                            partner_index = 0;
                            search_entry = draw;
                            while (partner_index < 32) {
                                if (*(s32 *)search_entry == partner_club) {
                                    if (partner_index / 8 == pick_index / 8) {
                                        picked_half = *(s8 *)(picked_entry + 8);
                                        if ((picked_half != 2 || first_half_left != 0) && (picked_half != 1 || second_half_left != 0)) {
                                            if (picked_half == 2) {
                                                first_half_left = first_half_left - 1;
                                            } else {
                                                second_half_left = second_half_left - 1;
                                            }
                                        } else {
                                            break;
                                        }
                                    }
                                    *(s8 *)(partner_index * 9 + draw + 8) = *(s8 *)(picked_entry + 8) != 2 ? 2 : 1;
                                    break;
                                }
                                partner_index = partner_index + 1;
                                search_entry = search_entry + 9;
                            }
                        }
                    }
                    group_slot = (s8)((s8)(*(s8 *)(picked_entry + 8) - 1) != 0 ? 4 : 0);
                    group_limit = group_slot + 4;
                    if (group_slot < group_limit) {
                        group_place = (s32 *)(group_table + pot_number * 4 + group_slot * 16);
                        do {
                            if (*group_place == 0) {
                                *(s32 *)(group_table + pot_number * 4 + group_slot * 16) = *(s32 *)picked_entry;
                                *(s32 *)picked_entry = 0;
                                break;
                            }
                            group_slot = group_slot + 1;
                            group_place = group_place + 4;
                        } while (group_slot < group_limit);
                    }
                    picks_left = picks_left - 1;
                } while (picks_left != 0);
                pot_number = pot_number + 1;
            } while (pot_number * 8 < 32);
            free_memory(draw);
            half_number = 0;
            do {
                half_start = half_number * 4;
                pot_column = 0;
                half_end = half_number * 4 + 4;
                group_cursor = half_start;
                half_copy = half_number;
                do {
                    checked_group = group_cursor;
                    if (checked_group < half_end) {
                        do {
                            other_pot = 0;
                            while (other_pot < 4) {
                                if (pot_column != other_pot && *(s32 *)(*(s32 *)(group_table + pot_column * 4 + checked_group * 16) + 83) == *(s32 *)(*(s32 *)(group_table + other_pot * 4 + checked_group * 16) + 83)) {
                                    swap_group_wide = half_start;
                                    swap_group = half_start;
                                    if (swap_group_wide < half_end) {
                                        while (1) {
                                            if (group_cursor != swap_group) {
                                                swap_group_cursor = (s32 *)(swap_group_wide * 16 + group_table);
                                                clash_nation = *(s32 *)(*(s32 *)(group_table + pot_column * 4 + checked_group * 16) + 83);
                                                compared_pot = 0;
                                                while (1) {
                                                    if (clash_nation != *(s32 *)(*swap_group_cursor + 83)) {
                                                        compared_pot = compared_pot + 1;
                                                        swap_group_cursor = swap_group_cursor + 1;
                                                        if (compared_pot < 4) {
                                                        } else {
                                                        again:;
                                                            clash_index = pot_column + checked_group * 4;
                                                            moved_club = ((s32 *)group_table)[clash_index];
                                                            swap_index = pot_column + swap_group * 4;
                                                            swap_address = group_table + swap_index * 4;
                                                            ((s32 *)group_table)[clash_index] = ((s32 *)group_table)[swap_index];
                                                            *(s32 *)swap_address = moved_club;
                                                            goto loop_done;
                                                        }
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            swap_group = swap_group + 1;
                                            swap_group_wide = swap_group;
                                            if (swap_group_wide >= half_end) {
                                                goto loop_done;
                                            }
                                        }
                                        goto again;
                                    }
                                    break;
                                }
                                other_pot = other_pot + 1;
                            }
                        loop_done:;
                            group_cursor = group_cursor + 1;
                            checked_group = group_cursor;
                        } while (checked_group < half_end);
                        group_cursor = half_start;
                        half_copy = half_number;
                    }
                    pot_column = pot_column + 1;
                } while (pot_column < 4);
                half_number = half_copy + 1;
            } while (half_number < 2);
            group_number = 0;
            while (group_number < 8) {
                group_clubs = group_number * 16 + group_table;
                clubs_left = 4;
                club_cursor = (s32 *)group_clubs;
                do {
                    club = (Club *)*club_cursor;
                    uefa_seeding_2->add_nation_points(club->nation, 1);
                    ((Finance2 *)finance_manager->get_club_finances(club))->add_other_income(0x1b7740);
                    ((T *)self)->send_prize_money_news((s32)club, 0x1b7740, 0, -1, 1097, 0, -2);
                    club_cursor = club_cursor + 1;
                    clubs_left = clubs_left - 1;
                } while (clubs_left != 0);
                group_fixtures = ((V3c_0 *)self)->call(group_number, (u32)&locals.part_1c, (u32)&locals.part_20, 0);
                new_league = (League *)new LeagueStageObject((s32)self, 4, group_clubs, 2, (s32)self->competition, group_fixtures, locals.part_1c, 3, 1, 8, (u32)&locals.part_4, (u32)&locals.part_8, self->season_year, group_number, locals.part_20, 15, 2, 0, 8, -1, 0, 2);
                self->stages[group_number] = (s32)new_league;
                if (self->stages[group_number] == 0) {
                    REPORT_ERROR(european_cup_source, 1481);
                    return;
                }
                free_memory(group_fixtures);
                self->current_stage = group_number;
                ((League *)self->stages[group_number])->send_group_draw_news();
                group_number = group_number + 1;
            }
            free_memory(group_table);
            uefa_cup = (Comp *)(*(s32 *)((s32)competition_objects + UEFA_CUP * 4));
            if (uefa_cup == 0) {
                REPORT_ERROR(european_cup_source, 1496);
            } else {
                first_free_entry = uefa_cup->team_count - 24;
                if (self->team_count > 0) {
                    entry_offset = first_free_entry * 6;
                    team_index = 0;
                    do {
                        dropped_list = self->entrants;
                        entrant = (s32)dropped_list + team_index * 6;
                        if (*(s8 *)((s32)dropped_list + team_index * 6 + 5) == 2) {
                            cup_entry = uefa_cup->matches_per_team + entry_offset;
                            entry_offset = entry_offset + 6;
                            *(s32 *)cup_entry = *(s32 *)entrant;
                            *(s8 *)(cup_entry + 4) = 0;
                            *(s8 *)(cup_entry + 5) = 0;
                            *(s32 *)((s32)uefa_cup->entry_records + uefa_cup->entrant_record_count * 6) = *(s32 *)cup_entry;
                            *(s8 *)((s32)uefa_cup->entry_records + uefa_cup->entrant_record_count * 6 + 4) = 5;
                            uefa_cup->entrant_record_count += 1;
                            *(s32 *)(*(s32 *)cup_entry + 475) = UEFA_CUP;
                        }
                        team_index = team_index + 1;
                    } while (team_index < self->team_count);
                }
                ((V5c_1 *)(s32)uefa_cup)->call();
            }
        }
    }
}

// fn_00585ab0 plays
struct T {
    void send_prize_money_news(s32, s32, s32, s32, s32, s32, s32);  // fn_0048e3e0
    void draw_second_group_stage(s8);  // fn_00585ab0
};
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
SLOT(23, V5c_1, void, ());
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
void before() {}

void T::draw_second_group_stage(s8 flag)
{
    s32 whole_frame[266];
    Cup *self = (Cup *)this;
    u8 frame[4];
    char *seeded;
    char *pots;
    char *draw;
    Club *club;
    s32 *club_cursor;
    s32 pair_offset;
    char *fill_entry;
    *(s8 *)whole_frame = 4;
    *(s8 *)((u8 *)whole_frame + 1) = 1;
    *(s8 *)((u8 *)whole_frame + 2) = 2;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    *(s8 *)&whole_frame[2] = 2;
    *(s8 *)((u8 *)&whole_frame[2] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[2] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[2] + 3) = 0;
    draw = (char *)allocate_zeroed(16, 7);
    if (draw == 0) {
        REPORT_ERROR(european_cup_source, 1564);
        return;
    }
    s8 qualifying_group = 0;
    s32 stage_offset = 0;
    fill_entry = draw;
    do {
        *(s32 *)fill_entry = (s32)((WcAsiaLeague *)*(s32 *)(stage_offset + (s32)self->stages))->get_team_entry(0)->club;
        fill_entry[6] = 0;
        fill_entry[5] = qualifying_group;
        fill_entry[4] = 0;
        fill_entry += 7;
        TeamEntry *team_entry = ((WcAsiaLeague *)*(s32 *)(stage_offset + (s32)self->stages))->get_team_entry(1);
        stage_offset += 4;
        *(s32 *)fill_entry = (s32)team_entry->club;
        fill_entry[6] = 1;
        fill_entry[5] = qualifying_group;
        fill_entry[4] = 0;
        fill_entry += 7;
        qualifying_group++;
    } while (qualifying_group < 8);
    s32 outer_left = 16;
    s32 outer_entry = (s32)draw;
    do {
        s32 inner_left = 16;
        s32 inner_entry = (s32)draw;
        do {
            if (*(s32 *)(*(s32 *)outer_entry + 83) == *(s32 *)(*(s32 *)inner_entry + 83)) {
                *(s8 *)(outer_entry + 4) += 1;
            }
            inner_entry += 7;
            inner_left--;
        } while (inner_left != 0);
        outer_entry += 7;
        outer_left--;
    } while (outer_left != 0);
    here::sort_array((s32)draw, 16, 7, (u32)compare_group_draw_entries);
    s32 clear_left = 16;
    s32 clear_entry = (s32)draw;
    do {
        ((RusCup2 *)((s32 *)discipline_manager->rule_books)[self->field_50])->clear_club_flags((Club *)*(s32 *)clear_entry);
        clear_entry += 7;
        clear_left--;
    } while (clear_left != 0);
    seeded = (char *)allocate_zeroed(16, 7);
    if (seeded == 0) {
        REPORT_ERROR(european_cup_source, 1609);
        return;
    }
    pots = (char *)allocate_zeroed(16, 7);
    if (pots == 0) {
        REPORT_ERROR(european_cup_source, 1617);
        return;
    }
    s32 entry_index = 0;
    s8 pair_slot = 0;
    s32 draw_5 = (s32)draw;
    do {
        if (*(s32 *)draw_5 != 0) {
            if (*(s8 *)(draw_5 + 6) == 0) {
                pair_offset = pair_slot * 7;
            } else {
                pair_offset = pair_slot * 7 + 7;
            }
            s32 seeded_entry = pair_offset + (s32)seeded;
            *(s32 *)seeded_entry = *(s32 *)draw_5;
            *(s16 *)(seeded_entry + 4) = *(s16 *)(draw_5 + 4);
            *(s8 *)(seeded_entry + 6) = *(s8 *)(draw_5 + 6);
            *(s32 *)draw_5 = 0;
            s8 partner_index = 0;
            while (partner_index < 16) {
                if (entry_index != partner_index) {
                    if (*(s8 *)(draw_5 + 5) == *(s8 *)((s32)draw + partner_index * 7 + 5)) {
                        s32 pair_target = pair_slot * 7 + (s32)seeded;
                        if (*(s32 *)pair_target != 0) {
                            s32 partner_source = partner_index * 7 + (s32)draw;
                            pair_target = pair_slot * 7 + (s32)seeded + 7;
                            *(s32 *)pair_target = *(s32 *)partner_source;
                            *(s16 *)(pair_target + 4) = *(s16 *)(partner_source + 4);
                        } else {
                            s32 partner_entry = partner_index * 7 + (s32)draw;
                            *(s32 *)pair_target = *(s32 *)partner_entry;
                            *(s16 *)(pair_target + 4) = *(s16 *)(partner_entry + 4);
                        }
                        s32 taken_entry = partner_index * 8 + (s32)draw - partner_index;
                        *(s8 *)(pair_target + 6) = *(s8 *)(taken_entry + 6);
                        pair_slot += 2;
                        *(s32 *)taken_entry = 0;
                        break;
                    }
                }
                partner_index++;
            }
        }
        draw_5 += 7;
        entry_index++;
    } while (entry_index < 16);
    s32 order_index = 0;
    do {
        *(s8 *)((u32)&whole_frame[1] + order_index) = order_index;
        order_index++;
    } while (order_index < 4);
    s32 seeds_left = 16;
    s32 seed_entry = (s32)seeded;
    do {
        s32 fewest_taken = 4;
        s32 best_pot = 255;
        s32 shuffles_left = 5;
        s8 finishing_place = *(s8 *)(seed_entry + 6);
        s8 first_place_slot = finishing_place != 0 ? 2 : 0;
        s8 end_place_slot = finishing_place != 0 ? 4 : 2;
        do {
            s8 first_pick = random_below(4);
            s8 random_index = random_below(4);
            s8 swapped_pot = *(s8 *)((u32)&whole_frame[1] + first_pick);
            s32 swap_address = (u32)&whole_frame[1] + random_index;
            *(s8 *)((u32)&whole_frame[1] + first_pick) = *(s8 *)((u32)&whole_frame[1] + random_index);
            shuffles_left--;
            *(s8 *)swap_address = swapped_pot;
        } while (shuffles_left != 0);
        s32 pots_left = 4;
        s32 order_cursor = (u32)&whole_frame[1];
        s8 open_slot = first_place_slot;
        do {
            s8 member_index = 0;
            s32 has_clash = 0;
            s8 taken_count = 0;
            s32 pot_offset = *(s8 *)order_cursor * 4;
            while (member_index < 4) {
                s32 member_offset = member_index * 7 + pot_offset * 7;
                s32 member_entry = member_offset + (s32)pots;
                s32 member_club = *(s32 *)(member_offset + (s32)pots);
                if (member_club != 0) {
                    taken_count++;
                    if (*(s8 *)(member_entry + 5) != *(s8 *)(seed_entry + 5) && *(s32 *)(member_club + 83) != *(s32 *)(*(s32 *)seed_entry + 83)) {
                        open_slot = first_place_slot;
                    } else {
                        has_clash = 1;
                        open_slot = first_place_slot;
                        break;
                    }
                }
                member_index++;
            }
            if ((*(s32 *)(open_slot * 7 + pot_offset * 7 + (s32)pots) == 0 || *(s32 *)(end_place_slot * 7 + pot_offset * 7 + (s32)pots - 7) == 0) && has_clash == 0 && taken_count < (s8)fewest_taken) {
                fewest_taken = (u8)taken_count;
                best_pot = *(u8 *)order_cursor;
            }
            order_cursor++;
            pots_left--;
        } while (pots_left != 0);
        if ((s8)best_pot != -1) {
            s32 chosen_pot_offset = (s8)best_pot * 4;
            s32 target_offset = open_slot * 7 + chosen_pot_offset * 7;
            s32 target_entry = target_offset + (s32)pots;
            if (*(s32 *)(target_offset + (s32)pots) == 0) {
                *(s32 *)target_entry = *(s32 *)seed_entry;
                *(s16 *)(target_entry + 4) = *(s16 *)(seed_entry + 4);
                *(s8 *)(target_entry + 6) = *(s8 *)(seed_entry + 6);
            } else {
                s32 other_target_entry = end_place_slot * 7 + chosen_pot_offset * 7 + (s32)pots - 7;
                *(s32 *)other_target_entry = *(s32 *)seed_entry;
                *(s16 *)(other_target_entry + 4) = *(s16 *)(seed_entry + 4);
                *(s8 *)(other_target_entry + 6) = *(s8 *)(seed_entry + 6);
            }
            *(s32 *)seed_entry = 0;
        }
        seed_entry += 7;
        seeds_left--;
    } while (seeds_left != 0);
    s32 leftover_index = 0;
    s32 leftover_entry = (s32)seeded;
    while (leftover_index < 16) {
        if (*(s32 *)leftover_entry != 0) {
            if (flag >= 20) {
                s8 free_index = 0;
                while (free_index < 16) {
                    if (*(s32 *)(free_index * 7 + (s32)pots) == 0) {
                        s32 free_entry = free_index * 7 + (s32)pots;
                        *(s32 *)free_entry = *(s32 *)leftover_entry;
                        *(s16 *)(free_entry + 4) = *(s16 *)(leftover_entry + 4);
                        *(s8 *)(free_entry + 6) = *(s8 *)(leftover_entry + 6);
                        break;
                    }
                    free_index++;
                }
            } else {
                free_memory((s32)pots);
                free_memory((s32)seeded);
                free_memory((s32)draw);
                ((T *)self)->draw_second_group_stage((s8)(flag + 1));
                return;
            }
        }
        leftover_index++;
        leftover_entry += 7;
    }
    s32 group_clubs = allocate(64);
    s32 copies_left = 16;
    club_cursor = (s32 *)group_clubs;
    s32 copy_source = (s32)pots;
    do {
        s32 copy_next = copy_source + 7;
        *club_cursor = *(s32 *)copy_source;
        club_cursor++;
        copies_left--;
        copy_source = copy_next;
    } while (copies_left != 0);
    s8 group_number = 0;
    while (group_number < 4) {
        s32 group_entry = (s32)pots + group_number * 28;
        s32 clubs_left = 4;
        do {
            club = (Club *)*(s32 *)group_entry;
            uefa_seeding_2->add_nation_points(club->nation, 1);
            ((Finance2 *)finance_manager->get_club_finances(club))->add_other_income(0x124f80);
            ((T *)self)->send_prize_money_news((s32)club, 0x124f80, 0, -1, 1098, 0, -2);
            group_entry += 7;
            clubs_left--;
        } while (clubs_left != 0);
        s8 stage_number = group_number + 8;
        s32 group_fixtures = ((V3c_0 *)self)->call(stage_number, (u32)&whole_frame[6], (u32)&whole_frame[5], 0);
        League *new_league = (League *)new LeagueStageObject((s32)self, 4, group_number * 16 + group_clubs, 2, (s32)self->competition, group_fixtures, whole_frame[6], 3, 1, 8, (u32)whole_frame, (u32)&whole_frame[2], self->season_year, stage_number, whole_frame[5], 15, 2, 0, 8, -1, 0, 2);
        s32 stage_slot = group_number + 8;
        self->stages[stage_slot] = (s32)new_league;
        if (self->stages[stage_slot] == 0) {
            REPORT_ERROR(european_cup_source, 1813);
            return;
        }
        free_memory(group_fixtures);
        self->current_stage = stage_slot;
        ((League *)self->stages[stage_slot])->send_group_draw_news();
        group_number++;
    }
    free_memory((s32)draw);
    free_memory((s32)pots);
    free_memory((s32)seeded);
    free_memory(group_clubs);
    Comp *competition_record = (Comp *)*(s32 *)((s32)competition_objects + UEFA_CUP * 4);
    if (competition_record == 0) {
        REPORT_ERROR(european_cup_source, 1833);
        return;
    }
    s32 entry_offset = competition_record->team_count * 6 - 6;
    s32 qualifier_offset = 0;
    do {
        s32 cup_entry = entry_offset + competition_record->matches_per_team;
        entry_offset -= 6;
        Club *third_club = ((WcAsiaLeague *)*(s32 *)((s32)self->stages + qualifier_offset))->get_team_entry(2)->club;
        *(s8 *)(cup_entry + 4) = 0;
        *(s32 *)cup_entry = (s32)third_club;
        *(s8 *)(cup_entry + 5) = 0;
        *(s32 *)((s32)competition_record->entry_records + competition_record->entrant_record_count * 6) = *(s32 *)cup_entry;
        *(s8 *)((s32)competition_record->entry_records + competition_record->entrant_record_count * 6 + 4) = 5;
        competition_record->entrant_record_count += 1;
        ((Club *)*(s32 *)cup_entry)->euro_flag = UEFA_CUP;
        TeamEntry *fourth_entry = ((WcAsiaLeague *)*(s32 *)((s32)self->stages + qualifier_offset))->get_team_entry(3);
        qualifier_offset += 4;
        fourth_entry->club->euro_flag = -1;
    } while (qualifier_offset < 32);
    ((V5c_1 *)competition_record)->call();
}

// fn_00586330 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void Cup::draw_quarter_finals()
{
    s32 whole_frame[262];
    u8 frame[4];
    Preferences *pairings;
    Preferences *favourite_clubs;
    s8 result;
    s8 random_group;
    s8 group_index;
    s8 random_group_2;
    pairings = (Preferences *)allocate_zeroed(8, 4);
    if (pairings == 0) {
        REPORT_ERROR(european_cup_source, 1890);
        return;
    }
    s8 random_group_3 = random_below(4);
    do {
        random_group = random_below(4);
    } while (random_group == random_group_3);
    s8 random_group_4 = random_below(4);
    while (1) {
        if (random_group_4 != random_group_3) {
            result = random_group_3;
            group_index = random_group_3;
            random_group_2 = random_group_4;
            if (random_group_4 != random_group) {
                break;
            }
        }
        random_group_4 = random_below(4);
    }
    while (result == group_index || result == random_group || result == random_group_2) {
        result = random_below(4);
        random_group_2 = random_group_4;
        group_index = random_group_3;
    }
    pairings->id = (s32)((WcAsiaLeague *)this->stages[group_index + 8])->get_team_entry(0)->club;
    s32 group_offset = random_group * 4 + 32;
    pairings->favourite_clubs[0] = ((WcAsiaLeague *)*(s32 *)(group_offset + (s32)this->stages))->get_team_entry(1)->club;
    pairings->favourite_clubs[1] = ((WcAsiaLeague *)this->stages[group_index + 8])->get_team_entry(1)->club;
    pairings->favourite_clubs[2] = ((WcAsiaLeague *)*(s32 *)(group_offset + (s32)this->stages))->get_team_entry(0)->club;
    s32 group_offset_2 = random_group_4 * 4 + 32;
    pairings->disliked_clubs[0] = ((WcAsiaLeague *)*(s32 *)(group_offset_2 + (s32)this->stages))->get_team_entry(0)->club;
    s32 group_offset_3 = result * 4 + 32;
    pairings->disliked_clubs[1] = ((WcAsiaLeague *)*(s32 *)((s32)this->stages + group_offset_3))->get_team_entry(1)->club;
    pairings->disliked_clubs[2] = ((WcAsiaLeague *)*(s32 *)(group_offset_2 + (s32)this->stages))->get_team_entry(1)->club;
    pairings->favourite_staff[0] = (Person *)((WcAsiaLeague *)*(s32 *)((s32)this->stages + group_offset_3))->get_team_entry(0)->club;
    favourite_clubs = pairings;
    for (s32 left = 8; left != 0; left--) {
        ((RusCup2 *)((s32 *)discipline_manager->rule_books)[this->field_50])->clear_club_flags((Club *)favourite_clubs->id);
        favourite_clubs = (Preferences *)favourite_clubs->favourite_clubs;
    }
    s32 draw_buffer = ((V3c_0 *)this)->call(12, (u32)whole_frame, (u32)&whole_frame[1], 0);
    Cup *quarter_final_cup = (Cup *)new CupStageObject((s32)this, 8, (s32)pairings, *whole_frame, (s32)this->competition, draw_buffer, this->season_year, 12, 2, whole_frame[1], 20, 1, 0, 0, 0);
    this->stages[12] = (s32)quarter_final_cup;
    free_memory((s32)pairings);
    free_memory(draw_buffer);
    if (this->stages[12] == 0) {
        REPORT_ERROR(european_cup_source, 1930);
        return;
    }
    s32 stage_offset = 32;
    s32 count = 4;
    do {
        ((WcAsiaLeague *)*(s32 *)(stage_offset + (s32)this->stages))->get_team_entry(2)->club->euro_flag = -1;
        TeamEntry *team_entry = ((WcAsiaLeague *)*(s32 *)(stage_offset + (s32)this->stages))->get_team_entry(3);
        stage_offset += 4;
        count--;
        team_entry->club->euro_flag = -1;
    } while (count != 0);
    ((Cup *)this->stages[12])->advance_to_round(0);
    this->current_stage = 12;
}

// fn_00586660 plays
s16 Comp::list_entrants(s32 out_list, s8 filter)
{
    char unused[512];
    s32 list;
    s16 count = 0;
    s16 result = 0;
    s16 count_4 = 0;
    s16 count_5 = 0;
    if (filter == 1) {
        list = allocate(284);
        if (list == 0) {
            REPORT_ERROR(european_cup_source, 1973);
            *(s32 *)out_list = 0;
            return 0;
        }
        if (this->entry_count > 0) {
            do {
                s32 entry_ptr = (s32)this->entry_records + count * 6;
                s32 entry_club = *(s32 *)entry_ptr;
                if (*(s32 *)(entry_club + 475) == this->competition->id && *(s8 *)(entry_ptr + 4) != 7) {
                    ((s32 *)list)[count_5++] = entry_club;
                }
                count++;
            } while (count < this->entry_count);
            *(s32 *)out_list = list;
            return count_5;
        }
    } else {
        if (filter == 2) {
            list = allocate(284);
            if (list == 0) {
                REPORT_ERROR(european_cup_source, 1999);
                *(s32 *)out_list = 0;
                return 0;
            }
            s16 count_2 = 0;
            if (this->entry_count > 0) {
                do {
                    s32 second_entry = *(s32 *)((s32)this->entry_records + count_2 * 6);
                    if (*(s32 *)(second_entry + 475) == this->competition->id) {
                        ((s32 *)list)[count_4++] = second_entry;
                    }
                    count_2++;
                } while (count_2 < this->entry_count);
                *(s32 *)out_list = list;
                return count_4;
            }
        } else {
            if (filter == 3 && this->last_stage_index == 11) {
                list = allocate(284);
                if (list == 0) {
                    REPORT_ERROR(european_cup_source, 2025);
                    *(s32 *)out_list = 0;
                    return 0;
                }
                s16 count_3 = 0;
                if (this->entry_count > 0) {
                    do {
                        s32 third_entry = *(s32 *)((s32)this->entry_records + count_3 * 6);
                        if (*(s32 *)(third_entry + 475) == this->competition->id) {
                            ((s32 *)list)[result++] = third_entry;
                        }
                        count_3++;
                    } while (count_3 < this->entry_count);
                }
            } else {
                return collect_entered_clubs(out_list, 0);
            }
        }
    }
    *(s32 *)out_list = list;
    return result;
}

// fn_00586900 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)

void EuropeanCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_total;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s8 last_place;
    s8 later_place;
    s16 *round_club_count_address;
    s16 next_index;
    s16 ranked_club_index = 0;
    s16 next_club_index = 0;
    s8 finish_rank = 1;
    s32 place = 1;
    if (this->history == 0) {
        REPORT_ERROR(european_cup_source, 2075);
        return;
    }
    s32 clubs_list = allocate(this->qualified_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(european_cup_source, 2083);
        return;
    }
    s16 entry_index = 0;
    if (this->qualified_count > 0) {
        do {
            next_index = entry_index + 1;
            ((s32 *)clubs_list)[entry_index] = *(s32 *)(this->qualified + entry_index * 6);
            entry_index = next_index;
        } while (next_index < this->qualified_count);
    }
    sort_clubs_by_strength(clubs_list, this->qualified_count);
    s32 rounds_copy = ((V3c_0 *)this)->call(12, (u32)&frame.round_total, (u32)&frame.part_e, 0);
    s16 last_index = frame.round_total - 1;
    if (last_index >= 0) {
        s32 round_index = last_index;
        s32 rounds_left = round_index + 1;
        round_club_count_address = (s16 *)(rounds_copy + round_index * 104 + 26);
        do {
            u8 place_counter = place;
            s32 round_index_copy = round_index;
            if (round_index == *(s16 *)&frame.round_total - 1) {
                s16 final_clubs_added = 0;
                round_index_copy = round_index;
                if (*round_club_count_address > 0) {
                    do {
                        this->history->add_club_result((Club *)((s32 *)clubs_list)[ranked_club_index++], finish_rank);
                        place_counter++;
                        place = place_counter;
                        final_clubs_added++;
                    } while (final_clubs_added < *round_club_count_address);
                    round_index_copy = round_index;
                }
            }
            u8 round_place_counter = place;
            finish_rank = place;
            s16 round_clubs_added = 0;
            if (*round_club_count_address > 0) {
                do {
                    this->history->add_club_result((Club *)((s32 *)clubs_list)[ranked_club_index++], finish_rank);
                    round_place_counter++;
                    place = round_place_counter;
                    round_clubs_added++;
                } while (round_clubs_added < *round_club_count_address);
                round_index_copy = round_index;
            }
            round_index = round_index_copy - 1;
            round_club_count_address -= 52;
            rounds_left--;
        } while (rounds_left != 0);
        next_club_index = ranked_club_index;
    }
    s8 shared_place = place;
    free_memory(rounds_copy);
    s32 four_club_groups_left = 2;
    do {
        later_place = shared_place + 4;
        for (s32 left = 4; left != 0; left--) {
            this->history->add_club_result((Club *)((s32 *)clubs_list)[next_club_index++], shared_place);
        }
        four_club_groups_left--;
        shared_place = later_place;
    } while (four_club_groups_left != 0);
    s32 eight_club_groups_left = 2;
    do {
        last_place = later_place + 8;
        for (s32 group_clubs_left = 8; group_clubs_left != 0; group_clubs_left--) {
            this->history->add_club_result((Club *)((s32 *)clubs_list)[next_club_index++], later_place);
        }
        eight_club_groups_left--;
        later_place = last_place;
    } while (eight_club_groups_left != 0);
    s16 last_entrant = this->entrant_count - 1;
    if (last_entrant >= 0) {
        s32 last_entrant_2 = last_entrant;
        s32 rounds_offset = last_entrant_2 * 104;
        s32 rounds_remaining = last_entrant_2 + 1;
        do {
            s16 entrant_clubs_added = 0;
            s8 entrant_place_counter = last_place;
            if (*(s16 *)(this->rounds + rounds_offset + 26) > 0) {
                do {
                    this->history->add_club_result((Club *)((s32 *)clubs_list)[next_club_index++], last_place);
                    entrant_place_counter++;
                    entrant_clubs_added++;
                } while (entrant_clubs_added < *(s16 *)(this->rounds + rounds_offset + 26));
                last_place = entrant_place_counter;
            }
            rounds_offset -= 104;
            rounds_remaining--;
        } while (rounds_remaining != 0);
    }
    free_memory(clubs_list);
}

// fn_00586c00 plays
struct T {
    s64 find_club_record(s32);  // fn_004a4850
};

s8 EuropeanCup::set_club_status(Club *club, s8 stage, u8 named_subs, u8 used_subs, u8 extra_subs)
{
    s64 rules = ((T *)this->history)->find_club_record((s32)club);
    if (stage == -1) {
        u32 used_subs_index_2 = used_subs - 1;
        switch ((s32)used_subs_index_2) {
        case 0:
            used_subs = 1;
            break;
        case 16:
            used_subs = 33;
            break;
        case 32:
            used_subs = 49;
            break;
        case 46:
            used_subs = 63;
            break;
        default:
            break;
        }
        u32 extra_subs_index_2 = extra_subs - 1;
        switch ((s32)extra_subs_index_2) {
        case 0:
            extra_subs = 25;
            break;
        case 16:
            extra_subs = 33;
            break;
        case 32:
            extra_subs = 49;
            break;
        case 46:
            extra_subs = 63;
            break;
        default:
            break;
        }
        u32 named_subs_index_2 = named_subs - 1;
        switch ((s32)named_subs_index_2) {
        case 0:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 25;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        case 16:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 33;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        case 32:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 49;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        case 46:
            *(s8 *)((s32)rules + 116) = used_subs;
            *(s8 *)((s32)rules + 115) = 63;
            *(s8 *)((s32)rules + 117) = extra_subs;
            return used_subs;
        default:
            break;
        }
    } else {
        if (stage < 8) {
            u32 used_subs_index = used_subs - 1;
            switch ((s32)used_subs_index) {
            case 0:
            case 1:
                used_subs = 1;
                break;
            case 2:
                used_subs = 17;
                break;
            case 3:
                used_subs = 25;
                break;
            default:
                break;
            }
            u32 extra_subs_index = extra_subs - 1;
            switch ((s32)extra_subs_index) {
            case 0:
            case 1:
                extra_subs = 13;
                break;
            case 2:
                extra_subs = 17;
                break;
            case 3:
                extra_subs = 25;
                break;
            default:
                break;
            }
            u32 named_subs_index = named_subs - 1;
            switch ((s32)named_subs_index) {
            case 3:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 25;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            case 0:
            case 1:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 1;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            case 2:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 17;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            default:
                break;
            }
        } else if (stage < 12) {
            u32 used_index = used_subs - 1;
            switch ((s32)used_index) {
            case 0:
            case 1:
                used_subs = 1;
                break;
            case 2:
                used_subs = 9;
                break;
            case 3:
                used_subs = 13;
                break;
            default:
                break;
            }
            u32 extra_index = extra_subs - 1;
            switch ((s32)extra_index) {
            case 0:
            case 1:
                extra_subs = 7;
                break;
            case 2:
                extra_subs = 9;
                break;
            case 3:
                extra_subs = 13;
                break;
            default:
                break;
            }
            u32 named_index = named_subs - 1;
            switch ((s32)named_index) {
            case 0:
            case 1:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 1;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            case 2:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 9;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            case 3:
                *(s8 *)((s32)rules + 116) = used_subs;
                *(s8 *)((s32)rules + 115) = 13;
                *(s8 *)((s32)rules + 117) = extra_subs;
                return used_subs;
            default:
                break;
            }
        }
    }
    *(s8 *)((s32)rules + 116) = used_subs;
    *(s8 *)((s32)rules + 115) = named_subs;
    *(s8 *)((s32)rules + 117) = extra_subs;
    return used_subs;
}

// fn_00586f60 exact
s32 compare_clubs_by_seeding(s32 first, s32 second)
{
    Club *club;
    Club *club_2;
    club_2 = (Club *)*(s32 *)second;
    club = (Club *)*(s32 *)first;
    s32 result = club->euro_seeding - club_2->euro_seeding;
    if (result == 0) {
        s16 reputation = club->reputation;
        s16 reputation_2 = club_2->reputation;
        return reputation_2 - reputation;
    }
    return result;
}

// fn_00586fa0 exact
void EuropeanCup::describe_stage(char *out, s32 text_size, s16 round, s16 leg, s8 event, HintingContext *context)
{
    char unused[256];
    char unused_2[256];
    if (text_size < 30) {
        REPORT_ERROR(european_cup_source, 2384);
        return;
    }
    if (get_stage_group_name_id(round) == 1097) {
        if (event != 0 && event != 6 && event != 7 && event != 8) {
            format_text(out, stage_name_text_692);
            return;
        }
        format_text(out, european_cup_describe_stage_text_1, context->field_37, empty_text);
        return;
    }
    if (get_stage_group_name_id(round) == 1098) {
        if (event != 0 && event != 6 && event != 7 && event != 8) {
            format_text(out, stage_name_text_693);
            return;
        }
        format_text(out, european_cup_describe_stage_text_2, context->field_37, empty_text);
        return;
    }
    if (event == 1) {
        format_text(out, stage_name_format);
        return;
    }
    if (round == 0 && leg == 0) {
        if (event == 2) {
            format_text(out, finish_description_text_2);
            return;
        }
        if (event == 3) {
            format_text(out, finish_description_text_3);
            return;
        }
    }
    format_stage_and_round(round, leg, out, text_size, 0);
}

// fn_005871e0 exact
s32 compare_group_draw_entries(s32 first, s32 second)
{
    s32 result = *(s8 *)(second + 4) - *(s8 *)(first + 4);
    if (result == 0) {
        s32 result_2 = *(s16 *)(*(s32 *)(*(s32 *)second + 83) + 142) - *(s16 *)(*(s32 *)(*(s32 *)first + 83) + 142);
        if (result_2 == 0) {
            s8 first_place = *(s8 *)(first + 6);
            s8 second_place = *(s8 *)(second + 6);
            return first_place - second_place;
        }
        return result_2;
    }
    return result;
}

// fn_00587220 exact
namespace here {
    s32 get_club_default_lookup(s32, s32);  // fn_00547770
}

void post_scout_watching_news(Person *person, Club *club)
{
    Injury *injury;
    if (person != 0 && person->player != 0 && person->club != 0 && club != 0) {
        s32 result = random_below(3);
        Message message(4029, 0);
        ((NewsObject *)&message)->set_value(0, person->id);
        ((NewsObject *)&message)->set_value(1, person->first_name->id);
        ((NewsObject *)&message)->set_value(2, person->second_name->id);
        ((NewsObject *)&message)->set_value(3, person->common_name->id);
        ((NewsObject *)&message)->set_value(4, club->id);
        ((NewsObject *)&message)->set_value(5, person->club->id);
        ((NewsObject *)&message)->set_value(6, result);
        if (here::get_club_default_lookup((s32)club, (u32)&game_date) != 0) {
            injury = injury_manager;
            if ((injury == 0 || injury->get_current_injury(person) == 0) && tactics_manager->find_shirt_of_player(club, person, 0) > -1) {
                news_manager->send_to_club((char *)&message, person->club);
            }
        }
    }
}

// fn_00587370 exact
void write_scout_watching_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char *name_key;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full != 0) {
        s32 person_index = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 club_index = news->get_value(4);
        news->get_value(5);
        s32 news_kind = news->get_value(6);
        {
            char text[400];
            format_name_by_indexes(first_index_2, second_index_2, common_index, text, 400, 1, person_index);
            switch (news_kind) {
            default:
                format_text(text_buffer, scout_watching_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, text);
                break;
            case 1:
                format_text(text_buffer, scout_watching_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, text);
                break;
            case 0:
                format_text(text_buffer, scout_watching_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, 100, clubs[club_index].short_name, text);
                break;
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(text, 2007, (s32)&persons[person_index]);
            }
        }
        comp_text->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return;
    }
    s32 person_index_2 = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_key = (char *)news->get_value(3);
    news->get_value(4);
    news->get_value(5);
    news->get_value(6);
    {
        char arguments[400];
        format_name_by_indexes(first_index, second_index, name_key, arguments, 400, 5, person_index_2);
        format_text(text_buffer, scout_watching_news_text_4, arguments);
        comp_text->set_text(text_buffer);
        if (matches_person_identity(&persons[person_index_2], first_index, second_index, name_key, 0) != 0) {
            comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index_2]);
        }
    }
}

// fn_00587600 exact
void before() {}

void post_player_invite_news(Person *person, Club *club, Person *official, s32 from_club)
{
    char out_clubs[120];
    s32 count;
    s8 result;
    Club **club_2;
    Player *player;
    NonPlayer *non_player;
    TransferManager *transfer_manager;
    if (person != 0 && person->player != 0 && club != 0) {
        transfer_manager = all_transfers;
        if (transfer_manager != 0) {
            result = transfer_manager->collect_clubs_for_person(person, 216, (u32)out_clubs, 30);
        } else {
            result = 0;
        }
        Message news(4030, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        if (from_club != 0) {
            ((NewsObject *)&news)->set_value(4, *(s32 *)from_club);
        } else {
            ((NewsObject *)&news)->set_value(4, -1);
        }
        ((NewsObject *)&news)->set_value(5, club->id);
        ((NewsObject *)&news)->set_value(6, random_below(3));
        if (is_favourite_person_of(person, official) != 0 || (official != 0 && (non_player = official->non_player) != 0 && random_below(non_player->interference) > random_below(20))) {
            ((NewsObject *)&news)->set_value(7, official->id);
            ((NewsObject *)&news)->set_value(8, official->first_name->id);
            ((NewsObject *)&news)->set_value(9, official->second_name->id);
            ((NewsObject *)&news)->set_value(10, official->common_name->id);
        } else {
            ((NewsObject *)&news)->set_value(7, -1);
        }
        player = person->player;
        if (player != 0 && player->world_reputation > 0x1f40) {
            news_manager->send_to_all((char *)&news);
        } else {
            count = result;
            if (count > 0) {
                club_2 = (Club **)out_clubs;
                do {
                    news_manager->send_to_club((char *)&news, *club_2);
                    club_2++;
                    count--;
                } while (count != 0);
            }
        }
    }
}

// fn_00587800 exact
char *write_player_invite_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char text[120];
    char player_name[120];
    char text_3[120];
    char *name_text;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    s32 person_id = news->get_value(0);
    first_index_2 = (Club *)news->get_value(1);
    second_index_2 = (Club *)news->get_value(2);
    common_index = (char *)news->get_value(3);
    news->get_value(4);
    s32 invite_kind = news->get_value(5);
    s32 invite_case = news->get_value(6);
    s32 person_index = news->get_value(7);
    first_index = (Club *)news->get_value(8);
    second_index = (Club *)news->get_value(9);
    name_text = (char *)news->get_value(10);
    format_name_by_indexes(first_index_2, second_index_2, common_index, text, 120, 1, person_id);
    format_name_by_indexes(first_index_2, second_index_2, common_index, text_3, 120, 5, person_id);
    if (person_index > -1) {
        format_name_by_indexes(first_index, second_index, name_text, player_name, 120, 1, person_index);
    }
    if (full != 0) {
        switch (invite_case) {
        default:
            if (person_index > -1) {
                if (clubs[invite_kind].stadium != 0) {
                    format_text(text_buffer, player_invite_news_text_1, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].stadium->name_gender, clubs[invite_kind].short_name, text, player_name, text_3, clubs[invite_kind].stadium->name);
                    break;
                }
                format_text(text_buffer, player_invite_news_text_2, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, text, player_name, text_3);
                break;
            }
            format_text(text_buffer, player_invite_news_text_3, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, text);
            break;
        case 1:
            if (person_index > -1) {
                format_text(text_buffer, player_invite_news_text_4, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, player_name, text);
                break;
            }
            format_text(text_buffer, player_invite_news_text_5, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, text);
            break;
        case 0:
            if (person_index > -1) {
                if (person_index % 2 != 0) {
                    format_text(text_buffer, player_invite_news_text_6, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, player_name, text);
                    break;
                }
                format_text(text_buffer, player_invite_news_text_7, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, text, player_name, text_3);
                break;
            }
            format_text(text_buffer, player_invite_news_text_8, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, text);
            break;
        }
    } else {
        format_text(text_buffer, player_invite_news_text_9, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name_gender, clubs[invite_kind].short_name, text_3);
    }
    comp_text->set_text(text_buffer);
    if (matches_person_identity(&persons[person_id], first_index_2, second_index_2, common_index, 0) != 0) {
        comp_text->add_replacement(text, 2007, (s32)&persons[person_id]);
        comp_text->add_replacement(text_3, 2007, (s32)&persons[person_id]);
    }
    if (person_index > -1 && matches_person_identity(&persons[person_index], first_index, second_index, name_text, 0) != 0) {
        comp_text->add_replacement(player_name, 2007, (s32)&persons[person_index]);
    }
    return comp_text->add_replacement(clubs[invite_kind].short_name, 2005, (s32)&clubs[invite_kind]);
}

// fn_00587c60 exact
struct T {
    s32 does_club_have_human_manager(s32);  // fn_007875e0
};
#pragma pack(push, 1)
struct St { u8 p[63]; s8 b; u8 q[4]; s8 a; };
struct Man { u8 p[97]; St *st; };
#pragma pack(pop)
inline s32 low_a(Man *m) { return m->st && m->st->a < 5; }
inline s32 low_b(Man *m) { return m->st && m->st->b < 5; }
inline bool low_c(Man *m) { return m->st != 0 && m->st->a < 5; }
inline bool low_d(Man *m) { return m->st != 0 && m->st->b < 5; }

void post_friction_news(Person *person, Person *other, s8 kind)
{
    s32 variant;
    Club *club;
    if (person != 0 && person->player != 0 && other != 0) {
        club = person->club;
        if (club == 0 || ((T *)news_manager)->does_club_have_human_manager((s32)club) != 0) {
            Message message(3015, 0);
            ((NewsObject *)&message)->set_value(0, person->id);
            ((NewsObject *)&message)->set_value(1, person->first_name->id);
            ((NewsObject *)&message)->set_value(2, person->second_name->id);
            ((NewsObject *)&message)->set_value(3, person->common_name->id);
            ((NewsObject *)&message)->set_value(4, other->id);
            ((NewsObject *)&message)->set_value(5, other->first_name->id);
            ((NewsObject *)&message)->set_value(6, other->second_name->id);
            ((NewsObject *)&message)->set_value(7, other->common_name->id);
            ((NewsObject *)&message)->set_value(8, kind);
            if (kind == 0) {
                if (person->professionalism == 1 && random_below(4) != 0) {
                    variant = 0;
                } else {
                    if (person->professionalism < 5 && is_favourite_club(person, person->club) != 0 && (variant = random_below(4)) == 0) {
                    } else if (person->professionalism < 5 && random_below(4) != 0) {
                        variant = 1;
                    } else if (person->professionalism > 15 && random_below(4) != 0) {
                        variant = 2;
                    } else {
                        variant = 3;
                    }
                }
            } else {
                if (kind == 2) {
                    if (person->professionalism > 15) {
                        if (other->professionalism < 5) {
                            variant = 0;
                        } else if (low_a((Man *)(s32)other)) {
                            variant = 1;
                        } else if (low_b((Man *)(s32)other)) {
                            variant = 2;
                        } else {
                            variant = random_below(3) + 3;
                        }
                    } else {
                        variant = random_below(3) + 3;
                    }
                } else {
                    variant = random_below(3);
                }
            }
            ((NewsObject *)&message)->set_value(9, variant);
            news_manager->send_to_club((char *)&message, person->club);
        }
    }
}

// fn_00587e90 exact
void write_friction_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s32 person_index;
    char *name_gender;
    Club *second_index_2;
    Club *first_index;
    s32 friction_kind;
    s32 single_friction_case;
    if (full != 0) {
        s32 t[3];
        s32 person_index_2 = news->get_value(0);
        t[0] = news->get_value(1);
        t[2] = news->get_value(2);
        t[1] = news->get_value(3);
        s32 second_person_index = news->get_value(4);
        Club *first_index_2 = (Club *)news->get_value(5);
        Club *second_index = (Club *)news->get_value(6);
        char *common_index = (char *)news->get_value(7);
        s32 pair_friction_case = news->get_value(8);
        s32 value_13 = news->get_value(9);
        u8 bufs[2][400];
        {
            format_name_by_indexes((Club *)t[0], (Club *)t[2], (char *)t[1], (char *)(u32)bufs[0], 400, 1, person_index_2);
            {
                format_name_by_indexes(first_index_2, second_index, common_index, (char *)(u32)bufs[1], 400, 1, second_person_index);
                switch (pair_friction_case) {
                default:
                    if (value_13 == 0) {
                        format_text(text_buffer, friction_news_text_1, 100, (u32)bufs[0], (u32)bufs[1]);
                    } else {
                        if (value_13 == 1) {
                            format_text(text_buffer, friction_news_text_2, (u32)bufs[0], (u32)bufs[1]);
                        } else {
                            if (value_13 == 2) {
                                format_text(text_buffer, friction_news_text_3, (u32)bufs[0], (u32)bufs[1]);
                            } else {
                                if (value_13 == 3) {
                                    format_text(text_buffer, friction_news_text_4, (u32)bufs[0], (u32)bufs[1]);
                                } else {
                                    if (value_13 == 4) {
                                        format_text(text_buffer, friction_news_text_5, (u32)bufs[0], (u32)bufs[1]);
                                    } else {
                                        format_text(text_buffer, friction_news_text_6, (u32)bufs[0], (u32)bufs[1]);
                                    }
                                }
                            }
                        }
                    }
                    break;
                case 1:
                    format_text(text_buffer, friction_news_text_7, (u32)bufs[0], (u32)bufs[1]);
                    break;
                case 0:
                    if (value_13 == 0) {
                        format_text(text_buffer, friction_news_text_8, (u32)bufs[0]);
                    } else {
                        if (value_13 == 1) {
                            format_text(text_buffer, friction_news_text_9, (u32)bufs[0]);
                        } else {
                            if (value_13 == 2) {
                                format_text(text_buffer, friction_news_text_10, (u32)bufs[0]);
                            } else {
                                format_text(text_buffer, friction_news_text_11, (u32)bufs[0]);
                            }
                        }
                    }
                    break;
                }
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index_2], (Club *)t[0], (Club *)t[2], (char *)t[1], 0) != 0) {
                comp_text->add_replacement((char *)(u32)bufs[0], 2010, (s32)&persons[person_index_2]);
            }
        }
        if (matches_person_identity(&persons[second_person_index], first_index_2, second_index, common_index, 0) != 0) {
            {
                comp_text->add_replacement((char *)(u32)bufs[1], 2010, (s32)&persons[second_person_index]);
            }
            return;
        }
    } else {
        s32 person_index = news->get_value(0);
        Club *first_index = (Club *)news->get_value(1);
        Club *second_index_2 = (Club *)news->get_value(2);
        char *name_gender = (char *)news->get_value(3);
        s32 single_friction_case = news->get_value(8);
        s32 friction_kind = news->get_value(9);
        {
            char arguments[400];
            format_name_by_indexes(first_index, second_index_2, name_gender, arguments, 400, 5, person_index);
            switch (single_friction_case) {
            default:
                if (friction_kind != 1 && friction_kind != 2 && friction_kind != 3) {
                    format_text(text_buffer, friction_news_text_12);
                    break;
                }
                format_text(text_buffer, friction_news_text_13, arguments);
                break;
            case 1:
                format_text(text_buffer, friction_news_text_14, arguments);
                break;
            case 0:
                if (!(friction_kind != 0 && friction_kind != 1)) {
                    format_text(text_buffer, friction_news_text_15, arguments);
                } else {
                    format_text(text_buffer, friction_news_text_16, arguments);
                }
                break;
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index, second_index_2, name_gender, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index]);
            }
        }
    }
}

// fn_005882d0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct T {
    u32 does_club_have_human_manager(u32);  // fn_007875e0
};

void post_staff_complaint_news(void *person, void *club)
{
    Person *a;
    Club *b;
    a = (Person *)person;
    b = (Club *)club;
    if (a == 0) {
        return;
    }
    if (a->player == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (a->club != 0) {
        if (((T *)news_manager)->does_club_have_human_manager((u32)a->club) == 0) {
            return;
        }
    }
    Message o_buf(0xbc8u, 0);
    ((NewsObject *)&o_buf)->set_value(0, (u32)a->id);
    ((NewsObject *)&o_buf)->set_value(1, (u32)a->first_name->id);
    ((NewsObject *)&o_buf)->set_value(2, (u32)a->second_name->id);
    ((NewsObject *)&o_buf)->set_value(3, (u32)a->common_name->id);
    ((NewsObject *)&o_buf)->set_value(4, (u32)b->id);
    if (has_first_contract_flag(a, 0) != 0) {
        ((NewsObject *)&o_buf)->set_value(5, 1u);
    } else {
        ((NewsObject *)&o_buf)->set_value(5, 0u);
    }
    news_manager->send_to_club((char *)&o_buf, a->club);
}

// fn_005883f0 exact
void write_staff_complaint_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char *name_table;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full != 0) {
        s32 person_index = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        news->get_value(4);
        s8 has_extra = news->get_value(5);
        {
            char arguments[400];
            format_name_by_indexes(first_index_2, second_index_2, common_index, arguments, 400, 1, person_index);
            if (has_extra != 0) {
                format_text(text_buffer, staff_complaint_news_text_1, arguments);
            } else {
                format_text(text_buffer, staff_complaint_news_text_2, arguments);
            }
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(arguments, 2010, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        s32 person_index_2 = news->get_value(0);
        first_index = (Club *)news->get_value(1);
        second_index = (Club *)news->get_value(2);
        name_table = (char *)news->get_value(3);
        {
            char arguments_2[400];
            format_name_by_indexes(first_index, second_index, name_table, arguments_2, 400, 5, person_index_2);
            format_text(text_buffer, staff_complaint_news_text_3, arguments_2);
            comp_text->set_text(text_buffer);
            if (matches_person_identity(&persons[person_index_2], first_index, second_index, name_table, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, (s32)&persons[person_index_2]);
            }
        }
    }
}

// fn_005885c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {
    u32 does_club_have_human_manager(u32);  // fn_007875e0
};

void post_staff_unhappiness_news(Person *input)
{
    u32 result;
    NewsObject *receiver;
    Club *club;
    if (input == 0) {
        result;
        return;
    }
    result = (u32)input->player;
    if (result == 0) {
        result;
        return;
    }
    result = (u32)input->club;
    if (result == 0) {
        result;
        return;
    }
    receiver = news_manager;
    result = ((T *)receiver)->does_club_have_human_manager(result);
    if (result == 0) {
        result;
        return;
    }
    Message o_work(0xbcdu, 0);
    u32 person_id = input->id;
    ((NewsObject *)&o_work)->set_value(0, person_id);
    u32 pointer = (u32)input->first_name;
    person_id = *(u32 *)(pointer + 0x33u);
    ((NewsObject *)&o_work)->set_value(1, person_id);
    pointer = (u32)input->second_name;
    person_id = *(u32 *)(pointer + 0x33u);
    ((NewsObject *)&o_work)->set_value(2, person_id);
    pointer = (u32)input->common_name;
    person_id = *(u32 *)(pointer + 0x33u);
    ((NewsObject *)&o_work)->set_value(3, person_id);
    pointer = (u32)input->club;
    person_id = *(u32 *)pointer;
    ((NewsObject *)&o_work)->set_value(4, person_id);
    person_id = (u32)random_below(3);
    ((NewsObject *)&o_work)->set_value(5, person_id);
    club = input->club;
    receiver = news_manager;
    result = (u32)receiver->send_to_club((char *)&o_work, club);
    result;
}

// fn_005886d0 exact
char *write_staff_unhappiness_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *name_text;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full != 0) {
        s32 person_id = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        news->get_value(4);
        s32 uses_first_wording = news->get_value(5);
        {
            char arguments[400];
            format_name_by_indexes(first_index_2, second_index_2, common_index, arguments, 400, 1, person_id);
            if (uses_first_wording != 0) {
                format_text(text_buffer, staff_unhappiness_news_text_1, arguments);
            } else {
                format_text(text_buffer, staff_unhappiness_news_text_2, arguments);
            }
            comp_text->set_text(text_buffer);
            result_2 = (char *)matches_person_identity(&persons[person_id], first_index_2, second_index_2, common_index, 0);
            if (result_2 != 0) { result_2 = comp_text->add_replacement(arguments, 2010, (s32)&persons[person_id]); } return result_2; }
    }
    s32 person_index = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_text = (char *)news->get_value(3);
    {
        char arguments_2[400];
        format_name_by_indexes(first_index, second_index, name_text, arguments_2, 400, 5, person_index);
        format_text(text_buffer, staff_unhappiness_news_text_3, arguments_2);
        comp_text->set_text(text_buffer);
        result = (char *)matches_person_identity(&persons[person_index], first_index, second_index, name_text, 0);
        if (result != 0) { result = comp_text->add_replacement(arguments_2, 2010, (s32)&persons[person_index]); } return result; }
}

// fn_005888a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct T {
    u32 does_club_have_human_manager(u32);  // fn_007875e0
};

void post_staff_apology_news(Person *a, Person *b)
{
    PersonName *p;
    Club *v;
    if (a == 0) {
        return;
    }
    if (a->player == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (b->player == 0) {
        return;
    }
    v = a->club;
    if (v != 0) {
        if (((T *)news_manager)->does_club_have_human_manager((u32)v) == 0) {
            return;
        }
    }
    Message o_scratch(0x0bcau, 0u);
    v = (Club *)a->id;
    ((NewsObject *)&o_scratch)->set_value(0u, (s32)v);
    p = a->first_name;
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch)->set_value(1u, (s32)v);
    p = a->second_name;
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch)->set_value(2u, (s32)v);
    p = a->common_name;
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch)->set_value(3u, (s32)v);
    v = (Club *)b->id;
    ((NewsObject *)&o_scratch)->set_value(4u, (s32)v);
    p = b->first_name;
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch)->set_value(5u, (s32)v);
    p = b->second_name;
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch)->set_value(6u, (s32)v);
    p = b->common_name;
    v = (Club *)p->id;
    ((NewsObject *)&o_scratch)->set_value(7u, (s32)v);
    v = a->club;
    news_manager->send_to_club((char *)&o_scratch, v);
}

// fn_005889e0 plays
void write_staff_apology_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s32 person_offset;
    char *name_gender;
    Club *second_index_2;
    Club *first_index_3;
    char *common_index_2;
    Club *second_index_3;
    Club *first_index_4;
    char *common_index_3;
    Club *second_index_4;
    Club *first_index;
    char *common_index;
    Club *second_index;
    Club *first_index_2;
    {
        char text[400];
        if (full != 0) {
            s32 person_index = news->get_value(0);
            first_index_2 = (Club *)news->get_value(1);
            second_index = (Club *)news->get_value(2);
            common_index = (char *)news->get_value(3);
            s32 second_person_index = news->get_value(4);
            first_index = (Club *)news->get_value(5);
            second_index_4 = (Club *)news->get_value(6);
            common_index_3 = (char *)news->get_value(7);
            {
                format_name_by_indexes(first_index, second_index_4, common_index_3, text, 400, 1, second_person_index);
                {
                    char arguments[400];
                    format_name_by_indexes(first_index_2, second_index, common_index, arguments, 400, 1, person_index);
                    format_text(text_buffer, staff_apology_news_text_1, arguments, text);
                    comp_text->set_text(text_buffer);
                    s32 person_offset_2 = person_index * 110;
                    if (matches_person_identity((Person *)(person_offset_2 + (s32)persons), first_index_2, second_index, common_index, 0) != 0) {
                        comp_text->add_replacement(arguments, 2010, person_offset_2 + (s32)persons);
                    }
                }
            }
            person_offset = second_person_index * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index, second_index_4, common_index_3, 0) != 0) {
            } else {
                return;
            }
        } else {
            s32 person_index_2 = news->get_value(0);
            first_index_4 = (Club *)news->get_value(1);
            second_index_3 = (Club *)news->get_value(2);
            common_index_2 = (char *)news->get_value(3);
            s32 person_index_3 = news->get_value(4);
            first_index_3 = (Club *)news->get_value(5);
            second_index_2 = (Club *)news->get_value(6);
            name_gender = (char *)news->get_value(7);
            {
                format_name_by_indexes(first_index_3, second_index_2, name_gender, text, 400, 5, person_index_3);
                {
                    char arguments_2[400];
                    format_name_by_indexes(first_index_4, second_index_3, common_index_2, arguments_2, 400, 5, person_index_2);
                    format_text(text_buffer, staff_apology_news_text_2, arguments_2, text);
                    comp_text->set_text(text_buffer);
                    s32 person_offset_3 = person_index_2 * 110;
                    if (matches_person_identity((Person *)(person_offset_3 + (s32)persons), first_index_4, second_index_3, common_index_2, 0) != 0) {
                        comp_text->add_replacement(arguments_2, 2010, person_offset_3 + (s32)persons);
                    }
                }
            }
            person_offset = person_index_3 * 110;
            if (matches_person_identity((Person *)(person_offset + (s32)persons), first_index_3, second_index_2, name_gender, 0) == 0) {
                return;
            }
        }
        {
            comp_text->add_replacement(text, 2010, person_offset + (s32)persons);
        }
    }
}

// fn_00588cd0 exact
void post_coach_report_news(Person *player, Person *coach, Club *club, s32 is_assistant_report)
{
    s32 report_kind;
    s32 result;
    StaffContracts *contract;
    s8 status;
    s32 result_2;
    if (player != 0 && player->player != 0 && coach != 0 && coach->non_player != 0 && club != 0) {
        Message message(0x138d, 0);
        ((NewsObject *)&message)->set_value(0, player->id);
        ((NewsObject *)&message)->set_value(1, player->first_name->id);
        ((NewsObject *)&message)->set_value(2, player->second_name->id);
        ((NewsObject *)&message)->set_value(3, player->common_name->id);
        ((NewsObject *)&message)->set_value(4, coach->id);
        ((NewsObject *)&message)->set_value(5, coach->first_name->id);
        ((NewsObject *)&message)->set_value(6, coach->second_name->id);
        ((NewsObject *)&message)->set_value(7, coach->common_name->id);
        if (is_assistant_report != 0) {
            if (*(s8 *)&player->age > 24) {
                result_2 = random_below(2);
            } else {
                result_2 = random_below(3);
            }
            ((NewsObject *)&message)->set_value(8, result_2);
            ((NewsObject *)&message)->set_value(9, 999);
        } else {
            contract = contract_manager_2->find_contract(player);
            if (contract != 0 && (status = contract_manager_2->get_player_happiness_level(player, contract)) < 4) {
                if (player->professionalism < random_below(7)) {
                    report_kind = 0;
                } else if (player->ambition < random_below(7)) {
                    report_kind = 1;
                } else if (*(s8 *)&player->age < 21 && player->pressure < random_below(8)) {
                    report_kind = 2;
                } else if ((contract->complaint_flags & 0x30321) != 0) {
                    report_kind = 3;
                } else {
                    result = random_below(4);
                    report_kind = result + 5;
                }
            } else if (contract != 0 && status == 7) {
                report_kind = 4;
            } else {
                result = (contract->complaint_flags & 0x30321) != 0 ? -2 : 0;
                report_kind = result + 5;
            }
            ((NewsObject *)&message)->set_value(8, report_kind);
            ((NewsObject *)&message)->set_value(9, 0);
        }
        news_manager->send_to_club((char *)&message, club);
    }
}

// fn_00588f00 exact
inline s32 odd(s32 x) { return x % 2; }
void before() {}

void write_coach_report_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char arguments[400];
    char arguments_2[400];
    char *name_text;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    s32 person_id = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_text = (char *)news->get_value(3);
    s32 person_index = news->get_value(4);
    first_index_2 = (Club *)news->get_value(5);
    second_index_2 = (Club *)news->get_value(6);
    common_index = (char *)news->get_value(7);
    u32 report_kind = news->get_value(8);
    s32 report_wording_code = news->get_value(9);
    if (full != 0) {
        {
            format_name_by_indexes(first_index_2, second_index_2, common_index, arguments_2, 400, 1, person_index);
            {
                format_name_by_indexes(first_index, second_index, name_text, arguments, 400, 1, person_id);
                if (report_wording_code != 999) {
                    switch ((s32)report_kind) {
                    case 0:
                        format_text(text_buffer, coach_report_news_text_1, 100, arguments_2, arguments);
                        break;
                    case 1:
                        format_text(text_buffer, coach_report_news_text_2, 100, arguments_2, arguments);
                        break;
                    case 2:
                        format_text(text_buffer, coach_report_news_text_3, 100, arguments_2, arguments);
                        break;
                    case 3:
                        format_text(text_buffer, coach_report_news_text_4, 100, arguments_2, arguments);
                        break;
                    case 4:
                        format_text(text_buffer, coach_report_news_text_5, 100, arguments_2, arguments);
                        break;
                    default:
                        format_text(text_buffer, coach_report_news_text_6, 100, arguments_2, arguments);
                        break;
                    }
                } else {
                    switch ((s32)report_kind) {
                    default:
                        format_text(text_buffer, coach_report_news_text_7, arguments_2, arguments);
                        break;
                    case 1:
                        format_text(text_buffer, coach_report_news_text_8, 100, arguments, arguments_2);
                        break;
                    case 0:
                        format_text(text_buffer, coach_report_news_text_9, 100, arguments_2, arguments);
                        break;
                    }
                }
                comp_text->set_text(text_buffer);
                if (matches_person_identity(&persons[person_id], first_index, second_index, name_text, 0) != 0) {
                    comp_text->add_replacement(arguments, 2010, (s32)&persons[person_id]);
                }
            }
            if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                comp_text->add_replacement(arguments_2, 2010, (s32)&persons[person_index]);
                return;
            }
        }
    } else {
        if (odd(report_kind + person_id) == 0) {
            {
                format_name_by_indexes(first_index_2, second_index_2, common_index, arguments_2, 400, 5, person_index);
                format_text(text_buffer, coach_report_news_text_10, arguments_2);
                comp_text->set_text(text_buffer);
                if (matches_person_identity(&persons[person_index], first_index_2, second_index_2, common_index, 0) != 0) {
                    comp_text->add_replacement(arguments_2, 2010, (s32)&persons[person_index]);
                }
            }
        } else {
            {
                format_name_by_indexes(first_index, second_index, name_text, arguments, 400, 5, person_id);
                format_text(text_buffer, coach_report_news_text_11, arguments);
                comp_text->set_text(text_buffer);
                if (matches_person_identity(&persons[person_id], first_index, second_index, name_text, 0) != 0) {
                    comp_text->add_replacement(arguments, 2010, (s32)&persons[person_id]);
                }
            }
        }
    }
}
