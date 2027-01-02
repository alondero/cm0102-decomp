// goldcup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005e0420 exact
void AsiaClubChamp::describe_transfer_rule_news(NewsObject *news, s32 full, CompText *comp_text)
{
    s8 topic = news->get_value(1);
    s8 kind = news->get_value(2);
    s32 nation = news->get_value(5);
    if (full == 0) {
        compose_deadline_news(news, 0, comp_text);
        return;
    }
    if (topic == 3) {
        {
            char out[100];
            get_nation_adjective(&nations[nation], out, 100, 2);
            format_text(text_buffer, window_news_format_2, 100, 100, out);
        }
    } else {
        if (topic == 0) {
            if (kind == 0) {
                {
                    char out_2[100];
                    get_nation_adjective(&nations[nation], out_2, 100, 2);
                    format_text(text_buffer, window_news_text_1, 100, 100, 100, 100, out_2, out_2);
                }
                comp_text->set_text(text_buffer);
                return;
            }
            if (kind != 1) {
                comp_text->set_text(text_buffer);
                return;
            }
            {
                char out_3[100];
                get_nation_adjective(&nations[nation], out_3, 100, 2);
                format_text(text_buffer, window_news_text_2, 100, 100, out_3);
            }
        } else {
            if (topic == 1) {
                if (kind == 0) {
                    {
                        char out_4[100];
                        get_nation_adjective(&nations[nation], out_4, 100, 14);
                        format_text(text_buffer, window_news_text_4, 100, 100, out_4);
                    }
                } else {
                    if (kind != 1) {
                        comp_text->set_text(text_buffer);
                        return;
                    }
                    {
                        char out_5[100];
                        get_nation_adjective(&nations[nation], out_5, 100, 2);
                        format_text(text_buffer, window_news_text_5, 100, 100, out_5);
                    }
                }
            } else {
                if (topic != 2) {
                    return;
                }
                if (kind == 0) {
                    {
                        char out_6[100];
                        get_nation_adjective(&nations[nation], out_6, 100, 14);
                        format_text(text_buffer, window_news_text_7, 100, 100, out_6);
                    }
                } else {
                    if (kind != 1) {
                        comp_text->set_text(text_buffer);
                        return;
                    }
                    {
                        char out_7[100];
                        get_nation_adjective(&nations[nation], out_7, 100, 2);
                        format_text(text_buffer, window_news_format, 100, 100, out_7);
                    }
                }
            }
        }
    }
    comp_text->set_text(text_buffer);
}

// fn_005e0660 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct CopaAmericaObject : LeagueObject {  // fn_005e0660_005e0840
    CopaAmericaObject(s16, s32);
    virtual ~CopaAmericaObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_goldcup();  // fn_005e1530
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_goldcup();  // fn_005e2120
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_005e1620
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005e0900
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_005e13b0
    virtual void write_outcome_news();  // fn_005e0f50
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_005e2340
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005e2500
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_005e12d0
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

CopaAmericaObject::CopaAmericaObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->rule_book_index = 0;
    if ((year - 1996) % 2 != 1) {
        do {
            self->year += 1;
        } while ((self->year - 1996) % 2 != 1);
    }
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->is_stage_created = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        if (((Goldcup *)self)->set_up_rules() == 0) {
            REPORT_ERROR(goldcup_source, 86);
        } else {
            comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = comp_stats;
            if (comp_stats == 0) REPORT_ERROR(goldcup_source, 93);
        }
    }
}

// fn_005e0820 exact
Goldcup *Goldcup::delete_this(u32 flags)
{
    Goldcup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005e0840 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_005e0840
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_goldcup();  // fn_005e1530
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_goldcup();  // fn_005e2120
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_005e1620
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_005e0900
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_005e13b0
    virtual void write_outcome_news();  // fn_005e0f50
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_005e2340
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_005e2500
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_005e12d0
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

// fn_005e0900 exact
ScheduledRound2 *Goldcup::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 2) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage + 1056;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(goldcup_source, 156);
            return 0;
        }
        set_round_date((s32)rounds, 0, 6, 6, 0, 3, 1, this->year, 1);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 10, 6, 0, 0, 1, this->year, 1);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 13, 6, 0, 3, 1, this->year, 1);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage != 0) {
                if (stage == 1) {
                    set_round_draw((s32)rounds, 0, 0, 5, 1, 3, 128);
                    set_round_draw((s32)rounds, 0, 1, 5, 2, 3, 4);
                    set_round_draw((s32)rounds, 1, 0, 1, 1, 3, 256);
                    set_round_draw((s32)rounds, 1, 1, 1, 2, 3, 64);
                    set_round_draw((s32)rounds, 2, 0, 4, 1, 3, 4);
                    set_round_draw((s32)rounds, 2, 1, 4, 2, 3, 128);
                    return rounds;
                }
            } else {
                set_round_draw((s32)rounds, 0, 0, 4, 1, 3, 64);
                set_round_draw((s32)rounds, 0, 1, 4, 2, 3, 256);
                set_round_draw((s32)rounds, 1, 0, 0, 1, 3, 4);
                set_round_draw((s32)rounds, 1, 1, 0, 2, 3, 128);
                set_round_draw((s32)rounds, 2, 0, 3, 1, 3, 64);
                set_round_draw((s32)rounds, 2, 1, 3, 2, 3, 256);
                return rounds;
            }
        } else {
            set_round_draw((s32)rounds, 0, 0, 2, 2, 3, 4);
            set_round_draw((s32)rounds, 0, 1, 3, 2, 3, 128);
            set_round_draw((s32)rounds, 1, 0, 6, 1, 3, 256);
            set_round_draw((s32)rounds, 1, 1, 6, 2, 3, 64);
            set_round_draw((s32)rounds, 2, 0, 2, 1, 3, 4);
            set_round_draw((s32)rounds, 2, 1, 2, 2, 3, 128);
        }
        return rounds;
    }
    if (stage == 2) {
        value = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 4;
        *(s16 *)name_id = 0;
        ScheduledRound2 *final_rounds = (ScheduledRound2 *)allocate(416);
        if (final_rounds == 0) {
            REPORT_ERROR(goldcup_source, 214);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 15, 6, 0, 5, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 16, 6, 0, 6, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 6, 2, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 1, 6, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 2, 0, 1, 3, 256);
        set_round_broadcast_slot(final_rounds, 0, 3, 0, 2, 3, 128);
        set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
        final_rounds->round_name_id = 120;
        final_rounds->fixture_round_number = 0;
        final_rounds->draw_rule_flags = 0;
        final_rounds->first_match_rule_flags = 259;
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
        set_round_day((s32)final_rounds, 1, 18, 6, 0, 1, this->year);
        set_round_dates_with_time((s32)final_rounds, 1, 19, 6, 0, 2, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 1, 0, 2, 1, 3, 64);
        set_round_broadcast_slot(final_rounds, 1, 1, 2, 2, 3, 4);
        set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
        *(s16 *)((s32)final_rounds + 111) = 130;
        *(s16 *)((s32)final_rounds + 113) = 1;
        *(s16 *)((s32)final_rounds + 115) = 0;
        *(s16 *)((s32)final_rounds + 117) = 259;
        *(s8 *)((s32)final_rounds + 127) = 10;
        *(s16 *)((s32)final_rounds + 128) = 4;
        *(s16 *)((s32)final_rounds + 130) = 2;
        *(s16 *)((s32)final_rounds + 132) = 0;
        *(s16 *)((s32)final_rounds + 119) = 0;
        *(s16 *)((s32)final_rounds + 134) = 0;
        *(s8 *)((s32)final_rounds + 136) = 0;
        *(s8 *)((s32)final_rounds + 137) = 1;
        *(s8 *)((s32)final_rounds + 138) = 0;
        *(s32 *)((s32)final_rounds + 196) = 0;
        *(s32 *)((s32)final_rounds + 200) = 0;
        *(s32 *)((s32)final_rounds + 204) = 0;
        set_round_day((s32)final_rounds, 2, 20, 6, 0, 3, this->year);
        set_round_dates_with_time((s32)final_rounds, 2, 23, 6, 0, 6, 1, this->year, 4);
        *(s16 *)((s32)final_rounds + 215) = 150;
        *(s16 *)((s32)final_rounds + 217) = 2;
        *(s16 *)((s32)final_rounds + 219) = 0;
        *(s16 *)((s32)final_rounds + 221) = 3;
        *(s8 *)((s32)final_rounds + 231) = 10;
        *(s16 *)((s32)final_rounds + 232) = 2;
        *(s16 *)((s32)final_rounds + 234) = 1;
        *(s16 *)((s32)final_rounds + 236) = 0;
        *(s16 *)((s32)final_rounds + 223) = 0;
        *(s16 *)((s32)final_rounds + 238) = 0;
        *(s8 *)((s32)final_rounds + 240) = 0;
        *(s8 *)((s32)final_rounds + 241) = 1;
        *(s8 *)((s32)final_rounds + 242) = 0;
        *(s32 *)((s32)final_rounds + 300) = 0;
        *(s32 *)((s32)final_rounds + 304) = 0;
        *(s32 *)((s32)final_rounds + 308) = 0;
        set_round_day((s32)final_rounds, 3, 20, 6, 0, 3, this->year);
        set_round_dates_with_time((s32)final_rounds, 3, 22, 6, 0, 5, 1, this->year, 128);
        *(s16 *)((s32)final_rounds + 336) = 2;
        *(s16 *)((s32)final_rounds + 321) = 3;
        *(s16 *)((s32)final_rounds + 325) = 3;
        *(s16 *)((s32)final_rounds + 319) = 140;
        *(s16 *)((s32)final_rounds + 323) = 0;
        *(s8 *)((s32)final_rounds + 335) = 10;
        *(s16 *)((s32)final_rounds + 338) = 1;
        *(s16 *)((s32)final_rounds + 340) = 0;
        *(s16 *)((s32)final_rounds + 327) = 0;
        *(s16 *)((s32)final_rounds + 342) = 0;
        *(s8 *)((s32)final_rounds + 344) = 0;
        *(s8 *)((s32)final_rounds + 345) = 1;
        *(s8 *)((s32)final_rounds + 346) = 0;
        *(s32 *)((s32)final_rounds + 404) = 0;
        *(s32 *)((s32)final_rounds + 408) = 0;
        *(s32 *)((s32)final_rounds + 412) = 0;
        return final_rounds;
    }
    return 0;
}

// fn_005e0f50 exact
void Goldcup::write_outcome_news(Club *club, s32 outcome, s8 stage, s32 round, Fixture *group, s32 extra, s32 unused_value, s32 match, s32 fixture, CompText *text_out)
{
    if (stage < 2) {
        if ((s8)outcome == 6) {
            if (fixture != 0) {
                format_qualification_news((s32)club, round, this->competition, 6, fixture, text_out);
                return;
            }
            format_text(text_buffer, quarter_final_news_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
    } else {
        if (stage == 2) {
            if (fixture != 0) {
                format_cup_result_news(club, group, match, outcome, extra, text_out);
                return;
            }
            if ((s8)outcome == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
            } else {
                if ((s8)outcome == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
                } else {
                    if ((s8)outcome == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
                    } else {
                        if ((s8)outcome == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
                        } else {
                            if ((s8)outcome != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}

// fn_005e11e0 exact
u32 League::add_listed_teams()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(goldcup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 468);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, this->entry_list[index].first_entrant, 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_005e12d0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 Goldcup::set_up_rules()
{
    this->points_for_win = 3;
    this->field_c7 = 3;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->field_43 = 2;
    this->field_4a = 3;
    this->sort_rules = 1;
    this->field_c6 = 2;
    this->field_c8 = 0;
    this->field_be = 2;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    Date date(20, 2, this->year, 5);
    this->field_b6 = date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_005e13b0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 Goldcup::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 round, Fixture *fixture, Row1573_418 *extra)
{
    if (stage < 2) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 2) {
            if (outcome == 0) {
                staff_records->add_club_achievement(club, this->competition, fixture->stage_name_id, ((Cup *)*(s32 *)(this->stages + 8))->round_table[fixture->round_index + 1].round_name_id, (s8)here::interpolate_percentage(40, 100, fixture->round_index, 3));
                return 0;
            }
            if (outcome == -1) {
                staff_records->record_monthly_award(club, this->competition, fixture->stage_name_id, fixture->round_name_id, here::interpolate_percentage(40, 100, fixture->round_index, 3));
                return 0;
            }
            if (outcome == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)fixture, extra);
                return 0;
            }
            if (outcome == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)fixture, extra);
                return 0;
            }
            if (outcome == 3) {
                staff_records->record_cup_third_place(club, (MatchFixture *)fixture, extra);
            }
        }
    }
    return 0;
}

// fn_005e1530 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_goldcup()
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
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *stage = (League *)((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year += 2;
    this->is_stage_created = 0;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(goldcup_source, 651);
}

// fn_005e1620 exact
void Goldcup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(goldcup_source, 669);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 2:
        create_knockout_round();
        break;
    }
}

// fn_005e16b0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_stage_goldcup(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 round_count;
    s32 stage_name_id;
    s32 ok;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(goldcup_source, 703);
        ok = 0;
        return ok;
    }
    s32 team = 0;
    s32 offset = group * 4 + 4;
    do {
        offset = offset + 12;
        ((s32 *)group_teams)[team] = *(s32 *)(offset + (s32)self->entry_list - 12);
        team = team + 1;
    } while (team < 4);
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 4, group_teams, 1, (s32)self->competition, fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, group, stage_name_id, self->importance_rating, 4, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(group_teams);
    free_memory(fixtures);
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(goldcup_source, 726);
        ok = 0;
        return ok;
    }
    self->current_stage = (Club *)group;
    ((League *)((s32 *)self->child_stages)[group])->send_group_draw_news();
    ok = 1;
    return ok;
    return ok;
}

// fn_005e18a0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(26, V68_0, void, (s32, s32, s32, s32, s32));
SLOT(37, V94_1, void, ());
SLOT(16, V40_2, void, (s32, s32, s8, s32, s32));
struct V0_3 {  virtual void call(s32); };
SLOT(15, V3c_4, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void Goldcup::create_knockout_round()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[1036];
    } locals;
    u8 frame[4];
    Cup *cup;
    s32 round_dates;
    char *teams;
    Cup *knockout_stage;
    s32 decider;
    s8 other_group;
    KnockoutStage *stage;
    TeamEntry *team_entry;
    TeamEntry *team_entry_2;
    s16 team_index;
    s16 team_slot;
    s8 group;
    KnockoutStage *stage_2;
    s8 stage_index;
    s8 stage_index_2;
    team_index = 0;
    decider = (u32)new LeagueStageObject((s32)this, 3, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, 0, (s32)&this->sort_rules, (s32)&this->field_be, this->year, -2, 0, 0, 1, 0, 2, -1, 0, 2);
    stage_index_2 = -1;
    do {
        if (stage_index_2 == -1) {
            memcpy((s32 *)*(s32 *)(decider + 177), (s32 *)(this->table + 118), 59);
        } else {
            memcpy((s32 *)(stage_index_2 * 59 + *(s32 *)(decider + 177) + 59), (s32 *)(((KnockoutStage *)((s32 *)this->stages)[stage_index_2])->stage_teams + 2), 59);
        }
        stage_index = stage_index_2 + 1;
        *(s32 *)(stage_index_2 * 59 + *(s32 *)(decider + 177) + 68) = 0;
        stage_index_2 = stage_index;
    } while (stage_index < 2);
    ((League *)decider)->sort_table(0);
    teams = (char *)allocate(32);
    if (teams == 0) {
        REPORT_ERROR(goldcup_source, 779);
        return;
    }
    group = -1;
    while (1) {
        if (group == -1) {
            stage_2 = (KnockoutStage *)this;
        } else {
            stage_2 = (KnockoutStage *)((s32 *)this->stages)[group];
        }
        ((s32 *)teams)[team_index] = (s32)((WcAsiaLeague *)stage_2)->get_team_entry(0)->club;
        team_slot = team_index + 2;
        group++;
        ((s32 *)teams)[(s16)(team_index + 1)] = (s32)((WcAsiaLeague *)stage_2)->get_team_entry(1)->club;
        if (group >= 2) {
            break;
        }
        team_index = team_slot;
    }
    ((s32 *)teams)[team_slot] = (s32)((WcAsiaLeague *)decider)->get_team_entry(0)->club;
    ((s32 *)teams)[(s16)(team_index + 3)] = (s32)((WcAsiaLeague *)decider)->get_team_entry(1)->club;
    ((V68_0 *)this)->call((s32)((WcAsiaLeague *)decider)->get_team_entry(2)->club, -1, 3, 3, 3);
    other_group = -1;
    while (other_group < 2) {
        if (other_group == -1) {
            stage = (KnockoutStage *)this;
        } else {
            stage = (KnockoutStage *)((s32 *)this->stages)[other_group];
        }
        ((V94_1 *)stage)->call();
        team_entry_2 = ((WcAsiaLeague *)stage)->get_team_entry(2);
        if (team_entry_2->club != ((WcAsiaLeague *)decider)->get_team_entry(0)->club
                && (team_entry = ((WcAsiaLeague *)stage)->get_team_entry(2))->club != ((WcAsiaLeague *)decider)->get_team_entry(1)->club) {
            ((V40_2 *)stage)->call((s32)((WcAsiaLeague *)stage)->get_team_entry(2)->club, -2, other_group, 0, 0);
        } else {
            stage->field_be++;
            ((V40_2 *)stage)->call((s32)((WcAsiaLeague *)stage)->get_team_entry(2)->club, 6, other_group, 0, 0);
        }
        ((V40_2 *)stage)->call((s32)((WcAsiaLeague *)stage)->get_team_entry(3)->club, -2, other_group, 0, 0);
        other_group++;
    }
    if (decider != 0) {
        ((V0_3 *)decider)->call(1);
    }
    shuffle_pointers(teams, 8);
    round_dates = ((V3c_4 *)this)->call(2, (u32)&locals.part_4, (u32)&locals.part_8, 0);
    knockout_stage = (Cup *)new CupStageObject((s32)this, 8, (s32)teams, locals.part_4, (s32)this->competition, round_dates, this->year, 2, 4, locals.part_8, 20, 0, 0, 0, 0);
    *(s32 *)(this->stages + 8) = (s32)knockout_stage;
    free_memory((s32)teams);
    free_memory(round_dates);
    cup = (Cup *)*(s32 *)(this->stages + 8);
    if (cup == 0) {
        REPORT_ERROR(goldcup_source, 862);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 2;
}

// fn_005e1cd0 plays alone
#include "game.h"
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::choose_national_entrants()
{
    struct Frame {
        s32 first_host_id;
        s32 second_host_id;
        u8 unused[512];
    } frame;
    s16 chosen;
    s16 count;
    s16 i;
    Nation *nation;
    s32 already_entered;
    s32 hosts_left;
    s8 host_nations;
    s32 *host_entry_cursor;
    s16 year;
    Continent *continent;
    Club *national_team;
    s32 *host_id_cursor;
    s16 competition_year;
    char *new_entry_list;
    count = 0;
    chosen = 0;
    this->entrant_count = (char *)12;
    new_entry_list = (char *)allocate(48);
    this->entry_list = (EntrantTrio *)new_entry_list;
    if (new_entry_list == 0) {
        REPORT_ERROR(goldcup_source, 891);
        return 0;
    }
    competition_year = this->year;
    if (competition_year == 2001) {
        this->entry_list->first_entrant = get_national_team(&nations[COLOMBIA]);
        this->entry_list->second_entrant = get_national_team(&nations[BRAZIL]);
        this->entry_list->third_entrant = get_national_team(&nations[COSTA_RICA]);
        *(s32 *)((char *)this->entry_list + 12) = (s32)get_national_team(&nations[CHILE]);
        *(s32 *)((char *)this->entry_list + 16) = (s32)get_national_team(&nations[MEXICO]);
        *(s32 *)((char *)this->entry_list + 20) = (s32)get_national_team(&nations[HONDURAS]);
        *(s32 *)((char *)this->entry_list + 24) = (s32)get_national_team(&nations[ECUADOR]);
        *(s32 *)((char *)this->entry_list + 28) = (s32)get_national_team(&nations[PERU]);
        *(s32 *)((char *)this->entry_list + 32) = (s32)get_national_team(&nations[URUGUAY]);
        *(s32 *)((char *)this->entry_list + 36) = (s32)get_national_team(&nations[VENEZUELA]);
        *(s32 *)((char *)this->entry_list + 40) = (s32)get_national_team(&nations[PARAGUAY]);
        *(s32 *)((char *)this->entry_list + 44) = (s32)get_national_team(&nations[BOLIVIA]);
        return 1;
    }
    frame.first_host_id = -1;
    frame.second_host_id = -1;
    host_nations = host_countries->get_host_nations((MatchFixture *)COPA_AMERICA, competition_year, (u32)&frame.first_host_id, (u32)&frame.second_host_id, 1);
    if (host_nations > 0) {
        host_id_cursor = &frame.first_host_id;
        do {
            national_team = get_national_team(&nations[*host_id_cursor]);
            host_id_cursor++;
            ((s32 *)this->entry_list)[count++] = (s32)national_team;
            chosen = count;
        } while (count < host_nations);
    }
    nation = nations;
    for (i = 0; i < nation_count; i = i + 1, nation = nation + 1) {
        if (chosen >= (s32)this->entrant_count) {
            break;
        }
        continent = nation->continent;
        if (continent == 0 || continent->id != SOUTH_AMERICA) {
            year = this->year;
            if (year == 1999) {
                if (nation->id != JAPAN && nation->id != MEXICO) {
                    continue;
                }
            } else if (nation->id != CANADA && nation->id != MEXICO) {
                continue;
            }
        }
        already_entered = 0;
        if (host_nations > 0) {
            host_entry_cursor = (s32 *)this->entry_list;
            hosts_left = host_nations;
            do {
                if (*(s32 *)(*host_entry_cursor + 83) == (s32)nation) {
                    already_entered = 1;
                }
                host_entry_cursor++;
                hosts_left--;
            } while (hosts_left != 0);
            if (already_entered != 0) {
                continue;
            }
        }
        ((s32 *)this->entry_list)[chosen++] = (s32)get_national_team(nation);
    }
    if (chosen != (s32)this->entrant_count) {
        REPORT_ERROR(goldcup_source, 956);
        return 0;
    }
    here::sort_array((s32)this->entry_list, chosen, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}

// fn_005e2120 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_goldcup(s32 date, NewsObject2 *news)
{
    s32 packed_date;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)date;
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 year = date_2.year;
    *(Words2 *)&packed_date = *(Words2 *)date;
    s32 draw_date_word = *(s32 *)&date_2;
    if (date_earlier((u32)&packed_date, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&packed_date = *(Words2 *)date;
    if (*(s16 *)((u8 *)&packed_date + 2) == year && (s16)packed_date == (s16)draw_date_word && this->is_stage_created == 0 && news == 0) {
        choose_national_entrants();
        ((V5c_0 *)this)->call();
        if (add_listed_teams() == 0) {
            REPORT_ERROR(goldcup_source, 999);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(goldcup_source, 1005);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(goldcup_source, 1012);
            return (s8)0;
        }
        for (s32 group = 0; group < 2; group++) {
            create_group_stage_goldcup(group);
        }
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, news);
}

// fn_005e2340 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void Goldcup::rank_entrants()
{
    char unused[512];
    Preferences *sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(goldcup_source, 1049);
        return;
    }
    sorted_clubs = (Preferences *)allocate(this->entrant_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(goldcup_source, 1057);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->entrant_count * 4);
    here::sort_array((s32)sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)sorted_clubs->id, 1);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[0], 2);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[1], 3);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[0], 5);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[1], 5);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[2], 5);
    this->statistics->add_club_result((Club *)sorted_clubs->favourite_staff[0], 5);
    this->statistics->add_club_result((Club *)sorted_clubs->favourite_staff[1], 9);
    this->statistics->add_club_result((Club *)sorted_clubs->favourite_staff[2], 10);
    this->statistics->add_club_result((Club *)sorted_clubs->disliked_staff[0], 10);
    this->statistics->add_club_result((Club *)sorted_clubs->disliked_staff[1], 10);
    free_memory((s32)sorted_clubs);
}

// fn_005e2500 exact
void Goldcup::set_club_status(Club *club, s8 stage, u8 first, u8 second, u8 third)
{
    char *entry;
    entry = this->statistics->find_club_record(club);
    if (stage < 2) {
        if (second > 0) {
            if (second > 3) {
                if (second == 4) {
                    second = 10;
                }
            } else {
                second = 1;
            }
        }
        u32 third_kind = third - 1;
        switch ((s32)third_kind) {
        case 0:
        case 1:
            third = 5;
            break;
        case 2:
            third = 9;
            break;
        case 3:
            third = 10;
            break;
        default:
            break;
        }
        u32 first_kind = first - 1;
        switch ((s32)first_kind) {
        case 0:
        case 1:
            first = 5;
            break;
        case 2:
            first = 9;
            break;
        case 3:
            first = 10;
            break;
        }
    }
    entry[116] = second;
    entry[115] = first;
    entry[117] = third;
}

// fn_005e25d0 exact
extern "C" void __stdcall construct_object_array(s32, s32, s32, s32, s32);  // fn_009463af
void create_fog_storage();  // fn_005b0ab0
namespace here {
    void free_fog_storage();  // fn_005b0b40
}

void init_static_array()
{
    construct_object_array((u32)loaded_fonts, 4, 4, (u32)create_fog_storage, (u32)here::free_fog_storage);
    at_exit((u32)destroy_static_array);
}

// fn_005e2600 exact
extern "C" void __stdcall destroy_object_array(s32, s32, s32, s32);  // fn_009462bb
void free_fog_storage();  // fn_005b0b40

void destroy_static_array()
{
    destroy_object_array((u32)loaded_fonts, 4, 4, (u32)free_fog_storage);
}

// fn_005e2620 plays
// number 0x00ca0000
extern "C" __declspec(dllimport) void __stdcall UpdateWindow(s32);
extern "C" __declspec(dllimport) s32 __stdcall CreateWindowExA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(s32, s32);
extern "C" __declspec(dllimport) s32 GetDesktopWindow();
extern "C" __declspec(dllimport) s32 __stdcall GetSystemMetrics(s32);
extern "C" __declspec(dllimport) void __stdcall RegisterClassA(s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadIconA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall SetCursor(s32);
extern "C" __declspec(dllimport) void __stdcall ShowCursor(s32);
extern "C" __declspec(dllimport) s32 __stdcall LoadCursorA(s32, s32);
extern "C" __declspec(dllimport) s32 GetCursor();
extern "C" __declspec(dllimport) void __stdcall MoveWindow(s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall SetWindowLongA(s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall ShowWindow(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(2, V8_0, void, (s32));
#pragma pack(1)
namespace here {
    void handle_window_message();  // fn_0068d630
}
s32 __stdcall create_direct_draw(s32, s32, s32);  // fn_00944c1c

u32 init_display(s32 width, s32 height, s32 depth, Person *charset, s32 fullscreen, char *title)
{
    struct Frame {
        u8 unused[4];
        s32 values[10];
        s32 values_2[4];
        s32 values_3[18];
        s32 values_4[9];
    } frame;
    s32 bottom;
    s32 right;
    s32 fonts;
    s32 buttons;
    s32 screen_surface_2;
    s32 direct_draw_2;
    s32 direct_draw_3;
    s32 direct_draw_4;
    s32 screen_height_2;
    s32 screen_surface_3;
    s32 screen_clipper_2;
    s32 main_window_2;
    s32 window_height;
    s32 window_width;
    s32 app_instance_2;
    s32 screen_height_3;
    s32 app_instance_3;
    buttons = 0;
    is_display_disabled = 1;
    if (cursors_need_loading != 0) {
        cursors_need_loading = 0;
        if (original_cursor == 0) {
            original_cursor = GetCursor();
        }
        if (wait_cursor == 0) {
            wait_cursor = LoadCursorA(app_instance, 105);
        }
        if (normal_cursor == 0) {
            normal_cursor = LoadCursorA(app_instance, 101);
        }
        if (arrow_cursor == 0) {
            arrow_cursor = LoadCursorA(app_instance, 103);
        }
        if (wait_cursor == 0) {
            wait_cursor = LoadCursorA(0, 0x7f02);
        }
        if (arrow_cursor == 0) {
            arrow_cursor = LoadCursorA(0, 0x7f00);
        }
        if (normal_cursor == 0) {
            normal_cursor = LoadCursorA(0, 0x7f00);
        }
        if (current_cursor_kind != 1) {
            current_cursor_kind = 1;
            ShowCursor(0);
            SetCursor(wait_cursor);
            ShowCursor(1);
        }
        app_instance_3 = app_instance;
        frame.values[0] = 0;
        frame.values[1] = (u32)here::handle_window_message;
        frame.values[2] = 0;
        frame.values[3] = 0;
        frame.values[4] = app_instance_3;
        frame.values[5] = LoadIconA(app_instance_3, 104);
        frame.values[6] = 0;
        frame.values[7] = 0;
        frame.values[8] = 0;
        frame.values[9] = (u32)window_class_name;
        RegisterClassA((u32)frame.values);
        window_frame_width = GetSystemMetrics(7);
        window_frame_height = GetSystemMetrics(8);
        window_top_height = GetSystemMetrics(4) + window_frame_height;
        GetWindowRect(GetDesktopWindow(), (u32)frame.values_2);
        window_width = frame.values_2[2];
        window_height = frame.values_2[3];
        display_width = window_width;
        display_height = window_height;
        if (fullscreen != 0) {
            app_instance_2 = app_instance;
            screen_height_3 = GetSystemMetrics(1);
            main_window_2 = CreateWindowExA(0, (u32)window_class_name, (s32)title, -0x7ff80000, 0, 0, GetSystemMetrics(0), screen_height_3, 0, 0, app_instance_2, 0);
        } else {
            main_window_2 = CreateWindowExA(0, (u32)window_class_name, (s32)title, 0xa0000, (window_width - window_frame_width * 2 - width) / 2, (window_height - window_top_height - window_frame_height - height) / 2, window_frame_width * 2 + width, window_top_height + window_frame_height + height, 0, 0, app_instance, 0);
        }
        main_window = main_window_2;
        if (main_window_2 != 0) {
            UpdateWindow(main_window_2);
            ShowWindow(main_window, 5);
            if (create_direct_draw(0, (u32)&direct_draw, 0) == 0) {
                buttons = 0;
                goto go_on;
            }
        }
        if (fullscreen != 0) {
            show_message(error_title, display_error_message_2, 0);
            return 0;
        }
        show_message(error_title, display_error_message, 0);
        return 0;
    }
    ShowWindow(main_window, 0);
    ((void (__stdcall *)(s32, s32, s32))((s32 *)*(s32 *)direct_draw)[20])(direct_draw, main_window, 8);
    screen_clipper_2 = screen_clipper;
    if (screen_clipper_2 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_clipper_2 + 8))(screen_clipper_2);
        screen_clipper = 0;
    }
    screen_surface_3 = screen_surface;
    if (primary_screen_surface != screen_surface_3 && screen_surface_3 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_surface_3 + 8))(screen_surface_3);
    }
    if (primary_screen_surface != 0) {
        ((V8_0 *)primary_screen_surface)->call(primary_screen_surface);
    }
    primary_screen_surface = 0;
    screen_surface = 0;
    if (fullscreen != 0) {
        SetWindowLongA(main_window, -16, -0x7ff80000);
        screen_height_2 = GetSystemMetrics(1);
        MoveWindow(main_window, 0, 0, GetSystemMetrics(0), screen_height_2, 0);
    } else {
        SetWindowLongA(main_window, -16, 0x00ca0000);
        MoveWindow(main_window, (window_frame_width * 2 + display_width - width) / 2, (display_height + window_frame_height - window_top_height - height) / 2, window_frame_width * 2 + width, window_top_height + window_frame_height + height, 0);
    }
    ShowWindow(main_window, 5);
go_on:;
    direct_draw_4 = direct_draw;
    if (fullscreen != buttons) {
        if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_4 + 80))(direct_draw_4, main_window, 19) != 0) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32, s32, s32))((s32 *)*(s32 *)direct_draw)[21])(direct_draw, width, height, 16) != 0) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
    } else if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_4 + 80))(direct_draw_4, main_window, 8) != 0 || ((s32 (__stdcall *)(s32, s32, s32, s32))((s32 *)*(s32 *)direct_draw)[21])(direct_draw, display_width, display_height, 16) != 0) {
        show_message(error_title, display_error_message, buttons);
        return 0;
    }
    direct_draw_3 = direct_draw;
    frame.values_3[0] = 108;
    frame.values_3[1] = 1;
    frame.values_4[8] = 512;
    if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_3 + 24))(direct_draw_3, (u32)frame.values_3, (u32)&primary_screen_surface, buttons) != 0) {
        if (fullscreen != buttons) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
        show_message(error_title, display_error_message, buttons);
        return 0;
    }
    if ((s8)(depth & 2) != 0) {
        direct_draw_2 = direct_draw;
        frame.values_3[1] = 7;
        frame.values_4[8] = 2112;
        frame.values_3[3] = width;
        frame.values_3[2] = height;
        if (((s32 (__stdcall *)(s32, s32, s32, s32))*(s32 *)(*(s32 *)direct_draw_2 + 24))(direct_draw_2, (u32)frame.values_3, (u32)&screen_surface, buttons) != 0) {
            if (fullscreen != buttons) {
                show_message(error_title, display_error_message_2, buttons);
                return 0;
            }
            show_message(error_title, display_error_message, buttons);
            return 0;
        }
        screen_surface_2 = primary_screen_surface;
    } else {
        screen_surface_2 = primary_screen_surface;
        screen_surface = screen_surface_2;
    }
    screen_width = width;
    display_colour_depth = depth;
    screen_height = height;
    if (((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 88))(screen_surface_2, (u32)frame.values_3) != 0) {
        if (fullscreen != buttons) {
            show_message(error_title, display_error_message_2, buttons);
            return 0;
        }
        show_message(error_title, display_error_message, buttons);
        return 0;
    }
    memcpy((s32 *)pixel_format, frame.values_4, 32);
    if (fullscreen == 0 && screen_clipper == 0) {
        if (((s32 (__stdcall *)(s32, s32, s32, s32))((s32 *)*(s32 *)direct_draw)[4])(direct_draw, fullscreen, (u32)&screen_clipper, fullscreen) != 0) {
            show_message(error_title, display_error_message, fullscreen);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32, s32))*(s32 *)(*(s32 *)screen_clipper + 32))(screen_clipper, 0, main_window) != 0) {
            show_message(error_title, display_error_message, 0);
            return 0;
        }
        if (((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)primary_screen_surface + 112))(primary_screen_surface, screen_clipper) != 0) {
            show_message(error_title, display_error_message, 0);
            return 0;
        }
    }
    is_display_disabled = 0;
    set_up_colours();
    fonts = load_fonts(charset);
    if (fonts == 0) {
        show_message(error_title, init_display_text_1, fonts);
        return 0;
    }
    bottom = height - 1;
    right = width - 1;
    draw_box(0, 0, right, bottom, 4, black_colour);
    present_screen_area(0, 0, right, bottom);
    is_fullscreen_mode = fullscreen;
    return 1;
}

// fn_005e2cc0 exact
void shut_down_display()
{
    s32 *pointer;
    s32 *table_cursor;
    s32 *pointer_3;
    s32 *pointer_4;
    s32 *pointer_5;
    s32 *pointer_6;
    s32 *pointer_7;
    s32 original_cursor_2 = original_cursor;
    if (original_cursor_2 != 0) {
        (*(void (__stdcall **)(s32))(s32)&set_cursor_import)(original_cursor_2);
    }
    s32 old_wait_cursor = wait_cursor;
    s32 destroy_cursor_function = destroy_cursor_import;
    original_cursor = 0;
    if (old_wait_cursor != 0) {
        ((void (__stdcall *)(s32))destroy_cursor_function)(old_wait_cursor);
    }
    s32 normal_cursor_2 = normal_cursor;
    wait_cursor = 0;
    if (normal_cursor_2 != 0) {
        ((void (__stdcall *)(s32))destroy_cursor_function)(normal_cursor_2);
    }
    s32 arrow_cursor_2 = arrow_cursor;
    normal_cursor = 0;
    if (arrow_cursor_2 != 0) {
        ((void (__stdcall *)(s32))destroy_cursor_function)(arrow_cursor_2);
    }
    s32 screen_clipper_2 = screen_clipper;
    arrow_cursor = 0;
    if (screen_clipper_2 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_clipper_2 + 8))(screen_clipper_2);
        screen_clipper = 0;
    }
    s32 direct_draw_2 = direct_draw;
    if (direct_draw_2 != 0) {
        ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)direct_draw_2 + 76))(direct_draw_2);
        ((void (__stdcall *)(s32))((s32 *)*(s32 *)direct_draw)[2])(direct_draw);
        direct_draw = 0;
    }
    (*(void (__stdcall **)(s32, s32))show_window_import)(main_window, 0);
    s32 main_window_2 = main_window;
    if (main_window_2 != 0) {
        (*(void (__stdcall **)(s32))destroy_window_import)(main_window_2);
        main_window = 0;
    }
    pointer_7 = (s32 *)second_font_glyph_bitmaps;
    do {
        s32 memory_block = *pointer_7;
        if (memory_block != 0) {
            free_memory(memory_block);
        }
        pointer_7 += 5;
    } while ((s32)pointer_7 <= (s32)second_font_last_bitmap);
    pointer_6 = (s32 *)third_font_glyph_bitmaps;
    do {
        s32 memory_block_2 = *pointer_6;
        if (memory_block_2 != 0) {
            free_memory(memory_block_2);
        }
        pointer_6 += 5;
    } while ((s32)pointer_6 <= (s32)third_font_last_bitmap);
    pointer_5 = (s32 *)fourth_font_glyph_bitmaps;
    do {
        s32 memory_block_3 = *pointer_5;
        if (memory_block_3 != 0) {
            free_memory(memory_block_3);
        }
        pointer_5 += 5;
    } while ((s32)pointer_5 <= (s32)fourth_font_last_bitmap);
    pointer_4 = (s32 *)fifth_font_glyph_bitmaps;
    do {
        s32 memory_block_4 = *pointer_4;
        if (memory_block_4 != 0) {
            free_memory(memory_block_4);
        }
        pointer_4 += 5;
    } while ((s32)pointer_4 <= (s32)fifth_font_last_bitmap);
    pointer_3 = (s32 *)sixth_font_glyph_bitmaps;
    do {
        s32 memory_block_5 = *pointer_3;
        if (memory_block_5 != 0) {
            free_memory(memory_block_5);
        }
        pointer_3 += 5;
    } while ((s32)pointer_3 <= (s32)sixth_font_last_bitmap);
    table_cursor = (s32 *)seventh_font_glyph_bitmaps;
    do {
        s32 memory_block_6 = *table_cursor;
        if (memory_block_6 != 0) {
            free_memory(memory_block_6);
        }
        table_cursor += 5;
    } while ((s32)table_cursor <= (s32)seventh_font_last_bitmap);
    pointer = (s32 *)eighth_font_glyph_bitmaps;
    do {
        s32 memory_block_7 = *pointer;
        if (memory_block_7 != 0) {
            free_memory(memory_block_7);
        }
        pointer += 5;
    } while ((s32)pointer <= (s32)eighth_font_last_bitmap);
}

// fn_005e2e50 exact
u32 restore_lost_surfaces()
{
    s32 is_display_disabled_2 = is_display_disabled;
    if (is_display_disabled_2 == 0) {
        s32 surface_ptr = primary_screen_surface;
        if (surface_ptr != 0 && ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)surface_ptr + 96))(surface_ptr) != 0) {
            ((void (__stdcall *)(s32))*(s32 *)(*(s32 *)primary_screen_surface + 108))(primary_screen_surface);
        }
        is_display_disabled_2 = screen_surface;
        if (is_display_disabled_2 != 0) {
            is_display_disabled_2 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)is_display_disabled_2 + 96))(is_display_disabled_2);
            if (is_display_disabled_2 != 0) {
                is_display_disabled_2 = ((s32 (__stdcall *)(s32))*(s32 *)(*(s32 *)screen_surface + 108))(screen_surface);
            }
        }
    }
    return is_display_disabled_2;
}

// fn_005e2ea0 exact
u32 is_fullscreen()
{
    return (u32)is_fullscreen_mode;
}

// fn_005e2eb0 plays
extern "C" __declspec(dllimport) void __stdcall GetWindowRect(s32, s32);
#pragma pack(1)

char *present_screen_area(s32 left, s32 top, s32 right, s32 bottom)
{
    struct Frame {
        s32 rect[4];
        s32 window_rect[4];
    } frame;
    char *clipped_result;
    char *back_surface_pointer;
    char *display_disabled_flag;
    char *primary_surface_pointer;
    display_disabled_flag = (char *)is_display_disabled;
    if (display_disabled_flag == 0) {
        primary_surface_pointer = (char *)primary_screen_surface;
        if (primary_surface_pointer != 0) {
            back_surface_pointer = (char *)screen_surface;
            if (back_surface_pointer != 0) {
                if (primary_surface_pointer != back_surface_pointer) {
                    clipped_result = clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)right, bottom, (s32 *)(u32)frame.rect);
                    if (clipped_result != 0) {
                        if (is_screen_greyed_out != 0) {
                            grey_out_screen_area(left, top, right, bottom);
                        }
                        if (is_cursor_hidden != 0) {
                            s32 hide_mouse_y = mouse_y;
                            s32 hide_mouse_x = mouse_x;
                            s32 hide_bottom = hide_mouse_y + 15;
                            s32 hide_right = hide_mouse_x + 15;
                            s32 hide_top = hide_mouse_y - 5;
                            s32 hide_left = hide_mouse_x - 5;
                            if (hide_right >= right) {
                                hide_right = right;
                            }
                            if (hide_left <= left) {
                                hide_left = left;
                            }
                            if (hide_bottom >= bottom) {
                                hide_bottom = bottom;
                            }
                            if (hide_top <= top) {
                                hide_top = top;
                            }
                            if ((hide_bottom - hide_top > 0 ? hide_bottom - hide_top : 0) * (hide_right - hide_left > 0 ? hide_right - hide_left : 0) != 0) {
                                (*(void (__stdcall **)(s32))(s32)&show_cursor_import)(0);
                            }
                        }
                        if (is_fullscreen_mode != 0) {
                            s32 fullscreen_back_surface = screen_surface;
                            frame.rect[2]++;
                            s32 primary_surface = primary_screen_surface;
                            frame.rect[3]++;
                            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)primary_surface + 28))(primary_surface, frame.rect[0], frame.rect[1], fullscreen_back_surface, (u32)frame.rect, 16);
                        } else {
                            GetWindowRect(main_window, (u32)frame.window_rect);
                            s32 rect_top = frame.rect[1];
                            s32 rect_left = frame.rect[0];
                            s32 window_left_edge = frame.window_rect[0] + window_frame_width;
                            s32 frame_top = frame.window_rect[1] + window_top_height + rect_top;
                            s32 rect_right = frame.rect[2] + 1;
                            frame.window_rect[1] = frame_top;
                            s32 rect_bottom = frame.rect[3] + 1;
                            s32 frame_left = window_left_edge + rect_left;
                            s32 frame_bottom = frame_top + rect_bottom - rect_top;
                            frame.window_rect[0] = frame_left;
                            frame.window_rect[3] = frame_bottom;
                            s32 windowed_back_surface = screen_surface;
                            frame.window_rect[2] = frame_left + rect_right - rect_left;
                            s32 windowed_primary_surface = primary_screen_surface;
                            frame.rect[2] = rect_right;
                            frame.rect[3] = rect_bottom;
                            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)windowed_primary_surface + 20))(windowed_primary_surface, (u32)frame.window_rect, windowed_back_surface, (u32)frame.rect, 0x1000000, 0);
                        }
                        s32 cursor_width_or_result = is_cursor_hidden;
                        if (cursor_width_or_result != 0) {
                            s32 show_mouse_y = mouse_y;
                            s32 show_mouse_x = mouse_x;
                            s32 show_bottom = show_mouse_y + 15;
                            s32 show_right = show_mouse_x + 15;
                            s32 show_top = show_mouse_y - 5;
                            s32 show_left = show_mouse_x - 5;
                            if (show_right >= right) {
                                show_right = right;
                            }
                            if (show_left <= left) {
                                show_left = left;
                            }
                            if (show_bottom >= bottom) {
                                show_bottom = bottom;
                            }
                            if (show_top <= top) {
                                show_top = top;
                            }
                            cursor_width_or_result = show_right - show_left > 0 ? show_right - show_left : 0;
                            if ((show_bottom - show_top > 0 ? show_bottom - show_top : 0) * cursor_width_or_result != 0) {
                                cursor_width_or_result = (*(s32 (__stdcall **)(s32))(s32)&show_cursor_import)(1);
                            }
                        }
                        is_redraw_pending = 1;
                        return (char *)cursor_width_or_result;
                    }
                    return clipped_result;
                }
            }
            return back_surface_pointer;
        }
    }
    return display_disabled_flag;
}

// fn_005e30e0 plays
extern "C" s32 abs(s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

void fade_in_screen_area(s32 left, s32 top, s32 right, s32 bottom, s32 steps)
{
    struct Frame {
        u8 unused[4];
        char rect[72];
        s32 values[27];
        s32 ramp_table;
        char text_bc[262140];
    } frame;
    s32 *image;
    s32 *ramp_cursor;
    s32 next_source_pixel;
    s32 next_target_pixel;
    s32 last_column;
    s32 column_index;
    s16 pixel_colour;
    s16 out_red_green_bits;
    s16 in_red_green_bits;
    s32 step = 0;
    s32 first_column = 0;
    if (is_display_disabled == 0) {
        frame.ramp_table = 0;
        memset((s32 *)frame.text_bc, 0, 0x3fffc);
        if (screen_surface != 0 && steps != 0 && clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)right, bottom, (s32 *)(u32)frame.rect) != 0) {
            image = (s32 *)copy_screen_area(*(s32 *)frame.rect, *(s32 *)&frame.rect[4], *(s32 *)&frame.rect[8], *(s32 *)&frame.rect[12], 0);
            if (image != 0) {
                s32 last_row = image[1] - 1;
                *(s32 *)&frame.rect[16] = image[3];
                *(s32 *)&frame.rect[28] = 0;
                if (last_row >= 0) {
                    while (1) {
                        s32 row_width = *image;
                        *(s32 *)&frame.rect[24] = first_column;
                        if (row_width - 1 >= 0) {
                            do {
                                u16 source_colour = *(u16 *)*(s32 *)&frame.rect[16];
                                if ((&frame.ramp_table)[source_colour] == 0) {
                                    s32 ramp_length = abs(steps);
                                    s32 fade_ramp = allocate(ramp_length * 2 + 2);
                                    *(s32 *)&frame.rect[32] = fade_ramp;
                                    (&frame.ramp_table)[source_colour] = fade_ramp;
                                    if (fade_ramp != 0) {
                                        s32 ramp_index = 0;
                                        if (ramp_length >= 0) {
                                            s32 percent_numerator = 0;
                                            *(s32 *)&frame.rect[36] = 0;
                                            *(s32 *)&frame.rect[20] = ramp_length * 2;
                                            do {
                                                if (steps > 0) {
                                                    frame.rect[40] = percent_numerator / ramp_length;
                                                    if (is_display_disabled != 0) {
                                                        ((s16 *)fade_ramp)[ramp_index] = 0;
                                                    } else {
                                                        s32 in_green_mask = display_green_mask;
                                                        s32 in_green_range = in_green_mask + 1;
                                                        frame.rect[60] = (u32)((source_colour & display_red_mask) * 256) / (u32)(display_red_mask + 1);
                                                        s32 in_low_mask = display_blue_mask;
                                                        frame.rect[48] = (u32)((source_colour & in_green_mask) * 256) / (u32)in_green_range;
                                                        s32 in_percent = (u8)*(s32 *)&frame.rect[40];
                                                        s32 in_high_product = (u8)*(s32 *)&frame.rect[60] * in_percent;
                                                        frame.rect[64] = (u32)((source_colour & in_low_mask) * 256) / (u32)(in_low_mask + 1);
                                                        s32 in_high_level = in_high_product / 100;
                                                        s32 in_green_level = (u8)*(s32 *)&frame.rect[48] * in_percent / 100;
                                                        s32 in_low_level = (u8)*(s32 *)&frame.rect[64] * in_percent / 100;
                                                        if (in_low_level >= 255) {
                                                            in_low_level = 255;
                                                        }
                                                        if (in_green_level >= 255) {
                                                            in_green_level = 255;
                                                        }
                                                        if (in_high_level >= 255) {
                                                            in_high_level = 255;
                                                        }
                                                        if (in_green_mask == 2016) {
                                                            in_red_green_bits = ((u8)(in_high_level & 248) * 32 | (u8)in_green_level & 0xfffc) * 8;
                                                        } else {
                                                            in_red_green_bits = (((u8)in_high_level & 0xfff8) * 32 | (u8)in_green_level & 0xfff8) * 4;
                                                        }
                                                        fade_ramp = *(s32 *)&frame.rect[32];
                                                        ((s16 *)fade_ramp)[ramp_index] = in_red_green_bits | (u8)((u8)in_low_level >> 3);
                                                    }
                                                } else {
                                                    frame.rect[56] = percent_numerator / ramp_length;
                                                    if (is_display_disabled != 0) {
                                                        pixel_colour = 0;
                                                    } else {
                                                        s32 out_green_mask = display_green_mask;
                                                        s32 out_green_range = out_green_mask + 1;
                                                        frame.rect[68] = (u32)((source_colour & display_red_mask) * 256) / (u32)(display_red_mask + 1);
                                                        s32 out_low_mask = display_blue_mask;
                                                        frame.rect[44] = (u32)((source_colour & out_green_mask) * 256) / (u32)out_green_range;
                                                        s32 out_percent = (u8)*(s32 *)&frame.rect[56];
                                                        s32 out_high_product = (u8)*(s32 *)&frame.rect[68] * out_percent;
                                                        frame.rect[52] = (u32)((source_colour & out_low_mask) * 256) / (u32)(out_low_mask + 1);
                                                        s32 out_high_level = out_high_product / 100;
                                                        s32 out_green_level = (u8)*(s32 *)&frame.rect[44] * out_percent / 100;
                                                        s32 out_low_level = (u8)*(s32 *)&frame.rect[52] * out_percent / 100;
                                                        if (out_low_level >= 255) {
                                                            out_low_level = 255;
                                                        }
                                                        if (out_green_level >= 255) {
                                                            out_green_level = 255;
                                                        }
                                                        if (out_high_level >= 255) {
                                                            out_high_level = 255;
                                                        }
                                                        if (out_green_mask == 2016) {
                                                            out_red_green_bits = ((u8)(out_high_level & 248) * 32 | (u8)out_green_level & 0xfffc) * 8;
                                                        } else {
                                                            out_red_green_bits = (((u8)out_high_level & 0xfff8) * 32 | (u8)out_green_level & 0xfff8) * 4;
                                                        }
                                                        fade_ramp = *(s32 *)&frame.rect[32];
                                                        pixel_colour = out_red_green_bits | (u8)((u8)out_low_level >> 3);
                                                    }
                                                    *(s16 *)(*(s32 *)&frame.rect[20] + fade_ramp) = pixel_colour;
                                                }
                                                ramp_index++;
                                                percent_numerator = *(s32 *)&frame.rect[36] + 100;
                                                s32 next_ramp_offset = *(s32 *)&frame.rect[20] - 2;
                                                *(s32 *)&frame.rect[36] = percent_numerator;
                                                *(s32 *)&frame.rect[20] = next_ramp_offset;
                                            } while (ramp_index <= ramp_length);
                                        }
                                    } else {
                                        return;
                                    }
                                }
                                s32 image_width = *image;
                                *(s32 *)&frame.rect[16] += 2;
                                column_index = *(s32 *)&frame.rect[24] + 1;
                                last_column = image_width - 1;
                                *(s32 *)&frame.rect[24] = column_index;
                            } while (column_index <= last_column);
                        }
                        s32 next_row = *(s32 *)&frame.rect[28] + 1;
                        s32 final_row = image[1] - 1;
                        *(s32 *)&frame.rect[28] = next_row;
                        if (next_row > final_row) {
                            break;
                        }
                        first_column = 0;
                    }
                    step = 0;
                }
                s32 last_step = abs(steps);
                if (last_step >= 0) {
                    do {
                        s32 surface = screen_surface;
                        frame.values[0] = 108;
                        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)surface + 100))(surface, (u32)frame.rect, (u32)frame.values, 33, 0) != 0) {
                            return;
                        }
                        s32 screen_y = *(s32 *)&frame.rect[4];
                        s32 target_pixel = frame.values[9];
                        s32 source_pixel = image[3];
                        if (screen_y <= *(s32 *)&frame.rect[12]) {
                            do {
                                if (*(s32 *)frame.rect <= *(s32 *)&frame.rect[8]) {
                                    s32 screen_x = *(s32 *)frame.rect;
                                    do {
                                        next_target_pixel = target_pixel + 2;
                                        next_source_pixel = source_pixel + 2;
                                        screen_x++;
                                        *(s16 *)target_pixel = ((s16 *)(&frame.ramp_table)[*(u16 *)source_pixel])[step];
                                        target_pixel = next_target_pixel;
                                        source_pixel = next_source_pixel;
                                    } while (screen_x <= *(s32 *)&frame.rect[8]);
                                    source_pixel = next_source_pixel;
                                    target_pixel = next_target_pixel;
                                }
                                target_pixel = target_pixel + frame.values[4] / 2 * 2 + *(s32 *)frame.rect * 2 - *(s32 *)&frame.rect[8] * 2 - 2;
                                screen_y++;
                                source_pixel = source_pixel + *image * 2 + *(s32 *)frame.rect * 2 - *(s32 *)&frame.rect[8] * 2 - 2;
                            } while (screen_y <= *(s32 *)&frame.rect[12]);
                        }
                        ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        present_screen_area(*(s32 *)frame.rect, *(s32 *)&frame.rect[4], *(s32 *)&frame.rect[8], *(s32 *)&frame.rect[12]);
                        step++;
                    } while (step <= last_step);
                }
                s32 ramps_left = 0x10000;
                ramp_cursor = &frame.ramp_table;
                do {
                    s32 old_ramp = *ramp_cursor;
                    if (old_ramp != 0) {
                        free_memory(old_ramp);
                    }
                    ramp_cursor++;
                    ramps_left--;
                } while (ramps_left != 0);
                s32 saved_pixels = image[3];
                if (saved_pixels != 0) {
                    free_memory(saved_pixels);
                    image[3] = 0;
                }
                free_memory((s32)image);
            }
        }
    }
}

// fn_005e3680 exact
char *clip_rect_to_screen(VirtualTable *first_point, s32 y1, VirtualTable *second_point, s32 y2, s32 *rect)
{
    s32 is_inside = 1;
    if (is_display_disabled != 0) {
        return 0;
    }
    if (rect == 0) {
        return 0;
    }
    s32 left = (s32)first_point;
    if ((s32)first_point >= (s32)second_point) {
        left = (s32)second_point;
    }
    rect[0] = left;
    s32 top = y1;
    if (y1 >= y2) {
        top = y2;
    }
    rect[1] = top;
    if ((s32)first_point <= (s32)second_point) {
        first_point = second_point;
    }
    rect[2] = (s32)first_point;
    if (y1 > y2) {
        y2 = y1;
    }
    rect[3] = y2;
    if (left < 0) {
        rect[0] = 0;
        is_inside = 0;
    }
    if (top < 0) {
        rect[1] = 0;
        is_inside = 0;
    }
    VirtualTable *max_x = (VirtualTable *)(screen_width - 1);
    if ((s32)first_point > (s32)max_x) {
        rect[2] = (s32)max_x;
        is_inside = 0;
    }
    s32 max_y = screen_height - 1;
    if (y2 > max_y) {
        rect[3] = max_y;
        is_inside = 0;
    }
    return (char *)is_inside;
}

// fn_005e3730 plays
extern "C" s32 abs(s32);
#pragma pack(1)

s32 draw_line(s32 x1, s32 y1, VirtualTable *x2, s32 y2, s8 style, s16 colour)
{
    struct Frame {
        s32 rect[4];
        u8 unused[12];
        s32 values[4];
        s32 values_2[27];
    } frame;
    char *diagonal_lock_result;
    char *vertical_lock_result;
    char *horizontal_lock_result;
    char *clip_visible;
    char *surface_present;
    char *display_disabled_flag;
    s32 flat_error_step;
    s32 steep_error_step;
    s16 *column_pixel;
    s16 *row_pixel;
    display_disabled_flag = (char *)is_display_disabled;
    if (display_disabled_flag == 0) {
        surface_present = (char *)screen_surface;
        if (surface_present != 0) {
            clip_visible = clip_rect_to_screen((VirtualTable *)x1, y1, x2, y2, (s32 *)(u32)frame.rect);
            if (clip_visible != 0) {
                if (frame.rect[1] == frame.rect[3]) {
                    s32 horizontal_surface = screen_surface;
                    frame.values_2[0] = 108;
                    horizontal_lock_result = (char *)((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)horizontal_surface + 100))(horizontal_surface, (u32)frame.rect, (u32)frame.values_2, 33, 0);
                    if (horizontal_lock_result == 0) {
                        s32 pixel_x = frame.rect[0];
                        row_pixel = (s16 *)frame.values_2[9];
                        if (pixel_x <= frame.rect[2]) {
                            do {
                                if ((s8)(style & 2) != 0 || (pixel_x - frame.rect[0]) % 6 < 4) {
                                    *row_pixel = colour;
                                }
                                row_pixel++;
                                pixel_x++;
                            } while (pixel_x <= frame.rect[2]);
                        }
                    } else {
                        return (s32)horizontal_lock_result;
                    }
                } else {
                    if (frame.rect[0] == frame.rect[2]) {
                        s32 vertical_surface = screen_surface;
                        frame.values_2[0] = 108;
                        vertical_lock_result = (char *)((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)vertical_surface + 100))(vertical_surface, (u32)frame.rect, (u32)frame.values_2, 33, 0);
                        if (vertical_lock_result == 0) {
                            s32 pixel_y = frame.rect[1];
                            column_pixel = (s16 *)frame.values_2[9];
                            if (pixel_y <= frame.rect[3]) {
                                do {
                                    if ((s8)(style & 2) != 0 || (pixel_y - frame.rect[1]) % 6 < 4) {
                                        *column_pixel = colour;
                                    }
                                    pixel_y++;
                                    column_pixel = &column_pixel[frame.values_2[4] / 2];
                                } while (pixel_y <= frame.rect[3]);
                            }
                            return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                        }
                        return (s32)vertical_lock_result;
                    }
                    s32 surface_height = screen_height;
                    s32 right_edge = screen_width - 1;
                    frame.values[0] = 0;
                    frame.values[1] = 0;
                    frame.values[3] = surface_height - 1;
                    s32 diagonal_surface = screen_surface;
                    frame.values[2] = right_edge;
                    frame.values_2[0] = 108;
                    diagonal_lock_result = (char *)((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)diagonal_surface + 100))(diagonal_surface, (u32)frame.values, (u32)frame.values_2, 33, 0);
                    if (diagonal_lock_result == 0) {
                        if (abs((s32)x2 - x1) < abs(y2 - y1)) {
                            if (y1 > y2) {
                                VirtualTable *steep_swap_x = (VirtualTable *)x1;
                                x1 = (s32)x2;
                                x2 = steep_swap_x;
                                s32 steep_swap_y = y1;
                                y1 = y2;
                                y2 = steep_swap_y;
                            }
                            s32 delta_y = y2 - y1;
                            s32 delta_x = abs((s32)x2 - x1);
                            s32 delta_x_doubled = delta_x * 2;
                            s32 steep_diagonal_step = delta_x * 2 - delta_y * 2;
                            s32 steep_error = delta_x_doubled - delta_y;
                            s32 steep_pixel_count = 0;
                            if (x1 >= frame.rect[0]) {
                                steep_pixel_count = 0;
                                if (x1 <= frame.rect[2]) {
                                    steep_pixel_count = 0;
                                    if (y1 >= frame.rect[1]) {
                                        steep_pixel_count = 0;
                                        if (y1 <= frame.rect[3]) {
                                            steep_pixel_count = 1;
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * y1 * 2 + x1 * 2) = colour;
                                        }
                                    }
                                }
                            }
                            s32 steep_row = y1 + 1;
                            s32 steep_column = x1;
                            if (steep_row <= y2) {
                                do {
                                    if (steep_error >= 0) {
                                        steep_column += ((s32)x2 > x1 ? 1 : -1);
                                        steep_error_step = steep_diagonal_step;
                                    } else {
                                        steep_error_step = delta_x_doubled;
                                    }
                                    steep_error += steep_error_step;
                                    if (steep_column >= frame.rect[0] && steep_column <= frame.rect[2] && steep_row >= frame.rect[1] && steep_row <= frame.rect[3]) {
                                        if ((s8)(style & 2) != 0 || steep_pixel_count % 6 < 4) {
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * steep_row * 2 + steep_column * 2) = colour;
                                        }
                                        steep_pixel_count++;
                                    }
                                    steep_row++;
                                } while (steep_row <= y2);
                            }
                        } else {
                            if (x1 > (s32)x2) {
                                VirtualTable *flat_swap_x = (VirtualTable *)x1;
                                x1 = (s32)x2;
                                x2 = flat_swap_x;
                                s32 flat_swap_y = y1;
                                y1 = y2;
                                y2 = flat_swap_y;
                            }
                            s32 flat_delta_x = (s32)x2 - x1;
                            s32 flat_delta_y = abs(y2 - y1);
                            s32 delta_y_doubled = flat_delta_y * 2;
                            s32 flat_diagonal_step = flat_delta_y * 2 - flat_delta_x * 2;
                            s32 flat_error = delta_y_doubled - flat_delta_x;
                            s32 flat_pixel_count = 0;
                            if (x1 >= frame.rect[0]) {
                                flat_pixel_count = 0;
                                if (x1 <= frame.rect[2]) {
                                    flat_pixel_count = 0;
                                    if (y1 >= frame.rect[1]) {
                                        flat_pixel_count = 0;
                                        if (y1 <= frame.rect[3]) {
                                            flat_pixel_count = 1;
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * y1 * 2 + x1 * 2) = colour;
                                        }
                                    }
                                }
                            }
                            s32 flat_column = x1 + 1;
                            s32 flat_row = y1;
                            if (flat_column <= (s32)x2) {
                                do {
                                    if (flat_error >= 0) {
                                        flat_row += (y2 > y1 ? 1 : -1);
                                        flat_error_step = flat_diagonal_step;
                                    } else {
                                        flat_error_step = delta_y_doubled;
                                    }
                                    flat_error += flat_error_step;
                                    if (flat_column >= frame.rect[0] && flat_column <= frame.rect[2] && flat_row >= frame.rect[1] && flat_row <= frame.rect[3]) {
                                        if ((s8)(style & 2) != 0 || flat_pixel_count % 6 < 4) {
                                            *(s16 *)(frame.values_2[9] + frame.values_2[4] / 2 * flat_row * 2 + flat_column * 2) = colour;
                                        }
                                        flat_pixel_count++;
                                    }
                                    flat_column++;
                                } while (flat_column <= (s32)x2);
                            }
                        }
                    } else {
                        return (s32)diagonal_lock_result;
                    }
                }
                return ((s32 (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
            }
            return (s32)clip_visible;
        }
        return (s32)surface_present;
    }
    return (s32)display_disabled_flag;
}

// fn_005e3b50 exact
void draw_box(s32 left, s32 top, s32 right, s32 bottom, s8 style, s32 colour)
{
    s32 rect[4];
    s32 values[25];
    if (is_display_disabled == 0) {
        if ((s8)(style & 1) != 0) {
            draw_line(left, top, (VirtualTable *)right, top, 1, colour);
            draw_line(right, top, (VirtualTable *)right, bottom, 1, colour);
            draw_line(right, bottom, (VirtualTable *)left, bottom, 1, colour);
            draw_line(left, bottom, (VirtualTable *)left, top, 1, colour);
            return;
        }
        if ((s8)(style & 2) != 0) {
            draw_line(left, top, (VirtualTable *)right, top, 2, colour);
            draw_line(right, top, (VirtualTable *)right, bottom, 2, colour);
            draw_line(right, bottom, (VirtualTable *)left, bottom, 2, colour);
            draw_line(left, bottom, (VirtualTable *)left, top, 2, colour);
            return;
        }
        if (screen_surface != 0 && clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)right, bottom, rect) != 0) {
            s32 old_width = rect[2];
            s32 old_height = rect[3];
            values[20] = (u16)colour;
            s32 screen_surface_2 = screen_surface;
            values[0] = 100;
            rect[2] = old_width + 1;
            rect[3] = old_height + 1;
            ((void (__stdcall *)(s32, s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 20))(screen_surface_2, (u32)rect, 0, 0, 0x1000400, (u32)values);
        }
    }
}

// fn_005e3ce0 plays
#pragma pack(1)

void draw_mask(VirtualTable *value, s32 top, s16 colour, s32 mask)
{
    struct Frame {
        u8 unused[4];
        char rect[16];
        s32 values[27];
    } frame;
    s16 *pixel;
    if (is_display_disabled == 0 && screen_surface != 0 && mask != 0) {
        s32 height = *(u8 *)(mask + 1);
        s32 width = *(u8 *)mask;
        if (clip_rect_to_screen(value, top, (VirtualTable *)(width + (s32)value - 1), height + top - 1, (s32 *)(u32)frame.rect) != 0) {
            s32 screen_surface_2 = screen_surface;
            frame.values[0] = 108;
            if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)frame.rect, (u32)frame.values, 33, 0) == 0) {
                pixel = (s16 *)frame.values[9];
                if (height - 1 >= 0) {
                    s32 last_column = width - 1;
                    s32 mask_row = mask + 2;
                    do {
                        for (s32 i = 0; i <= last_column; i++) {
                            if (*(s8 *)(mask_row + i) != 0) {
                                *pixel = colour;
                            }
                            pixel++;
                        }
                        mask_row += width;
                        height--;
                        pixel = (s16 *)((s32)&pixel[frame.values[4] / 2] - width * 2);
                    } while (height != 0);
                }
                ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
            }
        }
    }
}

// fn_005e3dd0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

char *copy_screen_area(s32 left, s32 top, s32 right, s32 bottom, char *reuse)
{
    s32 rect[4];
    s32 values[27];
    s32 *image;
    char *result;
    char *clip_visible;
    if (is_display_disabled != 0) {
        return 0;
    }
    if (screen_surface == 0) {
        return 0;
    }
    clip_visible = clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)right, bottom, rect);
    if (clip_visible == 0) {
        return clip_visible;
    }
    if (reuse != 0 && *(s32 *)reuse == rect[2] - rect[0] + 1 && *(s32 *)(reuse + 4) == rect[3] - rect[1] + 1) {
        image = (s32 *)reuse;
    } else {
        image = (s32 *)allocate_zeroed(1, 48);
        if (image == 0) {
            return (char *)image;
        }
        *image = rect[2] - rect[0] + 1;
        image[1] = rect[3] - rect[1] + 1;
        image[2] = *image * image[1] * 2;
        result = (char *)allocate_zeroed(1, image[2]);
        image[3] = (s32)result;
        if (result == 0) {
            free_memory((s32)image);
            return 0;
        }
    }
    s32 screen_surface_2 = screen_surface;
    values[0] = 108;
    if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)rect, (u32)values, 17, 0) != 0) {
        if ((s32)image != (s32)reuse && image != 0) {
            if (image[3] != 0) {
                free_memory(image[3]);
                image[3] = 0;
            }
            free_memory((s32)image);
        }
        return 0;
    }
    s32 pixel_pointer = image[3];
    s32 count = rect[1];
    s32 row_stride = values[9];
    if (count <= rect[3]) {
        s32 byte_count = *image * 2;
        do {
            memcpy((s32 *)pixel_pointer, (s32 *)row_stride, byte_count);
            byte_count = *image * 2;
            row_stride += values[4] / 2 * 2;
            pixel_pointer += byte_count;
            count++;
        } while (count <= rect[3]);
    }
    memcpy(image + 4, (s32 *)pixel_format, 32);
    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
    return (char *)image;
}

// fn_005e3fd0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

void draw_saved_image(VirtualTable *area, s32 top, char *image)
{
    s32 rect[4];
    s32 values[27];
    if (is_display_disabled == 0 && screen_surface != 0 && image != 0 && clip_rect_to_screen(area, top, (VirtualTable *)(*(s32 *)image + (s32)area - 1), *(s32 *)(image + 4) + top - 1, rect) != 0) {
        s32 screen_surface_2 = screen_surface;
        values[0] = 108;
        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)screen_surface_2 + 100))(screen_surface_2, (u32)rect, (u32)values, 33, 0) == 0) {
            s32 count = rect[1];
            s32 dest_ptr = values[9];
            s32 source_ptr = *(s32 *)(image + 12);
            if (count <= rect[3]) {
                s32 row_bytes = *(s32 *)image * 2;
                do {
                    memcpy((s32 *)dest_ptr, (s32 *)source_ptr, row_bytes);
                    row_bytes = *(s32 *)image * 2;
                    dest_ptr += values[4] / 2 * 2;
                    source_ptr += row_bytes;
                    count++;
                } while (count <= rect[3]);
            }
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
        }
    }
}

// fn_005e40d0 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);

char *load_image_file(char *path, char *reuse)
{
    s32 values[12];
    s32 *image;
    char *file;
    char *result;
    if (is_display_disabled != 0) {
        return 0;
    }
    if (path == 0) {
        return path;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        return file;
    }
    if (read_file((u32)values, 48, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    if (reuse != 0 && *(s32 *)reuse == values[0] && *(s32 *)(reuse + 4) == values[1]) {
        image = (s32 *)reuse;
    } else {
        image = (s32 *)allocate_zeroed(1, 48);
        if (image == 0) {
            close_file((s32)file);
            return 0;
        }
        memcpy(image, values, 48);
        result = (char *)allocate_zeroed(1, image[2]);
        image[3] = (s32)result;
        if (result == 0) {
            free_memory((s32)image);
            close_file((s32)file);
            return 0;
        }
    }
    if (read_file(image[3], image[2], 1, file) != 1) {
        if ((s32)image != (s32)reuse && image != 0) {
            if (image[3] != 0) {
                free_memory(image[3]);
                image[3] = 0;
            }
            free_memory((s32)image);
        }
        close_file((s32)file);
        return 0;
    }
    if (values[9] != display_green_mask) {
        s32 pixel_pointer = image[3];
        s32 count = image[1] * *image;
        if (display_green_mask == 2016) {
            if (count > 0) {
                while (count != 0) {
                    s32 next_pixel = pixel_pointer + 2;
                    *(u16 *)pixel_pointer = (*(s16 *)pixel_pointer & 0xffe0) * 2 | *(s16 *)pixel_pointer & 31;
                    count--;
                    pixel_pointer = next_pixel;
                }
                close_file((s32)file);
                return (char *)image;
            }
        } else if (count > 0) {
            s32 colour_bits = count;
            while (count != 0) {
                s32 next_pixel_pointer = pixel_pointer + 2;
                colour_bits = (u16)*(s16 *)pixel_pointer & 31;
                *(s16 *)pixel_pointer = (u16)*(s16 *)pixel_pointer >> 1 & 0x7fe0 | colour_bits;
                count--;
                pixel_pointer = next_pixel_pointer;
            }
        }
    }
    close_file((s32)file);
    return (char *)image;
}

// fn_005e42b0 exact
void free_image(char *object)
{
    if (object == 0) {
        return;
    }
    u32 field = *(u32 *)(object + 12);
    if (field != 0) {
        free_memory(field);
        *(u32 *)(object + 12) = 0;
    }
    free_memory((s32)object);
}

// fn_005e42e0 plays
#pragma pack(1)

void dim_screen_area(s32 left, s32 top, s32 right, s32 bottom)
{
    struct Frame {
        u8 unused[4];
        char rect[32];
        s32 surface_description[27];
    } frame;
    s32 next_pixel_address;
    s16 *colour_entry;
    s16 pixel_colour;
    s16 packed_high_bits;
    if (is_display_disabled == 0 && screen_surface != 0 && clip_rect_to_screen((VirtualTable *)left, top, (VirtualTable *)right, bottom, (s32 *)(u32)frame.rect) != 0) {
        if (is_dimmed_colour_table_built == 0) {
            s32 channel_mask = display_blue_mask;
            s32 green_mask = display_green_mask;
            colour_entry = (s16 *)dimmed_colour_table;
            s32 display_blue_mask_2 = display_red_mask;
            u16 colour_index = 0;
            do {
                if (is_display_disabled != 0) {
                    pixel_colour = 0;
                } else {
                    s32 green_range = green_mask + 1;
                    frame.rect[24] = (u32)((colour_index & display_blue_mask_2) * 256) / (u32)(display_blue_mask_2 + 1);
                    frame.rect[16] = (u32)((colour_index & green_mask) * 256) / (u32)green_range;
                    frame.rect[28] = (u32)((colour_index & channel_mask) * 256) / (u32)(channel_mask + 1);
                    *(s32 *)&frame.rect[20] = (u8)*(s32 *)&frame.rect[24] * 60 / 100;
                    s32 dim_green = (u8)*(s32 *)&frame.rect[16] * 60 / 100;
                    s32 dim_low_channel = (u8)*(s32 *)&frame.rect[28] * 60 / 100;
                    if (dim_low_channel >= 255) {
                        dim_low_channel = 255;
                    }
                    if (dim_green >= 255) {
                        dim_green = 255;
                    }
                    s32 dim_high_channel = *(s32 *)&frame.rect[20];
                    if (dim_high_channel >= 255) {
                        dim_high_channel = 255;
                    }
                    if (green_mask == 2016) {
                        packed_high_bits = ((u8)(dim_high_channel & 248) * 32 | (u8)dim_green & 0xfffc) * 8;
                    } else {
                        packed_high_bits = (((u8)dim_high_channel & 0xfff8) * 32 | (u8)dim_green & 0xfff8) * 4;
                    }
                    pixel_colour = packed_high_bits | (u8)((u8)dim_low_channel >> 3);
                }
                *colour_entry = pixel_colour;
                colour_entry++;
                colour_index++;
            } while ((s32)colour_entry <= (s32)&is_dimmed_colour_table_built);
        }
        s32 surface = screen_surface;
        frame.surface_description[0] = 108;
        if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)surface + 100))(surface, (u32)frame.rect, (u32)frame.surface_description, 33, 0) == 0) {
            s32 row = *(s32 *)&frame.rect[4];
            s32 pixel_ptr = frame.surface_description[9];
            if (row <= *(s32 *)&frame.rect[12]) {
                do {
                    if (*(s32 *)frame.rect <= *(s32 *)&frame.rect[8]) {
                        s32 column = *(s32 *)frame.rect;
                        do {
                            next_pixel_address = pixel_ptr + 2;
                            column++;
                            *(s16 *)pixel_ptr = ((s16 *)dimmed_colour_table)[*(u16 *)pixel_ptr];
                            pixel_ptr = next_pixel_address;
                        } while (column <= *(s32 *)&frame.rect[8]);
                        pixel_ptr = next_pixel_address;
                    }
                    row++;
                    pixel_ptr = pixel_ptr + frame.surface_description[4] / 2 * 2 + *(s32 *)frame.rect * 2 - *(s32 *)&frame.rect[8] * 2 - 2;
                } while (row <= *(s32 *)&frame.rect[12]);
            }
            ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
        }
    }
}

// fn_005e4560 plays
void set_up_colours()
{
    if (is_display_disabled == 0) {
        s32 display_green_mask_2 = display_green_mask;
        s32 green_mask_minus_565 = display_green_mask_2 - 2016;
        black_colour = 0;
        default_text_colour = green_mask_minus_565 != 0 ? 0x7fff : -1;
        light_grey_colour = display_green_mask_2 - 2016 != 0 ? 0x739c : -0x18e4;
        red_colour = display_green_mask_2 - 2016 != 0 ? 0x7c00 : -2048;
        dark_red_colour = display_green_mask_2 - 2016 != 0 ? 0x4000 : -0x8000;
        orange_colour = display_green_mask_2 - 2016 != 0 ? 0x7e00 : -1024;
        brown_colour = display_green_mask_2 - 2016 != 0 ? 0x4100 : -0x7e00;
        s32 green_mask_minus_565_repeat = display_green_mask_2 - 2016;
        yellow_colour = display_green_mask_2 - 2016 != 0 ? 0x7fe0 : -32;
        pale_yellow_colour = green_mask_minus_565_repeat != 0 ? 0x7ff0 : -16;
        dark_green_colour = make_pixel_colour(0, -128, 0, 0);
        very_dark_green_colour = make_pixel_colour(0, 64, 0, 0);
        cyan_colour = make_pixel_colour(0, -1, -1, 0);
        pale_cyan_colour = make_pixel_colour(-128, -1, -1, 0);
        blue_colour = make_pixel_colour(0, 0, -1, 0);
        light_blue_colour = make_pixel_colour(0, -128, -1, 0);
        navy_colour = make_pixel_colour(0, 0, -128, 0);
        dark_blue_colour = make_pixel_colour(0, 0, 96, 0);
        purple_colour = make_pixel_colour(-128, 0, -128, 0);
        dark_purple_colour = make_pixel_colour(64, 0, 64, 0);
        dull_red_colour = make_pixel_colour(-128, 64, 64, 0);
        grey_colour = make_pixel_colour(-128, -128, -128, 0);
        off_white_colour = make_pixel_colour(-32, -32, -32, 0);
        silver_colour = make_pixel_colour(-64, -64, -64, 0);
        dark_grey_colour = make_pixel_colour(64, 64, 64, 0);
        teal_colour = make_pixel_colour(0, -128, -128, 0);
    }
}

// fn_005e4800 plays
u32 make_pixel_colour(s8 red, u8 green, u8 blue, s32 format)
{
    if (is_display_disabled != 0) {
        return 0;
    }
    if (format == 0) {
        format = (u32)pixel_format;
    }
    if (*(s32 *)(format + 20) == 2016) {
        return ((u8)(red & 248) * 32 | green & 0xfffffffcu) * 8 | blue >> 3;
    }
    return ((u8)(red & 248) * 32 | green & 0xfffffff8u) * 4 | blue >> 3;
}

// fn_005e4890 plays
u32 scale_pixel_colour(u16 colour, u8 percent, Preferences *format)
{
    Preferences *pixel_format_2;
    if (is_display_disabled != 0) {
        return 0;
    }
    pixel_format_2 = format;
    if (format == 0) {
        pixel_format_2 = (Preferences *)pixel_format;
    }
    s32 red_channel = (u8)((u32)(((s32)pixel_format_2->disliked_clubs[0] & colour) * 256) / (u32)((s32)pixel_format_2->disliked_clubs[0] + 1)) * percent / 100;
    s32 green_channel = (u8)((u32)(((s32)pixel_format_2->disliked_clubs[1] & colour) * 256) / (u32)((s32)pixel_format_2->disliked_clubs[1] + 1)) * percent / 100;
    s32 blue_channel = (u8)((u32)(((s32)pixel_format_2->disliked_clubs[2] & colour) * 256) / (u32)((s32)pixel_format_2->disliked_clubs[2] + 1)) * percent / 100;
    if (blue_channel >= 255) {
        blue_channel = 255;
    }
    if (green_channel >= 255) {
        green_channel = 255;
    }
    if (red_channel >= 255) {
        red_channel = 255;
    }
    if (format == 0) {
        format = (Preferences *)pixel_format;
    }
    if ((s32)format->disliked_clubs[1] == 2016) {
        return ((u8)(red_channel & 0xfffffff8u) * 32 | (u16)((u8)green_channel & 0xfffc)) * 8 | (u8)((u8)blue_channel >> 3);
    }
    return ((u16)((u8)red_channel & 0xfff8) * 32 | (u16)((u8)green_channel & 0xfff8)) * 4 | (u8)((u8)blue_channel >> 3);
}

// fn_005e49f0 exact
void split_pixel_colour(u32 colour, u32 red, u32 green, u32 blue, Preferences *format)
{
    Preferences *table;
    if (is_display_disabled != 0) {
        return;
    }
    table = format;
    if (table == 0u) {
        table = (Preferences *)pixel_format;
    }
    u32 mask = colour & 0xffffu;
    u32 channel_value = (u32)table->disliked_clubs[0];
    *(u8 *)red = (u8)(((channel_value & mask) << 8) / (channel_value + 1u));
    channel_value = (u32)table->disliked_clubs[1];
    *(u8 *)green = (u8)(((channel_value & mask) << 8) / (channel_value + 1u));
    channel_value = (u32)table->disliked_clubs[2];
    *(u8 *)blue = (u8)(((channel_value & mask) << 8) / (channel_value + 1u));
}

// fn_005e4a60 exact
u32 load_fonts(Person *charset)
{
    char *path;
    if (is_display_disabled != 0) {
        return 0;
    }
    set_current_font(charset);
    if (((FogOfWar *)loaded_fonts)->load_font_for_size(3) == 0) {
        return 0;
    }
    if (((FogOfWar *)&small_text_renderer)->load_font_for_size(0) == 0) {
        return 0;
    }
    if (((FogOfWar *)&text_renderer)->load_font_for_size(1) == 0) {
        return 0;
    }
    if (((FogOfWar *)&large_text_renderer)->load_font_for_size(2) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_1);
    if (load_font(1, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_2);
    if (load_font(2, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_3);
    if (load_font(3, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_4);
    if (load_font(4, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_5);
    if (load_font(5, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_6);
    if (load_font(6, path) == 0) {
        return 0;
    }
    path = build_file_path(video_folder, load_fonts_text_7);
    u32 result = load_font(7, path);
    return result != 0;
}

// fn_005e4ba0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 load_font(s16 slot, char *path)
{
    struct Frame {
        s16 first_pair_code;
        s16 values[29];
        char out[500];
    } frame;
    char *file;
    s32 *bitmap_slot;
    s32 *no_memory_slot;
    s32 *fourth_read_slot;
    s32 *third_read_slot;
    s32 *second_read_slot;
    s32 *first_read_slot;
    s32 *target_glyph;
    s32 *source_glyph;
    s32 *glyph_width_cursor;
    char *glyph_bitmap;
    if (path == 0) {
        return 0;
    }
    file = open_file(path, binary_read_mode);
    if (file == 0) {
        print_to_text(frame.out, load_font_text_1, path);
        return 0;
    }
    s32 font_offset = slot * 0x1404;
    s32 font_record = (u32)font_table + font_offset;
    memset((s32 *)font_record, 0, 0x1404);
    if (read_file(font_record, 4, 1, file) != 1) {
        close_file((s32)file);
        return 0;
    }
    s32 glyph_code = 32;
    glyph_width_cursor = (s32 *)(font_record + 648);
    while (1) {
        s32 glyph_field_address = (s32)(glyph_width_cursor + 1);
        if (read_file(glyph_field_address - 8, 4, 1, file) == 1) {
            s32 second_read_count = read_file((s32)glyph_width_cursor, 4, 1, file);
            if (second_read_count == 1) {
                s32 third_read_count = read_file(glyph_field_address, 4, second_read_count, file);
                if (third_read_count == 1) {
                    if (read_file(glyph_field_address + 4, 4, third_read_count, file) == 1) {
                        s32 glyph_width = *glyph_width_cursor;
                        if (glyph_width != 0) {
                            glyph_bitmap = (char *)allocate(glyph_width * *(s32 *)font_record);
                            *(s32 *)(glyph_field_address + 8) = (s32)glyph_bitmap;
                            if (glyph_bitmap != 0) {
                                if (read_file((s32)glyph_bitmap, *(s32 *)font_record * *glyph_width_cursor, 1, file) != 1) {
                                    if (slot != -1) {
                                        bitmap_slot = (s32 *)((u32)font_glyph_bitmaps + font_offset);
                                        for (s32 slots_left = 224; slots_left != 0; slots_left--) {
                                            s32 loaded_bitmap = *bitmap_slot;
                                            if (loaded_bitmap != 0) {
                                                free_memory(loaded_bitmap);
                                            }
                                            bitmap_slot += 5;
                                        }
                                    }
                                    close_file((s32)file);
                                    return 0;
                                }
                            } else {
                                if (slot != -1) {
                                    no_memory_slot = (s32 *)((u32)font_glyph_bitmaps + font_offset);
                                    for (s32 no_memory_left = 224; no_memory_left != 0; no_memory_left--) {
                                        s32 no_memory_bitmap = *no_memory_slot;
                                        if (no_memory_bitmap != 0) {
                                            free_memory(no_memory_bitmap);
                                        }
                                        no_memory_slot += 5;
                                    }
                                }
                                close_file((s32)file);
                                return 0;
                            }
                        }
                        glyph_width_cursor += 5;
                        glyph_code++;
                        if (glyph_code > 255) {
                            break;
                        }
                    } else {
                        if (slot != -1) {
                            fourth_read_slot = (s32 *)((u32)font_glyph_bitmaps + font_offset);
                            for (s32 fourth_read_left = 224; fourth_read_left != 0; fourth_read_left--) {
                                s32 fourth_read_bitmap = *fourth_read_slot;
                                if (fourth_read_bitmap != 0) {
                                    free_memory(fourth_read_bitmap);
                                }
                                fourth_read_slot += 5;
                            }
                        }
                        close_file((s32)file);
                        return 0;
                    }
                } else {
                    if (slot != -1) {
                        third_read_slot = (s32 *)((u32)font_glyph_bitmaps + font_offset);
                        for (s32 third_read_left = 224; third_read_left != 0; third_read_left--) {
                            s32 third_read_bitmap = *third_read_slot;
                            if (third_read_bitmap != 0) {
                                free_memory(third_read_bitmap);
                            }
                            third_read_slot += 5;
                        }
                    }
                    close_file((s32)file);
                    return 0;
                }
            } else {
                if (slot != -1) {
                    second_read_slot = (s32 *)((u32)font_glyph_bitmaps + font_offset);
                    for (s32 second_read_left = 224; second_read_left != 0; second_read_left--) {
                        s32 second_read_bitmap = *second_read_slot;
                        if (second_read_bitmap != 0) {
                            free_memory(second_read_bitmap);
                        }
                        second_read_slot += 5;
                    }
                }
                close_file((s32)file);
                return 0;
            }
        } else {
            if (slot != -1) {
                first_read_slot = (s32 *)((u32)font_glyph_bitmaps + font_offset);
                for (s32 first_read_left = 224; first_read_left != 0; first_read_left--) {
                    s32 first_read_bitmap = *first_read_slot;
                    if (first_read_bitmap != 0) {
                        free_memory(first_read_bitmap);
                    }
                    first_read_slot += 5;
                }
            }
            close_file((s32)file);
            return 0;
        }
    }
    close_file((s32)file);
    if (slot == 6 || slot == 7) {
        s16 target_code = 130;
        frame.values[2] = 32;
        frame.values[4] = 32;
        frame.values[6] = 32;
        frame.values[8] = 32;
        frame.values[10] = 32;
        frame.values[14] = 32;
        frame.first_pair_code = 130;
        frame.values[27] = -1;
        frame.values[28] = -1;
        s16 pair_index = 0;
        s32 pair_offset = 0;
        frame.values[0] = 44;
        frame.values[1] = 132;
        frame.values[3] = 133;
        frame.values[5] = 134;
        frame.values[7] = 135;
        frame.values[9] = 139;
        frame.values[11] = 140;
        frame.values[12] = 198;
        frame.values[13] = 155;
        frame.values[15] = 156;
        frame.values[16] = 230;
        frame.values[17] = 160;
        frame.values[18] = 159;
        frame.values[19] = 208;
        frame.values[20] = 68;
        frame.values[21] = 222;
        frame.values[22] = 84;
        frame.values[23] = 240;
        frame.values[24] = 100;
        frame.values[25] = 254;
        frame.values[26] = 116;
        do {
            s16 source_code = *(s16 *)((u32)frame.values + pair_offset);
            s32 target_glyph_address = (target_code + 1) * 20 + font_record;
            s32 old_bitmap = *(s32 *)target_glyph_address;
            s32 target_bitmap_slot = target_glyph_address;
            if (old_bitmap != 0) {
                free_memory(old_bitmap);
                *(s32 *)target_bitmap_slot = 0;
            }
            s32 source_glyph_address = source_code * 20 + font_record;
            target_glyph = (s32 *)(font_record + target_code * 20);
            source_glyph = (s32 *)source_glyph_address;
            target_glyph[1] = *(s32 *)(source_glyph_address + 4);
            target_glyph[2] = source_glyph[2];
            target_glyph[3] = source_glyph[3];
            target_glyph[4] = source_glyph[4];
            s32 copied_width = target_glyph[2];
            if (copied_width != 0) {
                s32 copied_bitmap = allocate(copied_width * *(s32 *)font_record);
                *(s32 *)target_bitmap_slot = copied_bitmap;
                memcpy((s32 *)copied_bitmap, (s32 *)*(s32 *)(font_record + source_code * 20 + 20), *(s32 *)font_record * target_glyph[2]);
            }
            pair_index += 2;
            pair_offset = pair_index * 2;
            target_code = *(s16 *)((u32)&frame.first_pair_code + pair_offset);
        } while (target_code != -1);
    }
    return 1;
}

// fn_005e5060 exact
void expand_to_wide_text(s32 out, char *text)
{
    s32 out_index = 0;
    s32 length = strlen(text);
    for (s32 index = 0; index < length; index++) {
        s32 char_code = ((u8 *)text)[index];
        s32 char_code_2 = char_code;
        if (char_code == 35 && index < length - 5 && *(s8 *)(index + (s32)text + 5) == 35) {
            if (is_hex_digit_character(*(s8 *)(index + (s32)text + 1)) != 0 && is_hex_digit_character(*(s8 *)(index + (s32)text + 2)) != 0 && is_hex_digit_character(*(s8 *)(index + (s32)text + 3)) != 0 && is_hex_digit_character(*(s8 *)(index + (s32)text + 4)) != 0 && parse_formatted_string((char *)((s32)text + index), expand_to_wide_text_text_1, &char_code_2) == 1) {
                index += 5;
            }
        }
        ((s16 *)out)[out_index] = *(s16 *)&char_code_2;
        out_index++;
    }
    ((s16 *)out)[out_index] = 0;
}

// fn_005e5160 plays alone
#include "match.h"

struct Date {
    u8 b[8];
};
struct Money {
    u8 b[4];
};
struct Message {
    u8 b[224];
};
struct List {
    u8 b[14];
};
struct Text {
    u8 b[8];
};
struct Search {
    u8 b[79];
};
extern "C" s32 current_font;
extern "C" u8 font_table[];
extern "C" s32 display_red_mask;
extern "C" s32 display_green_mask;
extern "C" s32 display_blue_mask;
extern "C" s32 marked_position_count;
extern "C" s32 marked_position;
extern "C" u8 screen_height[];
extern "C" s32 marked_character_index;  // g_00aebde0
extern "C" s32 screen_surface;
extern "C" u8 loaded_fonts[];
extern "C" u8 small_text_renderer[];
extern "C" u8 text_renderer[];
extern "C" u8 large_text_renderer[];
extern "C" u8 screen_width[];
extern "C" s32 is_display_disabled;
s32 clip_rect_to_screen(s32, s32, s32, s32, s32);  // fn_005e3680
void draw_line(s32, s32, s32, s32, s32, s32);  // fn_005e3730
void expand_to_wide_text(s32, s32);  // fn_005e5060
s32 get_kerning_offset(s32, s32, s32);  // fn_005e5d60
void note_marked_position();  // fn_005e5aa0
struct T {
    void draw_text_line(s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005b0d80
};
#pragma pack(1)

void draw_glyph_text(s32 x_position, s32 y_position, s16 font, s32 colour, s32 text, s32 marked_index)  // fn_005e5160
{
    struct Frame {
        u8 unused_0[4];
        s32 values_4[4];
        char text_14[16];
        s32 values_24[27];
        s32 values_90[27];
        s32 values_fc[2048];
        u8 unused_20fc[12];
    } locals;

    u8 target_bitmap[12];




    s32 line_height;
    s32 column;
    u16 blended_pixel;
    u8 coverage;
    u8 dest_blue;
    s16 red_green_bits;
    u8 dest_green;
    u8 dest_red;
    s32 clip_fn;
    expand_to_wide_text((u32)locals.values_fc, text);
    s32 none_marker = -1;
    if (current_font != -1) {
        if (is_display_disabled == 0) {
            s32 back_surface = screen_surface;
            if (back_surface != 0 && font != -1 && (u32)locals.values_fc != 0) {
                s32 screen_bottom = *(s32 *)screen_height - 1;
                locals.values_4[2] = *(s32 *)screen_width - 1;
                locals.values_4[1] = 0;
                locals.values_4[0] = 0;
                locals.values_4[3] = screen_bottom;
                locals.values_24[0] = 108;
                if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)back_surface + 100))(back_surface, (u32)locals.values_4, (u32)locals.values_24, 33, 0) == 0) {
                    s16 surface_width = *(s16 *)screen_width;
                    *(s32 *)(target_bitmap + 0) = locals.values_24[9];
                    *(s16 *)(target_bitmap + 8) = surface_width;
                    *(s16 *)(target_bitmap + 10) = *(s16 *)screen_height;
                    *(s32 *)(target_bitmap + 4) = (s16)(locals.values_24[4] / 2);
                    if (marked_index > -1) {
                        clip_fn = (u32)note_marked_position;
                        marked_character_index = marked_index;
                        marked_position_count = 0;
                        marked_position = -1;
                    } else {
                        clip_fn = 0;
                    }
                    switch (font) {
                    case 0:
                        ((T *)(u32)loaded_fonts)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 3, 512, 9, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 1:
                        ((T *)(u32)small_text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 3, 512, 9, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 2:
                        ((T *)(u32)small_text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 4, 512, 10, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 3:
                        ((T *)(u32)text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 4, 512, 14, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 4:
                        ((T *)(u32)text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 4, 512, 16, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 5:
                        ((T *)(u32)text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 4, 512, 18, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 6:
                        ((T *)(u32)large_text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 9, 640, 20, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    case 7:
                        ((T *)(u32)large_text_renderer)->draw_text_line((u32)(target_bitmap + 0), x_position, y_position + 11, 640, 22, colour, (u32)locals.values_fc, clip_fn);
                        break;
                    }
                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                    if (marked_index > -1) {
                        s32 marked_x = marked_position;
                        if (marked_x > -1) {
                            if (current_font != -1) {
                                switch (font) {
                                case 0:
                                case 1:
                                    draw_line(marked_x, y_position, marked_x, y_position + 14, 2, colour);
                                    break;
                                case 2:
                                    draw_line(marked_x, y_position, marked_x, y_position + 17, 2, colour);
                                    break;
                                case 3:
                                    draw_line(marked_x, y_position, marked_x, y_position + 20, 2, colour);
                                    break;
                                case 4:
                                    draw_line(marked_x, y_position, marked_x, y_position + 23, 2, colour);
                                    break;
                                case 5:
                                    draw_line(marked_x, y_position, marked_x, y_position + 26, 2, colour);
                                    break;
                                case 6:
                                    draw_line(marked_x, y_position, marked_x, y_position + 38, 2, colour);
                                    break;
                                case 7:
                                    draw_line(marked_x, y_position, marked_x, y_position + 44, 2, colour);
                                    break;
                                default:
                                    draw_line(marked_x, y_position, marked_x, y_position - 1, 2, colour);
                                    break;
                                }
                            } else {
                                draw_line(marked_x, y_position, marked_x, *(s32 *)((u32)font_table + font * 0x1404) + y_position - 1, 2, colour);
                            }
                        }
                    }
                }
            }
        }
    } else if (is_display_disabled == 0 && screen_surface != 0 && font != -1) {
        s32 font_entry = (u32)font_table + font * 0x1404;
        if ((u32)locals.values_fc != 0) {
            s32 red_mask = display_red_mask;
            s32 colour_bits = (u16)colour;
            s32 char_position = 1;
            s32 red_range = red_mask + 1;
            u32 text_red_scaled = (colour_bits & red_mask) * 256;
            s32 green_mask = display_green_mask;
            s32 green_range = green_mask + 1;
            u32 text_green_scaled = (colour_bits & green_mask) * 256;
            s32 blue_mask = display_blue_mask;
            u32 text_blue_scaled = (colour_bits & blue_mask) * 256;
            s32 blue_range = blue_mask + 1;
            s32 first_char_word = locals.values_fc[0];
            u16 character = first_char_word;
            s32 cursor_x = -1;
            char_position = 1;
            if ((s16)first_char_word != 0) {
                cursor_x = -1;
                s32 last_blended_pixel = -1;
                s32 char_ptr = (u32)locals.values_fc;
                s32 saved_pen_x = x_position;
                s32 pen_x = x_position;
                do {
                    if (character == 124) {
                        character = 32;
                    }
                    if (character >= 32) {
                        s32 glyph_width = *(s32 *)(font_entry + character * 20 + 4);
                        s32 next_source_ptr = *(s32 *)(font_entry + character * 20 + 20);
                        s32 glyph_height = *(s32 *)font_entry;
                        if (next_source_ptr != 0 && character > 32) {
                            s32 glyph_right = glyph_width + pen_x - 1;
                            s32 glyph_bottom = glyph_height + y_position - 1;
                            if (clip_rect_to_screen(pen_x, y_position, glyph_right, glyph_bottom, (u32)locals.text_14) != 0) {
                                s32 glyph_surface = screen_surface;
                                locals.values_90[0] = 108;
                                if (((s32 (__stdcall *)(s32, s32, s32, s32, s32))*(s32 *)(*(s32 *)glyph_surface + 100))(glyph_surface, (u32)locals.text_14, (u32)locals.values_90, 33, 0) == 0) {
                                    s32 pixel_ptr = locals.values_90[9];
                                    if (y_position <= glyph_bottom) {
                                        s32 row = y_position;
                                        s32 source_ptr = next_source_ptr;
                                        do {
                                            if (pen_x <= glyph_right) {
                                                column = pen_x;
                                                do {
                                                    if ((column - pen_x) % 2 == 0) {
                                                        coverage = *(u8 *)source_ptr >> 4;
                                                    } else {
                                                        coverage = *(u8 *)source_ptr % 16;
                                                        next_source_ptr = source_ptr + 1;
                                                        source_ptr = next_source_ptr;
                                                    }
                                                    if (coverage == 15) {
                                                        *(s16 *)pixel_ptr = colour;
                                                    } else if (coverage != 0) {
                                                        u16 dest_pixel = *(u16 *)pixel_ptr;
                                                        s32 display_off = is_display_disabled;
                                                        if (dest_pixel != last_blended_pixel && display_off == 0) {
                                                            dest_red = (u32)((dest_pixel & display_red_mask) * 256) / (u32)(display_red_mask + 1);
                                                            dest_green = (u32)((dest_pixel & display_green_mask) * 256) / (u32)(display_green_mask + 1);
                                                            dest_blue = (u32)((dest_pixel & display_blue_mask) * 256) / (u32)(display_blue_mask + 1);
                                                        }
                                                        s32 inverse_coverage = -coverage + 15;
                                                        u8 mixed_red = ((u8)(text_red_scaled / (u32)red_range) * coverage + dest_red * inverse_coverage) / 15;
                                                        u8 mixed_green = ((u8)(text_green_scaled / (u32)green_range) * coverage + dest_green * inverse_coverage) / 15;
                                                        s32 blue_sum = (u8)(text_blue_scaled / (u32)blue_range) * coverage + dest_blue * inverse_coverage;
                                                        if (display_off != 0) {
                                                            blended_pixel = 0;
                                                        } else {
                                                            if (display_green_mask == 2016) {
                                                                red_green_bits = ((u8)(mixed_red & 248) * 32 | mixed_green & 0xfffc) * 8;
                                                            } else {
                                                                red_green_bits = ((mixed_red & 0xfff8) * 32 | mixed_green & 0xfff8) * 4;
                                                            }
                                                            blended_pixel = red_green_bits | (u8)((u8)(blue_sum / 15) >> 3);
                                                        }
                                                        *(s16 *)pixel_ptr = blended_pixel;
                                                        last_blended_pixel = blended_pixel;
                                                        source_ptr = next_source_ptr;
                                                        pen_x = saved_pen_x;
                                                    }
                                                    pixel_ptr += 2;
                                                    column++;
                                                } while (column <= glyph_right);
                                            } else {
                                                column = pen_x;
                                            }
                                            if ((column - pen_x) % 2 != 0) {
                                                next_source_ptr = source_ptr + 1;
                                                source_ptr = next_source_ptr;
                                            }
                                            pixel_ptr = pixel_ptr + locals.values_90[4] / 2 * 2 - glyph_width * 2;
                                            row++;
                                        } while (row <= glyph_height + y_position - 1);
                                    }
                                    ((void (__stdcall *)(s32, s32))*(s32 *)(*(s32 *)screen_surface + 128))(screen_surface, 0);
                                } else {
                                    return;
                                }
                            }
                        }
                        if (char_position == marked_index + 1) {
                            cursor_x = pen_x - 1;
                            if (x_position > cursor_x) {
                                cursor_x = x_position;
                            }
                        }
                        pen_x = pen_x + get_kerning_offset(font, (u32)locals.values_fc, char_position) + glyph_width;
                        none_marker = -1;
                        saved_pen_x = pen_x;
                    }
                    char_ptr += 2;
                    char_position++;
                    character = *(s16 *)char_ptr;
                } while (character != 0);
                x_position = pen_x;
            }
            if (char_position == marked_index + 1) {
                cursor_x = x_position;
            }
            if (cursor_x > none_marker) {
                if (current_font != none_marker) {
                    switch (font) {
                    case 0:
                    case 1:
                        line_height = 15;
                        break;
                    case 2:
                        line_height = 18;
                        break;
                    case 3:
                        line_height = 21;
                        break;
                    case 4:
                        line_height = 24;
                        break;
                    case 5:
                        line_height = 27;
                        break;
                    case 6:
                        line_height = 39;
                        break;
                    case 7:
                        line_height = 45;
                        break;
                    default:
                        line_height = 0;
                        break;
                    }
                } else {
                    line_height = *(s32 *)font_entry;
                }
                draw_line(cursor_x, y_position, cursor_x, line_height + y_position - 1, 2, colour);
            }
        }
    }
}
