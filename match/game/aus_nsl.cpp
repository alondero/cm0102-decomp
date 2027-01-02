// aus_nsl.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00410e20 exact alone
#include "game.h"
#include "classes.h"

struct Words2 { u32 at[2]; };
struct T {
    virtual void v0(); virtual void v1(); virtual void call2(); virtual s8 call();
    void update_on_date(Date *, s32);  // fn_00410e20
    void fn_0051f890(Date *, s32);  // update_on_date
};

void T::update_on_date(Date *date, s32 news)  // fn_00410e20
{
    if (news != 0 && call()) {
        Words2 d = *(Words2 *)&Date(25, 5, year_of(date), -1); if (((s16 *)&d)[1] == date->year && ((s16 *)&d)[0] == date->day) {
            call2();
        }
    }
    fn_0051f890(date, news);
}

// fn_00410e90 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct AustralianSoccerLeagueObject : LeagueObject {  // fn_00410e90_004110e0
    AustralianSoccerLeagueObject(s16, s32);
    virtual ~AustralianSoccerLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_aus_nsl();  // fn_00411de0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00411f70
    virtual void return_zero();  // fn_0048ce70
    virtual void award_finalist_prizes();  // fn_00411d90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_004111a0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00411980
    virtual void describe_placing_news();  // fn_00411a30
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void get_slot20_value();  // fn_004110b0
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00412380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void fn_004124e0();
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00411ce0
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

AustralianSoccerLeagueObject::AustralianSoccerLeagueObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->rule_book_index = 34;
    self->importance_rating = 10;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)2;
        self->child_stages = (char *)allocate(8);
        if (((AusNsl *)self)->set_up_rules() == 0) {
            REPORT_ERROR(aus_nsl_source, 70);
        } else {
            if (self->pick_league_clubs_aus_nsl() == 0) {
                REPORT_ERROR(aus_nsl_source, 77);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(aus_nsl_source, 83);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(aus_nsl_source, 90);
                    } else {
                        compstats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = compstats;
                        if (compstats == 0) {
                            REPORT_ERROR(aus_nsl_source, 97);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_004110b0 exact
s8 get_slot20_value()
{
    return 3;
}

// fn_004110c0 exact
AusNsl *AusNsl::scalar_delete(u8 flag)
{
    AusNsl *self = this;
    self->destroy_african_nations();
    if ((flag & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_004110e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_004110e0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_aus_nsl();  // fn_00411de0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00411f70
    virtual void return_zero();  // fn_0048ce70
    virtual void award_finalist_prizes();  // fn_00411d90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_004111a0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_00411980
    virtual void describe_placing_news();  // fn_00411a30
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void get_slot20_value();  // fn_004110b0
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00412380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void fn_004124e0();
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00411ce0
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
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AfricanNationsBase::~AfricanNationsBase()
{
    League *self = (League *)this;
    char *released;
    char *array;
    CompStats *extra;
    void(__fastcall *slot)(u32, u32);
    self->free_table((NewsObject2 *)0u);
    released = (char *)self->fixture_list;
    if (released != 0) {
        free_memory((s32)released);
        self->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)self->current_stage; index++) {
        League *element = (League *)((u32 *)self->child_stages)[(u32)index];
        if (element != 0) {
            VirtualTable *vtable = element->vtable;
            slot = (void (__fastcall *)(u32, u32))vtable->deleting_destructor;
            ((V0_0 *)element)->call(1u);
        }
    }
    array = self->child_stages;
    if (array != 0) {
        free_memory((s32)array);
        self->child_stages = 0;
    }
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_004111a0 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

CupRound *AusNsl::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[512];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 24;
        *(s16 *)name_id = 1076;
        LeagueRound *league_rounds = (LeagueRound *)allocate(1560);
        if (league_rounds == 0) {
            REPORT_ERROR(aus_nsl_source, 167);
            return 0;
        }
        here::set_round_date((s32)league_rounds, 0, 5, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 1, 12, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 2, 19, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 3, 26, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 4, 2, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 5, 9, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 6, 16, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 7, 23, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 8, 30, 10, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 9, 7, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 10, 14, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 11, 21, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 12, 28, 11, 0, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 13, 4, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 14, 11, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 15, 18, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 16, 25, 0, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 17, 1, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 18, 8, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 18, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 19, 15, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 19, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 20, 22, 1, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 20, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 21, 1, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 21, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 22, 8, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 22, 0, -1, -1, -1, 0);
        here::set_round_date((s32)league_rounds, 23, 15, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 23, 0, -1, -1, -1, 0);
        return (CupRound *)league_rounds;
    }
    zero_fill = 0;
    if (stage == 0) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 10;
        *(s16 *)name_id = 1077;
        LeagueRound *finals_rounds = (LeagueRound *)allocate(650);
        if (finals_rounds == 0) {
            REPORT_ERROR(aus_nsl_source, 291);
            return 0;
        }
        here::set_round_date((s32)finals_rounds, 0, 29, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 0, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 1, 5, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 1, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 2, 12, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 2, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 3, 17, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 3, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 4, 24, 3, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 4, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 5, 1, 5, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 5, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 6, 8, 5, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 6, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 7, 15, 5, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 7, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 8, 22, 5, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 8, 0, -1, -1, -1, 0);
        here::set_round_date((s32)finals_rounds, 9, 29, 5, 1, 5, 1, this->year, 0);
        set_round_draw((s32)finals_rounds, 9, 0, -1, -1, -1, 0);
        return (CupRound *)finals_rounds;
    }
    if (has_groups != 0) {
        *(s32 *)has_groups = 0;
    }
    *(s16 *)team_total = 1;
    *(s16 *)name_id = 150;
    CupRound *decider_rounds = (CupRound *)allocate(104);
    if (decider_rounds == 0) {
        REPORT_ERROR(aus_nsl_source, 356);
        return 0;
    }
    set_round_day((s32)decider_rounds, 0, 1, 6, 1, 0, this->year);
    set_round_dates_with_time((s32)decider_rounds, 0, 7, 6, 1, 5, 1, this->year, 0);
    decider_rounds->round_name_id = 0;
    decider_rounds->fixture_round_number = 0;
    decider_rounds->draw_rule_flags = 0;
    decider_rounds->first_match_rule_flags = 131;
    decider_rounds->fixture_priority = 5;
    decider_rounds->team_count = 2;
    decider_rounds->tie_count = 1;
    decider_rounds->new_entrant_count = 2;
    decider_rounds->match_rule_flags = 0;
    decider_rounds->replay_rule_flags = 0;
    decider_rounds->first_new_entrant = 0;
    decider_rounds->max_replays = 0;
    decider_rounds->legs_per_tie = 1;
    decider_rounds->replay_delay_days = 0;
    decider_rounds->match_prize_money = 0;
    decider_rounds->winner_prize_money = 0x2ee0;
    decider_rounds->loser_prize_money = 0x1388;
    return decider_rounds;
}

// fn_00411980 exact
s32 AusNsl::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, s32 match, s32 extra)
{
    if (stage == -1) {
        if (round == 6) {
            staff_records->add_club_achievement(club, this->competition, 1077, 0, 40);
            return 0;
        }
        if (round == -2) {
            return -1;
        }
    } else {
        if (stage == 0) {
            if (round == 6) {
                staff_records->add_club_achievement(club, this->competition, 0, 150, 40);
                return 0;
            }
            if (round == -2) {
                staff_records->record_yearly_award(club, this->competition, 1077, 40);
                return -1;
            }
        } else {
            if (round == 1) {
                staff_records->record_league_title(club, this->competition);
            }
        }
    }
    return 0;
}

// fn_00411a30 exact
namespace here {
    void format_qualification_news(s32, u16, s32, u8, s32, s32);  // fn_004b4590
}

void AusNsl::describe_placing_news(Club *club_index, char *round, s8 stage, s16 place, Fixture *match, s32 extra, s32 other, s32 news_code, s32 is_board, CompText *text_out)
{
    if (stage == -1) {
        if ((s8)(s32)round == 6) {
            if (is_board != 0) {
                here::format_qualification_news((s32)club_index, place, (s32)this->competition, 6, is_board, (s32)text_out);
            } else {
                format_text(text_buffer, aus_nsl_describe_placing_news_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        }
    } else if (stage == 0) {
        if ((s8)(s32)round == 6) {
            if (is_board != 0) {
                here::format_qualification_news((s32)club_index, place, (s32)this->competition, 6, is_board, (s32)text_out);
            } else {
                format_text(text_buffer, aus_nsl_describe_placing_news_text_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        }
    } else {
        if (is_board != 0) {
            format_cup_result_news(club_index, match, news_code, (s32)round, extra, text_out);
            return;
        }
        format_league_result_news(club_index, match, round, text_out);
    }
}

// fn_00411b70 exact
u32 League::pick_league_clubs_aus_nsl()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    this->team_count = 13;
    s16 picked = 0;
    allocate_2 = (char *)allocate(767);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(aus_nsl_source, 577);
        return 0;
    }
    club = clubs;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        if (picked >= this->team_count) {
            break;
        }
        division = club->division;
        if (division != 0 && division->id == AUSTRALIAN_NATIONAL_SOCCER_LEAGUE) {
            set_table_entry((s8)picked++, club, 0, 0);
        }
    }
    if (picked != this->team_count) {
        REPORT_ERROR(aus_nsl_source, 594);
        return 0;
    }
    return 1;
}

// fn_00411ce0 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 AusNsl::set_up_rules()
{
    this->field_ab = 0;
    this->field_c8 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_c4 = 2;
    this->field_c6 = 2;
    this->field_52 = 2;
    this->field_3c = 3;
    this->field_c2 = 3;
    this->field_4a = 3;
    this->field_c3 = 1;
    this->field_42 = 1;
    this->field_c5 = 1;
    this->field_c7 = 4;
    this->field_be = 6;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_d9 = 40;
    this->field_49 = 4;
    this->field_ba = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00411d90 exact
void AusNsl::award_finalist_prizes()
{
    Club *winner = 0;
    Club *runner_up = 0;
    winner = 0;
    runner_up = 0;
    if (((Cup *)*(s32 *)(this->stages + 4))->team_count > 0) {
        s32 entrant_list = (s32)((Cup *)*(s32 *)(this->stages + 4))->entrants;
        s32 count = ((Cup *)*(s32 *)(this->stages + 4))->team_count;
        do {
            if (((EntrantList *)entrant_list)->finishing_place == 1) {
                winner = ((EntrantList *)entrant_list)->club;
            }
            if (((EntrantList *)entrant_list)->finishing_place == 2) {
                runner_up = ((EntrantList *)entrant_list)->club;
            }
            entrant_list += 6;
            count--;
        } while (count != 0);
    }
    add_winner_history((s32)this, winner, runner_up, (Club *)*(s32 *)this->field_b1, 0);
}

// fn_00411de0 exact
SLOT(35, V8c_0, s32, ());
SLOT(23, V5c_1, void, ());

void League::start_new_season_aus_nsl()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    if (((V8c_0 *)this)->call() == 0) {
        REPORT_ERROR(aus_nsl_source, 701);
        return;
    }
    if (pick_league_clubs_aus_nsl() == 0) {
        REPORT_ERROR(aus_nsl_source, 708);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(aus_nsl_source, 714);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(aus_nsl_source, 721);
        return;
    }
    ((V5c_1 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00411f70 exact
void AusNsl::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage_index = this->current_stage;
    if (stage_index >= this->field_2c - 1) {
        REPORT_ERROR(aus_nsl_source, 752);
        return;
    }
    switch (++this->current_stage) {
    case 0:
        create_finals_group();
        break;
    case 1:
        create_grand_final();
        return;
    }
}

// fn_00412010 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

u32 AusNsl::create_finals_group()
{
    u8 frame__24[4];
    char frame__c[24];
    s32 frame__8;
    s32 frame__4;
    u8 frame__0[4];
    s32 result;
    League *group;
    *(s8 *)&frame__0 = 2;
    *(s8 *)((u8 *)&frame__0 + 1) = 0;
    s32 group_table = this->field_b1;
    *(s8 *)((u8 *)&frame__0 + 2) = 0;
    *(s8 *)((u8 *)&frame__0 + 3) = 0;
    *(s32 *)&frame__c = *(s32 *)group_table;
    *(s32 *)((u8 *)&frame__c + 4) = *(s32 *)(group_table + 59);
    *(s32 *)((u8 *)&frame__c + 8) = *(s32 *)(group_table + 118);
    *(s32 *)((u8 *)&frame__c + 12) = *(s32 *)(group_table + 177);
    *(s32 *)((u8 *)&frame__c + 16) = *(s32 *)(group_table + 236);
    *(s32 *)((u8 *)&frame__c + 20) = *(s32 *)(group_table + 295);
    s32 fixtures = ((V3c_0 *)this)->call(0, (u32)&frame__8, (u32)&frame__4, 0);
    *(s32 *)this->stages = (s32)new LeagueStageObject((s32)this, 6, (u32)&frame__c, 1, (s32)this->competition, fixtures, frame__8, this->field_c2, this->field_c3, this->field_c4, (s32)&this->field_c5, (u32)&frame__0, this->year, 0, frame__4, this->field_51, 1, 0, this->field_d9, -1, 0, 2);
    free_memory(fixtures);
    group = (League *)*(s32 *)this->stages;
    if (group == 0) {
        REPORT_ERROR(aus_nsl_source, 808);
        result = 0;
    } else {
        group->send_group_draw_news();
        this->current_stage = 0;
        result = 1;
    }
    return result;
}

// fn_004121c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

u32 AusNsl::create_grand_final()
{
    AusNsl *self = this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 *clubs;
    Cup *child;
    u32 result;
    clubs = (u32 *)allocate(8);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(aus_nsl_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x348);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *clubs = (u32)((League *)*(u32 *)self->stages)->table_entries->club;
    clubs[1] = *(u32 *)((u32)((League *)*(u32 *)self->stages)->table_entries + 0x3b);
    u32 schedule = ((V3c_0 *)self)->call(1, (u32)&scratch__0, (u32)&scratch__4, 0);
    *(u32 *)((u32)self->stages + 4) = (u32)new CupStageObject((u32)self, 2, (u32)clubs, (s16)*(u32 *)&scratch__0, (u32)self->competition, schedule, (u16)self->year, 1, 1, (u16)*(u32 *)&scratch__4, 0x14, 0, 0, 0, 0);
    result = here::free_memory(schedule);
    child = (Cup *)*(u32 *)((u32)self->stages + 4);
    if (child == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(aus_nsl_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x35c);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    child->advance_to_round(0);
    result = here::free_memory((u32)clubs);
    return result;
    return result;
}

// fn_00412380 plays
char *AusNsl::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    s8 saved_final_place;
    s32 final_place_2;
    s8 cup_place_2;
    s32 cup_place_3;
    stats_entry = this->field_8->find_club_record(club);
    if (stage == -1) {
        if (cup_place > 0) {
            if (cup_place > 2) {
                if (cup_place == 3) {
                    cup_place = 9;
                }
            } else {
                cup_place = 1;
            }
        }
        if (final_place > 0) {
            if (final_place > 2) {
                if (final_place == 3) {
                    final_place = 9;
                }
            } else {
                final_place = 7;
            }
        }
        if (group_place > 0) {
            if (group_place > 2) {
                if (group_place == 3) {
                    stats_entry[116] = cup_place;
                    stats_entry[115] = 9;
                    stats_entry[117] = final_place;
                    return stats_entry;
                }
                stats_entry[116] = cup_place;
                stats_entry[115] = group_place;
                stats_entry[117] = final_place;
                return stats_entry;
            }
        } else {
            stats_entry[116] = cup_place;
            stats_entry[115] = group_place;
            stats_entry[117] = final_place;
            return stats_entry;
        }
        stats_entry[116] = cup_place;
        stats_entry[115] = 1;
        stats_entry[117] = final_place;
        return stats_entry;
    } else {
        if (stage < 1) {
            u32 cup_place_index = cup_place - 1;
            switch ((s32)cup_place_index) {
            case 0:
            case 1:
                cup_place_3 = 1;
                break;
            case 2:
                cup_place_3 = 5;
                break;
            case 3:
                cup_place_3 = 7;
                break;
            default:
                cup_place_3 = (s8)cup_place;
                break;
            }
            cup_place_2 = cup_place_3;
            s8 cup_place_4 = cup_place_3;
            cup_place = cup_place_3;
            u32 final_place_index = final_place - 1;
            switch ((s32)final_place_index) {
            case 0:
            case 1:
                final_place_2 = 3;
                break;
            case 2:
                final_place_2 = 5;
                break;
            case 3:
                final_place_2 = 7;
                break;
            default:
                final_place_2 = final_place;
                break;
            }
            saved_final_place = final_place_2;
            s8 final_place_3 = final_place_2;
            final_place = final_place_2;
            u32 group_place_index = group_place - 1;
            if (group_place_index <= 3) {
                final_place = final_place_3;
                cup_place = cup_place_4;
                switch ((s32)group_place_index) {
                case 0:
                case 1:
                    stats_entry[116] = cup_place;
                    stats_entry[115] = 1;
                    stats_entry[117] = final_place;
                    return stats_entry;
                case 2:
                    stats_entry[116] = cup_place_3;
                    stats_entry[115] = 5;
                    stats_entry[117] = final_place_2;
                    return stats_entry;
                case 3:
                    stats_entry[116] = cup_place_3;
                    stats_entry[115] = 7;
                    stats_entry[117] = final_place_2;
                    return stats_entry;
                }
            }
        } else {
            cup_place_2 = cup_place;
            saved_final_place = final_place;
        }
        final_place = saved_final_place;
        cup_place = cup_place_2;
        stats_entry[116] = cup_place;
        stats_entry[115] = group_place;
        stats_entry[117] = final_place;
        return stats_entry;
    }
}
