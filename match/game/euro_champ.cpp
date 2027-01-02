// euro_champ.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0057a890 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EuropeanChampionshipObject : LeagueObject {  // fn_0057a890_0057aad0
    EuropeanChampionshipObject(s16, s32);
    virtual ~EuropeanChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_euro_champ();  // fn_0057b750
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_euro_champ();  // fn_0057c620
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0057c480
    virtual void save_extra_data();  // fn_0057c5d0
    virtual void advance_stage_euro_champ();  // fn_0057b880
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0057b730
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0057ab90
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0057b1d0
    virtual void write_outcome_news();  // fn_0057b330
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0057c9f0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0057cc30
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_0057cd30
    virtual void get_change_for_history();  // fn_0057cd80
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void get_slot34_value();  // fn_00404480
    virtual void set_up_rules_2();  // fn_0057b630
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

EuropeanChampionshipObject::EuropeanChampionshipObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->competition = (Competition *)competition;
    s16 next_year = year + 1;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->field_4b = 1;
    self->rule_book_index = 0;
    self->year = next_year;
    if ((next_year - 1992) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1992) % 4 != 0);
    }
    self->table_rule_flags = 40;
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        self->init_qualified_clubs();
        if (((EuroChamp *)self)->set_up_rules() == 0) {
            REPORT_ERROR(euro_champ_source, 95);
        } else {
            comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = comp_stats;
            if (comp_stats == 0) {
                REPORT_ERROR(euro_champ_source, 102);
            }
            if (self->year - year < 1) {
                self->qualified_count = 16;
            } else {
                self->is_stage_created = 0;
            }
            self->team_count = 0;
            self->table_entries = 0;
        }
    }
}

// fn_0057aab0 exact
EuroChamp *EuroChamp::delete_this(u32 flags)
{
    EuroChamp *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0057aad0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0057aad0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_euro_champ();  // fn_0057b750
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_euro_champ();  // fn_0057c620
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0057c480
    virtual void save_extra_data();  // fn_0057c5d0
    virtual void advance_stage_euro_champ();  // fn_0057b880
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0057b730
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0057ab90
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0057b1d0
    virtual void write_outcome_news();  // fn_0057b330
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0057c9f0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0057cc30
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_0057cd30
    virtual void get_change_for_history();  // fn_0057cd80
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void get_slot34_value();  // fn_00404480
    virtual void set_up_rules();  // fn_0057b630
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

// fn_0057ab90 exact
CupRound *EuroChamp::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 left_button_down_2;
    if (stage < 3) {
        left_button_down_2 = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)extra_days = stage + 1001;
        LeagueRound *group_rounds = (LeagueRound *)allocate(195);
        if (group_rounds == 0) {
            REPORT_ERROR(euro_champ_source, 180);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 9, 5, 0, 6, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 15, 5, 0, 5, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 19, 5, 0, 2, 1, this->year, 1);
        set_round_draw((s32)group_rounds, 2, 2, -1, -1, -1, 0);
        u32 stage_number = stage + 1;
        switch ((s32)stage_number) {
        case 0:
            set_round_draw((s32)group_rounds, 0, 0, 5, 2, 3, 4);
            set_round_draw((s32)group_rounds, 0, 1, 0, 2, 3, 128);
            set_round_draw((s32)group_rounds, 1, 0, 3, 2, 3, 4);
            set_round_draw((s32)group_rounds, 1, 1, 5, 1, 3, 128);
            set_round_draw((s32)group_rounds, 2, 0, 1, 1, 3, 4);
            set_round_draw((s32)group_rounds, 2, 1, 1, 1, 3, 128);
            break;
        case 1:
            set_round_draw((s32)group_rounds, 0, 0, 6, 1, 3, 64);
            set_round_draw((s32)group_rounds, 0, 1, 0, 1, 3, 0x1000);
            set_round_draw((s32)group_rounds, 1, 0, 3, 1, 3, 64);
            set_round_draw((s32)group_rounds, 1, 1, 5, 2, 3, 0x1000);
            set_round_draw((s32)group_rounds, 2, 0, 1, 2, 3, 0x1000);
            set_round_draw((s32)group_rounds, 2, 1, 1, 2, 3, 64);
            break;
        case 2:
            set_round_draw((s32)group_rounds, 0, 0, 6, 2, 3, 256);
            set_round_draw((s32)group_rounds, 0, 1, 1, 1, 3, 1024);
            set_round_draw((s32)group_rounds, 1, 0, 4, 1, 3, 256);
            set_round_draw((s32)group_rounds, 1, 1, 6, 1, 3, 1024);
            set_round_draw((s32)group_rounds, 2, 0, 2, 2, 3, 1024);
            set_round_draw((s32)group_rounds, 2, 1, 2, 2, 3, 256);
            break;
        case 3:
            set_round_draw((s32)group_rounds, 0, 0, 6, 1, 3, 512);
            set_round_draw((s32)group_rounds, 0, 1, 1, 2, 3, 2048);
            set_round_draw((s32)group_rounds, 1, 0, 4, 2, 3, 512);
            set_round_draw((s32)group_rounds, 1, 1, 6, 2, 3, 2048);
            set_round_draw((s32)group_rounds, 2, 0, 2, 1, 3, 512);
            set_round_draw((s32)group_rounds, 2, 1, 2, 1, 3, 2048);
            break;
        }
        return (CupRound *)group_rounds;
    } else {
        if (stage == 3) {
            left_button_down_2 = 0;
            if (extra_out != 0) {
                *(s32 *)extra_out = 0;
            }
            *(s16 *)round_count = 3;
            *(s16 *)extra_days = 0;
            CupRound *final_rounds = (CupRound *)allocate(312);
            if (final_rounds == 0) {
                REPORT_ERROR(euro_champ_source, 246);
                return 0;
            }
            set_round_day((s32)final_rounds, 0, 20, 5, 0, 3, this->year);
            set_round_dates_with_time((s32)final_rounds, 0, 22, 5, 0, 5, 1, this->year, 1);
            set_round_broadcast_slot(final_rounds, 0, 0, 5, 1, 3, 64);
            set_round_broadcast_slot(final_rounds, 0, 1, 5, 2, 3, 4);
            set_round_broadcast_slot(final_rounds, 0, 2, 6, 2, 3, 128);
            set_round_broadcast_slot(final_rounds, 0, 3, 6, 1, 3, 256);
            set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
            final_rounds->round_name_id = 120;
            final_rounds->fixture_round_number = 0;
            final_rounds->draw_rule_flags = 0;
            final_rounds->first_match_rule_flags = 899;
            final_rounds->fixture_priority = 10;
            final_rounds->team_count = 8;
            final_rounds->tie_count = 4;
            final_rounds->new_entrant_count = 8;
            final_rounds->match_rule_flags = 0;
            final_rounds->first_new_entrant = 0;
            final_rounds->max_replays = 0;
            final_rounds->legs_per_tie = 1;
            final_rounds->replay_delay_days = 0;
            final_rounds->match_prize_money = 0;
            final_rounds->winner_prize_money = 0;
            final_rounds->loser_prize_money = 0;
            set_round_day((s32)final_rounds, 1, 24, 5, 0, 0, this->year);
            set_round_dates_with_time((s32)final_rounds, 1, 26, 5, 0, 2, 1, this->year, 1);
            set_round_broadcast_slot(final_rounds, 1, 0, 2, 2, 3, 64);
            set_round_broadcast_slot(final_rounds, 1, 1, 2, 1, 3, 128);
            set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
            final_rounds[1].round_name_id = 130;
            final_rounds[1].fixture_round_number = 1;
            final_rounds[1].draw_rule_flags = 0;
            final_rounds[1].first_match_rule_flags = 899;
            final_rounds[1].fixture_priority = 10;
            final_rounds[1].team_count = 4;
            final_rounds[1].tie_count = 2;
            final_rounds[1].new_entrant_count = 0;
            final_rounds[1].match_rule_flags = 0;
            final_rounds[1].first_new_entrant = 0;
            final_rounds[1].max_replays = 0;
            final_rounds[1].legs_per_tie = 1;
            final_rounds[1].replay_delay_days = 0;
            final_rounds[1].match_prize_money = 0;
            final_rounds[1].winner_prize_money = 0;
            final_rounds[1].loser_prize_money = 0;
            set_round_day((s32)final_rounds, 2, 27, 5, 0, 3, this->year);
            set_round_dates_with_time((s32)final_rounds, 2, 30, 5, 0, 6, 1, this->year, 4);
            final_rounds[2].round_name_id = 150;
            final_rounds[2].fixture_round_number = 2;
            final_rounds[2].draw_rule_flags = 0;
            final_rounds[2].first_match_rule_flags = 643;
            final_rounds[2].fixture_priority = 10;
            final_rounds[2].team_count = 2;
            final_rounds[2].tie_count = 1;
            final_rounds[2].new_entrant_count = 0;
            final_rounds[2].match_rule_flags = 0;
            final_rounds[2].first_new_entrant = 0;
            final_rounds[2].max_replays = 0;
            final_rounds[2].legs_per_tie = 1;
            final_rounds[2].replay_delay_days = 0;
            final_rounds[2].match_prize_money = 0;
            final_rounds[2].winner_prize_money = 0;
            final_rounds[2].loser_prize_money = 0;
            return final_rounds;
        }
        return 0;
    }
    left_button_down = left_button_down_2;
    return 0;
}

// fn_0057b1d0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 EuroChamp::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, Fixture *match_info, MatchReportSide *param_b)
{
    if (event < 3) {
        if (stage == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (stage == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
        } else {
            return 0;
        }
        competition_manager->activate_next_competition(club->nation);
    } else {
        if (event != 3) {
            return 0;
        }
        if (stage == 0) {
            staff_records->add_club_achievement(club, this->competition, 0, *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 12) + 163) + match_info->round_index * 104 + 111), (s8)here::interpolate_percentage(40, 100, match_info->round_index, 3));
            return 0;
        }
        if (stage == -1) {
            staff_records->record_monthly_award(club, this->competition, 0, match_info->round_name_id, here::interpolate_percentage(40, 100, match_info->round_index, 3));
            competition_manager->activate_next_competition(club->nation);
            return 0;
        }
        if (stage == 1) {
            staff_records->record_cup_win(club, (MatchFixture *)match_info, param_b);
            competition_manager->activate_next_competition(club->nation);
            *(s8 *)param_a = 3;
            return 0;
        }
        if (stage != 2) {
            return 0;
        }
        staff_records->record_cup_runner_up(club, (MatchFixture *)match_info, param_b);
        competition_manager->activate_next_competition(club->nation);
    }
    ;
    return 0;
}

// fn_0057b330 exact
void EuroChamp::write_outcome_news(Club *club, s32 round, s8 stage, s32 leg, Fixture *opponent, s32 score, s32 venue, s32 match_info, s32 is_alternate, CompText *text_out)
{
    if (stage < 3) {
        format_qualification_news((s32)club, leg, this->competition, round, is_alternate, text_out);
        return;
    }
    if (stage == 3) {
        if (is_alternate != 0) {
            format_cup_result_news(club, opponent, match_info, round, score, text_out);
            return;
        }
        if ((s8)round == 1) {
            format_text(text_buffer, outcome_news_format_6, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[(s32)club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
        } else {
            if ((s8)round == 2) {
                format_text(text_buffer, outcome_news_format_5, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[(s32)club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
            } else {
                if ((s8)round != -1) {
                    format_text(text_buffer, outcome_news_format_2, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[(s32)club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
                } else {
                    format_text(text_buffer, outcome_news_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[(s32)club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
                }
            }
        }
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
        text_out->add_replacement(competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name, 2000, (s32)&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
    }
}

// fn_0057b530 exact
u32 League::init_group_from_table(FinalsGroupDraw *entries)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(euro_champ_source, 520);
        return 0;
    }
    s16 index = 0;
    s16 count = 0;
    while (index < 16) {
        if (count >= 4) {
            break;
        }
        if (*(s8 *)(index * 5 + (s32)entries + 4) == 1) {
            set_table_entry((s8)count++, &clubs[*(s32 *)(index * 5 + (s32)entries)], 0, 0);
        }
        index++;
    }
    send_group_draw_news();
    return 1;
}

// fn_0057b630 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 EuroChamp::set_up_rules()
{
    void *self = (void *)this;
    League *object;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    object = (League *)self;
    object->stage_type = 2;
    object->third_tie_break = 2;
    object->points_for_win = 3;
    object->top_zone_places = 2;
    object->substitutes_allowed = 3;
    object->times_played = 1;
    object->points_for_draw = 1;
    object->fixture_priority = 0x0a;
    object->sort_rules = 4;
    object->second_tie_break = 1;
    object->second_zone_places = 0;
    object->lower_zone_places = 0;
    object->relegation_places = 0;
    object->competition_name_id = 1000;
    object->substitutes_named = 7;
    Date o_local_area_0(10, 0, (u16)object->year, 5);
    object->finals_draw_day = *(u16 *)&o_local_area_0;
    *(u16 *)((s32)object + 320) = 0;
    Date o_local_area_8(10, 1, (u16)object->year, 5);
    object->draw_day = *(u16 *)&o_local_area_8;
    object->draw_year_offset = 0;
    object->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (void *)&object->round_count, (void *)&object->competition_name_id, 0);
    return 1;
}

// fn_0057b730 exact
SLOT(12, V30_0, u32, ());

void EuroChamp::finish_season()
{
    u32 *self = (u32 *)this;
    u32 object = self[3];
    NationalTeams *receiver = (NationalTeams *)*(u32 *)(object + 0xc);
    LinkedList *table = receiver->team_entries;
    ((V30_0 *)receiver)->call();
    object = self[1];
    receiver = competition_manager;
    receiver->clear_human_competitions((Competition *)object);
}

// fn_0057b750 exact
SLOT(2, V8_0, void, ());
struct V0_1 {  virtual void call(s32); };
SLOT(35, V8c_2, s32, ());

void League::start_new_season_euro_champ()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((V8_0 *)((s32 *)competition_objects)[EUROPEAN_CHAMPIONSHIP_QUALIFYING])->call();
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    this->team_count = 0;
    this->is_stage_created = 0;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *group = (League *)((s32 *)this->child_stages)[index];
        if (group != 0) {
            ((V0_1 *)group)->call(1);
        }
    }
    this->year += 4;
    this->group_index = -1;
    this->current_stage = (Club *)-1;
    free_memory((s32)this->qualified);
    this->qualified = 0;
    init_qualified_clubs();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(euro_champ_source, 643);
        return;
    }
    this->table_entries = 0;
}

// fn_0057b880 exact
void WcAsiaLeague::advance_stage_euro_champ()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        REPORT_ERROR(euro_champ_source, 663);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 3) {
        create_quarter_finals();
    }
}

// fn_0057b910 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_finals_group(s32 group_index, FinalsGroupDraw *entries)
{
    u8 frame[4];
    s32 start_round;
    s32 round_count_out;
    s32 result;
    s32 clubs_list = allocate(this->team_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(euro_champ_source, 696);
        result = 0;
        return result;
    }
    s16 count = 0;
    s16 count_2 = 0;
    while (count < 16) {
        if (count_2 >= 4) {
            break;
        }
        if (*(s8 *)(count * 5 + (s32)entries + 4) == group_index + 2) {
            ((s32 *)clubs_list)[count_2++] = (s32)&clubs[*(s32 *)(count * 5 + (s32)entries)];
        }
        count++;
    }
    s32 finals_fixtures = ((V3c_0 *)this)->call(group_index, (u32)&round_count_out, (u32)&start_round, 0);
    ((s32 *)this->child_stages)[group_index] = (s32)new LeagueStageObject((s32)this, this->team_count, clubs_list, 1, (s32)this->competition, finals_fixtures, round_count_out, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group_index, start_round, this->importance_rating, 4, 0, this->table_rule_flags, -1, 0, 2);
    free_memory(clubs_list);
    free_memory(finals_fixtures);
    if (((s32 *)this->child_stages)[group_index] == 0) {
        REPORT_ERROR(euro_champ_source, 722);
        result = 0;
        return result;
    }
    this->current_stage = (Club *)group_index;
    ((League *)((s32 *)this->child_stages)[group_index])->send_group_draw_news();
    result = 1;
    return result;
    return result;
}

// fn_0057bb40 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

void WcAsiaLeague::create_quarter_finals()
{
    WcAsiaLeague *self = this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    u32 *p;
    u32 *q;
    p = (u32 *)discipline_manager;
    q = (u32 *)(s32)self->field_50;
    p = (u32 *)*p;
    p = (u32 *)p[(u32)q];
    ((RusCup2 *)p)->clear_club_flags(0);
    p = (u32 *)allocate(0x20);
    if (!p) {
        {
            char file_name[256];
            char file_type[256];
            split_path(euro_champ_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2f2);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        q = (u32 *)self->stages;
        q = (u32 *)*q;
        *p = (u32)((WcAsiaLeague *)q)->get_team_entry(0)->club;
        p[1] = (u32)self->get_team_entry(1)->club;
        q = (u32 *)self->stages;
        q = (u32 *)q[1];
        p[2] = (u32)((WcAsiaLeague *)q)->get_team_entry(0)->club;
        q = (u32 *)self->stages;
        q = (u32 *)q[2];
        p[3] = (u32)((WcAsiaLeague *)q)->get_team_entry(1)->club;
        p[4] = (u32)self->get_team_entry(0)->club;
        q = (u32 *)self->stages;
        q = (u32 *)*q;
        p[5] = (u32)((WcAsiaLeague *)q)->get_team_entry(1)->club;
        q = (u32 *)self->stages;
        q = (u32 *)q[2];
        p[6] = (u32)((WcAsiaLeague *)q)->get_team_entry(0)->club;
        q = (u32 *)self->stages;
        q = (u32 *)q[1];
        p[7] = (u32)((WcAsiaLeague *)q)->get_team_entry(1)->club;
        u32 b = ((V3c_0 *)self)->call(3, (void *)&scratch__0, (void *)&scratch__4, 0);
        self->stages->fourth_stage = (u32)new CupStageObject((u32)self, 8, (u32)p, (s16)*(u32 *)&scratch__0, (u32)self->competition, b, (u16)self->year, 3, 4, (u16)*(u32 *)&scratch__4, 0x14, 1, 0, 0, 0);
        free_memory((s32)p);
        free_memory(b);
        q = (u32 *)self->stages;
        q = (u32 *)q[3];
        if (!q) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(euro_champ_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x30e);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            ((Cup *)q)->advance_to_round(0);
            self->current_stage = 3;
            return;
        }
    }
}

// fn_0057bd80 exact
u32 League::init_qualified_clubs()
{
    s32 host_b;
    s32 host_a;
    char *result;
    this->qualified_count = 0;
    this->qualifier_limit = 16;
    result = (char *)allocate_zeroed(16, 6);
    this->qualified = (QualifiedClub *)result;
    if (result == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(euro_champ_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 813);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 host_count = host_countries->get_host_nations((MatchFixture *)EUROPEAN_FOOTBALL_CHAMPIONSHIP, this->year, (u32)&host_a, (u32)&host_b, 1);
    if (host_count > 0) {
        *(s8 *)((s32)this->qualified + this->qualified_count * 6 + 4) = 1;
        *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team(&nations[host_a]);
        this->qualified_count++;
        s16 qualified_count = this->qualified_count;
        if (host_count > 1) {
            *(s8 *)((s32)this->qualified + qualified_count * 6 + 4) = 1;
            *(s32 *)((s32)this->qualified + this->qualified_count * 6) = (s32)get_national_team(&nations[host_b]);
            this->qualified_count++;
        }
    } else {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(euro_champ_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 837);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
    this->qualified->third_club = get_national_team(&nations[ITALY]);
    *(s32 *)((char *)this->qualified + 18) = (s32)get_national_team(&nations[FINLAND]);
    *(s32 *)((char *)this->qualified + 24) = (s32)get_national_team(&nations[SPAIN]);
    *(s32 *)((char *)this->qualified + 30) = (s32)get_national_team(&nations[SCOTLAND]);
    *(s32 *)((char *)this->qualified + 36) = (s32)get_national_team(&nations[ROMANIA]);
    *(s32 *)((char *)this->qualified + 42) = (s32)get_national_team(&nations[GERMANY]);
    *(s32 *)((char *)this->qualified + 48) = (s32)get_national_team(&nations[FRANCE]);
    *(s32 *)((char *)this->qualified + 54) = (s32)get_national_team(&nations[WALES]);
    *(s32 *)((char *)this->qualified + 60) = (s32)get_national_team(&nations[ENGLAND]);
    *(s32 *)((char *)this->qualified + 66) = (s32)get_national_team(&nations[DENMARK]);
    *(s32 *)((char *)this->qualified + 72) = (s32)get_national_team(&nations[AUSTRIA]);
    *(s32 *)((char *)this->qualified + 78) = (s32)get_national_team(&nations[CROATIA]);
    *(s32 *)((char *)this->qualified + 84) = (s32)get_national_team(&nations[BULGARIA]);
    *(s32 *)((char *)this->qualified + 90) = (s32)get_national_team(&nations[NORWAY]);
    return 1;
}

// fn_0057c120 exact
void EuroChamp::add_qualified_club(Club *club)
{
    char file_type[256];
    char file_name[256];
    s16 qualified_count = this->qualified_count;
    if (qualified_count >= this->field_38) {
        split_path(euro_champ_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 869);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return;
    }
    *(s8 *)(this->qualified_entries + qualified_count * 6 + 4) = 6;
    *(s32 *)(this->qualified_entries + this->qualified_count * 6) = (s32)club;
    this->qualified_count++;
}

// fn_0057c1d0 exact
SLOT(23, V5c_0, void, ());
SLOT(35, V8c_1, s32, ());

u32 League::create_finals_groups()
{
    FinalsGroupDraw *entries = draw_finals_groups();
    if (init_group_from_table(entries) == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(euro_champ_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 890);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    if (make_fixture_list() == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(euro_champ_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 896);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s32 group = 0;
    this->is_stage_created = (NewsObject2 *)1;
    if (sort_table(0) == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(euro_champ_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 923);
            }
        }
        s32 result_3 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_3;
    }
    do {
        create_finals_group(group, entries);
        group++;
    } while (group < 3);
    ((V5c_0 *)this)->call();
    free_memory((s32)this->fixture_list);
    free_memory((s32)entries);
    return ((V8c_1 *)this)->call();
}

// fn_0057c320 exact
FinalsGroupDraw *League::draw_finals_groups()
{
    s32 group_counts;
    char unused[256];
    char unused_2[256];
    char *entry_list;
    *(s8 *)&group_counts = 1;
    *(s8 *)((u8 *)&group_counts + 1) = 1;
    *(s8 *)((u8 *)&group_counts + 2) = 1;
    *(s8 *)((u8 *)&group_counts + 3) = 1;
    FinalsGroupDraw *entries = (FinalsGroupDraw *)allocate_zeroed(16, 5);
    if (entries == 0) {
        REPORT_ERROR(euro_champ_source, 958);
        return 0;
    }
    entry_list = (char *)this->entry_list;
    entries->field_0 = (s32)entry_list;
    entries->field_4 = 1;
    entries->field_5 = *(s32 *)((s32)this + 243);
    entries->field_9 = 2;
    s32 entry_value = *(s32 *)((s32)this + 248);
    entries->field_a = entry_value;
    entries->field_e = 3;
    entries->field_f = *(s32 *)((s32)this + 253);
    entries->field_13 = 4;
    s32 count = 4;
    for (s32 left = 12; left != 0; left--) {
        s8 pot_limit = count / 4 + 1;
        s16 pot_slot = random_below(4);
        if (*(s8 *)((u32)&group_counts + pot_slot) >= pot_limit) {
            do {
                pot_slot = random_below(4);
            } while (*(s8 *)((u32)&group_counts + pot_slot) >= pot_limit);
        }
        *(s32 *)((s32)entries + count * 5) = *(s32 *)((s32)this + count * 5 + 238);
        *(s8 *)((s32)entries + count * 5 + 4) = pot_slot + 1;
        *(s8 *)((u32)&group_counts + pot_slot) += 1;
        count++;
    }
    return entries;
}

// fn_0057c480 exact
s32 EuroChamp::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 238, 5, 16, file) != 16) {
        REPORT_ERROR(euro_champ_source, 1028);
        return 0;
    }
    if (read_file((s32)this + 318, 2, 1, file) != 1) {
        REPORT_ERROR(euro_champ_source, 1036);
        return 0;
    }
    if (read_file((s32)this + 320, 2, 1, file) != 1) {
        REPORT_ERROR(euro_champ_source, 1043);
        return 0;
    }
    return 1;
}

// fn_0057c5d0 exact
void EuroChamp::save_extra_data(char *file)
{
    write_file((s32)this + 238, 5, 16, file);
    write_file((s32)this + 318, 2, 1, file);
    write_file((s32)this + 320, 2, 1, file);
}

// fn_0057c620 exact
struct Words2 {
    u32 at[2];
};
struct Day { u16 a; u16 y; u16 year() { return y; } };

void League::update_for_date_euro_champ(Date *date, NewsObject2 *allow_setup)
{
    s32 day;
    if (allow_setup == 0) {
        update_league_for_date(date, allow_setup);
        return;
    }
    s16 day_2 = (*date).day;
    s32 unused = (s32)this + 320;
    if (this->finals_draw_day == day_2 && ((Day *)&this->finals_draw_day)->y + this->year == ((Day *)date)->year()) {
        seed_finals_draw();
    }
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    *(Words2 *)&day = *(Words2 *)date;
    if (*(s16 *)((u8 *)&day + 2) == date_2.year && (s16)day == date_2.day && this->table_entries == 0) {
        create_finals_groups();
    }
    update_league_for_date(date, allow_setup);
}

// fn_0057c710 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void League::seed_finals_draw()
{
    struct Frame {
        s32 second_host_out;
        s32 first_host_out;
        u8 unused[512];
    } frame;
    League *league;
    Club *holder;
    Club *host_a;
    Club *host_b;
    Club *holder_entry;
    Club *second_host_entry;
    Club *first_host_entry;
    s8 seeded_count = 0;
    s32 seeds = allocate(this->qualified_count * 6);
    if (seeds == 0) {
        REPORT_ERROR(euro_champ_source, 1122);
        return;
    }
    memcpy((s32 *)seeds, (s32 *)this->qualified, this->qualified_count * 6);
    here::sort_array(seeds, this->qualified_count, 6, (u32)compare_listed_reputation_descending);
    host_countries->get_host_nations((MatchFixture *)EUROPEAN_FOOTBALL_CHAMPIONSHIP, this->year, (u32)&frame.first_host_out, (u32)&frame.second_host_out, 1);
    s32 first_host = frame.first_host_out;
    if (first_host != -1) {
        host_a = get_national_team(&nations[first_host]);
    } else {
        host_a = 0;
    }
    s32 second_host = frame.second_host_out;
    if (second_host != -1) {
        host_b = get_national_team(&nations[second_host]);
    } else {
        host_b = 0;
    }
    holder = get_latest_placed_club(&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP], 0);
    s32 seed_offset = 0;
    for (s32 left = 16; left != 0; left--) {
        s32 seed_slot = seed_offset + seeds;
        if (*(s32 *)(seed_offset + seeds) == (s32)host_a) {
            first_host_entry = (Club *)*(s32 *)seed_slot;
            s16 first_host_reputation = *(s16 *)(seed_slot + 4);
            *(s32 *)seed_slot = *(s32 *)seeds;
            *(s16 *)(seed_slot + 4) = *(s16 *)(seeds + 4);
            *(s32 *)seeds = (s32)first_host_entry;
            *(s16 *)(seeds + 4) = first_host_reputation;
            if (seeded_count < 2) {
                seeded_count = 2;
            }
        }
        if (*(s32 *)seed_slot == (s32)host_b) {
            second_host_entry = (Club *)*(s32 *)seed_slot;
            s32 next_seed = seeds + 6;
            s16 second_host_reputation = *(s16 *)(seed_slot + 4);
            *(s32 *)seed_slot = *(s32 *)next_seed;
            *(s16 *)(seed_slot + 4) = *(s16 *)(next_seed + 4);
            *(s32 *)next_seed = (s32)second_host_entry;
            *(s16 *)(next_seed + 4) = second_host_reputation;
            if (seeded_count < 3) {
                seeded_count = 3;
            }
        }
        if (*(s32 *)seed_slot == (s32)holder) {
            holder_entry = (Club *)*(s32 *)seed_slot;
            s16 holder_reputation = *(s16 *)(seed_slot + 4);
            s32 third_seed = seeds + 12;
            *(s32 *)seed_slot = *(s32 *)third_seed;
            *(s16 *)(seed_slot + 4) = *(s16 *)(third_seed + 4);
            *(s32 *)third_seed = (s32)holder_entry;
            *(s16 *)(third_seed + 4) = holder_reputation;
            if (seeded_count < 1) {
                seeded_count = 1;
            }
        }
        seed_offset += 6;
    }
    if (host_b == host_a || host_b == holder) {
        seeded_count = 2;
    }
    if (host_a == holder) {
        seeded_count = 1;
    }
    here::sort_array(seeds + seeded_count * 6, this->qualified_count - seeded_count, 6, (u32)compare_listed_reputation_descending);
    s16 seed_index = 0;
    if (this->qualified_count > 0) {
        do {
            league = (League *)(seed_index * 5 + (s32)this);
            league->entry_list = (EntrantTrio *)*(s32 *)*(s32 *)(seeds + seed_index * 6);
            *(s8 *)&league->entrant_count = seed_index++ / 4;
        } while (seed_index < this->qualified_count);
    }
    free_memory(seeds);
}

// fn_0057c9f0 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void EuroChamp::rank_entrants()
{
    char unused[512];
    Club **clubs_list;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(euro_champ_source, 1255);
        return;
    }
    clubs_list = (Club **)allocate(this->qualified_count * 4);
    if (clubs_list == 0) {
        REPORT_ERROR(euro_champ_source, 1263);
        return;
    }
    competition_manager->clear_continent_competitions(&continents[EUROPE], 1);
    s16 entry_index = 0;
    if (this->qualified_count > 0) {
        do {
            next_index = entry_index + 1;
            clubs_list[entry_index] = (Club *)*(s32 *)(this->qualified_entries + entry_index * 6);
            entry_index = next_index;
        } while (next_index < this->qualified_count);
    }
    here::sort_array((s32)clubs_list, this->qualified_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result(*clubs_list, 1);
    this->statistics->add_club_result(clubs_list[1], 2);
    this->statistics->add_club_result(clubs_list[2], 3);
    this->statistics->add_club_result(clubs_list[3], 3);
    this->statistics->add_club_result(clubs_list[4], 5);
    this->statistics->add_club_result(clubs_list[5], 5);
    this->statistics->add_club_result(clubs_list[6], 5);
    this->statistics->add_club_result(clubs_list[7], 5);
    this->statistics->add_club_result(clubs_list[8], 9);
    this->statistics->add_club_result(clubs_list[9], 9);
    this->statistics->add_club_result(clubs_list[10], 9);
    this->statistics->add_club_result(clubs_list[11], 9);
    this->statistics->add_club_result(clubs_list[12], 13);
    this->statistics->add_club_result(clubs_list[13], 13);
    this->statistics->add_club_result(clubs_list[14], 13);
    this->statistics->add_club_result(clubs_list[15], 13);
    for (s16 i = 0; i < this->qualified_count; i++) {
        competition_manager->set_nation_competition(clubs_list[i]->nation, this->competition);
    }
    free_memory((s32)clubs_list);
}
