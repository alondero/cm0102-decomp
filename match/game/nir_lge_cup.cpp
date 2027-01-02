// nir_lge_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0078c4f0 exact
void ArgSecond::write_outcome_news_nir_lge_cup(s32 club_id, s32 is_promotion, s32 is_relegation, s32 extra_a, s32 extra_b, s32 extra_c, s32 competition_id, s32 extra_d, s32 show_base, CompText *out_text)
{
    if (show_base != 0) {
        format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
    }
    if ((s8)is_promotion == 1 && (s8)is_relegation == 0) {
        if (competition_id == NORTHERN_IRELAND_PREMIER_DIVISION) {
            format_text(text_buffer, avoid_relegation_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        } else {
            format_text(text_buffer, win_promotion_format, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        }
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    if (competition_id == NORTHERN_IRELAND_PREMIER_DIVISION) {
        format_text(text_buffer, placing_news_format_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
        out_text->set_text(text_buffer);
        out_text->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
        return;
    }
    format_league_fate_news(club_id, is_promotion, is_relegation, extra_a, extra_b, extra_c, 0, extra_d, show_base, out_text);
}

// fn_0078c670 plays
char *NirLgeCup::set_club_status(Club *club, s8 mode, u8 code_a, s8 code_b, u8 code_c)
{
    char *record;
    s32 status_code;
    record = this->statistics->find_club_record(club);
    if (mode == -1) {
        if (code_b == 2) {
            code_b = 1;
        }
        if (code_c == 2) {
            record[116] = code_b;
            record[115] = code_a;
            record[117] = 3;
            return record;
        }
    } else if (mode == 0) {
        s32 division = NORTHERN_IRELAND_PREMIER_DIVISION;
        if (club->division->id == division) {
            record = ((CompStats *)*(s32 *)(*(s32 *)((s32)competition_objects + division * 4) + 8))->find_club_record(club);
            switch ((u8)code_b) {
            case 2:
                status_code = 10;
                break;
            case 1:
                status_code = 8;
                break;
            default:
                status_code = code_b;
                break;
            }
            code_b = status_code;
            switch (code_c) {
            case 2:
                code_c = 10;
                break;
            case 1:
                code_c = 8;
                break;
            default:
                break;
            }
            switch (code_a) {
            case 2:
                record[116] = status_code;
                record[115] = 10;
                record[117] = code_c;
                return record;
            case 1:
                record[116] = status_code;
                record[115] = 8;
                record[117] = code_c;
                return record;
            }
        } else {
            record[116] = code_b * 2;
            record[115] = code_a * 2;
            record[117] = code_c * 2;
            return record;
        }
    }
    record[116] = code_b;
    record[115] = code_a;
    record[117] = code_c;
    return record;
}

// fn_0078c780 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct NorthernIrishLeagueCupObject : LeagueObject {  // fn_0078c780_0078c9f0
    NorthernIrishLeagueCupObject(s16, s32);
    virtual ~NorthernIrishLeagueCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nir_lge_cup();  // fn_0078d160
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0078db10
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0078d330
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0078cad0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0078d9c0
    virtual void write_outcome_news();  // fn_0078ceb0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0078dcd0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0078df40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0078d0d0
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

NorthernIrishLeagueCupObject::NorthernIrishLeagueCupObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->substitutes_allowed = 3;
    self->substitutes_named = 5;
    self->rule_book_index = 36;
    self->importance_rating = 12;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        self->fill_group_slots();
        stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = stats;
        if (stats == 0) {
            REPORT_ERROR(nir_lge_cup_source, 79);
        } else {
            ((NirLgeCup *)self)->rank_entrants();
            if (((NirLgeCup *)self)->set_up_rules() == 0) {
                REPORT_ERROR(nir_lge_cup_source, 89);
            } else {
                if (self->add_listed_teams_nir_lge_cup() == 0) {
                    REPORT_ERROR(nir_lge_cup_source, 96);
                } else {
                    if (self->make_fixture_list() == 0) {
                        REPORT_ERROR(nir_lge_cup_source, 102);
                    } else {
                        if (self->sort_table(0) == 0) {
                            REPORT_ERROR(nir_lge_cup_source, 109);
                        } else {
                            for (s32 group = 0; group < 3; group++) {
                                self->create_group_nir_lge_cup(group);
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_0078c9d0 exact
NirLgeCup *NirLgeCup::delete_this(u32 flags)
{
    NirLgeCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0078c9f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct GroupCupBase : LeagueBase {  // fn_0078c9f0
    virtual ~GroupCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_nir_lge_cup();  // fn_0078d160
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0078db10
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0078d330
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0078cad0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0078d9c0
    virtual void write_outcome_news();  // fn_0078ceb0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0078dcd0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0078df40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0078d0d0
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

GroupCupBase::~GroupCupBase()
{
    League *self = (League *)this;
    self->free_table((NewsObject2 *)0u);
    CompStats *fixture_ref = (CompStats *)self->fixture_list;
    if (fixture_ref) {
        free_memory((u32)fixture_ref);
        self->fixture_list = (LeagueRound *)0u;
    }
    fixture_ref = (CompStats *)self->entry_list;
    if (fixture_ref) {
        free_memory((u32)fixture_ref);
    }
    fixture_ref = (CompStats *)self->current_stage;
    u32 index = 0u;
    if ((s32)fixture_ref >= 0) {
        do {
            League *element = (League *)((u32 *)self->child_stages)[index];
            if (element) {
                ((V0_0 *)element)->call(1u);
            }
            fixture_ref = (CompStats *)self->current_stage;
            ++index;
        } while ((s32)index <= (s32)fixture_ref);
    }
    fixture_ref = (CompStats *)self->child_stages;
    if (fixture_ref) {
        free_memory((u32)fixture_ref);
        self->child_stages = (char *)0u;
    }
    fixture_ref = self->stats;
    if (fixture_ref) {
        ((T *)fixture_ref)->destroy_competition_stats();
        delete_object((u32)fixture_ref);
    }
}

// fn_0078cad0 exact
CupRound *NirLgeCup::get_round_schedule(s8 stage, s32 round_count, s32 stage_id, s32 is_league)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 3) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 1;
        }
        *(s16 *)round_count = 5;
        *(s16 *)stage_id = stage + 1001;
        LeagueRound *group_rounds = (LeagueRound *)allocate(325);
        if (group_rounds == 0) {
            REPORT_ERROR(nir_lge_cup_source, 188);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 12, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 26, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 3, 10, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 4, 24, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 4, 0, -1, -1, -1, 0);
        return (CupRound *)group_rounds;
    }
    if (stage == 3) {
        value = 0;
        if (is_league != 0) {
            *(s32 *)is_league = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)stage_id = 0;
        CupRound *knockout_rounds = (CupRound *)allocate(312);
        if (knockout_rounds == 0) {
            REPORT_ERROR(nir_lge_cup_source, 227);
            return 0;
        }
        set_round_day((s32)knockout_rounds, 0, 25, 9, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 0, 31, 9, 0, 2, 2, this->year, 0);
        knockout_rounds->round_name_id = 120;
        knockout_rounds->fixture_round_number = 0;
        knockout_rounds->draw_rule_flags = 0;
        knockout_rounds->first_match_rule_flags = 515;
        knockout_rounds->fixture_priority = 6;
        knockout_rounds->team_count = 8;
        knockout_rounds->tie_count = 4;
        knockout_rounds->new_entrant_count = 8;
        knockout_rounds->match_rule_flags = 0;
        knockout_rounds->first_new_entrant = 0;
        knockout_rounds->max_replays = 0;
        knockout_rounds->legs_per_tie = 1;
        knockout_rounds->replay_delay_days = 0;
        knockout_rounds->match_prize_money = 0;
        knockout_rounds->winner_prize_money = -1;
        knockout_rounds->loser_prize_money = 0;
        set_round_day((s32)knockout_rounds, 1, 1, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 1, 14, 10, 0, 2, 2, this->year, 0);
        knockout_rounds[1].round_name_id = 130;
        knockout_rounds[1].fixture_round_number = 1;
        knockout_rounds[1].draw_rule_flags = 0;
        knockout_rounds[1].first_match_rule_flags = 4;
        knockout_rounds[1].fixture_priority = 6;
        knockout_rounds[1].team_count = 4;
        knockout_rounds[1].tie_count = 2;
        knockout_rounds[1].new_entrant_count = 0;
        knockout_rounds[1].match_rule_flags = 7;
        knockout_rounds[1].first_new_entrant = 0;
        knockout_rounds[1].max_replays = 0;
        knockout_rounds[1].legs_per_tie = 2;
        knockout_rounds[1].replay_delay_days = 7;
        knockout_rounds[1].match_prize_money = 0;
        knockout_rounds[1].winner_prize_money = -1;
        knockout_rounds[1].loser_prize_money = 0;
        set_round_day((s32)knockout_rounds, 2, 22, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 2, 28, 10, 0, 2, 2, this->year, 4);
        knockout_rounds[2].fixture_round_number = 2;
        knockout_rounds[2].team_count = 2;
        knockout_rounds[2].round_name_id = 150;
        knockout_rounds[2].draw_rule_flags = 0;
        knockout_rounds[2].first_match_rule_flags = 3;
        knockout_rounds[2].fixture_priority = 6;
        knockout_rounds[2].tie_count = 1;
        knockout_rounds[2].new_entrant_count = 0;
        knockout_rounds[2].match_rule_flags = 0;
        knockout_rounds[2].first_new_entrant = 0;
        knockout_rounds[2].max_replays = 0;
        knockout_rounds[2].legs_per_tie = 1;
        knockout_rounds[2].replay_delay_days = 0;
        knockout_rounds[2].match_prize_money = 0;
        knockout_rounds[2].winner_prize_money = -1;
        knockout_rounds[2].loser_prize_money = 0;
        return knockout_rounds;
    }
    return 0;
}

// fn_0078ceb0 exact
void NirLgeCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 3) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_8, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 3) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_0078cfd0 exact
u32 League::add_listed_teams_nir_lge_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 5;
    allocate_2 = (char *)allocate(295);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(nir_lge_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 378);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 4;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + entry_offset), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_0078d0d0 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 NirLgeCup::set_up_rules()
{
    void *self = (void *)this;
    League *base;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    base = (League *)self;
    base->fixture_priority = 4;
    base->third_tie_break = 4;
    base->fourth_tie_break = 0;
    base->second_zone_places = 0;
    base->lower_zone_places = 0;
    base->relegation_places = 0;
    base->second_tie_break = 2;
    base->top_zone_places = 2;
    base->higher_division_id = -1;
    base->lower_division_id = -1;
    base->times_played = 1;
    base->points_for_win = 3;
    base->points_for_draw = 1;
    base->sort_rules = 1;
    base->team_label_kind = 1;
    base->prize_pool = (char *)100000;
    VirtualTable *vtable = base->vtable;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))vtable->round_schedule_function;
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (void *)&base->round_count, (void *)&base->competition_name_id, 0);
    base->fixture_list = result;
    return 1;
}

// fn_0078d160 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_nir_lge_cup()
{
    char unused[256];
    char unused_2[256];
    char *entry_list;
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
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    fill_group_slots();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(nir_lge_cup_source, 492);
        return;
    }
    if (add_listed_teams_nir_lge_cup() == 0) {
        REPORT_ERROR(nir_lge_cup_source, 499);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(nir_lge_cup_source, 505);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(nir_lge_cup_source, 512);
        return;
    }
    for (s32 j = 0; j < 3; j++) {
        create_group_nir_lge_cup(j);
    }
}

// fn_0078d330 exact
void NirLgeCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(nir_lge_cup_source, 538);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 3) {
        create_knockout_stage();
    }
}

// fn_0078d3c0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_nir_lge_cup(s32 group)
{
    s32 group_flags;
    s32 stage_id;
    s32 round_count;
    League *group_league;
    s32 *out_entry;
    s32 team_count = 0;
    *(s8 *)&group_flags = 2;
    *(s8 *)((u8 *)&group_flags + 1) = 0;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s32 rounds = ((V3c_0 *)this)->call(group, (u32)&round_count, (u32)&stage_id, 0);
    s32 group_teams = allocate(20);
    if (group_teams == 0) {
        REPORT_ERROR(nir_lge_cup_source, 577);
        return 0;
    } else {
        s32 slot = 0;
        out_entry = (s32 *)group_teams;
        while (1) {
            if (slot < (s32)this->entrant_count) {
                Club *club = (Club *)((s32 *)this->entry_list)[slot];
                if (club != 0) {
                    *out_entry = (s32)club;
                    team_count++;
                    out_entry++;
                    ((s32 *)this->entry_list)[slot] = 0;
                }
                slot++;
                if (team_count >= 5) {
                    break;
                }
            } else {
                break;
            }
        }
        ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, 5, group_teams, 1, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&group_flags, this->year, group, stage_id, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
        free_memory(group_teams);
        free_memory(rounds);
        group_league = (League *)((s32 *)this->child_stages)[group];
        if (group_league == 0) {
            REPORT_ERROR(nir_lge_cup_source, 602);
            return 0;
        } else {
            group_league->send_group_draw_news();
            this->current_stage = (Club *)group;
            return 1;
        }
    }
}

// fn_0078d600 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 NirLgeCup::create_knockout_stage()
{
    NirLgeCup *self = this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    Cup *cup;
    s32 *qualifiers = (s32 *)allocate(32);
    s32 first_index = 0;
    if (qualifiers == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(nir_lge_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 632);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        qualifiers[0] = *(s32 *)self->table;
        do {
            qualifiers[first_index++ * 2 + 2] = (s32)((WcAsiaLeague *)((s32 *)self->stages)[first_index])->get_team_entry(0)->club;
        } while (first_index < 3);
        s32 second_index = 0;
        qualifiers[1] = *(s32 *)(self->table + 59);
        do {
            qualifiers[second_index++ * 2 + 3] = (s32)((WcAsiaLeague *)((s32 *)self->stages)[second_index])->get_team_entry(1)->club;
        } while (second_index < 3);
        s32 rounds = ((V3c_0 *)self)->call(3, (u32)&frame__0, (u32)&frame__4, 0);
        *(s32 *)(self->stages + 12) = (s32)new CupStageObject((s32)self, 8, (s32)qualifiers, *(s32 *)&frame__0, (s32)self->competition, rounds, self->year, 3, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
        free_memory((s32)qualifiers);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(self->stages + 12);
        if (cup == 0) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(nir_lge_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 663);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            result = cup->draw_round(0);
        }
    }
    return result;
}

// fn_0078d800 plays
u32 League::fill_group_slots()
{
    char unused[512];
    Club *other_club;
    char *entry_list;
    Nation *nation;
    Club *club;
    s8 first_slot;
    char *entry_list_2;
    s8 end_slot;
    Competition *division;
    Nation *nation_2;
    char *slots;
    this->entrant_count = (char *)20;
    slots = (char *)allocate_zeroed(4, 20);
    this->entry_list = (EntrantTrio *)slots;
    if (slots == 0) {
        REPORT_ERROR(nir_lge_cup_source, 691);
        return 0;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, club = club + 1) {
        nation_2 = club->nation;
        if (nation_2 != 0 && nation_2->id == NORTHERN_IRELAND) {
            division = club->reserve_division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id != 0) {
                    if (division_id == NORTHERN_IRISH_GROUP_A) {
                        first_slot = 0;
                        end_slot = 5;
                    } else if (division_id == NORTHERN_IRISH_GROUP_B) {
                        first_slot = 5;
                        end_slot = 10;
                    } else if (division_id == NORTHERN_IRISH_GROUP_C) {
                        first_slot = 10;
                        end_slot = 15;
                    } else if (division_id == NORTHERN_IRISH_GROUP_D) {
                        first_slot = 15;
                        end_slot = 20;
                    } else {
                        continue;
                    }
                    s16 slot = first_slot;
                    if (slot < end_slot) {
                        entry_list_2 = (char *)this->entry_list;
                        do {
                            if (((s32 *)entry_list_2)[slot] == 0) {
                                ((s32 *)entry_list_2)[slot] = (s32)club;
                                break;
                            }
                            slot++;
                        } while (slot < end_slot);
                    }
                }
            }
        }
    }
    other_club = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, other_club = other_club + 1) {
        nation = other_club->nation;
        if (nation != 0 && nation->id == NORTHERN_IRELAND && other_club->reserve_division == 0) {
            entry_list = (char *)this->entry_list;
            s16 k = 0;
            while (k < 20) {
                if (((s32 *)entry_list)[k] == 0) {
                    ((s32 *)entry_list)[k] = (s32)other_club;
                    break;
                }
                k++;
            }
        }
    }
    return 1;
}

// fn_0078d9c0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 NirLgeCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, MatchReportSide *extra)
{
    if (stage_index < 3) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 3) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 3));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 12))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 3));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_0078db10 exact
s32 NirLgeCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(nir_lge_cup_source, 847);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(nir_lge_cup_source, 855);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(nir_lge_cup_source, 863);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrants)[i] != -1) {
            ((s32 *)this->entrants)[i] = (s32)&clubs[((s32 *)this->entrants)[i]];
        } else {
            ((s32 *)this->entrants)[i] = 0;
        }
    }
    return 1;
}

// fn_0078dcd0 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void NirLgeCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 group_place = 1;
    u8 place = 1;
    s16 club_index = 0;
    s16 placed_count = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(nir_lge_cup_source, 956);
        return;
    }
    s32 sorted_clubs = allocate(this->entrant_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(nir_lge_cup_source, 964);
        return;
    }
    s16 i = 0;
    if (this->entrant_count > 0) {
        s32 entrant_index = 0;
        do {
            i++;
            ((s32 *)sorted_clubs)[entrant_index] = ((s32 *)this->entrants)[entrant_index];
            entrant_index = i;
        } while (entrant_index < this->entrant_count);
    }
    here::sort_array(sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(3, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_index = frame.round_count - 1;
    if (last_index >= 0) {
        s32 last_round = last_index;
        s32 count = last_round + 1;
        pointer = (s16 *)(rounds + last_round * 104 + 26);
        do {
            s32 last_round_2 = last_round;
            if (last_round == *(s16 *)&frame.round_count - 1) {
                s16 count_2 = 0;
                last_round_2 = last_round;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[club_index++], group_place);
                        place++;
                        count_2++;
                    } while (count_2 < *pointer);
                    last_round_2 = last_round;
                    group_place = place;
                } else {
                    group_place = place;
                }
            } else {
                group_place = place;
            }
            s16 count_3 = 0;
            if (*pointer > 0) {
                place = group_place;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[club_index++], group_place);
                    place++;
                    count_3++;
                } while (count_3 < *pointer);
                last_round_2 = last_round;
            } else {
                place = group_place;
            }
            last_round = last_round_2 - 1;
            pointer -= 52;
            count--;
        } while (count != 0);
        placed_count = club_index;
    }
    s32 left_index = placed_count;
    if (left_index < this->entrant_count) {
        u8 count_4 = place;
        do {
            this->statistics->add_club_result((Club *)((s32 *)sorted_clubs)[left_index], place);
            count_4++;
            if (count_4 == place + 4) {
                place = count_4;
            }
            placed_count++;
            left_index = placed_count;
        } while (left_index < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(sorted_clubs);
}
