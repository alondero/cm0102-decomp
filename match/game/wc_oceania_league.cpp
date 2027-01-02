// wc_oceania_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0091def0 exact
u32 WcOceaniaLeague::find_unqualified_club()
{
    StageList *stages = this->stages;
    s32 runners_table = ((s32 *)stages)[this->field_100];
    s32 playoff = ((s32 *)stages)[this->field_101];
    s16 i = 0;
    if (*(s16 *)(runners_table + 62) > 0) {
        s16 playoff_count = *(s16 *)(playoff + 62);
        s32 playoff_2 = playoff;
        while (1) {
            s16 j = 0;
            j = 0;
            if (playoff_count > 0) {
                s32 qualified_list = *(s32 *)(playoff_2 + 167);
                s32 runner_club = *(s32 *)(i * 59 + *(s32 *)(runners_table + 177));
                while (1) {
                    if (runner_club != *(s32 *)(qualified_list + j * 6)) {
                        j++;
                        if (j >= playoff_count) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
                playoff_2 = playoff;
            }
            if (j != playoff_count) {
                i++;
                if (i >= *(s16 *)(runners_table + 62)) {
                    break;
                }
            } else {
                return *(s32 *)(i * 59 + *(s32 *)(runners_table + 177));
            }
        }
    }
    return 0;
}

// fn_0091df90 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WcOceaniaQualifyingObject : LeagueObject {  // fn_0091df90_0091e200
    WcOceaniaQualifyingObject(s16, s32);
    virtual ~WcOceaniaQualifyingObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wc_oceania_league();  // fn_0091ef40
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_oceania_league();  // fn_0091f3d0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0091fd20
    virtual void save_extra_data();  // fn_00914410
    virtual void advance_stage_wc_oceania_league();  // fn_0091f0d0
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_0091edc0
    virtual void get_round_schedule();  // fn_0091e2e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0091e840
    virtual void write_outcome_news();  // fn_0091e990
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0091ff30
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_009200e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00920260
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules_2();  // fn_0091ecf0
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

WcOceaniaQualifyingObject::WcOceaniaQualifyingObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->team_label_kind = 4;
    self->higher_division_id = (s32)WORLD_CUP_ASIAN_QUALIFYING_SECTION;
    self->lower_division_id = WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION;
    self->rule_book_index = 0;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 2000) % 4 != 0);
    }
    self->is_stage_created = 0;
    self->importance_rating = 10;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->collect_entrants_wc_oceania_league();
        self->stage = (char *)3;
        compstats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = compstats;
        if (compstats == 0) {
            REPORT_ERROR(wc_oceania_league_source, 99);
        } else {
            ((WcOceaniaLeague *)self)->rank_entrants();
            self->group_index = -1;
            self->current_stage = (Club *)-1;
            s32 stage_total = (s32)self->stage;
            if (stage_total > 0) {
                self->child_stages = (char *)allocate(stage_total * 4);
            } else {
                self->child_stages = 0;
            }
            if (((WcOceaniaLeague *)self)->set_up_rules() == 0) {
                REPORT_ERROR(wc_oceania_league_source, 117);
            } else {
                if (self->setup_league_table_wc_oceania_league() == 0) REPORT_ERROR(wc_oceania_league_source, 124);
            }
        }
    }
}

// fn_0091e1c0 exact
Competition *get_finals_competition_wc_oceania_league()
{
    return &competitions[FIFA_WORLD_CUP];
}

// fn_0091e1e0 exact
WcOceaniaLeague *WcOceaniaLeague::delete_this(u32 flags)
{
    WcOceaniaLeague *self = this;
    self->destroy_wc_oceania_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0091e200 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct WcOceaniaLeagueBase : LeagueBase {  // fn_0091e200
    virtual ~WcOceaniaLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wc_oceania_league();  // fn_0091ef40
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_oceania_league();  // fn_0091f3d0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0091fd20
    virtual void save_extra_data();  // fn_00914410
    virtual void advance_stage_wc_oceania_league();  // fn_0091f0d0
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_0091edc0
    virtual void get_round_schedule();  // fn_0091e2e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0091e840
    virtual void write_outcome_news();  // fn_0091e990
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0091ff30
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_009200e0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_00911b80
    virtual void get_qualification_code();  // fn_00920260
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules();  // fn_0091ecf0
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

WcOceaniaLeagueBase::~WcOceaniaLeagueBase()
{
    void *self = (void *)this;
    char *pointer;
    ((League *)self)->free_table((NewsObject2 *)0);
    pointer = (char *)*(u32 *)((u32)self + 0xbau);
    if (pointer != 0u) {
        free_memory((s32)pointer);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    pointer = (char *)*(u32 *)((u32)self + 0xefu);
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    u32 count = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)count >= 0) {
        do {
            pointer = (char *)*(u32 *)((u32)self + 0x0cu);
            pointer = (char *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            count = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)count);
    }
    pointer = (char *)*(u32 *)((u32)self + 0x0cu);
    if (pointer != 0u) {
        free_memory((s32)pointer);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    pointer = (char *)*(u32 *)((u32)self + 8u);
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_0091e2e0 exact
s32 WcOceaniaLeague::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 5;
        *(s16 *)out_name_id = stage != -1 ? 1001 : 1000;
        s32 group_rounds = allocate(325);
        if (group_rounds == 0) {
            REPORT_ERROR(wc_oceania_league_source, 193);
            return 0;
        }
        set_round_date(group_rounds, 0, 7, 3, 1, 5, 1, this->year, 1);
        set_round_draw(group_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 1, 9, 3, 1, 0, 2, this->year, 1);
        set_round_draw(group_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 2, 11, 3, 1, 2, 2, this->year, 1);
        set_round_draw(group_rounds, 2, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 3, 14, 3, 1, 5, 1, this->year, 1);
        set_round_draw(group_rounds, 3, 2, -1, -1, -1, 0);
        set_round_date(group_rounds, 4, 16, 3, 1, 0, 2, this->year, 1);
        set_round_draw(group_rounds, 4, 2, -1, -1, -1, 0);
        if (stage == -1) {
            set_round_draw(group_rounds, 0, 0, 5, 1, 3, 128);
            set_round_draw(group_rounds, 0, 1, 5, 2, 3, 128);
            set_round_draw(group_rounds, 1, 0, 1, 1, 3, 128);
            set_round_draw(group_rounds, 1, 1, 1, 0, 3, 128);
            set_round_draw(group_rounds, 2, 0, 4, 1, 3, 128);
            set_round_draw(group_rounds, 2, 1, 4, 2, 3, 128);
            set_round_draw(group_rounds, 3, 0, 6, 1, 3, 128);
            set_round_draw(group_rounds, 3, 1, 6, 2, 3, 128);
            set_round_draw(group_rounds, 4, 0, 1, 1, 3, 128);
            set_round_draw(group_rounds, 4, 1, 1, 2, 3, 128);
            return group_rounds;
        }
        set_round_draw(group_rounds, 0, 0, 6, 1, 3, 256);
        set_round_draw(group_rounds, 0, 1, 6, 2, 3, 256);
        set_round_draw(group_rounds, 1, 0, 2, 1, 3, 256);
        set_round_draw(group_rounds, 1, 1, 2, 2, 3, 256);
        set_round_draw(group_rounds, 2, 0, 5, 1, 3, 256);
        set_round_draw(group_rounds, 2, 1, 5, 2, 3, 256);
        set_round_draw(group_rounds, 3, 0, 0, 1, 3, 256);
        set_round_draw(group_rounds, 3, 1, 0, 2, 3, 256);
        set_round_draw(group_rounds, 4, 0, 2, 1, 3, 256);
        set_round_draw(group_rounds, 4, 1, 2, 2, 3, 256);
        return group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 0;
        CupRound *final_round = (CupRound *)allocate(104);
        if (final_round == 0) {
            REPORT_ERROR(wc_oceania_league_source, 267);
            return 0;
        }
        set_round_day((s32)final_round, 0, 28, 3, 1, 3, this->year);
        set_round_dates_with_time((s32)final_round, 0, 20, 5, 1, 2, 2, this->year, 0);
        final_round->team_count = 2;
        final_round->new_entrant_count = 2;
        final_round->round_name_id = 150;
        final_round->fixture_round_number = 0;
        final_round->draw_rule_flags = 0;
        final_round->first_match_rule_flags = 0;
        final_round->fixture_priority = 10;
        final_round->tie_count = 1;
        final_round->match_rule_flags = 3;
        final_round->first_new_entrant = 0;
        final_round->max_replays = 0;
        final_round->legs_per_tie = 2;
        final_round->replay_delay_days = 4;
        final_round->match_prize_money = 0;
        final_round->winner_prize_money = 0;
        final_round->loser_prize_money = 0;
        return (s32)final_round;
    }
    if (stage == 2) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 1;
        *(s16 *)out_name_id = 160;
        CupRound *playoff = (CupRound *)allocate(104);
        if (playoff == 0) {
            REPORT_ERROR(wc_oceania_league_source, 308);
            return 0;
        }
        set_round_day((s32)playoff, 0, 23, 10, 1, 3, this->year);
        set_round_dates_with_time((s32)playoff, 0, 2, 11, 1, 5, 1, this->year, 0);
        playoff->team_count = 2;
        playoff->new_entrant_count = 2;
        playoff->round_name_id = 0;
        playoff->fixture_round_number = 0;
        playoff->draw_rule_flags = 0;
        playoff->first_match_rule_flags = 0;
        playoff->fixture_priority = 10;
        playoff->tie_count = 1;
        playoff->match_rule_flags = 3;
        playoff->first_new_entrant = 0;
        playoff->max_replays = 0;
        playoff->legs_per_tie = 2;
        playoff->replay_delay_days = 7;
        playoff->match_prize_money = 0;
        playoff->winner_prize_money = 0;
        playoff->loser_prize_money = 0;
        return (s32)playoff;
    }
    return 0;
}

// fn_0091e840 exact
s32 WcOceaniaLeague::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (stage < 1) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 20);
            return 0;
        }
        if (outcome == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 20);
            competition_manager->activate_next_competition(club->nation);
            return 0;
        }
    } else {
        if (stage == 1) {
            if (outcome == 1) {
                staff_records->add_club_achievement(club, this->competition, 160, 0, 30);
                return 0;
            }
            if (outcome != 2 && outcome != -1) {
                return 0;
            }
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 30);
            competition_manager->activate_next_competition(club->nation);
        } else {
            if (stage != 2) {
                return 0;
            }
            if (outcome == 1) {
                staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
                ((WorldCup *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->add_qualified_club(club);
                *(s8 *)out_status = 4;
                return 0;
            }
            if (outcome != 2) {
                return 0;
            }
            staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 100);
            competition_manager->activate_next_competition(club->nation);
        }
    }
    return 0;
}

// fn_0091e990 plays
s8 WcOceaniaLeague::write_outcome_news(s32 club_index, s32 outcome, s8 stage, s16 name_id, Fixture *match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    if (stage < 1) {
        if ((s8)outcome == 6) {
            if (is_history != 0) {
                s32 offset = club_index * 581;
                format_text(text_buffer, wc_oceania_league_write_outcome_news_text_1, ((Club *)(offset + (s32)clubs))->short_name_gender, ((Club *)(offset + (s32)clubs))->short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, &clubs->short_name[offset], this->competition->name);
                news->set_text(text_buffer);
                news->add_replacement(&clubs->short_name[offset], 2005, offset + (s32)clubs);
                return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            }
            format_text(text_buffer, wc_oceania_league_write_outcome_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
        } else {
            if ((s8)outcome == -2) {
                return format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
            }
            return outcome;
        }
    } else if (stage == 1) {
        if (is_history != 0) {
            return (s32)format_cup_result_news((Club *)club_index, match, leg, outcome, tie, news);
        }
        s32 scaled_index = club_index * 9;
        if ((s8)outcome == 1) {
            format_text(text_buffer, wc_oceania_league_write_outcome_news_text_3, *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index * 64]);
        } else {
            format_text(text_buffer, wc_oceania_league_write_outcome_news_text_4, *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index * 64]);
        }
    } else if (name_id == 160) {
        if (is_history != 0) {
            return (s32)format_cup_result_news((Club *)club_index, match, leg, outcome, tie, news);
        }
        s32 scaled_index_two = club_index * 9;
        if ((s8)outcome == 1) {
            format_text(text_buffer, wc_oceania_league_write_outcome_news_text_5, *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index_two * 64]);
        } else {
            format_text(text_buffer, wc_oceania_league_write_outcome_news_text_6, *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + scaled_index_two * 64 + (s32)clubs + 82), &clubs->short_name[club_index * 5 + scaled_index_two * 64]);
        }
    } else {
        return stage;
    }
    news->set_text(text_buffer);
    return (s32)news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
}

// fn_0091ec00 exact
u32 League::setup_league_table_wc_oceania_league()
{
    char file_type[256];
    char file_name[256];
    char *memory;
    this->team_count = 5;
    memory = (char *)allocate(295);
    this->table_entries = (LeagueTableEntry *)memory;
    if (memory == 0) {
        split_path(wc_oceania_league_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 587);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 i = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(i, (Club *)*(s32 *)(*(s32 *)((s32)this + 239) + i * 8), 0, 0);
            i++;
        } while (i < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_0091ecf0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 WcOceaniaLeague::set_up_rules()
{
    this->points_for_win = 3;
    this->field_c7 = 3;
    this->field_43 = 2;
    this->field_4a = 3;
    this->field_c6 = 2;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->sort_rules = 1;
    this->field_be = 1;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    Date start_date(15, 0, this->year, 5);
    this->field_b6 = start_date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_0091edc0 exact
void WcOceaniaLeague::describe_stage(char *out_text, s32 size, s16 name_id, s32 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_oceania_league_source, 656);
        return;
    }
    if (name_id >= 1000 && name_id <= 1001) {
        format_text(out_text, stage_name_format_6);
    } else {
        if (name_id == 0) {
            if (outcome == 1) {
                format_text(out_text, wc_oceania_league_describe_stage_text_1, *(s8 *)(record + 55), empty_text);
                return;
            }
            if (outcome == 2) {
                format_text(out_text, stage_name_format_4);
                return;
            }
            format_text(out_text, stage_name_text_214);
            return;
        }
        if (name_id == 160) {
            if (outcome == 1) {
                format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
                return;
            }
            format_text(out_text, playoff_label);
        }
    }
}

// fn_0091ef40 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, ListEntrants, void, ());
SLOT(35, GetSlot34Value, s32, ());

void League::start_new_season_wc_oceania_league()
{
    char unused[256];
    char unused_2[256];
    CompStats *compstats;
    char *entrant_block;
    char *fixtures;
    this->season_recorded = 0;
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    entrant_block = (char *)*(s32 *)((s32)this + 239);
    if (entrant_block != 0) {
        free_memory((s32)entrant_block);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    free_memory((s32)this->child_stages);
    compstats = this->stats;
    this->current_stage = (Club *)-1;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    this->is_stage_created = 0;
    this->current_stage = (Club *)-1;
    collect_entrants_wc_oceania_league();
    ((ListEntrants *)this)->call();
    this->stage = (char *)3;
    this->child_stages = (char *)allocate(12);
    if (((GetSlot34Value *)this)->call() == 0) {
        REPORT_ERROR(wc_oceania_league_source, 773);
        return;
    }
    if (setup_league_table_wc_oceania_league() == 0) {
        REPORT_ERROR(wc_oceania_league_source, 780);
        return;
    }
}

// fn_0091f0d0 exact
SLOT(4, V10_0, s8, (s32, s32));

void WcAsiaLeague::advance_stage_wc_oceania_league()
{
    char unused[256];
    char unused_2[256];
    if (this->current_stage != 1 || ((V10_0 *)((s32 *)competition_objects)[WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION])->call(1, 1) != 0) {
        s32 stage = this->current_stage;
        if (stage >= this->stage_count - 1) {
            REPORT_ERROR(wc_oceania_league_source, 809);
            return;
        }
        s32 next = stage + 1;
        this->current_stage = next;
        switch (next) {
        case 2:
            build_intercontinental_playoff();
            return;
        case 1:
            build_final();
            break;
        }
    }
}

// fn_0091f1a0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_first_stage()
{
    u8 frame[4];
    s32 stage_flags;
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    s32 *slot;
    s16 size = *(s8 *)&this->entry_list != 1 ? 5 : 4;
    *(s8 *)&stage_flags = 1;
    *(s8 *)((u8 *)&stage_flags + 1) = 0;
    *(s8 *)((u8 *)&stage_flags + 2) = 0;
    s32 count = size;
    *(s8 *)((u8 *)&stage_flags + 3) = 0;
    s32 teams = allocate(count * 4);
    if (teams == 0) {
        REPORT_ERROR(wc_oceania_league_source, 853);
        result = 0;
    } else {
        s32 i = 0;
        if (count > 0) {
            slot = (s32 *)teams;
            do {
                i++;
                *slot = *(s32 *)(*(s32 *)((s32)this + 239) + i * 8 - 4);
                slot++;
            } while (i < count);
        }
        s32 fixtures = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&stage_name_id, 0);
        *(s32 *)this->child_stages = (s32)new LeagueStageObject((s32)this, size, teams, 1, (s32)this->competition, fixtures, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&stage_flags, this->year, 0, stage_name_id, this->importance_rating, 4, 0, this->table_rule_flags, -1, 0, 2);
        free_memory(teams);
        free_memory(fixtures);
        StageList *stages = (StageList *)this->child_stages;
        if (stages->first_stage == 0) {
            REPORT_ERROR(wc_oceania_league_source, 875);
            result = 0;
        } else {
            this->current_stage = 0;
            ((League *)stages->first_stage)->send_group_draw_news();
            result = 1;
        }
    }
    return result;
}

// fn_0091f3d0 exact
struct Words2 {
    u32 at[2];
};

s8 League::update_for_date_wc_oceania_league(Date *date, NewsObject2 *news)
{
    s32 packed_date;
    s32 unused = date->leap;
    Date today = *date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 draw_year = draw_date.year;
    *(Words2 *)&packed_date = *(Words2 *)date;
    s32 draw_day = *(s32 *)&draw_date;
    if (date_earlier((u32)&packed_date, (u32)&draw_date) != 0) {
        return (s8)0;
    }
    *(Words2 *)&packed_date = *(Words2 *)date;
    if ((*(s16 *)((u8 *)&packed_date + 2) == draw_year && (s16)packed_date == (s16)draw_day || date->year == 2001) && this->is_stage_created == 0 && news != 0) {
        competition_manager->clear_continent_competitions(&continents[OCEANIA], 0);
        for (s16 i = 0; i < this->team_count; i++) {
            competition_manager->set_nation_competition(this->table_entries[i].club->nation, this->competition);
        }
        s16 j = 0;
        if (*(s32 *)((s32)this + 243) > 0) {
            s32 entry_index = 0;
            do {
                s32 team = ((s32 *)*(s32 *)((s32)this + 239))[entry_index];
                if (team != 0) {
                    competition_manager->set_nation_competition((Nation *)*(s32 *)(team + 83), this->competition);
                }
                j++;
                entry_index = j;
            } while (entry_index < *(s32 *)((s32)this + 243));
        }
        s32 made = make_fixture_list();
        if (made == 0) {
            REPORT_ERROR(wc_oceania_league_source, 932);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(wc_oceania_league_source, 939);
            return (s8)0;
        }
        build_first_stage();
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date(date, news);
}

// fn_0091f640 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void WcAsiaLeague::build_final()
{
    u8 frame__4[4];
    u8 frame__0[4];
    Cup *cup;
    s32 *teams;
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_oceania_league_source, 974);
        return;
    }
    *teams = (s32)get_team_entry(0)->club;
    teams[1] = (s32)((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(0)->club;
    s32 fixtures = ((V3c_0 *)this)->call(1, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages->second_stage = (s32)new CupStageObject((s32)this, 2, (s32)teams, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 1, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = (Cup *)this->stages->second_stage;
    if (cup == 0) {
        REPORT_ERROR(wc_oceania_league_source, 995);
        return;
    }
    cup->advance_to_round(0);
}

// fn_0091f800 plays alone
#include "game.h"
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
void before() {}
#pragma pack(1)

void WcAsiaLeague::build_intercontinental_playoff()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[1036];
    } locals;
    u8 frame[4];
    Cup *cup;
    s32 value;
    s32 fixtures;
    s32 *teams;
    Cup *stage_object;
    s32 found;
    s32 j;
    s32 other_entries;
    s32 other_table;
    s32 other_count;
    s8 *other_status;
    s32 i;
    EntrantList *ties;
    Cup *final_tie;
    s32 count;
    s8 *status_byte;
    value = 0;
    other_table = *(s32 *)((s32)competition_objects + WORLD_CUP_SOUTH_AMERICAN_QUALIFYING_SECTION * 4);
    teams = (s32 *)allocate(8);
    if (teams == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1027);
        return;
    }
    final_tie = (Cup *)this->stages->second_stage;
    i = 0;
    count = final_tie->team_count;
    found = 0;
    if (count > 0) {
        ties = final_tie->entrants;
        status_byte = &ties->finishing_place;
        do {
            if (*status_byte == 1) {
                found = 1;
                *teams = *(s32 *)((s32)ties + i * 6);
                break;
            }
            i++;
            status_byte += 6;
        } while (i < count);
    }
    j = 0;
    other_count = *(s16 *)(other_table + 62);
    if (other_count > 0) {
        other_entries = *(s32 *)(other_table + 177);
        other_status = (s8 *)(other_entries + 55);
        do {
            if (*other_status == 1) {
                found++;
                teams[found - 1] = *(s32 *)(other_entries + j * 59);
                break;
            }
            j++;
            other_status += 59;
        } while (j < other_count);
    }
    if (found != 2) {
        REPORT_ERROR(wc_oceania_league_source, 1055);
        free_memory((s32)teams);
        return;
    }
    fixtures = ((V3c_0 *)this)->call(*(s8 *)&this->current_stage, (u32)&locals.part_8, (u32)&locals.part_4, 0);
    value = 0;
    stage_object = (Cup *)new CupStageObject((s32)this, 2, (s32)teams, locals.part_8, (s32)this->competition, fixtures, this->year, *(s8 *)&this->current_stage, 4, locals.part_4, 20, 0, 0, 0, 0);
    ((s32 *)this->stages)[this->current_stage] = (s32)stage_object;
    free_memory((s32)teams);
    free_memory(fixtures);
    cup = (Cup *)((s32 *)this->stages)[this->current_stage];
    if (cup == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1073);
        return;
    }
    cup->advance_to_round(0);
}

// fn_0091fa80 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_entrants_wc_oceania_league()
{
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Club *holder;
    Nation *nation;
    Continent *nation_continent;
    char *memory;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    s32 count = 0;
    s32 first_host = -1;
    *(s32 *)((s32)this + 243) = 10;
    *(s8 *)&this->entry_list = 0;
    this->matches_per_team = -1;
    hosts = host_countries;
    s32 second_host = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1106);
    } else {
        s8 host_total = hosts->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&first_host, (u32)&second_host, 1);
        s8 i = 0;
        if (host_total > 0) {
            while (1) {
                s32 host_id = (&first_host)[i];
                if (host_id != -1) {
                    continent = nations[host_id].continent;
                    if (continent != 0 && continent->id == OCEANIA) {
                        *(s8 *)&this->entry_list += 1;
                    }
                    i++;
                    if (i >= host_total) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0) {
        holder_nation = holder->nation;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && holder_continent->id == OCEANIA) {
                s32 holder_nation_id = holder_nation->id;
                if (holder_nation_id != first_host && holder_nation_id != second_host) {
                    *(s8 *)&this->entry_list += 1;
                }
            }
        }
    }
    s32 entry_total = -*(s8 *)&this->entry_list + 10;
    *(s32 *)((s32)this + 243) = entry_total;
    memory = (char *)allocate(entry_total * 4);
    *(s32 *)((s32)this + 239) = (s32)memory;
    if (memory == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1153);
        return 0;
    }
    nation = nations;
    for (s16 j = 0; j < nation_count; j = j + 1, nation = nation + 1) {
        nation_continent = nation->continent;
        if (nation_continent != 0 && nation_continent->id == OCEANIA) {
            s32 nation_id_check = nation->id;
            if (nation_id_check != NEW_CALEDONIA && nation_id_check != PAPUA_NEW_GUINEA && count < *(s32 *)((s32)this + 243)) {
                nation_team = get_national_team(nation);
                s32 nation_id = nation->id;
                if (nation_id != first_host && nation_id != second_host && nation_team != holder) {
                    count++;
                    ((s32 *)*(s32 *)((s32)this + 239))[count - 1] = (s32)nation_team;
                }
            }
        }
    }
    if (count != *(s32 *)((s32)this + 243)) {
        return 0;
    }
    here::sort_array(*(s32 *)((s32)this + 239), count, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}

// fn_0091fd20 exact
s32 WcOceaniaLeague::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *memory;
    if (read_file((s32)this + 238, 1, 1, file) != 1) {
        REPORT_ERROR(wc_oceania_league_source, 1208);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_oceania_league_source, 1216);
        return 0;
    }
    memory = (char *)allocate(this->entrant_count * 4);
    this->entrants = memory;
    if (memory == 0) {
        REPORT_ERROR(wc_oceania_league_source, 1224);
        return 0;
    }
    s32 read_count = read_file((s32)memory, 4, this->entrant_count, file);
    if (read_count != this->entrant_count) {
        REPORT_ERROR(wc_oceania_league_source, 1232);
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

// fn_0091ff30 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 WcOceaniaLeague::rank_entrants()
{
    char unused[512];
    Preferences *sorted;
    s32 result;
    if (this->statistics == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_oceania_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1322);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    sorted = (Preferences *)allocate(this->entrant_count * 4);
    if (sorted == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wc_oceania_league_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1330);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    memcpy((s32 *)sorted, (s32 *)this->entrants, this->entrant_count * 4);
    here::sort_array((s32)sorted, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)sorted->id, 1);
    this->statistics->add_club_result(sorted->favourite_clubs[0], 2);
    this->statistics->add_club_result(sorted->favourite_clubs[1], 3);
    this->statistics->add_club_result(sorted->favourite_clubs[2], 3);
    this->statistics->add_club_result(sorted->disliked_clubs[0], 5);
    this->statistics->add_club_result(sorted->disliked_clubs[1], 5);
    this->statistics->add_club_result(sorted->disliked_clubs[2], 7);
    this->statistics->add_club_result((Club *)sorted->favourite_staff[0], 7);
    this->statistics->add_club_result((Club *)sorted->favourite_staff[1], 9);
    if (this->entrant_count == 10) {
        this->statistics->add_club_result((Club *)sorted->favourite_staff[2], 10);
    }
    return here::free_memory((s32)sorted);
}

// fn_009200e0 plays
char *WcOceaniaLeague::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    record = this->statistics->find_club_record(club);
    if (stage < 1) {
        u32 top_index = second_place - 1;
        switch ((s32)top_index) {
        case 0:
        case 1:
            second_place = 1;
            break;
        case 2:
            second_place = 5;
            break;
        case 3:
            second_place = 7;
            break;
        case 4:
            second_place = 9;
            break;
        case 5:
            second_place = 11;
            break;
        default:
            break;
        }
        u32 last_index = last_place - 1;
        switch ((s32)last_index) {
        case 0:
        case 1:
            last_place = 3;
            break;
        case 2:
            last_place = 5;
            break;
        case 3:
            second_place = 7;
            break;
        case 4:
            second_place = 9;
            break;
        case 5:
            second_place = 11;
            break;
        }
        u32 second_index = top_place - 1;
        switch ((s32)second_index) {
        case 0:
            record[116] = second_place;
            record[115] = 1;
            record[117] = last_place;
            return record;
        case 1:
            record[116] = second_place;
            record[115] = 3;
            record[117] = last_place;
            return record;
        case 2:
            record[116] = second_place;
            record[115] = 8;
            record[117] = last_place;
            return record;
        case 3:
            record[116] = 7;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        case 4:
            record[116] = 9;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        case 5:
            record[116] = 11;
            record[115] = top_place;
            record[117] = last_place;
            return record;
        }
    }
    record[116] = second_place;
    record[115] = top_place;
    record[117] = last_place;
    return record;
}
