// wc_europe_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00918040 plays
char *WcEuropeLeague::set_club_status(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    s32 last_zone;
    record = this->statistics->find_club_record(club);
    if (stage != -1 && !(stage == 0 && this->qualifying_format < 2)) {
        if ((stage < 4 && this->qualifying_format < 2) || (stage < 3 && this->qualifying_format == 2)) {
            u32 second_index = second_place - 1;
            switch ((s32)second_index) {
            case 0:
            case 1:
                second_place = 1;
                break;
            case 2:
                second_place = 7;
                break;
            case 3:
                second_place = 10;
                break;
            default:
                break;
            }
            u32 last_index = last_place - 1;
            switch ((s32)last_index) {
            case 0:
            case 1:
                last_zone = 6;
                break;
            case 2:
                last_zone = 7;
                break;
            case 3:
                last_zone = 10;
                break;
            default:
                last_zone = last_place;
                break;
            }
            last_place = last_zone;
            u32 top_index = top_place - 1;
            switch ((s32)top_index) {
            case 0:
            case 1:
                record[116] = second_place;
                record[115] = 6;
                record[117] = last_zone;
                return record;
            case 2:
                record[116] = second_place;
                record[115] = 7;
                record[117] = last_zone;
                return record;
            case 3:
                record[116] = second_place;
                record[115] = 10;
                record[117] = last_zone;
                return record;
            }
        } else if ((stage == 4 && this->qualifying_format < 2) || (stage == 3 && this->qualifying_format == 2)) {
            s32 place_limit = -this->rounds + 3;
            if (second_place <= place_limit) {
                second_place = 1;
            }
            s32 last = 1;
            if (last_place > place_limit) {
                last = last_place;
            }
            last_place = last;
            if (top_place <= place_limit) {
                record[116] = second_place;
                record[115] = 1;
                record[117] = last;
                return record;
            }
        }
        record[116] = second_place;
        record[115] = top_place;
        record[117] = last_place;
        return record;
    }
    s8 first_value = 13;
    switch (second_place) {
    case 1:
        first_value = 1;
        break;
    }
    record[116] = first_value;
    record[115] = 13;
    record[117] = 13;
    return record;
}

// fn_00918200 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WcEuropeanQualifyingObject : LeagueObject {  // fn_00918200_009184c0
    WcEuropeanQualifyingObject(s16, s32);
    virtual ~WcEuropeanQualifyingObject();
    virtual void record_match_result_euro_champ_qual();  // fn_0057ffd0
    virtual void start_new_season_wc_europe_league();  // fn_00919430
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_europe_league();  // fn_0091a500
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0091a9f0
    virtual void save_extra_data();  // fn_0091ae80
    virtual void advance_stage();  // fn_00919620
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_009192c0
    virtual void get_round_schedule();  // fn_009185c0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00918980
    virtual void write_outcome_news();  // fn_00918b00
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0091b1b0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_0091b510
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_0091b6e0
    virtual void get_change_for_history();  // fn_0091b710
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules_2();  // fn_009191e0
    virtual void get_match_points();  // fn_0068aad0
    virtual void make_split_fixtures_wc_europe_league();  // fn_0091a7b0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

WcEuropeanQualifyingObject::WcEuropeanQualifyingObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->team_label_kind = 4;
    self->higher_division_id = (s32)WORLD_CUP_AFRICAN_QUALIFYING_SECTION;
    self->lower_division_id = -1;
    self->group_slots = 0;
    self->entry_list = 0;
    self->entrant_count = 0;
    self->has_marked_runners_up = 0;
    self->host_count = 1;
    self->rule_book_index = 0;
    if ((year - 2000) % 4 == 1) {
        self->year = year - 1;
    }
    if ((self->year - 2000) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 2000) % 4 != 0);
    }
    if (self->year < 2004) {
        self->year = 2004;
    }
    self->match_list = (LinkedList *)new ListObject();
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 36;
        self->collect_entrants_wc_europe_league();
        s8 host_count = self->host_count;
        if (host_count == 0) {
            self->stage = (char *)11;
        } else {
            if (host_count == 1) {
                self->stage = (char *)10;
            } else {
                if (host_count == 2) {
                    self->stage = (char *)10;
                } else {
                    if (host_count == 3) {
                        self->stage = (char *)9;
                    }
                }
            }
        }
        s32 stage_total = (s32)self->stage;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        if (stage_total > 0) {
            self->child_stages = (char *)allocate(stage_total * 4);
        } else {
            self->child_stages = 0;
        }
        self->is_stage_created = 0;
        if (((WcEuropeLeague *)self)->set_up_rules() == 0) {
            REPORT_ERROR(wc_europe_league_source, 127);
        } else {
            compstats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = compstats;
            if (compstats == 0) {
                REPORT_ERROR(wc_europe_league_source, 135);
            } else {
                if (year >= self->year) {
                    self->add_preset_fixtures();
                }
            }
        }
    }
}

// fn_009184a0 exact
WcEuropeLeague *WcEuropeLeague::delete_this(u32 arg)
{
    u32 *self = (u32 *)this;
    ((WcEuropeLeague *)self)->destroy_wc_europe_league();
    if ((*(u8 *)&arg & 1) != 0) {
        delete_object((s32)self);
    }
    return (WcEuropeLeague *)self;
}

// fn_009184c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct WcEuropeLeagueBase : LeagueBase {  // fn_009184c0
    virtual ~WcEuropeLeagueBase();
    virtual void record_match_result_euro_champ_qual();  // fn_0057ffd0
    virtual void start_new_season_wc_europe_league();  // fn_00919430
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_wc_europe_league();  // fn_0091a500
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0091a9f0
    virtual void save_extra_data();  // fn_0091ae80
    virtual void advance_stage();  // fn_00919620
    virtual void return_zero();  // fn_0048ce70
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_009192c0
    virtual void get_round_schedule();  // fn_009185c0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00918980
    virtual void write_outcome_news();  // fn_00918b00
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0091b1b0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_0091b510
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_elimination_code();  // fn_0091b6e0
    virtual void get_change_for_history();  // fn_0091b710
    virtual void get_finals_competition_wc_oceania_league();  // fn_0091e1c0
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules();  // fn_009191e0
    virtual void get_match_points();  // fn_0068aad0
    virtual void make_split_fixtures_wc_europe_league();  // fn_0091a7b0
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

WcEuropeLeagueBase::~WcEuropeLeagueBase()
{
    u32 *self = (u32 *)this;
    ((League *)self)->free_table((NewsObject2 *)0);
    CompScreens *pointer = (CompScreens *)*(u32 *)((u8 *)self + 0xbau);
    if (pointer != 0u) {
        free_memory((u32)pointer);
        *(u32 *)((u8 *)self + 0xbau) = 0u;
    }
    s32 limit = *(s32 *)(self + 12);
    u32 index = 0u;
    if (limit >= 0) {
        do {
            pointer = (CompScreens *)*&(*(u32 **)(self + 3))[index];
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            limit = *(s32 *)(self + 12);
            index++;
        } while ((s32)index <= limit);
    }
    pointer = (CompScreens *)self[3];
    if (pointer != 0u) {
        free_memory((u32)pointer);
        self[3] = 0u;
    }
    pointer = (CompScreens *)self[4];
    if (pointer != 0u) {
        pointer->delete_all_items();
        delete_object((u32)pointer);
    }
    pointer = (CompScreens *)self[2];
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((u32)pointer);
    }
    pointer = (CompScreens *)*(u32 *)((u8 *)self + 0xf7u);
    if (pointer != 0u) {
        free_memory((u32)pointer);
    }
    pointer = (CompScreens *)*(u32 *)((u8 *)self + 0xeeu);
    if (pointer != 0u) {
        free_memory((u32)pointer);
    }
}

// fn_009185c0 exact
CupRound *WcEuropeLeague::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage <= this->last_group) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 10;
        *(s16 *)out_name_id = stage + 1001;
        LeagueRound *group_rounds = (LeagueRound *)allocate(650);
        if (group_rounds == 0) {
            REPORT_ERROR(wc_europe_league_source, 219);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 2, 8, 0, 5, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 6, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 7, 9, 0, 5, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 3, 11, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 4, 24, 2, 1, 5, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 5, 28, 2, 1, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 5, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 6, 6, 5, 1, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 7, 2, 8, 1, 5, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 7, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 8, 6, 8, 1, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 9, 7, 9, 1, 5, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 9, 0, -1, -1, -1, 0);
        return (CupRound *)group_rounds;
    }
    if (stage == this->runners_up_index || stage != this->playoff_index) {
        return 0;
    }
    value = 0;
    if (out_is_knockout != 0) {
        *(s32 *)out_is_knockout = 0;
    }
    *(s16 *)out_rounds = 1;
    *(s16 *)out_name_id = 0;
    CupRound *playoff = (CupRound *)allocate(104);
    if (playoff == 0) {
        REPORT_ERROR(wc_europe_league_source, 277);
        return 0;
    }
    set_round_day((s32)playoff, 0, 11, 9, 1, 2, this->year);
    set_round_dates_with_time((s32)playoff, 0, 11, 10, 1, 5, 1, this->year, 0);
    playoff->round_name_id = 160;
    playoff->fixture_round_number = 0;
    playoff->draw_rule_flags = 0;
    playoff->first_match_rule_flags = 0;
    playoff->fixture_priority = 10;
    playoff->match_rule_flags = 3;
    playoff->first_new_entrant = 0;
    playoff->max_replays = 0;
    playoff->legs_per_tie = 2;
    playoff->replay_delay_days = 4;
    playoff->match_prize_money = 0;
    playoff->winner_prize_money = 0;
    playoff->loser_prize_money = 0;
    s8 host_count = this->host_count;
    if (host_count != 0 && host_count != 1) {
        playoff->team_count = 6;
        playoff->tie_count = 3;
        playoff->new_entrant_count = 6;
        return playoff;
    }
    playoff->team_count = 8;
    playoff->tie_count = 4;
    playoff->new_entrant_count = 8;
    return playoff;
    return 0;
}

// fn_00918980 exact
s32 WcEuropeLeague::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 out_status, s32 tie, s32 extra)
{
    if (!((this->playoff_index == -1 || stage >= this->playoff_index) && this->playoff_index != -1)) {
        if (outcome == 7) {
            staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 100);
            ((WorldCup *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->add_qualified_club(club);
            if (out_status != 0) {
                *(s8 *)out_status = 4;
            }
            competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
            return -1;
        }
        if (outcome == 1) {
            return -1;
        }
        if (outcome == -2) {
            return -1;
        }
    } else {
        if (stage == this->playoff_index) {
            if (outcome == 1) {
                staff_records->add_club_achievement(club, &competitions[FIFA_WORLD_CUP], 0, 0, 50);
                ((WorldCup *)((s32 *)competition_objects)[FIFA_WORLD_CUP])->add_qualified_club(club);
                competition_manager->queue_qualification(club, &competitions[FIFA_WORLD_CUP]);
                return -1;
            }
            if (outcome == 2) {
                staff_records->record_monthly_award(club, this->competition, *(s16 *)(tie + 50), *(s16 *)(tie + 48), 50);
                competition_manager->activate_next_competition(club->nation);
            }
        }
    }
    return 0;
}

// fn_00918b00 plays
s8 WcEuropeLeague::write_outcome_news(s32 club_index, s32 outcome, s32 stage, s16 name_id, Fixture *match, s32 tie, s32 is_first, s32 leg, s32 is_history, CompText *news)
{
    Competition *comp;
    s32 offset;
    if (name_id >= 1000 && name_id <= 1009) {
        if ((s8)outcome == 7) {
            if (is_history != 0) {
                return format_qualification_news(club_index, name_id, this->competition, 7, is_history, news);
            }
            format_text(text_buffer, qualify_competition_news_format, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
        } else {
            if ((s8)outcome == -2) {
                return format_qualification_news(club_index, name_id, this->competition, -2, is_history, news);
            }
            return name_id;
        }
    } else {
        if (name_id == 1020 && (s8)outcome == 7) {
            if (is_history != 0) {
                comp = this->competition;
                offset = club_index * 9;
                if (this->host_count == 1) {
                    format_text(text_buffer, euro_champ_qual_write_outcome_news_text_1, *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), comp->short_name_gender, comp->short_name_gender, &clubs->short_name[club_index * 5 + offset * 64], comp->name);
                } else {
                    format_text(text_buffer, euro_champ_qual_write_outcome_news_text_2, *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), *(s8 *)(club_index * 5 + offset * 64 + (s32)clubs + 82), comp->short_name_gender, comp->short_name_gender, &clubs->short_name[club_index * 5 + offset * 64], comp->name);
                }
                news->set_text(text_buffer);
                news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
                return (s32)news->add_replacement(this->competition->name, 2000, (s32)this->competition);
            }
        } else if (match != 0) {
            if (match->round_name_id == 164) {
                if (is_history != 0) {
                    return (s32)format_cup_result_news((Club *)club_index, match, leg, outcome, tie, news);
                }
                if ((s8)outcome != 1) {
                    format_text(text_buffer, euro_champ_qual_write_outcome_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club_index].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
                    news->set_text(text_buffer);
                    news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
                    return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
                }
            } else {
                return (s32)match;
            }
        } else {
            return (s32)match;
        }
        format_text(text_buffer, wc_europe_league_write_outcome_news_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, competitions[FIFA_WORLD_CUP].short_name_gender, clubs[club_index].short_name, competitions[FIFA_WORLD_CUP].short_name);
    }
    news->set_text(text_buffer);
    news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)news->add_replacement(competitions[FIFA_WORLD_CUP].short_name, 2000, (s32)&competitions[FIFA_WORLD_CUP]);
}

// fn_00918dd0 exact
s16 League::get_group_size_wc_europe_league(s8 group)
{
    char file_type[256];
    char file_name[256];
    u32 host_count = this->host_count;
    switch ((s32)host_count) {
    case 1:
        if (group == 2 || group == 4 || group == 6 || group == 7) return 6;
        break;
    case 2:
        if (group == 2 || group == 4 || group == 7) return 6;
        break;
    case 3:
        return group != 2 ? 6 : 5;
    default:
        split_path(wc_europe_league_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 607);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        break;
    case 0:
        break;
    }
    return 5;
}

// fn_00918ec0 plays

void League::draw_groups_wc_europe_league()
{
    char unused[512];
#pragma pack(push, 1)
    struct {
        u8 pad_0;
        s8 count;
        s8 limit;
        s8 round;
        u8 order[12];
        u8 used[10];
        s16 limit16;
    } frame;
#pragma pack(pop)
    s8 last_group;
    s16 i;
    s8 filled;
    s8 group;
    s32 filled_slot;
    s32 shuffles;
    s8 swap;
    s32 first_slot;
    s8 first;
    s32 second_slot;
    s8 second;
    s8 group_total;
    char *memory;
    s32 table_size;
    *(s8 *)frame.used = 0;
    *(s8 *)(frame.used + 1) = 0;
    last_group = this->last_group_index;
    *(s8 *)(frame.used + 2) = 0;
    frame.limit = last_group + 2;
    *(s8 *)(frame.used + 3) = 0;
    table_size = (s8)(frame.limit * 6) * 4;
    *(s8 *)(frame.used + 4) = 0;
    *(s8 *)(frame.used + 5) = 0;
    *(s8 *)(frame.used + 6) = 0;
    *(s8 *)(frame.used + 7) = 0;
    *(s8 *)(frame.used + 8) = 0;
    *(s8 *)(frame.used + 9) = 0;
    *(s8 *)frame.order = 0;
    *(s8 *)(frame.order + 1) = 1;
    *(s8 *)(frame.order + 2) = 2;
    *(s8 *)(frame.order + 3) = 3;
    *(s8 *)(frame.order + 4) = 4;
    *(s8 *)(frame.order + 5) = 5;
    *(s8 *)(frame.order + 6) = 6;
    *(s8 *)(frame.order + 7) = 7;
    *(s8 *)(frame.order + 8) = 8;
    *(s8 *)(frame.order + 9) = 9;
    frame.count = 0;
    memory = (char *)allocate(table_size);
    this->group_slots = (GroupClubSlots *)memory;
    if (memory == 0) {
        REPORT_ERROR(wc_europe_league_source, 635);
        return;
    }
    frame.round = 0;
    group_total = frame.limit;
    while (1) {
        if (frame.count < (s32)this->entrant_count) {
            shuffles = 20;
            do {
                first = random_below(group_total);
                second = random_below(group_total);
                second_slot = (u32)frame.order + second;
                first_slot = (u32)frame.order + first;
                shuffles--;
                swap = *(s8 *)first_slot;
                *(s8 *)first_slot = *(s8 *)((u32)frame.order + second);
                *(s8 *)second_slot = swap;
            } while (shuffles != 0);
            for (i = 0; i < frame.limit; i++) {
                if (frame.count >= (s32)this->entrant_count) {
                    break;
                }
                group = *(s8 *)((u32)frame.order + i);
                if (group < frame.limit) {
                    filled = *(s8 *)((u32)frame.used + group);
                    filled_slot = (u32)frame.used + group;
                    if (filled < this->get_group_size_wc_europe_league((s8)(group - 1))) {
                        *(s32 *)((s32)this->group_slots + filled * 4 + group * 24) = ((s32 *)this->entry_list)[frame.count];
                        frame.count++;
                        *(s8 *)filled_slot = filled + 1;
                    }
                }
            }
            frame.round++;
            if (frame.round >= 6) {
                break;
            }
            group_total = frame.limit;
        } else {
            break;
        }
    }
}

// fn_009190d0 exact
s32 League::init_group_clubs_wc_europe_league()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    s16 size = get_group_size_wc_europe_league(-1);
    this->team_count = size;
    allocate_2 = (char *)allocate(size * 59);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(wc_europe_league_source, allocate_2, allocate_2, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 690);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s16 team_count = this->team_count;
    s8 index = 0;
    this->matches_per_team = (team_count - 1) * this->times_played;
    if (team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->group_slots)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_009191e0 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 WcEuropeLeague::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    s[0xc2] = 3;
    ((League *)s)->times_played = 2;
    s[0x4a] = 3;
    s[0xc3] = 1;
    s[0xc4] = 0x0a;
    s[0x43] = 2;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 4;
    s[0xc8] = 5;
    s[0xbe] = 1;
    s[0xbf] = 0;
    s[0xc0] = 0;
    s[0xc1] = 0;
    s[0x49] = 7;
    Date o_temp(0x19, 2, (u16)(u32)((League *)s)->year, 5);
    u16 result_word = *(u16 *)&o_temp;
    VirtualTable *vtable = ((League *)s)->vtable;
    ((League *)s)->draw_day = result_word;
    ((League *)s)->draw_year_offset = 0;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))((u32)vtable + 0x3c);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    ((League *)s)->fixture_list = result;
    return 1;
}

// fn_009192c0 exact
void WcEuropeLeague::describe_stage(char *out_text, s32 size, s16 name_id, s16 round_value, s8 outcome, s32 record)
{
    char unused[256];
    char unused_2[256];
    if (size < 30) {
        REPORT_ERROR(wc_europe_league_source, 764);
        return;
    }
    if (name_id >= 1000 && name_id <= 1013) {
        if (outcome == 7) {
            format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
            return;
        }
        if (outcome == 1) {
            format_text(out_text, playoff_label);
            return;
        }
        format_text(out_text, stage_name_format_2);
        return;
    }
    if (round_value == 160) {
        if (outcome == 1) {
            format_text(out_text, stage_name_format_7, *(s8 *)(record + 55), empty_text);
            return;
        }
        format_text(out_text, playoff_label);
    }
}

// fn_00919430 exact
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_wc_europe_league()
{
    u8 frame[4];
    CompStats *compstats;
    char *fixtures;
    this->season_recorded = 0;
    free_table(0);
    fixtures = (char *)this->fixture_list;
    if (fixtures != 0) {
        free_memory((s32)fixtures);
        this->fixture_list = 0;
    }
    s32 presets = (s32)this->match_list;
    if (presets != 0) {
        ((CompScreens *)presets)->delete_all_items();
        delete_object(presets);
    }
    compstats = this->stats;
    if (compstats != 0) {
        compstats->close_stats_season(1);
    }
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    this->is_stage_created = 0;
    this->has_marked_runners_up = 0;
    collect_entrants_wc_europe_league();
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    free_memory((s32)this->child_stages);
    s8 host_count = this->host_count;
    if (host_count == 0) {
        this->stage = (char *)11;
    } else {
        if (host_count == 1) {
            this->stage = (char *)10;
        } else {
            if (host_count == 2) {
                this->stage = (char *)10;
            } else {
                if (host_count == 3) {
                    this->stage = (char *)9;
                }
            }
        }
    }
    this->child_stages = (char *)allocate((s32)this->stage * 4);
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(wc_europe_league_source, 874);
        return;
    }
    this->match_list = (LinkedList *)new ListObject();
}

// fn_00919620 exact
void WcEuropeLeague::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(wc_europe_league_source, 895);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    if (current_stage_2 == this->runners_up_index || current_stage_2 == this->playoff_index) {
        build_playoffs();
    }
}

// fn_009196d0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
struct Row { s32 at[6]; };
#pragma pack(push, 1)
struct Menu247 { u8 p[247]; union { s32 *list; s32 (*rows)[6]; }; s32 *row(s32 i) { return rows[i]; } };
#pragma pack(pop)
SLOT(15, DescribeStage, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wc_europe_league(s32 group, s32 teams, s16 size)
{
    s32 stage_name_id;
    s32 round_count;
    s32 team_list;
    s32 fixtures = ((DescribeStage *)this)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    if (teams == 0) {
        size = get_group_size_wc_europe_league(group);
        s32 count = size;
        team_list = allocate(count * 4);
        if (team_list == 0) {
            REPORT_ERROR(wc_europe_league_source, 935);
            return 0;
        }
        for (s32 i_2 = 0; i_2 < count; i_2++) {
            ((s32 *)team_list)[i_2] = ((Menu247 *)this)->rows[group + 1][i_2];
        }
    } else {
        if (fixtures != 0) {
            free_memory(fixtures);
        }
        fixtures = 0;
        team_list = teams;
    }
    ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, size, team_list, 2, (s32)this->competition, fixtures, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, stage_name_id, this->importance_rating, 4, 0, this->table_rule_flags, -1, 0, 2);
    if (((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(wc_europe_league_source, 963);
        return 0;
    }
    if (teams == 0) {
        free_memory(team_list);
    }
    if (fixtures != 0) {
        free_memory(fixtures);
    }
    this->current_stage = (Club *)group;
    ((League *)((s32 *)this->child_stages)[group])->send_group_draw_news();
    return 1;
}

// fn_00919910 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s32, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(26, V68_0, void, (s32, s32, s32, s32, s32));
SLOT(15, V3c_1, s32, (s8, s32, s32, s32));
void before() {}

void WcEuropeLeague::build_playoffs()
{
    s32 whole_frame[262];
    u8 frame[4];
    Cup *cup;
    s32 fixtures;
    s32 teams;
    Cup *stage_object;
    s32 runner_count;
    s32 source;
    s32 j;
    s32 i;
    s32 row_offset;
    s32 k;
    s32 offset;
    Club *club;
    s32 entry_base;
    s32 entry_address;
    Competition *competition;
    Club *bye_club;
    s32 pick;
    s32 m;
    s32 team_club;
    s32 *count;
    s32 entry_total;
    s32 count_2;
    TeamEntry *team_entry;
    s32 *count_3;
    s8 host_count;
    s32 entry_index;
    s32 entry_index_2;
    KnockoutStage *stage;
    s32 count_4;
    s32 stage_entry;
    LeagueTableEntry *stage_rows;
    s8 last_group;
    s8 playoff_index;
    s32 group;
    s32 group_2;
    s32 table;
    s32 i_2;
    s32 row_address;
    s32 table_entries;
    if (this->runners_up_index == -1) {
        group = -1;
        if (this->last_group >= -1) {
            do {
                if (group == -1) {
                    table = (s32)this;
                } else {
                    table = ((s32 *)this->stages)[group];
                }
                i_2 = 0;
                if (*(s16 *)(table + 62) > 0) {
                    group_2 = group;
                    do {
                        table_entries = *(s32 *)(table + 177);
                        row_address = table_entries + i_2 * 59;
                        if (*(s8 *)(table_entries + i_2 * 59 + 55) != 7) {
                            staff_records->record_yearly_award((Club *)*(s32 *)row_address, this->competition, 1052, 100);
                            competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(*(s32 *)(table + 177) + i_2 * 59) + 83));
                            group_2 = group;
                        }
                        i_2++;
                    } while (i_2 < *(s16 *)(table + 62));
                    group = group_2;
                }
                group++;
            } while (group <= this->last_group);
        }
    } else {
        playoff_index = this->playoff_index;
        entry_index = -1;
        last_group = this->last_group;
        *whole_frame = -1;
        if (playoff_index == -1) {
            if (last_group >= -1) {
                do {
                    if (entry_index == -1) {
                        stage = (KnockoutStage *)this;
                    } else {
                        stage = (KnockoutStage *)((s32 *)this->stages)[entry_index];
                    }
                    count_4 = 0;
                    if (stage->team_count > 0) {
                        entry_index_2 = entry_index;
                        do {
                            stage_rows = stage->stage_teams;
                            stage_entry = (s32)&stage_rows[count_4];
                            if (stage_rows[count_4].outcome_status != 7) {
                                staff_records->record_yearly_award((Club *)*(s32 *)stage_entry, this->competition, 1052, 100);
                                competition_manager->activate_next_competition(stage->stage_teams[count_4].club->nation);
                                entry_index_2 = entry_index;
                            }
                            count_4++;
                        } while (count_4 < stage->team_count);
                        entry_index = entry_index_2;
                    }
                    entry_index++;
                } while (entry_index <= this->last_group);
            }
        } else {
            host_count = this->host_count;
            runner_count = host_count != 0 && host_count != 1 ? 6 : 8;
            entry_total = (s16)runner_count + 1;
            teams = allocate(entry_total * 4);
            count_2 = 0;
            if (teams == 0) {
                REPORT_ERROR(wc_europe_league_source, 1092);
            } else {
                source = ((s32 *)this->stages)[this->runners_up_index];
                if (entry_total > 0) {
                    count_3 = (s32 *)teams;
                    do {
                        team_entry = ((WcAsiaLeague *)source)->get_team_entry(count_2);
                        count_2++;
                        *count_3 = (s32)team_entry->club;
                        count_3++;
                    } while (count_2 < entry_total);
                }
                pick = random_below(entry_total);
                bye_club = (Club *)((s32 *)teams)[pick];
                ((s32 *)teams)[pick] = ((s32 *)teams)[(s16)runner_count];
                j = -1;
                if (this->last_group >= -1) {
                    do {
                        if (j == -1) {
                            source = (s32)this;
                        } else {
                            source = ((s32 *)this->stages)[j];
                        }
                        offset = 0;
                        for (k = 0; k < *(s16 *)(source + 62); offset += 59, k++) {
                            m = 0;
                            m = 0;
                            if ((s16)runner_count > 0) {
                                entry_address = *(s32 *)(source + 177) + offset;
                                team_club = *(s32 *)entry_address;
                                count = (s32 *)teams;
                                do {
                                    if (*count == team_club) {
                                        goto go_on_2;
                                    }
                                    count++;
                                    m++;
                                } while (m < (s16)runner_count);
                            }
                            entry_base = *(s32 *)(source + 177);
                            entry_address = entry_base + offset;
                            club = (Club *)*(s32 *)(entry_base + offset);
                            if (club != bye_club) {
                                if (*(s8 *)(entry_address + 55) != 7) {
                                    staff_records->record_yearly_award(club, this->competition, 1052, 100);
                                    competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(*(s32 *)(source + 177) + offset) + 83));
                                }
                                continue;
                            }
                        go_on_2:;
                            *(s8 *)(entry_address + 55) = 1;
                            if (((s32 *)teams)[m] == (s32)bye_club) {
                                competition = &competitions[(s32)WORLD_CUP_ASIAN_QUALIFYING_SECTION];
                            } else {
                                competition = this->competition;
                            }
                            staff_records->add_club_achievement((Club *)*(s32 *)(*(s32 *)(source + 177) + offset), competition, 0, 160, 30);
                            ;
                        }
                        j++;
                    } while (j <= this->last_group);
                }
                row_offset = 0;
                for (i = 0; i < *(s16 *)(source + 62) - (s16)runner_count; i = i + 1, row_offset = row_offset + 59) {
                    ((V68_0 *)this)->call(*(s32 *)(row_offset + *(s32 *)(source + 177)), -1, 1, 1, 1);
                }
                fixtures = ((V3c_1 *)this)->call(this->playoff_index, (u32)whole_frame, (u32)&whole_frame[2], 0);
                stage_object = (Cup *)new CupStageObject((s32)this, runner_count, teams, *whole_frame, (s32)this->competition, fixtures, this->year, this->playoff_index, 4, whole_frame[2], 20, 0, 0, 0, 0);
                ((s32 *)this->stages)[this->playoff_index] = (s32)stage_object;
                free_memory(teams);
                free_memory(fixtures);
                cup = (Cup *)((s32 *)this->stages)[this->playoff_index];
                if (cup == 0) {
                    REPORT_ERROR(wc_europe_league_source, 1183);
                } else {
                    cup->advance_to_round(0);
                    this->current_stage = this->playoff_index;
                }
            }
        }
    }
}

// fn_00919e30 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_entrants_wc_europe_league()
{
    char unused[256];
    char unused_2[256];
    Club *nation_team;
    Club *holder;
    Nation *nation;
    Continent *nation_continent;
    char *memory;
    char *old_list;
    Nation *holder_nation;
    Continent *holder_continent;
    Continent *continent;
    HostCountry *hosts;
    s32 count = 0;
    this->entrant_count = (char *)50;
    this->host_count = 0;
    this->matches_per_team = -1;
    hosts = host_countries;
    s32 host_nations = -1;
    s32 second_host_nation = -1;
    if (hosts == 0) {
        REPORT_ERROR(wc_europe_league_source, 1217);
    } else {
        s8 host_total = hosts->get_host_nations((MatchFixture *)FIFA_WORLD_CUP, (s16)(this->year + 2), (u32)&host_nations, (u32)&second_host_nation, 1);
        for (s8 i = 0; i < host_total; i++) {
            s32 host_id = (&host_nations)[i];
            if (host_id == -1) {
                break;
            }
            continent = nations[host_id].continent;
            if (continent != 0 && continent->id == EUROPE) {
                this->host_count++;
            }
        }
    }
    holder = get_latest_placed_club(&competitions[FIFA_WORLD_CUP], 0);
    if (holder != 0) {
        holder_nation = holder->nation;
        if (holder_nation != 0) {
            holder_continent = holder_nation->continent;
            if (holder_continent != 0 && holder_continent->id == EUROPE) {
                s32 holder_nation_id = holder_nation->id;
                if (holder_nation_id != host_nations && holder_nation_id != second_host_nation) {
                    this->host_count++;
                }
            }
        }
    }
    this->entrant_count = (char *)(-this->host_count + 50);
    old_list = (char *)this->entry_list;
    if (old_list != 0) {
        free_memory((s32)old_list);
    }
    memory = (char *)allocate(200);
    this->entry_list = (EntrantTrio *)memory;
    if (memory == 0) {
        REPORT_ERROR(wc_europe_league_source, 1268);
        return 0;
    }
    nation = nations;
    for (s16 j = 0; j < nation_count; j = j + 1, nation = nation + 1) {
        nation_continent = nation->continent;
        if (nation_continent != 0 && nation_continent->id == EUROPE && count < 50) {
            nation_team = get_national_team(nation);
            s32 nation_id = nation->id;
            if (nation_id != host_nations && nation_id != second_host_nation && nation_team != holder) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)nation_team;
            }
        }
    }
    if (count < (s32)this->entrant_count) {
        return 0;
    }
    here::sort_array((s32)this->entry_list, count, 4, (u32)compare_club_reputation_nulls_last);
    s8 host_number = this->host_count;
    if (host_number == 0) {
        this->last_group_index = 8;
        this->runners_up_stage = 9;
        this->playoff_stage = 10;
        return 1;
    }
    if (host_number == 1) {
        this->last_group_index = 7;
        this->runners_up_stage = 8;
        this->playoff_stage = 9;
    } else if (host_number == 2) {
        this->last_group_index = 7;
        this->runners_up_stage = 8;
        this->playoff_stage = 9;
    } else {
        this->last_group_index = 6;
        this->runners_up_stage = 7;
        this->playoff_stage = 8;
    }
    return 1;
}

// fn_0091a140 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100

void League::build_runners_up_table()
{
    u8 frame[4];
    s32 places;
    *(s8 *)&places = 1;
    *(s8 *)((u8 *)&places + 1) = 2;
    *(s8 *)((u8 *)&places + 2) = 5;
    *(s8 *)((u8 *)&places + 3) = 0;
    s16 early_1 = (s16)(this->last_group_index + 2);
    this->top_zone_places = 0;
    ((s32 *)this->child_stages)[this->runners_up_stage] = (s32)new LeagueStageObject((s32)this, early_1, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (u32)&places, (s32)&this->top_zone_places, this->year, this->runners_up_stage, 1020, 0, 4, 0, 2, -1, 0, 2);
    this->top_zone_places = 1;
    this->current_stage = (Club *)this->runners_up_stage;
    update_runners_up_table();
}

// fn_0091a240 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct MiniLeagueObject { u8 body[0xee]; MiniLeagueObject(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };  // fn_0088c6d0
struct V0_0 {  virtual void call(s32); };

u32 League::update_runners_up_table()
{
    s32 result;
    WcAsiaLeague *mini_league;
    League *table;
    Date first_date(this->fixture_list->day, (s16)(this->fixture_list->year_offset + this->year));
    Date last_date(this->fixture_list[this->round_count - 1].day, (s16)(this->fixture_list[this->round_count - 1].year_offset + this->year));
    s32 group = -1;
    if (group <= this->last_group_index) {
        s32 offset = 0;
        for (; group <= this->last_group_index; group++) {
            if (group > -1) {
                table = (League *)((s32 *)this->child_stages)[group];
            } else {
                table = this;
            }
            table->sort_table(0);
            Club *second_club = ((WcAsiaLeague *)table)->get_team_entry(1)->club;
            s32 teams = allocate(16);
            if (teams == 0) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(wc_europe_league_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1404);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
            for (s32 i = 0; i < 4; i++) {
                ((s32 *)teams)[i] = ((WcAsiaLeague *)table)->get_team_entry(i)->club->id;
            }
            mini_league = (WcAsiaLeague *)new MiniLeagueObject(4, teams, -1, -1, (u32)&first_date, (u32)&last_date, this->competition->id, this->points_for_win, this->points_for_draw, (s32)&this->sort_rules, (table->team_count - 1) * table->team_count * 2, (s32)this->match_list);
            s32 j = 0;
            while (j < 4) {
                if (mini_league->get_team_entry(j)->club == second_club) {
                    memcpy((s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + offset), (s32 *)(mini_league->table + j * 59), 59);
                    *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + offset + 9) = 0;
                    offset += 59;
                    *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + offset - 54) = 0;
                    break;
                }
                j++;
            }
            if (mini_league != 0) {
                ((V0_0 *)mini_league)->call(1);
            }
            free_memory(teams);
        }
    }
    return ((League *)((s32 *)this->child_stages)[this->runners_up_stage])->sort_table(0);
}

// fn_0091a500 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());
void before() {}

s8 League::update_for_date_wc_europe_league(s32 date, NewsObject2 *news)
{
    u8 text[8];
    s8 result;
    s32 stored_day;
    s32 group_total;
    s32 i;
    s8 host_count;
    NewsObject2 *left_button_down_2;
    s32 draw_day;
    s32 date_day_and_year;
    u16 draw_year;
    s32 today_day;
    u16 today_year;
    s32 date_field;
    date_field = *(s32 *)(date + 4);
    Date today = *(Date *)date;
    Date draw_date(this->draw_day, (s16)(this->draw_year_offset + this->year));
    draw_year = *(u16 *)&draw_date.year;
    *(Words2 *)text = *(Words2 *)date;
    today_day = *(s32 *)text;
    today_year = *(u16 *)&text[2];
    if (today_year >= draw_year) {
        draw_day = *(s32 *)&draw_date;
        if (today_year <= draw_year) {
            left_button_down_2 = 0;
            if ((s16)today_day < (s16)draw_day) {
                result = 0;
                return result;
            }
        }
        *(Words2 *)text = *(Words2 *)date;
        date_day_and_year = *(s32 *)text;
        if (*(s16 *)&text[2] == (s16)draw_year && (s16)date_day_and_year == (s16)draw_day && this->is_stage_created == left_button_down_2 && news != left_button_down_2) {
            draw_groups_wc_europe_league();
            if (init_group_clubs_wc_europe_league() == 0) {
                {
                    char file_name[256];
                    char file_type[256];
                    split_path(wc_europe_league_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 1479);
                    show_message(error_title, message_text, (s32)left_button_down_2);
                    left_button_down = (s32)left_button_down_2;
                }
                result = 0;
                return result;
            }
            if (make_fixture_list() == 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(wc_europe_league_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 1485);
                    show_message(error_title, message_text, (s32)left_button_down_2);
                    left_button_down = (s32)left_button_down_2;
                }
                result = 0;
                return result;
            }
            if (sort_table(left_button_down_2) == 0) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(wc_europe_league_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 1492);
                    show_message(error_title, message_text, (s32)left_button_down_2);
                    left_button_down = (s32)left_button_down_2;
                }
                result = 0;
                return result;
            }
            host_count = this->host_count;
            if (host_count == 0) {
                group_total = 10;
            } else if (host_count != 1 && host_count != 2) {
                group_total = 8;
            } else {
                group_total = 9;
            }
            for (i = 0; i < (s16)group_total - 1; i++) {
                build_group_stage_wc_europe_league(i, 0, 6);
            }
            free_memory((s32)this->group_slots);
            this->group_slots = 0;
            build_runners_up_table();
            ((V5c_0 *)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->entrant_count = 0;
            this->is_stage_created = (NewsObject2 *)1;
        } else {
            *(Words2 *)text = *(Words2 *)&game_date;
            stored_day = *(s32 *)text;
            if (*(s16 *)&text[2] == this->field_cb && (s16)stored_day == this->last_result_date) {
                update_runners_up_table();
            }
        }
        result = update_league_for_date((Date *)date, news);
        return result;
    }
    ;
    result = 0;
    return result;
}

// fn_0091a7b0 exact
struct T {
    u32 mark_qualified_runners_up();  // fn_0091a7e0
};
SLOT(4, V10_0, u32, (u32, u32));

u32 League::make_split_fixtures_wc_europe_league()
{
    League *self = this;
    self->update_table_status();
    u32 runners_up_flag = self->has_marked_runners_up;
    if (runners_up_flag) {
        return runners_up_flag;
    }
    VirtualTable *table = self->vtable;
    runners_up_flag = ((V10_0 *)self)->call(1, 0);
    if ((u8)runners_up_flag) {
        runners_up_flag = ((T *)self)->mark_qualified_runners_up();
    }
    return runners_up_flag;
}

// fn_0091a7e0 plays
SLOT(17, V44_0, void, (s32, s32, s32, s32, s32, s32));

void League::mark_qualified_runners_up()
{
    char unused[512];
    s32 source;
    League *table;
    if (this->has_marked_runners_up == 0) {
        this->has_marked_runners_up = 1;
        if (this->playoff_stage == -1) {
            Club *best_club = ((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries->club;
            s32 group = -1;
            if (this->last_group_index >= -1) {
                do {
                    if (group == -1) {
                        table = this;
                    } else {
                        table = (League *)((s32 *)this->child_stages)[group];
                    }
                    s32 count = table->team_count;
                    LeagueTableEntry *entry = table->table_entries;
                    for (s32 i = 0; i < count; i = i + 1, entry = entry + 1) {
                        if (entry->club == best_club) {
                            table->table_entries[i].outcome_status = 7;
                            ((V44_0 *)this)->call((s32)best_club, 7, group, 0, 0, 0);
                            return;
                        }
                    }
                    group++;
                } while (group <= this->last_group_index);
            }
            REPORT_ERROR(wc_europe_league_source, 1631);
            return;
        }
        s32 entry_index = -1;
        if (this->last_group_index >= -1) {
            do {
                if (entry_index == -1) {
                    source = (s32)this;
                } else {
                    source = ((s32 *)this->child_stages)[entry_index];
                }
                s32 playoff = ((s32 *)this->child_stages)[this->playoff_stage];
                if (*(s16 *)(playoff + 62) > 0) {
                    s32 j = 0;
                    do {
                        City *tie = (City *)(*(s32 *)(playoff + 167) + j * 6);
                        if ((s8)tie->name[1] == 1) {
                            for (s32 k = 0; k < *(s16 *)(source + 62); k++) {
                                if ((s32)((WcAsiaLeague *)source)->get_team_entry(k)->club == tie->id) {
                                    *(s8 *)((u32)((WcAsiaLeague *)source)->get_team_entry(k) + 55) = 7;
                                    break;
                                }
                            }
                        }
                        j++;
                        playoff = ((s32 *)this->child_stages)[this->playoff_stage];
                    } while (j < *(s16 *)(playoff + 62));
                }
                entry_index++;
            } while (entry_index <= this->last_group_index);
        }
    }
}

// fn_0091a9f0 exact
s32 WcEuropeLeague::load_extra_data(char *file)
{
    s32 preset_count;
    s32 record[20];
    char unused[256];
    char unused_2[256];
    char *memory;
    Club *club_table_2;
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1683);
        return 0;
    }
    s32 entrant = 0;
    if (this->host_count == 0) {
        this->last_group = 8;
        this->runners_up_index = 9;
        this->playoff_index = 10;
    } else {
        if (this->host_count == 1) {
            this->last_group = 7;
            this->runners_up_index = 8;
            this->playoff_index = 9;
        } else {
            if (this->host_count == 2) {
                this->last_group = 7;
                this->runners_up_index = 8;
                this->playoff_index = 9;
            } else {
                this->last_group = 6;
                this->runners_up_index = 7;
                this->playoff_index = 8;
            }
        }
    }
    if (read_file((u32)&preset_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1716);
        return 0;
    }
    for (s32 i = 0; i < preset_count; i++) {
        if (read_file((u32)record, 79, 1, file) != 1) {
            REPORT_ERROR(wc_europe_league_source, 1724);
            return 0;
        }
        if (record[3] == -1) {
            REPORT_ERROR(wc_europe_league_source, 1732);
            return 0;
        }
        club_table_2 = clubs;
        record[7] = (s32)&club_table_2[record[3]];
        if (record[4] == -1) {
            REPORT_ERROR(wc_europe_league_source, 1739);
            return 0;
        }
        record[8] = (s32)&club_table_2[record[4]];
        if (record[0] == -1) {
            REPORT_ERROR(wc_europe_league_source, 1747);
            return 0;
        }
        record[5] = (s32)&competitions[record[0]];
        if (record[1] == -1) {
            record[6] = 0;
        } else {
            record[6] = (s32)&stadiums[record[1]];
        }
        this->preset_fixtures->append_item((u32)record, 79);
    }
    if (read_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1773);
        return 0;
    }
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1781);
        return 0;
    }
    if (this->entrant_count != 0) {
        memory = (char *)allocate(this->entrant_count * 4);
        this->entrants = memory;
        if (memory == 0) {
            REPORT_ERROR(wc_europe_league_source, 1792);
            return 0;
        }
        s32 read_count = read_file((s32)memory, 4, this->entrant_count, file);
        if (read_count != this->entrant_count) {
            REPORT_ERROR(wc_europe_league_source, 1800);
            return 0;
        }
        for (s32 j = 0; j < this->entrant_count; j++) {
            if (((s32 *)this->entrants)[j] != -1) {
                entrant = 0;
                ((s32 *)this->entrants)[j] = (s32)&clubs[((s32 *)this->entrants)[j]];
            } else {
                ((s32 *)this->entrants)[j] = entrant;
            }
        }
    }
    return 1;
}

// fn_0091ae80 exact
namespace here {
    s32 restore_file_position(s32, s32) throw();  // fn_00946c06
    s32 store_file_position(s32, s32) throw();  // fn_00946c1e
}

void WcEuropeLeague::save_extra_data(char *file)
{
    char text[8];
    char preset_name[8];
    char unused[256];
    char unused_2[256];
    char *preset;
    LinkedList *presets;
    s32 entrant = 0;
    s32 preset_count = 0;
    write_file((s32)&this->host_count, 1, 1, file);
    if (here::store_file_position((s32)file, (u32)preset_name) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1843);
        return;
    }
    if (write_file((u32)&preset_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1853);
        return;
    }
    this->preset_fixtures->current_node = this->preset_fixtures->head_node;
    preset = (char *)this->preset_fixtures->next_item();
    if (preset != 0) {
        do {
            write_file((s32)preset, 79, 1, file);
            presets = this->preset_fixtures;
            preset_count++;
            preset = (char *)presets->next_item();
        } while (preset != 0);
    }
    if (here::store_file_position((s32)file, (u32)text) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1868);
        return;
    }
    if (here::restore_file_position((s32)file, (u32)preset_name) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1875);
        return;
    }
    if (write_file((u32)&preset_count, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1880);
        return;
    }
    if (here::restore_file_position((s32)file, (u32)text) != 0) {
        REPORT_ERROR(wc_europe_league_source, 1887);
        return;
    }
    if (write_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(wc_europe_league_source, 1894);
        return;
    }
    write_file((s32)&this->entrant_count, 4, 1, file);
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrants)[i] != 0) {
            ((s32 *)this->entrants)[i] = *(s32 *)((s32 *)this->entrants)[i];
        } else {
            ((s32 *)this->entrants)[i] = -1;
        }
    }
    write_file((s32)this->entrants, 4, this->entrant_count, file);
    for (s32 j = 0; j < this->entrant_count; j++) {
        if (((s32 *)this->entrants)[j] != -1) {
            entrant = 0;
            ((s32 *)this->entrants)[j] = (s32)&clubs[((s32 *)this->entrants)[j]];
        } else {
            ((s32 *)this->entrants)[j] = entrant;
        }
    }
}

// fn_0091b1b0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 WcEuropeLeague::rank_entrants()
{
    char unused[256];
    char unused_2[256];
    s32 entrant_count;
    Club *entrant;
    Club *entrant_2;
    Club *entrant_3;
    Club *entrant_4;
    Club *entrant_5;
    Club *entrant_6;
    Club *entrant_7;
    Club *entrant_8;
    Club *entrant_9;
    Club *entrant_10;
    Club *entrant_11;
    Club *entrant_12;
    Club *entrant_13;
    Club *entrant_14;
    Club *entrant_15;
    Club *entrant_16;
    Club *entrant_17;
    Club *entrant_18;
    Club *entrant_19;
    Club *entrant_20;
    Club *entrant_21;
    Club *entrant_22;
    Club *entrant_23;
    Club *entrant_24;
    Club *entrant_25;
    Club *entrant_26;
    Club *entrant_27;
    Club *entrant_28;
    Club *entrant_29;
    Club *entrant_30;
    s32 result;
    if (this->statistics == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_europe_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 1952);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    here::sort_array((s32)this->entrants, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[EUROPE], 0);
    s32 count = this->entrant_count;
    s16 rank = 0;
    s32 entry_index = 0;
    if (count > 0) {
        do {
            s8 host_count = this->host_count;
            if (host_count == 0) {
                if (rank < 10) {
                    entrant_30 = (Club *)((s32 *)this->entrants)[entry_index];
                    this->statistics->add_club_result(entrant_30, 1);
                } else {
                    if (rank < 15) {
                        entrant_29 = (Club *)((s32 *)this->entrants)[entry_index];
                        this->statistics->add_club_result(entrant_29, 11);
                    } else {
                        if (rank < 19) {
                            entrant_28 = (Club *)((s32 *)this->entrants)[entry_index];
                            this->statistics->add_club_result(entrant_28, 16);
                        } else {
                            if (rank < 20) {
                                entrant_27 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_27, 20);
                            } else {
                                if (rank < 30) {
                                    entrant_26 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_26, 21);
                                } else {
                                    if (rank < 40) {
                                        entrant_25 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_25, 31);
                                    } else {
                                        entrant_24 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_24, 41);
                                    }
                                }
                            }
                        }
                    }
                }
            } else {
                if (host_count == 1) {
                    if (rank < 9) {
                        entrant_23 = (Club *)((s32 *)this->entrants)[entry_index];
                        this->statistics->add_club_result(entrant_23, 1);
                    } else {
                        if (rank < 14) {
                            entrant_22 = (Club *)((s32 *)this->entrants)[entry_index];
                            this->statistics->add_club_result(entrant_22, 10);
                        } else {
                            if (rank < 18) {
                                entrant_21 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_21, 15);
                            } else {
                                if (rank < 27) {
                                    entrant_20 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_20, 19);
                                } else {
                                    if (rank < 36) {
                                        entrant_19 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_19, 28);
                                    } else {
                                        if (rank < 45) {
                                            entrant_18 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_18, 37);
                                        } else {
                                            entrant_17 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_17, 46);
                                        }
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (host_count == 2) {
                        if (rank < 9) {
                            entrant_16 = (Club *)((s32 *)this->entrants)[entry_index];
                            this->statistics->add_club_result(entrant_16, 1);
                        } else {
                            if (rank < 13) {
                                entrant_15 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_15, 10);
                            } else {
                                if (rank < 16) {
                                    entrant_14 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_14, 14);
                                } else {
                                    if (rank < 18) {
                                        entrant_13 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_13, 17);
                                    } else {
                                        if (rank < 27) {
                                            entrant_12 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_12, 19);
                                        } else {
                                            if (rank < 36) {
                                                entrant_11 = (Club *)((s32 *)this->entrants)[entry_index];
                                                this->statistics->add_club_result(entrant_11, 28);
                                            } else {
                                                if (rank < 45) {
                                                    entrant_10 = (Club *)((s32 *)this->entrants)[entry_index];
                                                    this->statistics->add_club_result(entrant_10, 37);
                                                } else {
                                                    entrant_9 = (Club *)((s32 *)this->entrants)[entry_index];
                                                    this->statistics->add_club_result(entrant_9, 46);
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    } else {
                        if (host_count == 3) {
                            if (rank < 8) {
                                entrant_8 = (Club *)((s32 *)this->entrants)[entry_index];
                                this->statistics->add_club_result(entrant_8, 1);
                            } else {
                                if (rank < 12) {
                                    entrant_7 = (Club *)((s32 *)this->entrants)[entry_index];
                                    this->statistics->add_club_result(entrant_7, 9);
                                } else {
                                    if (rank < 15) {
                                        entrant_6 = (Club *)((s32 *)this->entrants)[entry_index];
                                        this->statistics->add_club_result(entrant_6, 13);
                                    } else {
                                        if (rank < 16) {
                                            entrant_5 = (Club *)((s32 *)this->entrants)[entry_index];
                                            this->statistics->add_club_result(entrant_5, 16);
                                        } else {
                                            if (rank < 24) {
                                                entrant_4 = (Club *)((s32 *)this->entrants)[entry_index];
                                                this->statistics->add_club_result(entrant_4, 17);
                                            } else {
                                                if (rank < 32) {
                                                    entrant_3 = (Club *)((s32 *)this->entrants)[entry_index];
                                                    this->statistics->add_club_result(entrant_3, 25);
                                                } else {
                                                    if (rank < 40) {
                                                        entrant_2 = (Club *)((s32 *)this->entrants)[entry_index];
                                                        this->statistics->add_club_result(entrant_2, 33);
                                                    } else {
                                                        entrant = (Club *)((s32 *)this->entrants)[entry_index];
                                                        this->statistics->add_club_result(entrant, 41);
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            competition_manager->set_nation_competition((Nation *)*(s32 *)(((s32 *)this->entrants)[entry_index] + 83), this->competition);
            entrant_count = this->entrant_count;
            rank++;
            entry_index = rank;
        } while (entry_index < entrant_count);
        return entrant_count;
    }
    return count;
}

// fn_0091b510 plays
char *WcEuropeLeague::set_club_status_2(Club *club, s8 stage, u8 named_subs, s8 used_subs, u8 extra_subs)
{
    char *rules;
    s8 extra_setting;
    s32 extra_limit;
    s32 used_limit;
    s32 used_subs_2;
    s8 used_setting;
    rules = this->statistics->find_club_record(club);
    if (stage <= this->last_group) {
        u32 used_case = (u8)used_subs - 1;
        switch ((s32)used_case) {
        case 0:
            used_subs_2 = 1;
            break;
        case 1:
            used_subs_2 = 10;
            break;
        case 2:
            used_subs_2 = 19;
            break;
        case 3:
            used_subs_2 = 28;
            break;
        case 4:
            used_subs_2 = 37;
            break;
        case 5:
            used_subs_2 = 46;
            break;
        default:
            used_subs_2 = used_subs;
            break;
        }
        used_subs = used_subs_2;
        used_setting = used_subs_2;
        u32 extra_case = extra_subs - 1;
        switch ((s32)extra_case) {
        case 0:
            extra_limit = 1;
            break;
        case 1:
            extra_limit = 16;
            break;
        case 2:
            extra_limit = 19;
            break;
        case 3:
            extra_limit = 28;
            break;
        case 4:
            extra_limit = 37;
            break;
        case 5:
            extra_limit = 46;
            break;
        default:
            extra_limit = extra_subs;
            break;
        }
        extra_setting = extra_limit;
        extra_subs = extra_limit;
        u32 named_case = named_subs - 1;
        switch ((s32)named_case) {
        case 0:
            rules[116] = used_subs_2;
            rules[115] = 1;
            rules[117] = extra_limit;
            return rules;
        case 2:
            rules[116] = used_subs_2;
            rules[115] = 19;
            rules[117] = extra_limit;
            return rules;
        case 3:
            rules[116] = used_subs_2;
            rules[115] = 28;
            rules[117] = extra_limit;
            return rules;
        case 4:
            rules[116] = used_subs_2;
            rules[115] = 37;
            rules[117] = extra_limit;
            return rules;
        case 5:
            rules[116] = used_subs_2;
            rules[115] = 46;
            rules[117] = extra_limit;
            return rules;
        case 1:
            break;
        default:
            rules[116] = used_subs;
            rules[115] = named_subs;
            rules[117] = extra_setting;
            return rules;
        }
    } else if (stage == this->playoff_index) {
        switch ((u8)used_subs) {
        case 2:
            used_limit = 16;
            break;
        case 1:
            used_limit = 11;
            break;
        default:
            used_limit = used_subs;
            break;
        }
        used_subs = used_limit;
        used_setting = used_limit;
        switch (extra_subs) {
        case 2:
            extra_subs = 16;
            break;
        case 1:
            extra_subs = 11;
            break;
        default:
            break;
        }
        if (named_subs != 1) {
            extra_setting = extra_subs;
            if (named_subs != 2) {
                rules[116] = used_subs;
                rules[115] = named_subs;
                rules[117] = extra_setting;
                return rules;
            }
        } else {
            rules[116] = used_limit;
            rules[115] = 11;
            rules[117] = extra_subs;
            return rules;
        }
    } else {
        extra_setting = extra_subs;
        rules[116] = used_subs;
        rules[115] = named_subs;
        rules[117] = extra_setting;
        return rules;
    }
    rules[116] = used_setting;
    rules[115] = 16;
    rules[117] = extra_subs;
    return rules;
}

// fn_0091b6e0 exact
s16 WcEuropeLeague::get_elimination_code(Club *club)
{
    return (s8)(s32)this->statistics->get_club_stat(club, 18) < 12 ? -2 : -3;
}

// fn_0091b710 exact
s8 WcEuropeLeague::get_change_for_history(Club *club)
{
    s8 recent_place = (s32)this->statistics->get_club_stat(club, 19);
    if ((s8)(s32)this->statistics->get_club_stat(club, 18) < 12) {
        if (recent_place >= 12) {
            return -1;
        }
        return 0;
    }
    s8 result = recent_place < 12;
    return result;
}

// fn_0091b760 exact
struct T {
    s32 add_historic_result_wc_europe_league(s8, s16, s8, u16, s32, s8, s32, s8);  // fn_0091db60
};
SLOT(23, V5c_0, void, ());
namespace here {
    void free_memory(s32) throw();  // fn_009452ca
}

u32 League::add_preset_fixtures()
{
    s32 club_ids[64];
    Club *club[6];
    char unused[256];
    s32 result;
    char *allocate_2;
    s32 *count;
    s32 result_2;
    char *allocate_3;
    char *entry_list;
    s32 faroe_nation = FAROE_ISLANDS;
    s32 russia_nation = RUSSIA;
    club_ids[0] = SWITZERLAND;
    s32 slovenia_nation = SLOVENIA;
    club_ids[1] = russia_nation;
    s32 luxembourg_nation = LUXEMBOURG;
    club_ids[2] = faroe_nation;
    s32 yugoslavia_nation = YUGOSLAVIA;
    club_ids[3] = slovenia_nation;
    s32 andorra_nation = ANDORRA;
    club_ids[4] = luxembourg_nation;
    s32 cyprus_nation = CYPRUS;
    club_ids[5] = yugoslavia_nation;
    s32 holland_nation = HOLLAND;
    club_ids[6] = andorra_nation;
    s32 republic_ireland_nation = REPUBLIC_OF_IRELAND;
    club_ids[7] = cyprus_nation;
    s32 estonia_nation = ESTONIA;
    club_ids[8] = holland_nation;
    s32 portugal_nation = PORTUGAL;
    club_ids[9] = republic_ireland_nation;
    s32 iceland_nation = ICELAND;
    club_ids[10] = estonia_nation;
    s32 denmark_nation = DENMARK;
    club_ids[11] = portugal_nation;
    s32 bulgaria_nation = BULGARIA;
    club_ids[12] = iceland_nation;
    s32 czech_republic_nation = CZECH_REPUBLIC;
    club_ids[13] = denmark_nation;
    s32 northern_ireland_nation = NORTHERN_IRELAND;
    club_ids[14] = bulgaria_nation;
    s32 malta_nation = MALTA;
    club_ids[15] = czech_republic_nation;
    s32 turkey_nation = TURKEY;
    club_ids[16] = northern_ireland_nation;
    s32 moldova_nation = MOLDOVA;
    club_ids[17] = malta_nation;
    s32 azerbaijan_nation = AZERBAIJAN;
    club_ids[18] = turkey_nation;
    s32 sweden_nation = SWEDEN;
    club_ids[19] = moldova_nation;
    s32 slovakia_nation = SLOVAKIA;
    club_ids[20] = azerbaijan_nation;
    s32 fyr_macedonia_nation = FYR_OF_MACEDONIA;
    club_ids[21] = sweden_nation;
    s32 belarus_nation = BELARUS;
    club_ids[22] = slovakia_nation;
    s32 wales_nation = WALES;
    club_ids[23] = fyr_macedonia_nation;
    s32 norway_nation = NORWAY;
    club_ids[24] = belarus_nation;
    s32 armenia_nation = ARMENIA;
    club_ids[25] = wales_nation;
    s32 ukraine_nation = UKRAINE;
    club_ids[26] = norway_nation;
    s32 poland_nation = POLAND;
    club_ids[27] = armenia_nation;
    s32 latvia_nation = LATVIA;
    club_ids[28] = ukraine_nation;
    s32 scotland_nation = SCOTLAND;
    club_ids[29] = poland_nation;
    s32 belgium_nation = BELGIUM;
    club_ids[30] = latvia_nation;
    s32 croatia_nation = CROATIA;
    club_ids[31] = scotland_nation;
    s32 san_marino_nation = SAN_MARINO;
    club_ids[32] = belgium_nation;
    s32 bosnia_herzegovina_nation = BOSNIA_HERZEGOVINA;
    club_ids[33] = croatia_nation;
    club_ids[34] = san_marino_nation;
    s32 spain_nation = SPAIN;
    club_ids[35] = -1;
    club_ids[36] = bosnia_herzegovina_nation;
    club_ids[37] = spain_nation;
    s32 liechtenstein_nation = LIECHTENSTEIN;
    club_ids[38] = ISRAEL;
    s32 austria_nation = AUSTRIA;
    club_ids[39] = liechtenstein_nation;
    s32 italy_nation = ITALY;
    club_ids[40] = austria_nation;
    s32 hungary_nation = HUNGARY;
    club_ids[42] = italy_nation;
    s32 romania_nation = ROMANIA;
    club_ids[43] = hungary_nation;
    s32 georgia_nation = GEORGIA;
    club_ids[44] = romania_nation;
    s32 lithuania_nation = LITHUANIA;
    club_ids[45] = georgia_nation;
    s32 finland_nation = FINLAND;
    club_ids[46] = lithuania_nation;
    s32 albania_nation = ALBANIA;
    club_ids[48] = finland_nation;
    s32 germany_nation = GERMANY;
    club_ids[41] = -1;
    club_ids[47] = -1;
    club_ids[53] = -1;
    entry_list = (char *)this->entry_list;
    club_ids[49] = albania_nation;
    s32 greece_nation = GREECE;
    club_ids[50] = germany_nation;
    s32 england_nation = ENGLAND;
    club_ids[51] = greece_nation;
    club_ids[52] = england_nation;
    this->host_count = 1;
    if (entry_list != 0) {
        here::free_memory((s32)entry_list);
    }
    this->entrant_count = (char *)50;
    allocate_3 = (char *)allocate(200);
    this->entry_list = (EntrantTrio *)allocate_3;
    if (allocate_3 == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wc_europe_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 2282);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    s8 count_2 = 0;
    this->entrant_count = 0;
    while (count_2 < 9) {
        count = (s32 *)((u32)club_ids + count_2 * 24);
        s8 team_count = 0;
        for (s32 left = 6; left != 0; left--) {
            s32 nation_index = *count;
            if (nation_index != -1) {
                club[team_count++] = get_national_team(&nations[nation_index]);
                ((s32 *)this->entry_list)[(s32)this->entrant_count] = (s32)get_national_team(&nations[nation_index]);
                this->entrant_count++;
            }
            count++;
        }
        if (count_2 == 0) {
            this->team_count = team_count;
            allocate_2 = (char *)allocate(this->team_count * 59);
            this->table_entries = (LeagueTableEntry *)allocate_2;
            if (allocate_2 == 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(wc_europe_league_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 2310);
                    result = show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return result;
            }
            for (s8 i = 0; i < this->team_count; i++) {
                set_table_entry(i, club[i], 0, 0);
            }
        } else {
            build_group_stage_wc_europe_league((s8)(count_2 - 1), (u32)club, team_count);
        }
        count_2++;
    }
    build_runners_up_table();
    ((V5c_0 *)this)->call();
    here::free_memory((s32)this->entry_list);
    this->entry_list = 0;
    this->entrant_count = 0;
    this->is_stage_created = (NewsObject2 *)1;
    this->add_historic_result_wc_europe_league(-1, 2, 8, 2000, SWITZERLAND, 0, RUSSIA, 1);
    this->add_historic_result_wc_europe_league(-1, 2, 8, 2000, FAROE_ISLANDS, 2, SLOVENIA, 2);
    this->add_historic_result_wc_europe_league(-1, 2, 8, 2000, LUXEMBOURG, 0, YUGOSLAVIA, 2);
    this->add_historic_result_wc_europe_league(-1, 7, 9, 2000, LUXEMBOURG, 1, SLOVENIA, 2);
    this->add_historic_result_wc_europe_league(-1, 7, 9, 2000, SWITZERLAND, 5, FAROE_ISLANDS, 1);
    this->add_historic_result_wc_europe_league(-1, 11, 9, 2000, RUSSIA, 3, LUXEMBOURG, 0);
    this->add_historic_result_wc_europe_league(-1, 11, 9, 2000, SLOVENIA, 2, SWITZERLAND, 2);
    this->add_historic_result_wc_europe_league(-1, 24, 2, 2001, YUGOSLAVIA, 1, SWITZERLAND, 1);
    this->add_historic_result_wc_europe_league(-1, 24, 2, 2001, RUSSIA, 1, SLOVENIA, 1);
    this->add_historic_result_wc_europe_league(-1, 24, 2, 2001, LUXEMBOURG, 0, FAROE_ISLANDS, 2);
    this->add_historic_result_wc_europe_league(-1, 28, 2, 2001, RUSSIA, 1, FAROE_ISLANDS, 0);
    this->add_historic_result_wc_europe_league(-1, 28, 2, 2001, SWITZERLAND, 5, LUXEMBOURG, 0);
    this->add_historic_result_wc_europe_league(-1, 28, 2, 2001, SLOVENIA, 1, YUGOSLAVIA, 1);
    this->add_historic_result_wc_europe_league(-1, 25, 3, 2001, YUGOSLAVIA, 0, RUSSIA, 1);
    this->add_historic_result_wc_europe_league(-1, 2, 5, 2001, RUSSIA, 1, YUGOSLAVIA, 1);
    this->add_historic_result_wc_europe_league(-1, 2, 5, 2001, FAROE_ISLANDS, 0, SWITZERLAND, 1);
    this->add_historic_result_wc_europe_league(-1, 2, 5, 2001, SLOVENIA, 2, LUXEMBOURG, 0);
    this->add_historic_result_wc_europe_league(-1, 6, 5, 2001, SWITZERLAND, 0, SLOVENIA, 1);
    this->add_historic_result_wc_europe_league(-1, 6, 5, 2001, LUXEMBOURG, 1, RUSSIA, 2);
    this->add_historic_result_wc_europe_league(-1, 6, 5, 2001, FAROE_ISLANDS, 0, YUGOSLAVIA, 6);
    this->add_historic_result_wc_europe_league(-1, 15, 7, 2001, YUGOSLAVIA, 2, FAROE_ISLANDS, 0);
    this->add_historic_result_wc_europe_league(-1, 1, 8, 2001, SWITZERLAND, 1, YUGOSLAVIA, 2);
    this->add_historic_result_wc_europe_league(-1, 1, 8, 2001, SLOVENIA, 2, RUSSIA, 1);
    this->add_historic_result_wc_europe_league(-1, 1, 8, 2001, FAROE_ISLANDS, 1, LUXEMBOURG, 0);
    this->add_historic_result_wc_europe_league(-1, 5, 8, 2001, YUGOSLAVIA, 1, SLOVENIA, 1);
    this->add_historic_result_wc_europe_league(-1, 5, 8, 2001, LUXEMBOURG, 0, SWITZERLAND, 3);
    this->add_historic_result_wc_europe_league(-1, 5, 8, 2001, FAROE_ISLANDS, 0, RUSSIA, 3);
    this->add_historic_result_wc_europe_league(-1, 6, 9, 2001, YUGOSLAVIA, -1, LUXEMBOURG, -1);
    this->add_historic_result_wc_europe_league(-1, 6, 9, 2001, RUSSIA, -1, SWITZERLAND, -1);
    this->add_historic_result_wc_europe_league(-1, 6, 9, 2001, SLOVENIA, -1, FAROE_ISLANDS, -1);
    this->add_historic_result_wc_europe_league(0, 16, 7, 2000, ESTONIA, 1, ANDORRA, 0);
    this->add_historic_result_wc_europe_league(0, 2, 8, 2000, ANDORRA, 2, CYPRUS, 3);
    this->add_historic_result_wc_europe_league(0, 2, 8, 2000, HOLLAND, 2, REPUBLIC_OF_IRELAND, 2);
    this->add_historic_result_wc_europe_league(0, 3, 8, 2000, ESTONIA, 1, PORTUGAL, 3);
    this->add_historic_result_wc_europe_league(0, 7, 9, 2000, PORTUGAL, 1, REPUBLIC_OF_IRELAND, 1);
    this->add_historic_result_wc_europe_league(0, 7, 9, 2000, ANDORRA, 1, ESTONIA, 2);
    this->add_historic_result_wc_europe_league(0, 7, 9, 2000, CYPRUS, 0, HOLLAND, 4);
    this->add_historic_result_wc_europe_league(0, 11, 9, 2000, REPUBLIC_OF_IRELAND, 2, ESTONIA, 0);
    this->add_historic_result_wc_europe_league(0, 11, 9, 2000, HOLLAND, 0, PORTUGAL, 2);
    this->add_historic_result_wc_europe_league(0, 15, 10, 2000, CYPRUS, 5, ANDORRA, 0);
    this->add_historic_result_wc_europe_league(0, 14, 1, 2001, PORTUGAL, 3, ANDORRA, 0);
    this->add_historic_result_wc_europe_league(0, 24, 2, 2001, ANDORRA, 0, HOLLAND, 5);
    this->add_historic_result_wc_europe_league(0, 24, 2, 2001, CYPRUS, 0, REPUBLIC_OF_IRELAND, 4);
    this->add_historic_result_wc_europe_league(0, 28, 2, 2001, PORTUGAL, 2, HOLLAND, 2);
    this->add_historic_result_wc_europe_league(0, 28, 2, 2001, CYPRUS, 2, ESTONIA, 2);
    this->add_historic_result_wc_europe_league(0, 28, 2, 2001, ANDORRA, 0, REPUBLIC_OF_IRELAND, 3);
    this->add_historic_result_wc_europe_league(0, 25, 3, 2001, HOLLAND, 4, CYPRUS, 0);
    this->add_historic_result_wc_europe_league(0, 25, 3, 2001, REPUBLIC_OF_IRELAND, 3, ANDORRA, 1);
    this->add_historic_result_wc_europe_league(0, 2, 5, 2001, REPUBLIC_OF_IRELAND, 1, PORTUGAL, 1);
    this->add_historic_result_wc_europe_league(0, 2, 5, 2001, ESTONIA, 2, HOLLAND, 4);
    this->add_historic_result_wc_europe_league(0, 6, 5, 2001, ESTONIA, 0, REPUBLIC_OF_IRELAND, 2);
    this->add_historic_result_wc_europe_league(0, 6, 5, 2001, PORTUGAL, 6, CYPRUS, 0);
    this->add_historic_result_wc_europe_league(0, 15, 7, 2001, ESTONIA, 2, CYPRUS, 2);
    this->add_historic_result_wc_europe_league(0, 1, 8, 2001, ANDORRA, 1, PORTUGAL, 7);
    this->add_historic_result_wc_europe_league(0, 1, 8, 2001, REPUBLIC_OF_IRELAND, 1, HOLLAND, 0);
    this->add_historic_result_wc_europe_league(0, 5, 8, 2001, HOLLAND, 5, ESTONIA, 0);
    this->add_historic_result_wc_europe_league(0, 5, 8, 2001, CYPRUS, 1, PORTUGAL, 3);
    this->add_historic_result_wc_europe_league(0, 6, 9, 2001, HOLLAND, -1, ANDORRA, -1);
    this->add_historic_result_wc_europe_league(0, 6, 9, 2001, PORTUGAL, -1, ESTONIA, -1);
    this->add_historic_result_wc_europe_league(0, 6, 9, 2001, REPUBLIC_OF_IRELAND, -1, CYPRUS, -1);
    this->add_historic_result_wc_europe_league(1, 2, 8, 2000, ICELAND, 1, DENMARK, 2);
    this->add_historic_result_wc_europe_league(1, 2, 8, 2000, BULGARIA, 0, CZECH_REPUBLIC, 1);
    this->add_historic_result_wc_europe_league(1, 2, 8, 2000, NORTHERN_IRELAND, 1, MALTA, 0);
    this->add_historic_result_wc_europe_league(1, 7, 9, 2000, BULGARIA, 3, MALTA, 0);
    this->add_historic_result_wc_europe_league(1, 7, 9, 2000, NORTHERN_IRELAND, 1, DENMARK, 1);
    this->add_historic_result_wc_europe_league(1, 7, 9, 2000, CZECH_REPUBLIC, 4, ICELAND, 0);
    this->add_historic_result_wc_europe_league(1, 11, 9, 2000, ICELAND, 1, NORTHERN_IRELAND, 0);
    this->add_historic_result_wc_europe_league(1, 11, 9, 2000, DENMARK, 1, BULGARIA, 1);
    this->add_historic_result_wc_europe_league(1, 11, 9, 2000, MALTA, 0, CZECH_REPUBLIC, 0);
    this->add_historic_result_wc_europe_league(1, 24, 2, 2001, NORTHERN_IRELAND, 0, CZECH_REPUBLIC, 1);
    this->add_historic_result_wc_europe_league(1, 25, 2, 2001, BULGARIA, 2, ICELAND, 1);
    this->add_historic_result_wc_europe_league(1, 25, 2, 2001, MALTA, 0, DENMARK, 5);
    this->add_historic_result_wc_europe_league(1, 28, 2, 2001, CZECH_REPUBLIC, 0, DENMARK, 0);
    this->add_historic_result_wc_europe_league(1, 28, 2, 2001, BULGARIA, 4, NORTHERN_IRELAND, 3);
    this->add_historic_result_wc_europe_league(1, 25, 3, 2001, MALTA, 1, ICELAND, 4);
    this->add_historic_result_wc_europe_league(1, 2, 5, 2001, ICELAND, 3, MALTA, 0);
    this->add_historic_result_wc_europe_league(1, 2, 5, 2001, NORTHERN_IRELAND, 0, BULGARIA, 1);
    this->add_historic_result_wc_europe_league(1, 2, 5, 2001, DENMARK, 2, CZECH_REPUBLIC, 1);
    this->add_historic_result_wc_europe_league(1, 6, 5, 2001, ICELAND, 1, BULGARIA, 1);
    this->add_historic_result_wc_europe_league(1, 6, 5, 2001, DENMARK, 2, MALTA, 1);
    this->add_historic_result_wc_europe_league(1, 6, 5, 2001, CZECH_REPUBLIC, 3, NORTHERN_IRELAND, 1);
    this->add_historic_result_wc_europe_league(1, 1, 8, 2001, ICELAND, 3, CZECH_REPUBLIC, 1);
    this->add_historic_result_wc_europe_league(1, 1, 8, 2001, MALTA, 0, BULGARIA, 2);
    this->add_historic_result_wc_europe_league(1, 1, 8, 2001, DENMARK, 1, NORTHERN_IRELAND, 1);
    this->add_historic_result_wc_europe_league(1, 5, 8, 2001, CZECH_REPUBLIC, 3, MALTA, 2);
    this->add_historic_result_wc_europe_league(1, 5, 8, 2001, BULGARIA, 0, DENMARK, 2);
    this->add_historic_result_wc_europe_league(1, 5, 8, 2001, NORTHERN_IRELAND, 3, ICELAND, 0);
    this->add_historic_result_wc_europe_league(1, 6, 9, 2001, CZECH_REPUBLIC, -1, BULGARIA, -1);
    this->add_historic_result_wc_europe_league(1, 6, 9, 2001, DENMARK, -1, ICELAND, -1);
    this->add_historic_result_wc_europe_league(1, 6, 9, 2001, MALTA, -1, NORTHERN_IRELAND, -1);
    this->add_historic_result_wc_europe_league(2, 2, 8, 2000, TURKEY, 2, MOLDOVA, 0);
    this->add_historic_result_wc_europe_league(2, 2, 8, 2000, AZERBAIJAN, 0, SWEDEN, 1);
    this->add_historic_result_wc_europe_league(2, 2, 8, 2000, SLOVAKIA, 2, FYR_OF_MACEDONIA, 0);
    this->add_historic_result_wc_europe_league(2, 7, 9, 2000, FYR_OF_MACEDONIA, 3, AZERBAIJAN, 0);
    this->add_historic_result_wc_europe_league(2, 7, 9, 2000, SWEDEN, 1, TURKEY, 1);
    this->add_historic_result_wc_europe_league(2, 7, 9, 2000, MOLDOVA, 0, SLOVAKIA, 1);
    this->add_historic_result_wc_europe_league(2, 11, 9, 2000, SLOVAKIA, 0, SWEDEN, 0);
    this->add_historic_result_wc_europe_league(2, 11, 9, 2000, AZERBAIJAN, 0, TURKEY, 1);
    this->add_historic_result_wc_europe_league(2, 11, 9, 2000, MOLDOVA, 0, FYR_OF_MACEDONIA, 0);
    this->add_historic_result_wc_europe_league(2, 24, 2, 2001, SWEDEN, 1, FYR_OF_MACEDONIA, 0);
    this->add_historic_result_wc_europe_league(2, 24, 2, 2001, TURKEY, 1, SLOVAKIA, 1);
    this->add_historic_result_wc_europe_league(2, 24, 2, 2001, AZERBAIJAN, 0, MOLDOVA, 0);
    this->add_historic_result_wc_europe_league(2, 28, 2, 2001, MOLDOVA, 0, SWEDEN, 2);
    this->add_historic_result_wc_europe_league(2, 28, 2, 2001, SLOVAKIA, 3, AZERBAIJAN, 1);
    this->add_historic_result_wc_europe_league(2, 28, 2, 2001, FYR_OF_MACEDONIA, 1, TURKEY, 2);
    this->add_historic_result_wc_europe_league(2, 2, 5, 2001, TURKEY, 3, AZERBAIJAN, 0);
    this->add_historic_result_wc_europe_league(2, 2, 5, 2001, FYR_OF_MACEDONIA, 2, MOLDOVA, 2);
    this->add_historic_result_wc_europe_league(2, 2, 5, 2001, SWEDEN, 2, SLOVAKIA, 0);
    this->add_historic_result_wc_europe_league(2, 6, 5, 2001, TURKEY, 3, FYR_OF_MACEDONIA, 3);
    this->add_historic_result_wc_europe_league(2, 6, 5, 2001, SWEDEN, 6, MOLDOVA, 0);
    this->add_historic_result_wc_europe_league(2, 6, 5, 2001, AZERBAIJAN, 2, SLOVAKIA, 0);
    this->add_historic_result_wc_europe_league(2, 1, 8, 2001, FYR_OF_MACEDONIA, 1, SWEDEN, 2);
    this->add_historic_result_wc_europe_league(2, 1, 8, 2001, MOLDOVA, 2, AZERBAIJAN, 0);
    this->add_historic_result_wc_europe_league(2, 1, 8, 2001, SLOVAKIA, 0, TURKEY, 1);
    this->add_historic_result_wc_europe_league(2, 5, 8, 2001, TURKEY, 1, SWEDEN, 2);
    this->add_historic_result_wc_europe_league(2, 5, 8, 2001, SLOVAKIA, 4, MOLDOVA, 2);
    this->add_historic_result_wc_europe_league(2, 5, 8, 2001, AZERBAIJAN, 1, FYR_OF_MACEDONIA, 1);
    this->add_historic_result_wc_europe_league(2, 7, 9, 2001, FYR_OF_MACEDONIA, -1, SLOVAKIA, -1);
    this->add_historic_result_wc_europe_league(2, 7, 9, 2001, MOLDOVA, -1, TURKEY, -1);
    this->add_historic_result_wc_europe_league(2, 7, 9, 2001, SWEDEN, -1, AZERBAIJAN, -1);
    this->add_historic_result_wc_europe_league(3, 2, 8, 2000, BELARUS, 2, WALES, 1);
    this->add_historic_result_wc_europe_league(3, 2, 8, 2000, NORWAY, 0, ARMENIA, 0);
    this->add_historic_result_wc_europe_league(3, 2, 8, 2000, UKRAINE, 1, POLAND, 3);
    this->add_historic_result_wc_europe_league(3, 7, 9, 2000, WALES, 1, NORWAY, 1);
    this->add_historic_result_wc_europe_league(3, 7, 9, 2000, ARMENIA, 2, UKRAINE, 3);
    this->add_historic_result_wc_europe_league(3, 7, 9, 2000, POLAND, 3, BELARUS, 1);
    this->add_historic_result_wc_europe_league(3, 11, 9, 2000, POLAND, 0, WALES, 0);
    this->add_historic_result_wc_europe_league(3, 11, 9, 2000, NORWAY, 0, UKRAINE, 1);
    this->add_historic_result_wc_europe_league(3, 11, 9, 2000, BELARUS, 2, ARMENIA, 1);
    this->add_historic_result_wc_europe_league(3, 24, 2, 2001, UKRAINE, 0, BELARUS, 0);
    this->add_historic_result_wc_europe_league(3, 24, 2, 2001, NORWAY, 2, POLAND, 3);
    this->add_historic_result_wc_europe_league(3, 24, 2, 2001, ARMENIA, 2, WALES, 2);
    this->add_historic_result_wc_europe_league(3, 28, 2, 2001, POLAND, 4, ARMENIA, 0);
    this->add_historic_result_wc_europe_league(3, 28, 2, 2001, WALES, 1, UKRAINE, 1);
    this->add_historic_result_wc_europe_league(3, 28, 2, 2001, BELARUS, 2, NORWAY, 1);
    this->add_historic_result_wc_europe_league(3, 2, 5, 2001, ARMENIA, 0, BELARUS, 0);
    this->add_historic_result_wc_europe_league(3, 2, 5, 2001, WALES, 1, POLAND, 2);
    this->add_historic_result_wc_europe_league(3, 2, 5, 2001, UKRAINE, 0, NORWAY, 0);
    this->add_historic_result_wc_europe_league(3, 6, 5, 2001, NORWAY, 1, BELARUS, 1);
    this->add_historic_result_wc_europe_league(3, 6, 5, 2001, UKRAINE, 1, WALES, 1);
    this->add_historic_result_wc_europe_league(3, 6, 5, 2001, ARMENIA, 1, POLAND, 1);
    this->add_historic_result_wc_europe_league(3, 1, 8, 2001, BELARUS, 0, UKRAINE, 2);
    this->add_historic_result_wc_europe_league(3, 1, 8, 2001, WALES, 0, ARMENIA, 0);
    this->add_historic_result_wc_europe_league(3, 1, 8, 2001, POLAND, 0, NORWAY, 0);
    this->add_historic_result_wc_europe_league(3, 5, 8, 2001, UKRAINE, 3, ARMENIA, 0);
    this->add_historic_result_wc_europe_league(3, 5, 8, 2001, BELARUS, 4, POLAND, 1);
    this->add_historic_result_wc_europe_league(3, 5, 8, 2001, NORWAY, 3, WALES, 2);
    this->add_historic_result_wc_europe_league(3, 6, 9, 2001, WALES, -1, BELARUS, -1);
    this->add_historic_result_wc_europe_league(3, 6, 9, 2001, ARMENIA, -1, NORWAY, -1);
    this->add_historic_result_wc_europe_league(3, 6, 9, 2001, POLAND, -1, UKRAINE, -1);
    this->add_historic_result_wc_europe_league(4, 2, 8, 2000, LATVIA, 0, SCOTLAND, 1);
    this->add_historic_result_wc_europe_league(4, 2, 8, 2000, BELGIUM, 0, CROATIA, 0);
    this->add_historic_result_wc_europe_league(4, 7, 9, 2000, LATVIA, 0, BELGIUM, 4);
    this->add_historic_result_wc_europe_league(4, 7, 9, 2000, SAN_MARINO, 0, SCOTLAND, 2);
    this->add_historic_result_wc_europe_league(4, 11, 9, 2000, CROATIA, 1, SCOTLAND, 1);
    this->add_historic_result_wc_europe_league(4, 15, 10, 2000, SAN_MARINO, 0, LATVIA, 1);
    this->add_historic_result_wc_europe_league(4, 14, 1, 2001, BELGIUM, 10, SAN_MARINO, 1);
    this->add_historic_result_wc_europe_league(4, 24, 2, 2001, CROATIA, 4, LATVIA, 1);
    this->add_historic_result_wc_europe_league(4, 24, 2, 2001, SCOTLAND, 2, BELGIUM, 2);
    this->add_historic_result_wc_europe_league(4, 28, 2, 2001, SCOTLAND, 4, SAN_MARINO, 0);
    this->add_historic_result_wc_europe_league(4, 25, 3, 2001, LATVIA, 1, SAN_MARINO, 1);
    this->add_historic_result_wc_europe_league(4, 2, 5, 2001, CROATIA, 4, SAN_MARINO, 0);
    this->add_historic_result_wc_europe_league(4, 2, 5, 2001, BELGIUM, 3, LATVIA, 1);
    this->add_historic_result_wc_europe_league(4, 6, 5, 2001, LATVIA, 0, CROATIA, 1);
    this->add_historic_result_wc_europe_league(4, 6, 5, 2001, SAN_MARINO, 1, BELGIUM, 4);
    this->add_historic_result_wc_europe_league(4, 1, 8, 2001, SCOTLAND, 0, CROATIA, 0);
    this->add_historic_result_wc_europe_league(4, 5, 8, 2001, SAN_MARINO, 0, CROATIA, 4);
    this->add_historic_result_wc_europe_league(4, 5, 8, 2001, BELGIUM, 2, SCOTLAND, 0);
    this->add_historic_result_wc_europe_league(4, 6, 9, 2001, CROATIA, -1, BELGIUM, -1);
    this->add_historic_result_wc_europe_league(4, 6, 9, 2001, SCOTLAND, -1, LATVIA, -1);
    this->add_historic_result_wc_europe_league(5, 2, 8, 2000, BOSNIA_HERZEGOVINA, 1, SPAIN, 2);
    this->add_historic_result_wc_europe_league(5, 3, 8, 2000, ISRAEL, 2, LIECHTENSTEIN, 0);
    this->add_historic_result_wc_europe_league(5, 7, 9, 2000, LIECHTENSTEIN, 0, AUSTRIA, 1);
    this->add_historic_result_wc_europe_league(5, 7, 9, 2000, SPAIN, 2, ISRAEL, 0);
    this->add_historic_result_wc_europe_league(5, 11, 9, 2000, ISRAEL, 3, BOSNIA_HERZEGOVINA, 1);
    this->add_historic_result_wc_europe_league(5, 11, 9, 2000, AUSTRIA, 1, SPAIN, 1);
    this->add_historic_result_wc_europe_league(5, 24, 2, 2001, BOSNIA_HERZEGOVINA, 1, AUSTRIA, 1);
    this->add_historic_result_wc_europe_league(5, 24, 2, 2001, SPAIN, 5, LIECHTENSTEIN, 0);
    this->add_historic_result_wc_europe_league(5, 28, 2, 2001, LIECHTENSTEIN, 0, BOSNIA_HERZEGOVINA, 3);
    this->add_historic_result_wc_europe_league(5, 28, 2, 2001, AUSTRIA, 2, ISRAEL, 1);
    this->add_historic_result_wc_europe_league(5, 25, 3, 2001, AUSTRIA, 2, LIECHTENSTEIN, 0);
    this->add_historic_result_wc_europe_league(5, 2, 5, 2001, SPAIN, 4, BOSNIA_HERZEGOVINA, 1);
    this->add_historic_result_wc_europe_league(5, 2, 5, 2001, LIECHTENSTEIN, 0, ISRAEL, 3);
    this->add_historic_result_wc_europe_league(5, 6, 5, 2001, ISRAEL, 1, SPAIN, 1);
    this->add_historic_result_wc_europe_league(5, 1, 8, 2001, BOSNIA_HERZEGOVINA, 0, ISRAEL, 0);
    this->add_historic_result_wc_europe_league(5, 1, 8, 2001, SPAIN, 4, AUSTRIA, 0);
    this->add_historic_result_wc_europe_league(5, 5, 8, 2001, LIECHTENSTEIN, 0, SPAIN, 2);
    this->add_historic_result_wc_europe_league(5, 5, 8, 2001, AUSTRIA, 2, BOSNIA_HERZEGOVINA, 0);
    this->add_historic_result_wc_europe_league(5, 7, 9, 2001, ISRAEL, -1, AUSTRIA, -1);
    this->add_historic_result_wc_europe_league(5, 7, 9, 2001, BOSNIA_HERZEGOVINA, -1, LIECHTENSTEIN, -1);
    this->add_historic_result_wc_europe_league(6, 2, 8, 2000, ROMANIA, 1, LITHUANIA, 0);
    this->add_historic_result_wc_europe_league(6, 2, 8, 2000, HUNGARY, 2, ITALY, 2);
    this->add_historic_result_wc_europe_league(6, 7, 9, 2000, LITHUANIA, 0, GEORGIA, 4);
    this->add_historic_result_wc_europe_league(6, 7, 9, 2000, ITALY, 3, ROMANIA, 0);
    this->add_historic_result_wc_europe_league(6, 11, 9, 2000, LITHUANIA, 1, HUNGARY, 6);
    this->add_historic_result_wc_europe_league(6, 11, 9, 2000, ITALY, 2, GEORGIA, 0);
    this->add_historic_result_wc_europe_league(6, 24, 2, 2001, HUNGARY, 1, LITHUANIA, 1);
    this->add_historic_result_wc_europe_league(6, 24, 2, 2001, ROMANIA, 0, ITALY, 2);
    this->add_historic_result_wc_europe_league(6, 28, 2, 2001, GEORGIA, 0, ROMANIA, 2);
    this->add_historic_result_wc_europe_league(6, 28, 2, 2001, ITALY, 4, LITHUANIA, 0);
    this->add_historic_result_wc_europe_league(6, 2, 5, 2001, ROMANIA, 2, HUNGARY, 0);
    this->add_historic_result_wc_europe_league(6, 2, 5, 2001, GEORGIA, 1, ITALY, 2);
    this->add_historic_result_wc_europe_league(6, 6, 5, 2001, LITHUANIA, 1, ROMANIA, 2);
    this->add_historic_result_wc_europe_league(6, 6, 5, 2001, HUNGARY, 4, GEORGIA, 1);
    this->add_historic_result_wc_europe_league(6, 1, 8, 2001, GEORGIA, 3, HUNGARY, 1);
    this->add_historic_result_wc_europe_league(6, 1, 8, 2001, LITHUANIA, 0, ITALY, 0);
    this->add_historic_result_wc_europe_league(6, 5, 8, 2001, GEORGIA, 2, LITHUANIA, 0);
    this->add_historic_result_wc_europe_league(6, 5, 8, 2001, HUNGARY, 0, ROMANIA, 2);
    this->add_historic_result_wc_europe_league(6, 6, 9, 2001, ITALY, -1, HUNGARY, -1);
    this->add_historic_result_wc_europe_league(6, 6, 9, 2001, ROMANIA, -1, GEORGIA, -1);
    this->add_historic_result_wc_europe_league(7, 2, 8, 2000, FINLAND, 2, ALBANIA, 1);
    this->add_historic_result_wc_europe_league(7, 2, 8, 2000, GERMANY, 2, GREECE, 0);
    this->add_historic_result_wc_europe_league(7, 7, 9, 2000, GREECE, 1, FINLAND, 0);
    this->add_historic_result_wc_europe_league(7, 7, 9, 2000, ENGLAND, 0, GERMANY, 1);
    this->add_historic_result_wc_europe_league(7, 11, 9, 2000, ALBANIA, 2, GREECE, 0);
    this->add_historic_result_wc_europe_league(7, 11, 9, 2000, FINLAND, 0, ENGLAND, 0);
    this->add_historic_result_wc_europe_league(7, 24, 2, 2001, ENGLAND, 2, FINLAND, 1);
    this->add_historic_result_wc_europe_league(7, 24, 2, 2001, GERMANY, 2, ALBANIA, 1);
    this->add_historic_result_wc_europe_league(7, 28, 2, 2001, ALBANIA, 1, ENGLAND, 3);
    this->add_historic_result_wc_europe_league(7, 28, 2, 2001, GREECE, 2, GERMANY, 4);
    this->add_historic_result_wc_europe_league(7, 2, 5, 2001, GREECE, 1, ALBANIA, 0);
    this->add_historic_result_wc_europe_league(7, 2, 5, 2001, FINLAND, 2, GERMANY, 2);
    this->add_historic_result_wc_europe_league(7, 6, 5, 2001, GREECE, 0, ENGLAND, 2);
    this->add_historic_result_wc_europe_league(7, 6, 5, 2001, ALBANIA, 0, GERMANY, 2);
    this->add_historic_result_wc_europe_league(7, 1, 8, 2001, GERMANY, 1, ENGLAND, 5);
    this->add_historic_result_wc_europe_league(7, 1, 8, 2001, ALBANIA, 0, FINLAND, 2);
    this->add_historic_result_wc_europe_league(7, 5, 8, 2001, ENGLAND, 2, ALBANIA, 0);
    this->add_historic_result_wc_europe_league(7, 5, 8, 2001, FINLAND, 5, GREECE, 1);
    this->add_historic_result_wc_europe_league(7, 6, 9, 2001, GERMANY, -1, FINLAND, -1);
    return ((T *)this)->add_historic_result_wc_europe_league(7, 6, 9, 2001, ENGLAND, -1, GREECE, -1);
}

// fn_0091db60 plays
struct T {
    s16 weekday();  // fn_0054a3f0
};
struct Bits0_4 {
    u8 field : 4;
};
struct Bits16_0_4 {
    u16 field : 4;
};
struct Bits16_4_4 {
    u16 before : 4;
    u16 field : 4;
};
struct Bits16_8_4 {
    u16 before : 8;
    u16 field : 4;
};
struct Words2 {
    u32 at[2];
};
SLOT(1, V4_0, void, (s32, s32));
#pragma pack(1)
void before() {}

void League::add_historic_result_wc_europe_league(s8 group, s16 day, s8 month, u16 year, s32 home_nation, s8 home_goals, s32 away_nation, s8 away_goals)
{
    struct Frame {
        char fixture[84];
        char text[8];
        u8 unused[1036];
    } frame;
    s8 stage_index;
    StadiumObject *stadium_object;
    Nation *nation;
    s16 weekday_2;
    s16 competition_name_id;
    s16 year_2;
    s32 competition_id;
    Competition *competition;
    char *child_stages;
    child_stages = this->child_stages;
    if (child_stages == 0 || group > (s32)this->current_stage || group != -1 && ((s32 *)child_stages)[group] == 0) {
        REPORT_ERROR(wc_europe_league_source, 2610);
        return;
    }
    if (year < 2000 || year > 2001 || group < -1 || group > 7) {
        REPORT_ERROR(wc_europe_league_source, 2617);
        return;
    }
    ((Bits16_0_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&this->substitutes_named)->field;
    ((Bits16_4_4 *)(s32)&frame.fixture[77])->field = (s8)((Bits0_4 *)&this->substitutes_allowed)->field;
    competition = this->competition;
    competition_id = competition->id;
    *(s32 *)&frame.fixture[20] = (s32)competition;
    year_2 = this->year;
    *(s32 *)frame.fixture = competition_id;
    *(s16 *)&frame.fixture[44] = year_2;
    *(s16 *)&frame.fixture[48] = 0;
    if (group == -1) {
        competition_name_id = this->competition_name_id;
    } else {
        competition_name_id = ((League *)((s32 *)this->child_stages)[group])->competition_name_id;
    }
    *(s16 *)&frame.fixture[50] = competition_name_id;
    frame.fixture[58] = this->fixture_priority;
    *(s16 *)&frame.fixture[54] = this->field_db;
    *(s16 *)&frame.fixture[56] = this->match_rule_flags;
    frame.fixture[67] = home_goals;
    frame.fixture[66] = group;
    ((Bits16_8_4 *)(s32)&frame.fixture[77])->field = 0;
    frame.fixture[68] = away_goals;
    frame.fixture[69] = -1;
    frame.fixture[70] = -1;
    frame.fixture[71] = -1;
    frame.fixture[72] = -1;
    frame.fixture[73] = -1;
    frame.fixture[74] = -1;
    frame.fixture[75] = -1;
    frame.fixture[76] = -1;
    *(s32 *)&frame.fixture[8] = -1;
    frame.fixture[61] = 0;
    frame.fixture[62] = 0;
    frame.fixture[59] = -1;
    frame.fixture[64] = 1;
    frame.fixture[65] = 1;
    Date date(day, month, year, -1);
    *(s16 *)&frame.fixture[42] = date.day;
    *(s16 *)&frame.fixture[40] = date.year;
    if (((T *)&date)->weekday() == 5) {
        frame.fixture[63] = 1;
    } else {
        weekday_2 = (&date)->weekday();
        frame.fixture[63] = 2;
        if (weekday_2 == 6) {
            frame.fixture[63] = 1;
        }
    }
    *(s16 *)&frame.fixture[38] = *(s16 *)&frame.fixture[42];
    *(s16 *)&frame.fixture[36] = *(s16 *)&frame.fixture[40];
    nation = nations;
    *(s16 *)&frame.fixture[52] = 0;
    *(s32 *)&frame.fixture[28] = (s32)get_national_team(&nation[home_nation]);
    *(s32 *)&frame.fixture[32] = (s32)get_national_team(&nations[away_nation]);
    *(s32 *)&frame.fixture[12] = *(s32 *)*(s32 *)&frame.fixture[28];
    stadium_object = stadium_manager;
    *(s32 *)&frame.fixture[16] = *(s32 *)*(s32 *)&frame.fixture[32];
    stadium_object->assign_match_stadium(0, (MatchFixture *)(u32)frame.fixture, -1);
    *(Words2 *)(s32)frame.text = *(Words2 *)&game_start_date;
    if (date_earlier((u32)frame.text, (u32)&date) != 0) {
        frame.fixture[67] = -1;
        frame.fixture[68] = -1;
    }
    fixture_manager->schedule_fixture((MatchFixture *)frame.fixture, 1);
    if (frame.fixture[67] != -1) {
        ((V4_0 *)this)->call((u32)frame.fixture, 0);
        stage_index = frame.fixture[66];
        if (stage_index == -1) {
            sort_table(0);
            update_runners_up_table();
            return;
        }
        ((League *)((s32 *)this->child_stages)[stage_index])->sort_table(0);
    }
    update_runners_up_table();
}
