// euro_champ_qual.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0057cc30 exact
void EuroChampQual::set_club_status(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 3) {
        switch (cup_place) {
        case 1:
        case 2:
            cup_place = 1;
            break;
        case 3:
            cup_place = 9;
            break;
        case 4:
            cup_place = 13;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 5;
            break;
        case 2:
        case 3:
            final_place = 9;
            break;
        case 4:
            final_place = 13;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 5;
            break;
        case 2:
        case 3:
            group_place = 9;
            break;
        case 4:
            group_place = 13;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}

// fn_0057cd30 exact
s16 EuroChampQual::get_elimination_code(Club *club)
{
    s8 place = (s32)this->statistics->get_club_stat(club, 18);
    if (place == 1) {
        return -1;
    }
    if (place == 2) {
        return 150;
    }
    if (place < 5) {
        return 130;
    }
    return place < 9 ? 120 : -4;
}

// fn_0057cd80 exact
s8 EuroChampQual::get_change_for_history(Club *club)
{
    s8 recent_place = (s32)this->statistics->get_club_stat(club, 19);
    s8 place = (s32)this->statistics->get_club_stat(club, 18);
    if (place < 3) {
        if (recent_place < 5) {
            return 0;
        }
        if (recent_place >= 9) {
            return -2;
        }
        return -1;
    }
    if (place < 9) {
        if (recent_place < 5) {
            return 2;
        }
        if (recent_place >= 9) {
            return -1;
        }
        return 0;
    }
    if (recent_place < 5) {
        return 3;
    }
    if (recent_place < 9) {
        return 2;
    }
    return 0;
}

// fn_0057ce10 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct ListObject { u8 body[0xe]; ListObject(); };  // fn_0068d020
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EuropeanChampionshipQualifyingObject : LeagueObject {  // fn_0057ce10_0057d0a0
    EuropeanChampionshipQualifyingObject(s16, s32);
    virtual ~EuropeanChampionshipQualifyingObject();
    virtual void record_match_result_euro_champ_qual();  // fn_0057ffd0
    virtual void start_new_season_euro_champ_qual();  // fn_0057eb20
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_euro_champ_qual();  // fn_0057fd60
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00580130
    virtual void save_extra_data();  // fn_00580410
    virtual void advance_stage();  // fn_0057ec60
    virtual void mark_as_started();  // fn_0057eb10
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_0057e9d0
    virtual void get_round_schedule();  // fn_0057d190
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0057d5b0
    virtual void write_outcome_news();  // fn_0057d700
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_005806d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_00580980
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_euro_qual_elimination_code();  // fn_00580b50
    virtual void get_euro_qual_change_for_history();  // fn_00580b80
    virtual void get_finals_competition();  // fn_0057d060
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules_2();  // fn_0057e8f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void make_split_fixtures();  // fn_00580010
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

EuropeanChampionshipQualifyingObject::EuropeanChampionshipQualifyingObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *comp_stats;
    self->competition = (Competition *)competition;
    s16 previous_year = year - 1;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->is_stage_created = 0;
    self->group_slots = 0;
    self->entry_list = 0;
    self->entrant_count = 0;
    self->has_marked_runners_up = 0;
    self->host_count = 1;
    self->rule_book_index = 0;
    self->last_group_index = 7;
    self->runners_up_stage = 8;
    self->playoff_stage = 9;
    self->year = previous_year;
    if ((previous_year - 1990) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1990) % 4 != 0);
    }
    self->table_rule_flags = 36;
    self->match_list = (LinkedList *)new ListObject();
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        if (((EuroChampQual *)self)->set_up_rules() == 0) {
            REPORT_ERROR(euro_champ_qual_source, 94);
            return;
        }
        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(euro_champ_qual_source, 102);
            return;
        }
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)10;
        self->child_stages = (char *)allocate(40);
        if (year > self->year) {
            ((EuroChampQual *)self)->add_historic_qualifying_results();
        }
        if (self->year - year > 2) {
            self->is_stage_created = 0;
        }
    }
}

// fn_0057d060 exact
Competition *get_finals_competition()
{
    return &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP];
}

// fn_0057d080 exact
struct T {
    void destroy_european_championship_qualifying();  // fn_0057d0a0
};

char *EuroChampQual::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->destroy_european_championship_qualifying();
    if ((value & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_0057d0a0 exact
struct A1 {
    u32 previous;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct EuropeanChampionshipQualifyingBase : LeagueBase {  // fn_0057d0a0
    virtual ~EuropeanChampionshipQualifyingBase();
    virtual void record_match_result_euro_champ_qual();  // fn_0057ffd0
    virtual void start_new_season_euro_champ_qual();  // fn_0057eb20
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_euro_champ_qual();  // fn_0057fd60
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00580130
    virtual void save_extra_data();  // fn_00580410
    virtual void advance_stage();  // fn_0057ec60
    virtual void mark_as_started();  // fn_0057eb10
    virtual void announce_competition_call();  // fn_0090fbe0
    virtual void ignore_value();  // fn_00583470
    virtual void describe_stage();  // fn_0057e9d0
    virtual void get_round_schedule();  // fn_0057d190
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0057d5b0
    virtual void write_outcome_news();  // fn_0057d700
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_005806d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status_2();  // fn_00580980
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_euro_qual_elimination_code();  // fn_00580b50
    virtual void get_euro_qual_change_for_history();  // fn_00580b80
    virtual void get_finals_competition();  // fn_0057d060
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_up_rules();  // fn_0057e8f0
    virtual void get_match_points();  // fn_0068aad0
    virtual void make_split_fixtures();  // fn_00580010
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

EuropeanChampionshipQualifyingBase::~EuropeanChampionshipQualifyingBase()
{
    u8 *self = (u8 *)this;
    char *first_buffer;
    char *text;
    CompStats *comp_stats;
    char *second_buffer;
    ((League *)self)->free_table((NewsObject2 *)0u);
    first_buffer = (char *)*(u32 *)(self + 186);
    if (first_buffer != 0) {
        free_memory((s32)first_buffer);
        *(u32 *)(self + 186) = 0;
    }
    for (s32 index = 0; index <= *(s32 *)(self + 48); ++index) {
        u32 element = ((u32 *)*(u32 *)(self + 12))[index];
        if (element != 0) {
            ((V0_0 *)element)->call(1u);
        }
    }
    text = (char *)*(u32 *)(self + 12);
    if (text != 0) {
        free_memory((s32)text);
        *(u32 *)(self + 12) = 0;
    }
    CompScreens *comp_screens = (CompScreens *)*(u32 *)(self + 16);
    if (comp_screens != 0) {
        comp_screens->delete_all_items();
        delete_object((s32)comp_screens);
    }
    comp_stats = (CompStats *)*(u32 *)(self + 8);
    if (comp_stats != 0) {
        ((T *)comp_stats)->destroy_competition_stats();
        delete_object((s32)comp_stats);
    }
    second_buffer = (char *)*(u32 *)(self + 238);
    if (second_buffer != 0) {
        free_memory((s32)second_buffer);
    }
}

// fn_0057d190 exact
CupRound *EuroChampQual::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage <= this->last_group_index) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 10;
        *(s16 *)extra_days = stage + 1001;
        LeagueRound *group_rounds = (LeagueRound *)allocate(650);
        if (group_rounds == 0) {
            REPORT_ERROR(euro_champ_qual_source, 187);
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
    if (stage != this->runners_up_stage && stage == this->playoff_round) {
        value = 0;
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 0;
        CupRound *playoff_rounds = (CupRound *)allocate(104);
        if (playoff_rounds == 0) {
            REPORT_ERROR(euro_champ_qual_source, 245);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 11, 9, 1, 2, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 11, 10, 1, 5, 1, this->year, 0);
        playoff_rounds->round_name_id = 160;
        playoff_rounds->fixture_round_number = 0;
        playoff_rounds->draw_rule_flags = 0;
        playoff_rounds->first_match_rule_flags = 0;
        playoff_rounds->fixture_priority = 10;
        playoff_rounds->match_rule_flags = 3;
        playoff_rounds->first_new_entrant = 0;
        playoff_rounds->max_replays = 0;
        playoff_rounds->legs_per_tie = 2;
        playoff_rounds->replay_delay_days = 4;
        playoff_rounds->match_prize_money = 0;
        playoff_rounds->winner_prize_money = 0;
        playoff_rounds->loser_prize_money = 0;
        s8 format_kind = this->host_count;
        if (format_kind == 1) {
            playoff_rounds->team_count = 6;
            playoff_rounds->tie_count = 3;
            playoff_rounds->new_entrant_count = 6;
            return playoff_rounds;
        }
        if (format_kind == 2) {
            playoff_rounds->team_count = 8;
            playoff_rounds->tie_count = 4;
            playoff_rounds->new_entrant_count = 8;
            return playoff_rounds;
        }
        REPORT_ERROR(euro_champ_qual_source, 283);
        return playoff_rounds;
    }
    return 0;
}

// fn_0057d5b0 exact
s32 EuroChampQual::award_club_outcome(Club *club, s8 stage, s8 event, s32 flag_out, MatchAttendance *match_info, s32 param_b)
{
    if (event < this->playoff_round) {
        if (stage == 7) {
            staff_records->add_club_achievement(club, &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP], 0, 0, 100);
            ((EuroChamp *)((s32 *)competition_objects)[EUROPEAN_FOOTBALL_CHAMPIONSHIP])->add_qualified_club(club);
            if (flag_out != 0) {
                *(s8 *)flag_out = 3;
            }
            competition_manager->queue_qualification(club, &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
            return -1;
        }
        if (stage == 1) {
            return -1;
        }
        if (stage == -2) {
            return -1;
        }
    } else {
        if (stage == 1) {
            staff_records->add_club_achievement(club, &competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP], 0, 0, 40);
            ((EuroChamp *)((s32 *)competition_objects)[EUROPEAN_FOOTBALL_CHAMPIONSHIP])->add_qualified_club(club);
            if (flag_out != 0) {
                *(s8 *)flag_out = 3;
                return 0;
            }
        } else {
            if (stage == 2) {
                staff_records->record_monthly_award(club, this->competition, match_info->field_32, match_info->field_30, 40);
                competition_manager->activate_next_competition(club->nation);
            }
        }
    }
    return 0;
}

// fn_0057d700 plays
s8 EuroChampQual::write_outcome_news(s32 club, s32 round, s32 stage, s16 leg, Fixture *match_info, s32 score, s32 venue, s32 match_extra, s32 is_alternate, CompText *text_out)
{
    s32 competition_id;
    s32 competition_id_tripled;
    Competition *competition;
    s32 club_index_scaled;
    if (leg >= 1000 && leg <= 1008) {
        if ((s8)round == 7) {
            if (is_alternate != 0) {
                return format_qualification_news(club, leg, this->competition, 7, is_alternate, text_out);
            }
        } else {
            if ((s8)round == -2) {
                return format_qualification_news(club, leg, this->competition, -2, is_alternate, text_out);
            }
            return leg;
        }
    } else if (leg == 1020 && (s8)round == 7) {
        if (is_alternate != 0) {
            competition = this->competition;
            club_index_scaled = club * 9;
            if (this->host_count == 1) {
                format_text(text_buffer, euro_champ_qual_write_outcome_news_text_1, *(s8 *)(club * 5 + club_index_scaled * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + club_index_scaled * 64 + (s32)clubs + 82), competition->name_gender, competition->name_gender, &clubs->short_name[club * 5 + club_index_scaled * 64], competition->name);
            } else {
                format_text(text_buffer, euro_champ_qual_write_outcome_news_text_2, *(s8 *)(club * 5 + club_index_scaled * 64 + (s32)clubs + 82), *(s8 *)(club * 5 + club_index_scaled * 64 + (s32)clubs + 82), competition->name_gender, competition->name_gender, &clubs->short_name[club * 5 + club_index_scaled * 64], competition->name);
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
            return (s32)text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
        }
    } else {
        if (match_info != 0) {
            if (match_info->round_name_id == 164) {
                if (is_alternate != 0) {
                    return (s32)format_cup_result_news((Club *)club, match_info, match_extra, round, score, text_out);
                }
                competition_id = EUROPEAN_FOOTBALL_CHAMPIONSHIP;
                competition_id_tripled = competition_id * 3;
                if ((s8)round == 1) {
                    format_text(text_buffer, qualify_competition_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, *(s8 *)(competition_id_tripled * 36 + (s32)competitions - competition_id + 82), *(s8 *)(competition_id_tripled * 36 + (s32)competitions - competition_id + 82), clubs[club].short_name, competition_id_tripled * 36 + (s32)competitions - competition_id + 56);
                } else {
                    format_text(text_buffer, euro_champ_qual_write_outcome_news_text_3, clubs[club].short_name_gender, clubs[club].short_name_gender, *(s8 *)(competition_id_tripled * 36 + (s32)competitions - competition_id + 82), *(s8 *)(competition_id_tripled * 36 + (s32)competitions - competition_id + 82), clubs[club].short_name, competition_id_tripled * 36 + (s32)competitions - competition_id + 56);
                }
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
                return (s32)text_out->add_replacement(competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name, 2000, (s32)&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
            }
        }
        return (s32)match_info;
    }
    format_text(text_buffer, qualify_competition_news_format, clubs[club].short_name_gender, clubs[club].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name_gender, clubs[club].short_name, competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name);
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[club].short_name, 2005, (s32)&clubs[club]);
    return (s32)text_out->add_replacement(competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP].short_name, 2000, (s32)&competitions[EUROPEAN_FOOTBALL_CHAMPIONSHIP]);
}

// fn_0057d9d0 exact
s16 League::get_group_size(s8 group)
{
    char unused[256];
    char unused_2[256];
    s32 host_count = this->host_count;
    switch (host_count) {
    default:
        REPORT_ERROR(euro_champ_qual_source, 581);
        return 5;
    case 2:
        if (group == 0 || group == 2 || group == 5 || group == 7) return 6;
        return 5;
    case 1:
        if (group == 0 || group == 2 || group == 5) return 6;
        return 5;
    }
}

// fn_0057dab0 exact
void League::draw_qualifying_groups()
{
    char text[12];
    char group_sizes[12];
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    s8 last_group_index = this->last_group_index;
    group_sizes[0] = 0;
    s8 group_total = last_group_index + 2;
    group_sizes[1] = 0;
    group_sizes[2] = 0;
    group_sizes[3] = 0;
    group_sizes[4] = 0;
    group_sizes[5] = 0;
    group_sizes[6] = 0;
    group_sizes[7] = 0;
    group_sizes[8] = 0;
    text[0] = 0;
    text[1] = 1;
    text[2] = 2;
    text[3] = 3;
    text[4] = 4;
    text[5] = 5;
    text[6] = 6;
    text[7] = 7;
    text[8] = 8;
    s8 placed = 0;
    allocate_2 = (char *)allocate((s8)(group_total * 6) * 4);
    this->group_slots = (GroupClubSlots *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(euro_champ_qual_source, 610);
        return;
    }
    if (this->year == 1998) {
        this->entry_list->first_entrant = get_national_team(&nations[BELARUS]);
        this->group_slots->field_0 = this->entry_list->first_entrant;
        this->entry_list->second_entrant = get_national_team(&nations[WALES]);
        this->group_slots->field_4 = this->entry_list->second_entrant;
        this->entry_list->third_entrant = get_national_team(&nations[SWITZERLAND]);
        this->group_slots->field_8 = this->entry_list->third_entrant;
        *(s32 *)((char *)this->entry_list + 12) = (s32)get_national_team(&nations[DENMARK]);
        this->group_slots->field_c = (Club *)*(s32 *)((char *)this->entry_list + 12);
        *(s32 *)((char *)this->entry_list + 16) = (s32)get_national_team(&nations[ITALY]);
        this->group_slots->field_10 = (Club *)*(s32 *)((char *)this->entry_list + 16);
        *(s32 *)((char *)this->entry_list + 20) = (s32)get_national_team(&nations[SLOVENIA]);
        *(s32 *)((char *)this->group_slots + 24) = *(s32 *)((char *)this->entry_list + 20);
        *(s32 *)((char *)this->entry_list + 24) = (s32)get_national_team(&nations[LATVIA]);
        *(s32 *)((char *)this->group_slots + 28) = *(s32 *)((char *)this->entry_list + 24);
        *(s32 *)((char *)this->entry_list + 28) = (s32)get_national_team(&nations[GEORGIA]);
        *(s32 *)((char *)this->group_slots + 32) = *(s32 *)((char *)this->entry_list + 28);
        *(s32 *)((char *)this->entry_list + 32) = (s32)get_national_team(&nations[GREECE]);
        *(s32 *)((char *)this->group_slots + 36) = *(s32 *)((char *)this->entry_list + 32);
        *(s32 *)((char *)this->entry_list + 36) = (s32)get_national_team(&nations[NORWAY]);
        *(s32 *)((char *)this->group_slots + 40) = *(s32 *)((char *)this->entry_list + 36);
        *(s32 *)((char *)this->entry_list + 40) = (s32)get_national_team(&nations[ALBANIA]);
        *(s32 *)((char *)this->group_slots + 44) = *(s32 *)((char *)this->entry_list + 40);
        *(s32 *)((char *)this->entry_list + 44) = (s32)get_national_team(&nations[MOLDOVA]);
        *(s32 *)((char *)this->group_slots + 48) = *(s32 *)((char *)this->entry_list + 44);
        *(s32 *)((char *)this->entry_list + 48) = (s32)get_national_team(&nations[NORTHERN_IRELAND]);
        *(s32 *)((char *)this->group_slots + 52) = *(s32 *)((char *)this->entry_list + 48);
        *(s32 *)((char *)this->entry_list + 52) = (s32)get_national_team(&nations[FINLAND]);
        *(s32 *)((char *)this->group_slots + 56) = *(s32 *)((char *)this->entry_list + 52);
        *(s32 *)((char *)this->entry_list + 56) = (s32)get_national_team(&nations[TURKEY]);
        *(s32 *)((char *)this->group_slots + 60) = *(s32 *)((char *)this->entry_list + 56);
        *(s32 *)((char *)this->entry_list + 60) = (s32)get_national_team(&nations[GERMANY]);
        *(s32 *)((char *)this->group_slots + 64) = *(s32 *)((char *)this->entry_list + 60);
        *(s32 *)((char *)this->entry_list + 64) = (s32)get_national_team(&nations[ARMENIA]);
        *(s32 *)((char *)this->group_slots + 72) = *(s32 *)((char *)this->entry_list + 64);
        *(s32 *)((char *)this->entry_list + 68) = (s32)get_national_team(&nations[ICELAND]);
        *(s32 *)((char *)this->group_slots + 76) = *(s32 *)((char *)this->entry_list + 68);
        *(s32 *)((char *)this->entry_list + 72) = (s32)get_national_team(&nations[UKRAINE]);
        *(s32 *)((char *)this->group_slots + 80) = *(s32 *)((char *)this->entry_list + 72);
        *(s32 *)((char *)this->entry_list + 76) = (s32)get_national_team(&nations[FRANCE]);
        *(s32 *)((char *)this->group_slots + 84) = *(s32 *)((char *)this->entry_list + 76);
        *(s32 *)((char *)this->entry_list + 80) = (s32)get_national_team(&nations[RUSSIA]);
        *(s32 *)((char *)this->group_slots + 88) = *(s32 *)((char *)this->entry_list + 80);
        *(s32 *)((char *)this->entry_list + 84) = (s32)get_national_team(&nations[ANDORRA]);
        *(s32 *)((char *)this->group_slots + 92) = *(s32 *)((char *)this->entry_list + 84);
        *(s32 *)((char *)this->entry_list + 88) = (s32)get_national_team(&nations[LUXEMBOURG]);
        *(s32 *)((char *)this->group_slots + 96) = *(s32 *)((char *)this->entry_list + 88);
        *(s32 *)((char *)this->entry_list + 92) = (s32)get_national_team(&nations[POLAND]);
        *(s32 *)((char *)this->group_slots + 100) = *(s32 *)((char *)this->entry_list + 92);
        *(s32 *)((char *)this->entry_list + 96) = (s32)get_national_team(&nations[SWEDEN]);
        *(s32 *)((char *)this->group_slots + 104) = *(s32 *)((char *)this->entry_list + 96);
        *(s32 *)((char *)this->entry_list + 100) = (s32)get_national_team(&nations[BULGARIA]);
        *(s32 *)((char *)this->group_slots + 108) = *(s32 *)((char *)this->entry_list + 100);
        *(s32 *)((char *)this->entry_list + 104) = (s32)get_national_team(&nations[ENGLAND]);
        *(s32 *)((char *)this->group_slots + 112) = *(s32 *)((char *)this->entry_list + 104);
        *(s32 *)((char *)this->entry_list + 108) = (s32)get_national_team(&nations[SAN_MARINO]);
        *(s32 *)((char *)this->group_slots + 120) = *(s32 *)((char *)this->entry_list + 108);
        *(s32 *)((char *)this->entry_list + 112) = (s32)get_national_team(&nations[CYPRUS]);
        *(s32 *)((char *)this->group_slots + 124) = *(s32 *)((char *)this->entry_list + 112);
        *(s32 *)((char *)this->entry_list + 116) = (s32)get_national_team(&nations[ISRAEL]);
        *(s32 *)((char *)this->group_slots + 128) = *(s32 *)((char *)this->entry_list + 116);
        *(s32 *)((char *)this->entry_list + 120) = (s32)get_national_team(&nations[AUSTRIA]);
        *(s32 *)((char *)this->group_slots + 132) = *(s32 *)((char *)this->entry_list + 120);
        *(s32 *)((char *)this->entry_list + 124) = (s32)get_national_team(&nations[SPAIN]);
        *(s32 *)((char *)this->group_slots + 136) = *(s32 *)((char *)this->entry_list + 124);
        *(s32 *)((char *)this->entry_list + 128) = (s32)get_national_team(&nations[LIECHTENSTEIN]);
        *(s32 *)((char *)this->group_slots + 144) = *(s32 *)((char *)this->entry_list + 128);
        *(s32 *)((char *)this->entry_list + 132) = (s32)get_national_team(&nations[HUNGARY]);
        *(s32 *)((char *)this->group_slots + 148) = *(s32 *)((char *)this->entry_list + 132);
        *(s32 *)((char *)this->entry_list + 136) = (s32)get_national_team(&nations[SLOVAKIA]);
        *(s32 *)((char *)this->group_slots + 152) = *(s32 *)((char *)this->entry_list + 136);
        *(s32 *)((char *)this->entry_list + 140) = (s32)get_national_team(&nations[PORTUGAL]);
        *(s32 *)((char *)this->group_slots + 156) = *(s32 *)((char *)this->entry_list + 140);
        *(s32 *)((char *)this->entry_list + 144) = (s32)get_national_team(&nations[ROMANIA]);
        *(s32 *)((char *)this->group_slots + 160) = *(s32 *)((char *)this->entry_list + 144);
        *(s32 *)((char *)this->entry_list + 148) = (s32)get_national_team(&nations[AZERBAIJAN]);
        *(s32 *)((char *)this->group_slots + 164) = *(s32 *)((char *)this->entry_list + 148);
        *(s32 *)((char *)this->entry_list + 152) = (s32)get_national_team(&nations[MALTA]);
        *(s32 *)((char *)this->group_slots + 168) = *(s32 *)((char *)this->entry_list + 152);
        *(s32 *)((char *)this->entry_list + 156) = (s32)get_national_team(&nations[FYR_OF_MACEDONIA]);
        *(s32 *)((char *)this->group_slots + 172) = *(s32 *)((char *)this->entry_list + 156);
        *(s32 *)((char *)this->entry_list + 160) = (s32)get_national_team(&nations[REPUBLIC_OF_IRELAND]);
        *(s32 *)((char *)this->group_slots + 176) = *(s32 *)((char *)this->entry_list + 160);
        *(s32 *)((char *)this->entry_list + 164) = (s32)get_national_team(&nations[CROATIA]);
        *(s32 *)((char *)this->group_slots + 180) = *(s32 *)((char *)this->entry_list + 164);
        *(s32 *)((char *)this->entry_list + 168) = (s32)get_national_team(&nations[YUGOSLAVIA]);
        *(s32 *)((char *)this->group_slots + 184) = *(s32 *)((char *)this->entry_list + 168);
        *(s32 *)((char *)this->entry_list + 172) = (s32)get_national_team(&nations[SCOTLAND]);
        *(s32 *)((char *)this->group_slots + 192) = *(s32 *)((char *)this->entry_list + 172);
        *(s32 *)((char *)this->entry_list + 176) = (s32)get_national_team(&nations[FAROE_ISLANDS]);
        *(s32 *)((char *)this->group_slots + 196) = *(s32 *)((char *)this->entry_list + 176);
        *(s32 *)((char *)this->entry_list + 180) = (s32)get_national_team(&nations[BOSNIA_HERZEGOVINA]);
        *(s32 *)((char *)this->group_slots + 200) = *(s32 *)((char *)this->entry_list + 180);
        *(s32 *)((char *)this->entry_list + 184) = (s32)get_national_team(&nations[LITHUANIA]);
        *(s32 *)((char *)this->group_slots + 204) = *(s32 *)((char *)this->entry_list + 184);
        *(s32 *)((char *)this->entry_list + 188) = (s32)get_national_team(&nations[ESTONIA]);
        *(s32 *)((char *)this->group_slots + 208) = *(s32 *)((char *)this->entry_list + 188);
        *(s32 *)((char *)this->entry_list + 192) = (s32)get_national_team(&nations[CZECH_REPUBLIC]);
        *(s32 *)((char *)this->group_slots + 212) = *(s32 *)((char *)this->entry_list + 192);
        return;
    }
    s8 count = 0;
    s8 limit = group_total;
    while (1) {
        if (placed >= (s32)this->entrant_count) {
            return;
        }
        s32 count_2 = 20;
        do {
            s8 result = random_below(limit);
            s8 random_index = random_below(limit);
            s8 swapped_value = *(s8 *)((u32)text + result);
            count_2--;
            *(s8 *)((u32)text + result) = *(s8 *)((u32)text + random_index);
            *(s8 *)((u32)text + random_index) = swapped_value;
        } while (count_2 != 0);
        s8 group_total_2 = group_total;
        for (s8 slot = 0; slot < group_total; slot++) {
            if (placed >= (s32)this->entrant_count) {
                break;
            }
            s8 group = *(s8 *)((u32)text + slot);
            if (group < group_total_2) {
                s8 group_filled = *(s8 *)((u32)group_sizes + group);
                if (group_filled < get_group_size((s8)(group - 1))) {
                    *(s32 *)((s32)this->group_slots + group_filled * 4 + group * 24) = ((s32 *)this->entry_list)[placed];
                    placed++;
                    *(s8 *)((u32)group_sizes + group) = group_filled + 1;
                }
            }
            group_total_2 = group_total;
        }
        count++;
        if (count >= 6) {
            break;
        }
        limit = group_total;
    }
}

// fn_0057e7e0 exact
s32 League::init_group_clubs()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    s16 size = get_group_size(-1);
    this->team_count = size;
    allocate_2 = (char *)allocate(size * 59);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(euro_champ_qual_source, allocate_2, allocate_2, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 722);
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

// fn_0057e8f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 EuroChampQual::set_up_rules()
{
    void *self = (void *)this;
    League *p;
    u16 *vtable;
    u32 (__fastcall *slot)(void *, u32, u32, u32, u32);
    p = (League *)self;
    p->points_for_win = 3;
    p->times_played = 2;
    p->substitutes_allowed = 3;
    p->points_for_draw = 1;
    p->fixture_priority = 10;
    p->stage_type = 2;
    p->sort_rules = 1;
    p->second_tie_break = 2;
    p->third_tie_break = 4;
    p->fourth_tie_break = 5;
    p->top_zone_places = 1;
    p->second_zone_places = 1;
    p->lower_zone_places = 0;
    p->relegation_places = 0;
    p->substitutes_named = 7;
    p->matches_per_team = 0xffff;
    Date o_local_area_10(10, 2, (u16)p->year, 5);
    u16 local_word = *(u16 *)&o_local_area_10;
    vtable = (u16 *)p->vtable;
    p->draw_day = local_word;
    p->draw_year_offset = 0;
    slot = *(u32 (__fastcall **)(void *, u32, u32, u32, u32))(s32)(vtable + 30);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (u32)&p->round_count, (u32)&p->competition_name_id, 0);
    p->fixture_list = result;
    return 1;
}

// fn_0057e9d0 exact
void EuroChampQual::describe_stage(char *out, s32 text_size, s16 round, s32 value, s8 event, HintingContext *context)
{
    char unused[256];
    char unused_2[256];
    if (text_size < 30) {
        REPORT_ERROR(euro_champ_qual_source, 797);
        return;
    }
    if (round >= 1000 && round <= 1013) {
        if (event == 7) {
            format_text(out, euro_champ_qual_describe_stage_text_1, context->field_37, empty_text);
            return;
        }
        format_text(out, stage_name_format_2);
        return;
    }
    if (event == 1) {
        format_text(out, euro_champ_qual_describe_stage_text_1, context->field_37, empty_text);
        return;
    }
    format_text(out, playoff_label);
}

// fn_0057eb10 exact
s32 EuroChampQual::mark_as_started()
{
    this->field_b5 = 1;
    return 1;
}

// fn_0057eb20 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_euro_champ_qual()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *entry_list;
    LinkedList *match_list;
    char *fixture_list;
    this->season_recorded = 0;
    free_table(0);
    fixture_list = (char *)this->fixture_list;
    if (fixture_list != 0) {
        free_memory((s32)fixture_list);
        this->fixture_list = 0;
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *group = (League *)((s32 *)this->child_stages)[index];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    match_list = this->match_list;
    this->current_stage = (Club *)-1;
    if (match_list != 0) {
        match_list->clear_list();
    }
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
    }
    if (this->year < (u16)game_year) {
        do {
            this->year += 4;
        } while (this->year < (u16)game_year);
    }
    stats = this->stats;
    this->is_stage_created = 0;
    this->field_b5 = 0;
    this->has_marked_runners_up = 0;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(euro_champ_qual_source, 888);
}

// fn_0057ec60 exact
void EuroChampQual::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(euro_champ_qual_source, 907);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    if (current_stage_2 == this->runners_up_stage || current_stage_2 == this->playoff_round) {
        finish_group_stage();
    }
}

// fn_0057ed10 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_qualifying_group(s32 group, s32 clubs_in, s16 size)
{
    u8 frame[4];
    s32 start_round;
    s32 round_count_out;
    s32 result;
    s32 clubs_list;
    s32 *count;
    s32 qualifying_fixtures = ((V3c_0 *)this)->call(group, (u32)&round_count_out, (u32)&start_round, 0);
    if (clubs_in == 0) {
        size = get_group_size(group);
        s32 left = size;
        clubs_list = allocate(left * 4);
        if (clubs_list == 0) {
            REPORT_ERROR(euro_champ_qual_source, 948);
            result = 0;
            return result;
        }
        if (left > 0) {
            s32 slot_offset = group * 24 + 24;
            count = (s32 *)clubs_list;
            for (left = left; left != 0; left--) {
                slot_offset += 4;
                *count = *(s32 *)((s32)this->group_slots + slot_offset - 4);
                count++;
            }
        }
    } else {
        if (qualifying_fixtures != 0) {
            free_memory(qualifying_fixtures);
        }
        qualifying_fixtures = 0;
        clubs_list = clubs_in;
    }
    ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, size, clubs_list, 2, (s32)this->competition, qualifying_fixtures, round_count_out, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, start_round, this->importance_rating, 4, 0, this->table_rule_flags, -1, 0, 2);
    if (((s32 *)this->child_stages)[group] == 0) {
        REPORT_ERROR(euro_champ_qual_source, 976);
        result = 0;
        return result;
    }
    if (clubs_in == 0) {
        free_memory(clubs_list);
    }
    if (qualifying_fixtures != 0) {
        free_memory(qualifying_fixtures);
    }
    this->current_stage = (Club *)group;
    ((League *)((s32 *)this->child_stages)[group])->send_group_draw_news();
    result = 1;
    return result;
    return result;
}

// fn_0057ef50 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, u16, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(16, V40_0, void, (s32, s32, s8, s32, s32));
SLOT(26, V68_1, void, (s32, s32, s32, s32, s32));
SLOT(15, V3c_2, s32, (s8, s32, s32, s32));
void before() {}

void EuroChampQual::finish_group_stage()
{
    s16 whole_frame[528];
    u8 frame[4];
    Cup *created_playoff_cup;
    s32 round_dates;
    Preferences *playoff_clubs;
    Cup *late_playoff_cup;
    s16 playoff_count;
    Cup *early_playoff_cup;
    KnockoutStage *stage_4;
    s32 last_group_index;
    s32 team_offset;
    s32 i;
    s32 entry_offset;
    s16 group_team_count;
    s32 next_team_number;
    LeagueTableEntry *eliminated_team;
    s32 playoff_number;
    Preferences *playoff_read_cursor;
    s16 team_count_3;
    s32 ranking_position;
    s32 ranking_team_count;
    TeamEntry *team_entry;
    Preferences *playoff_write_cursor;
    s32 marking_group_number;
    s8 places_to_mark;
    s8 runner_up_places;
    s32 marked_team_count;
    KnockoutStage *marking_stage;
    s32 team_number;
    s8 runners_up_stage;
    s8 runner_up_number;
    s32 award_group_number;
    s32 saved_group_number;
    KnockoutStage *award_stage;
    s32 award_team_number;
    s32 award_team_address;
    LeagueTableEntry *stage_teams;
    if (this->runners_up_stage == -1) {
        award_group_number = -1;
        if (this->last_group_index >= -1) {
            do {
                if (award_group_number == -1) {
                    award_stage = (KnockoutStage *)this;
                } else {
                    award_stage = (KnockoutStage *)((s32 *)this->stages)[award_group_number];
                }
                award_team_number = 0;
                if (award_stage->team_count > 0) {
                    saved_group_number = award_group_number;
                    do {
                        stage_teams = award_stage->stage_teams;
                        award_team_address = (s32)&stage_teams[award_team_number];
                        if (stage_teams[award_team_number].outcome_status != 7) {
                            staff_records->record_yearly_award((Club *)*(s32 *)award_team_address, this->competition, 1052, 100);
                            competition_manager->activate_next_competition(award_stage->stage_teams[award_team_number].club->nation);
                            saved_group_number = award_group_number;
                        }
                        award_team_number++;
                    } while (award_team_number < award_stage->team_count);
                    award_group_number = saved_group_number;
                }
                award_group_number++;
            } while (award_group_number <= this->last_group_index);
        }
    } else {
        runner_up_places = (s8)(this->host_count - 1) != 0 ? 1 : 3;
        marking_group_number = -1;
        marked_team_count = 0;
        places_to_mark = runner_up_places;
        if (this->last_group_index >= -1) {
            do {
                if (marking_group_number == -1) {
                    marking_stage = (KnockoutStage *)this;
                } else {
                    marking_stage = (KnockoutStage *)((s32 *)this->stages)[marking_group_number];
                }
                for (team_number = 0; team_number < marking_stage->team_count; team_number++) {
                    runner_up_number = 0;
                    if (places_to_mark > 0) {
                        do {
                            *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = (s32)((WcAsiaLeague *)((s32 *)this->stages)[this->runners_up_stage])->get_team_entry(runner_up_number);
                            if ((s32)((WcAsiaLeague *)marking_stage)->get_team_entry(team_number)->club == *(s32 *)*(s32 *)*(u8 (*)[8])(s32)&whole_frame[2]) {
                                *(s8 *)((u32)((WcAsiaLeague *)marking_stage)->get_team_entry(team_number) + 55) = 7;
                                runners_up_stage = this->runners_up_stage;
                                ((V40_0 *)this)->call((s32)((WcAsiaLeague *)marking_stage)->get_team_entry(team_number)->club, 7, runners_up_stage, 0, 0);
                                marking_stage->field_be = 2;
                                marked_team_count++;
                                marking_stage->field_bf = 0;
                                break;
                            }
                            runner_up_number++;
                        } while (runner_up_number < runner_up_places);
                        places_to_mark = runner_up_places;
                    }
                }
                if (marked_team_count == places_to_mark) {
                    break;
                }
                marking_group_number++;
            } while (marking_group_number <= this->last_group_index);
        }
        playoff_count = (s8)(this->host_count - 1) != 0 ? 8 : 6;
        playoff_clubs = (Preferences *)allocate(playoff_count * 4);
        if (playoff_clubs == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1089);
            return;
        }
        stage_4 = (KnockoutStage *)((s32 *)this->stages)[this->runners_up_stage];
        ranking_team_count = stage_4->team_count;
        ranking_position = ranking_team_count - playoff_count;
        if (ranking_position < ranking_team_count) {
            playoff_write_cursor = playoff_clubs;
            do {
                team_entry = ((WcAsiaLeague *)stage_4)->get_team_entry(ranking_position);
                ranking_position++;
                playoff_write_cursor->id = (s32)team_entry->club;
                playoff_write_cursor = (Preferences *)playoff_write_cursor->favourite_clubs;
            } while (ranking_position < stage_4->team_count);
        }
        last_group_index = -1;
        if (this->last_group_index >= -1) {
            do {
                if (last_group_index == -1) {
                    stage_4 = (KnockoutStage *)this;
                } else {
                    stage_4 = (KnockoutStage *)((s32 *)this->stages)[last_group_index];
                }
                team_offset = 0;
                team_count_3 = stage_4->team_count;
                *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] = 0;
                if (team_count_3 > 0) {
                    do {
                        playoff_read_cursor = playoff_clubs;
                        for (playoff_number = 0; playoff_number < playoff_count; playoff_number++) {
                            if (playoff_read_cursor->id == *(s32 *)(team_offset + (s32)stage_4->stage_teams)) {
                                *(s8 *)(team_offset + (s32)stage_4->stage_teams + 55) = 1;
                                staff_records->add_club_achievement((Club *)*(s32 *)(team_offset + (s32)stage_4->stage_teams), this->competition, 0, 160, 30);
                                break;
                            }
                            playoff_read_cursor = (Preferences *)playoff_read_cursor->favourite_clubs;
                        }
                        if (playoff_number >= playoff_count) {
                            eliminated_team = (LeagueTableEntry *)((s32)stage_4->stage_teams + team_offset);
                            if (eliminated_team->outcome_status != 7) {
                                staff_records->record_yearly_award(eliminated_team->club, this->competition, 1052, 100);
                                competition_manager->activate_next_competition((Nation *)*(s32 *)(*(s32 *)(team_offset + (s32)stage_4->stage_teams) + 83));
                            }
                        }
                        team_offset += 59;
                        group_team_count = stage_4->team_count;
                        next_team_number = *(s32 *)*(u8 (*)[8])(s32)&whole_frame[2] += 1;
                    } while (next_team_number < group_team_count);
                }
                last_group_index++;
            } while (last_group_index <= this->last_group_index);
        }
        entry_offset = 0;
        for (i = 0; i < stage_4->team_count - playoff_count; i = i + 1, entry_offset = entry_offset + 59) {
            ((V68_1 *)this)->call(*(s32 *)(entry_offset + (s32)stage_4->stage_teams), -1, 1, 1, 1);
        }
        round_dates = ((V3c_2 *)this)->call(this->playoff_round, (u32)*(u8 (*)[6])(s32)&whole_frame[6], (u32)&whole_frame[9], 0);
        *(Words2 *)*(u8 (*)[8])(s32)&whole_frame[2] = *(Words2 *)&game_start_date;
        if (date_later((u32)*(u8 (*)[8])(s32)&whole_frame[2], (u32)&game_date) != 0) {
            playoff_clubs->id = (s32)get_national_team(&nations[SCOTLAND]);
            playoff_clubs->favourite_clubs[0] = get_national_team(&nations[ENGLAND]);
            playoff_clubs->favourite_clubs[1] = get_national_team(&nations[ISRAEL]);
            playoff_clubs->favourite_clubs[2] = get_national_team(&nations[DENMARK]);
            playoff_clubs->disliked_clubs[0] = get_national_team(&nations[SLOVENIA]);
            playoff_clubs->disliked_clubs[1] = get_national_team(&nations[UKRAINE]);
            playoff_clubs->disliked_clubs[2] = get_national_team(&nations[REPUBLIC_OF_IRELAND]);
            playoff_clubs->favourite_staff[0] = (Person *)get_national_team(&nations[TURKEY]);
            *(s8 *)(round_dates + 14) = *(s8 *)(round_dates + 14) | 2;
            early_playoff_cup = (Cup *)new CupStageObject((s32)this, playoff_count, (s32)playoff_clubs, *(s32 *)*(u8 (*)[6])(s32)&whole_frame[6], (s32)this->competition, round_dates, this->year, this->playoff_round, 4, 0, 20, 1, 0, 0, 0);
            ((s32 *)this->stages)[this->playoff_round] = (s32)early_playoff_cup;
        } else {
            late_playoff_cup = (Cup *)new CupStageObject((s32)this, playoff_count, (s32)playoff_clubs, *(s32 *)*(u8 (*)[6])(s32)&whole_frame[6], (s32)this->competition, round_dates, this->year, this->playoff_round, 4, 0, 20, 0, 0, 0, 0);
            ((s32 *)this->stages)[this->playoff_round] = (s32)late_playoff_cup;
        }
        free_memory((s32)playoff_clubs);
        free_memory(round_dates);
        created_playoff_cup = (Cup *)((s32 *)this->stages)[this->playoff_round];
        if (created_playoff_cup == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1187);
            return;
        }
        created_playoff_cup->advance_to_round(0);
        this->current_stage = this->playoff_round;
        return;
    }
}

// fn_0057f600 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::select_qualifying_nations()
{
    char unused[256];
    char unused_2[256];
    Club *national_team;
    Nation *nation;
    Continent *continent;
    char *allocate_2;
    Continent *continent_2;
    HostCountry *host_countries_2;
    s32 count = 0;
    this->entrant_count = (char *)51;
    this->host_count = 0;
    host_countries_2 = host_countries;
    s32 host_a = -1;
    s32 host_b = -1;
    if (host_countries_2 == 0) {
        REPORT_ERROR(euro_champ_qual_source, 1219);
    } else {
        s8 host_nations = host_countries_2->get_host_nations((MatchFixture *)EUROPEAN_FOOTBALL_CHAMPIONSHIP, (s16)(this->year + 2), (u32)&host_a, (u32)&host_b, 1);
        s8 count_2 = 0;
        if (host_nations > 0) {
            while (1) {
                s32 host_nation = (&host_a)[count_2];
                if (host_nation != -1) {
                    continent_2 = nations[host_nation].continent;
                    if (continent_2 != 0 && continent_2->id == EUROPE) {
                        this->host_count++;
                    }
                    count_2++;
                    if (count_2 >= host_nations) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
    }
    s8 host_count = this->host_count;
    if (host_count < 0 || host_count > 2) {
        REPORT_ERROR(euro_champ_qual_source, 1245);
        this->host_count = 1;
    }
    this->entrant_count = (char *)(-this->host_count + 51);
    if (this->entry_list != 0) {
        free_memory((s32)this->entry_list);
    }
    allocate_2 = (char *)allocate((s32)this->entrant_count * 4);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(euro_champ_qual_source, 1260);
        return 0;
    }
    nation = nations;
    for (s16 i = 0; i < nation_count; i = i + 1, nation = nation + 1) {
        continent = nation->continent;
        if (continent != 0 && continent->id == EUROPE && count < (s32)this->entrant_count) {
            national_team = get_national_team(nation);
            s32 nation_id = nation->id;
            if (nation_id != host_a && nation_id != host_b) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)national_team;
            }
        }
    }
    if (count < (s32)this->entrant_count) {
        REPORT_ERROR(euro_champ_qual_source, 1286);
        return 0;
    }
    here::sort_array((s32)this->entry_list, count, 4, (u32)compare_club_reputation_nulls_last);
    return 1;
}

// fn_0057f920 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, u8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100

void League::create_runners_up_table()
{
    u8 frame[4];
    s32 stage_flags;
    *(s8 *)&stage_flags = 1;
    *(s8 *)((u8 *)&stage_flags + 1) = 2;
    *(s8 *)((u8 *)&stage_flags + 2) = 5;
    *(s8 *)((u8 *)&stage_flags + 3) = 0;
    this->top_zone_places = 0;
    ((s32 *)this->child_stages)[this->runners_up_stage] = (s32)new LeagueStageObject((s32)this, 9, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, this->fixture_priority, (u32)&stage_flags, (s32)&this->top_zone_places, this->year, this->runners_up_stage, 1020, 0, 1, 0, 2, -1, 0, 2);
    this->top_zone_places = 1;
    this->current_stage = (Club *)this->runners_up_stage;
    rank_runners_up();
}

// fn_0057fa10 plays
struct T {
    Date add_weeks_to_date(s32);  // fn_0054c770
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct MiniLeagueObject { u8 body[0xee]; MiniLeagueObject(u16, s32, s32, s32, s32, s32, s32, u8, u8, s32, s32, s32); };  // fn_0088c6d0
struct V0_0 {  virtual void call(s32); };
void before() {}

void League::rank_runners_up()
{
    WcAsiaLeague *wc_asia_league;
    s32 stage_league;
    Date date;
    Date date_2;
    s16 year = this->year;
    if (year == 1998) {
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(1, 5, 1998, -1));
    } else {
        ((ClubRecords2 *)&date)->copy_date((Date *)(u32)&Date(this->fixture_list->day, (s16)(this->fixture_list->year_offset + year)));
    }
    ;
    ;
    ((ClubRecords2 *)&date_2)->copy_date(&((T *)(u32)&Date(this->fixture_list[this->round_count - 1].day, (s16)(this->fixture_list[this->round_count - 1].year_offset + this->year)))->add_weeks_to_date(1));
    s32 stage_offset = -4;
    s32 copy_offset = -59;
    while (stage_offset < 32) {
        if (stage_offset > -4) {
            stage_league = *(s32 *)((s32)this->child_stages + stage_offset);
        } else {
            stage_league = (s32)this;
        }
        ((League *)stage_league)->sort_table(0);
        Club *team_entry = ((WcAsiaLeague *)stage_league)->get_team_entry(1)->club;
        s32 allocate_2 = allocate(16);
        if (allocate_2 == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1371);
            return;
        }
        s32 count = 0;
        s32 write_start = allocate_2;
        s32 write_cursor = write_start;
        do {
            TeamEntry *team_entry_2 = ((WcAsiaLeague *)stage_league)->get_team_entry(count);
            count++;
            s32 next_write_cursor = write_cursor + 4;
            *(s32 *)write_cursor = team_entry_2->club->id;
            write_cursor = next_write_cursor;
        } while (count < 4);
        wc_asia_league = (WcAsiaLeague *)new MiniLeagueObject(4, allocate_2, -1, -1, (u32)&date, (u32)&date_2, this->competition->id, this->points_for_win, this->points_for_draw, (s32)&this->sort_rules, (*(s16 *)(stage_league + 62) - 1) * *(s16 *)(stage_league + 62) * 9, (s32)this->match_list);
        s32 count_2 = 0;
        while (count_2 < 4) {
            if (wc_asia_league->get_team_entry(count_2)->club == team_entry) {
                memcpy((s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + copy_offset + 59), (s32 *)(wc_asia_league->table + count_2 * 59), 59);
                *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + copy_offset + 68) = 0;
                *(s32 *)((s32)((League *)((s32 *)this->child_stages)[this->runners_up_stage])->table_entries + copy_offset + 64) = 0;
                break;
            }
            count_2++;
        }
        if (wc_asia_league != 0) {
            ((V0_0 *)wc_asia_league)->call(1);
        }
        free_memory(allocate_2);
        stage_offset += 4;
        copy_offset += 59;
    }
    ((League *)((s32 *)this->child_stages)[this->runners_up_stage])->sort_table(0);
}

// fn_0057fd60 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

u8 League::update_for_date_euro_champ_qual(s32 date, NewsObject2 *allow_setup)
{
    s32 date_value;
    s32 unused = *(s32 *)(date + 4);
    Date date_2 = *(Date *)date;
    Date date_3(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 year = date_3.year;
    *(Words2 *)&date_value = *(Words2 *)date;
    s32 draw_day_word = *(s32 *)&date_3;
    if (date_earlier((u32)&date_value, (u32)&date_3) != 0) {
        return (s8)0;
    }
    *(Words2 *)&date_value = *(Words2 *)date;
    if (*(s16 *)((u8 *)&date_value + 2) == year && (s16)date_value == (s16)draw_day_word && this->is_stage_created == 0 && allow_setup != 0) {
        select_qualifying_nations();
        draw_qualifying_groups();
        if (init_group_clubs() == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1448);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1455);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(euro_champ_qual_source, 1462);
            return (s8)0;
        }
        for (s32 i = 0; i < 8; i++) {
            create_qualifying_group(i, 0, 6);
        }
        free_memory((s32)this->group_slots);
        this->group_slots = 0;
        create_runners_up_table();
        ((V5c_0 *)this)->call();
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    } else if (fixture_manager->has_fixture_on_date((u32)&date_2, this->competition->id) != 0) {
        rank_runners_up();
    }
    return update_league_for_date((Date *)date, allow_setup);
}

// fn_0057ffd0 exact
void League::record_match_result_euro_champ_qual(MatchFixture *match, s32 flags)
{
    if (match->stage_index <= this->last_group_index) {
        this->match_list->append_item((s32)match, 79);
    }
    apply_result(match, (MatchAttendance *)flags);
}

// fn_00580010 exact
struct T {
    u32 mark_playoff_winners_qualified();  // fn_00580040
};
SLOT(4, V10_0, u32, (u32, u32));

u32 League::make_split_fixtures()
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
        runners_up_flag = ((T *)self)->mark_playoff_winners_qualified();
    }
    return runners_up_flag;
}

// fn_00580040 exact
void League::mark_playoff_winners_qualified()
{
    s32 child_stage;
    if (this->has_marked_runners_up == 0) {
        this->has_marked_runners_up = 1;
        for (s32 i = -1; i <= this->last_group_index; i++) {
            if (i == -1) {
                child_stage = (s32)this;
            } else {
                child_stage = ((s32 *)this->child_stages)[i];
            }
            for (s32 j = 0; j < ((League *)((s32 *)this->child_stages)[this->playoff_stage])->team_count; j++) {
                s32 team_entry = *(s32 *)&((League *)((s32 *)this->child_stages)[this->playoff_stage])->matches_per_team + j * 6;
                if (*(s8 *)(team_entry + 5) == 1) {
                    for (s32 k = 0; k < *(s16 *)(child_stage + 62); k++) {
                        if ((s32)((WcAsiaLeague *)child_stage)->get_team_entry(k)->club == *(s32 *)team_entry) {
                            *(s8 *)((u32)((WcAsiaLeague *)child_stage)->get_team_entry(k) + 55) = 7;
                            break;
                        }
                    }
                }
            }
        }
    }
}

// fn_00580130 exact
s32 EuroChampQual::load_extra_data(char *file)
{
    s32 match_count;
    s32 values[20];
    char unused[256];
    char unused_2[256];
    s32 value;
    Club *clubs_2;
    if (read_file((u32)&match_count, 4, 1, file) != 1) {
        value = 0;
        REPORT_ERROR(euro_champ_qual_source, 1610);
        return 0;
    }
    value = 0;
    for (s32 index = 0; index < match_count; index++) {
        if (read_file((u32)values, 79, 1, file) != 1) {
            REPORT_ERROR(euro_champ_qual_source, 1618);
            return 0;
        }
        s32 first_club_index = values[3];
        if (first_club_index == -1) {
            REPORT_ERROR(euro_champ_qual_source, 1626);
            return 0;
        }
        clubs_2 = clubs;
        s32 second_club_index = values[4];
        values[7] = (s32)&clubs_2[first_club_index];
        if (second_club_index == -1) {
            REPORT_ERROR(euro_champ_qual_source, 1633);
            return 0;
        }
        values[8] = (s32)&clubs_2[second_club_index];
        s32 competition_index = values[0];
        if (competition_index == -1) {
            REPORT_ERROR(euro_champ_qual_source, 1641);
            return 0;
        }
        s32 stadium_index = values[1];
        values[5] = (s32)&competitions[competition_index];
        if (stadium_index == -1) {
            values[6] = 0;
        } else {
            values[6] = (s32)&stadiums[stadium_index];
        }
        this->match_list->append_item((u32)values, 79);
    }
    if (read_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1667);
        return 0;
    }
    if (read_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1674);
        return 0;
    }
    return 1;
}

// fn_00580410 exact
namespace here {
    s32 restore_file_position(s32, s32) throw();  // fn_00946c06
    s32 store_file_position(s32, s32) throw();  // fn_00946c1e
}

void EuroChampQual::save_extra_data(char *file)
{
    char text[8];
    char date_buffer[8];
    char unused[256];
    char unused_2[256];
    char *match;
    LinkedList *match_list;
    s32 match_count = 0;
    if (here::store_file_position((s32)file, (u32)date_buffer) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1698);
        return;
    }
    if (write_file((u32)&match_count, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1708);
        return;
    }
    this->match_list->current_node = this->match_list->head_node;
    match = (char *)this->match_list->next_item();
    if (match != 0) {
        do {
            write_file((s32)match, 79, 1, file);
            match_list = this->match_list;
            match_count++;
            match = (char *)match_list->next_item();
        } while (match != 0);
    }
    if (here::store_file_position((s32)file, (u32)text) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1723);
        return;
    }
    if (here::restore_file_position((s32)file, (u32)date_buffer) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1730);
        return;
    }
    if (write_file((u32)&match_count, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1735);
        return;
    }
    if (here::restore_file_position((s32)file, (u32)text) != 0) {
        REPORT_ERROR(euro_champ_qual_source, 1742);
        return;
    }
    if (write_file((s32)&this->host_count, 1, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1749);
        return;
    }
    if (write_file((s32)this + 251, 4, 1, file) != 1) {
        REPORT_ERROR(euro_champ_qual_source, 1756);
        return;
    }
}

// fn_005806d0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void EuroChampQual::rank_entrants()
{
    char unused[256];
    char unused_2[256];
    s32 qualifier_index;
    s16 index;
    s16 place;
    s8 qualifying_format;
    place = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(euro_champ_qual_source, 1779);
        return;
    }
    here::sort_array(this->qualifying_clubs, this->qualifying_count, 4, (u32)compare_club_reputation_nulls_last);
    competition_manager->clear_continent_competitions(&continents[EUROPE], 1);
    index = 0;
    if (this->qualifying_count > 0) {
        qualifier_index = 0;
        do {
            qualifying_format = this->host_count;
            if (qualifying_format == 1) {
                if (index < 9) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 1);
                } else if (index < 12) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 10);
                } else if (index < 15) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 13);
                } else if (index < 18) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 16);
                } else if (index < 27) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 19);
                } else if (index < 36) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 28);
                } else if (index < 45) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 37);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 46);
                }
            } else if (qualifying_format == 2) {
                if (index < 9) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 1);
                } else if (index < 10) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 10);
                } else if (index < 14) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 11);
                } else if (index < 18) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 15);
                } else if (index < 27) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 19);
                } else if (index < 36) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 28);
                } else if (index < 45) {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 37);
                } else {
                    this->statistics->add_club_result((Club *)((s32 *)this->qualifying_clubs)[place++], 46);
                }
            }
            competition_manager->set_nation_competition(((Club *)((s32 *)this->qualifying_clubs)[qualifier_index])->nation, this->competition);
            index++;
            qualifier_index = index;
        } while (qualifier_index < this->qualifying_count);
    }
}

// fn_00580980 plays
char *EuroChampQual::set_club_status_2(Club *club, s8 stage, u8 named_subs, s8 used_subs, u8 extra_subs)
{
    char *rules;
    s32 extra_subs_2;
    s32 used_subs_2;
    s32 used_subs_3;
    s8 used_subs_4;
    rules = this->statistics->find_club_record(club);
    if (stage <= this->last_group_index) {
        u32 used_subs_index = (u8)used_subs - 1;
        switch ((s32)used_subs_index) {
        case 0:
            used_subs_3 = 1;
            break;
        case 1:
            used_subs_3 = 10;
            break;
        case 2:
            used_subs_3 = 19;
            break;
        case 3:
            used_subs_3 = 28;
            break;
        case 4:
            used_subs_3 = 37;
            break;
        case 5:
            used_subs_3 = 46;
            break;
        default:
            used_subs_3 = used_subs;
            break;
        }
        used_subs = used_subs_3;
        used_subs_4 = used_subs_3;
        u32 extra_subs_index = extra_subs - 1;
        switch ((s32)extra_subs_index) {
        case 0:
            extra_subs_2 = 1;
            break;
        case 1:
            extra_subs_2 = 16;
            break;
        case 2:
            extra_subs_2 = 19;
            break;
        case 3:
            extra_subs_2 = 28;
            break;
        case 4:
            extra_subs_2 = 37;
            break;
        case 5:
            extra_subs_2 = 46;
            break;
        default:
            extra_subs_2 = extra_subs;
            break;
        }
        s8 mapped_extra_subs = extra_subs_2;
        extra_subs = extra_subs_2;
        u32 named_subs_index = named_subs - 1;
        switch ((s32)named_subs_index) {
        case 0:
            rules[116] = used_subs_3;
            rules[115] = 1;
            rules[117] = extra_subs_2;
            return rules;
        case 2:
            rules[116] = used_subs_3;
            rules[115] = 19;
            rules[117] = extra_subs_2;
            return rules;
        case 3:
            rules[116] = used_subs_3;
            rules[115] = 28;
            rules[117] = extra_subs_2;
            return rules;
        case 4:
            rules[116] = used_subs_3;
            rules[115] = 37;
            rules[117] = extra_subs_2;
            return rules;
        case 5:
            rules[116] = used_subs_3;
            rules[115] = 46;
            rules[117] = extra_subs_2;
            return rules;
        case 1:
            break;
        default:
            rules[116] = used_subs;
            rules[115] = named_subs;
            rules[117] = mapped_extra_subs;
            return rules;
        }
    } else if (stage == this->playoff_round) {
        switch ((u8)used_subs) {
        case 2:
            used_subs_2 = 16;
            break;
        case 1:
            used_subs_2 = 13;
            break;
        default:
            used_subs_2 = used_subs;
            break;
        }
        used_subs = used_subs_2;
        used_subs_4 = used_subs_2;
        switch (extra_subs) {
        case 2:
            extra_subs = 16;
            break;
        case 1:
            extra_subs = 13;
            break;
        default:
            break;
        }
        if (named_subs != 1) {
            if (named_subs != 2) {
                rules[116] = used_subs;
                rules[115] = named_subs;
                rules[117] = extra_subs;
                return rules;
            }
        } else {
            rules[116] = used_subs_2;
            rules[115] = 13;
            rules[117] = extra_subs;
            return rules;
        }
    } else {
        rules[116] = used_subs;
        rules[115] = named_subs;
        rules[117] = extra_subs;
        return rules;
    }
    rules[116] = used_subs_4;
    rules[115] = 16;
    rules[117] = extra_subs;
    return rules;
}

// fn_00580b50 exact
s16 EuroChampQual::get_euro_qual_elimination_code(Club *club)
{
    return (s8)(s32)this->statistics->get_club_stat(club, 18) < 14 ? -2 : -3;
}

// fn_00580b80 exact
s8 EuroChampQual::get_euro_qual_change_for_history(Club *club)
{
    s8 recent_place = (s32)this->statistics->get_club_stat(club, 19);
    if ((s8)(s32)this->statistics->get_club_stat(club, 18) < 14) {
        if (recent_place >= 14) {
            return -1;
        }
        return 0;
    }
    s8 result = recent_place < 14;
    return result;
}

// fn_00580bd0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 euro_champ_qual_source[];  // g_009c4674
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" s32 ALBANIA;  // g_009cf204
extern "C" s32 ANDORRA;  // g_009cf20c
extern "C" s32 ARMENIA;  // g_009cf21c
extern "C" s32 AUSTRIA;  // g_009cf228
extern "C" s32 AZERBAIJAN;  // g_009cf22c
extern "C" s32 BELARUS;  // g_009cf240
extern "C" s32 BOSNIA_HERZEGOVINA;  // g_009cf258
extern "C" s32 BULGARIA;  // g_009cf268
extern "C" s32 CROATIA;  // g_009cf2ac
extern "C" s32 CYPRUS;  // g_009cf2b4
extern "C" s32 CZECH_REPUBLIC;  // g_009cf2b8
extern "C" s32 DENMARK;  // g_009cf2c0
extern "C" s32 REPUBLIC_OF_IRELAND;  // g_009cf2dc
extern "C" s32 ENGLAND;  // g_009cf2e4
extern "C" s32 ESTONIA;  // g_009cf2ec
extern "C" s32 FAROE_ISLANDS;  // g_009cf2f4
extern "C" s32 FINLAND;  // g_009cf2fc
extern "C" s32 FRANCE;  // g_009cf300
extern "C" s32 FYR_OF_MACEDONIA;  // g_009cf304
extern "C" s32 GEORGIA;  // g_009cf310
extern "C" s32 GERMANY;  // g_009cf314
extern "C" s32 GREECE;  // g_009cf31c
extern "C" s32 HUNGARY;  // g_009cf344
extern "C" s32 ICELAND;  // g_009cf348
extern "C" s32 ISRAEL;  // g_009cf35c
extern "C" s32 ITALY;  // g_009cf360
extern "C" s32 LATVIA;  // g_009cf38c
extern "C" s32 LIECHTENSTEIN;  // g_009cf3a0
extern "C" s32 LITHUANIA;  // g_009cf3a4
extern "C" s32 LUXEMBOURG;  // g_009cf3a8
extern "C" s32 MALTA;  // g_009cf3c4
extern "C" s32 MOLDOVA;  // g_009cf3d4
extern "C" s32 NORTHERN_IRELAND;  // g_009cf3e4
extern "C" s32 NORWAY;  // g_009cf408
extern "C" s32 POLAND;  // g_009cf430
extern "C" s32 PORTUGAL;  // g_009cf434
extern "C" s32 ROMANIA;  // g_009cf444
extern "C" s32 RUSSIA;  // g_009cf448
extern "C" s32 SAN_MARINO;  // g_009cf450
extern "C" s32 SCOTLAND;  // g_009cf45c
extern "C" s32 SLOVAKIA;  // g_009cf470
extern "C" s32 SLOVENIA;  // g_009cf474
extern "C" s32 SPAIN;  // g_009cf488
extern "C" s32 SWEDEN;  // g_009cf4a8
extern "C" s32 SWITZERLAND;  // g_009cf4ac
extern "C" s32 TURKEY;  // g_009cf4dc
extern "C" s32 UKRAINE;  // g_009cf4f0
extern "C" s32 WALES;  // g_009cf510
extern "C" s32 YUGOSLAVIA;  // g_009cf51c
struct Club {
    s8 bytes[290];
};
extern "C" Club *nations;  // g_00ae23a8
extern "C" s32 left_button_down;  // g_00b67a34
s32 get_national_team(Club *);  // fn_0053b3d0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
extern "C" void free_memory(s32 *);  // fn_009452ca
#pragma pack(push, 1)
struct T {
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
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual void v20();
    virtual void v21();
    virtual void v22();
    virtual void v23();
    s8 f_4[58];
    s16 entries;
    s8 f_40[5];
    s32 ready;
    s8 f_49[104];
    s32 table;
    s8 f_b5[57];
    s32 *teams;
    s32 team_count;
    s8 kind;
    void create_qualifying_group(s32, s32 *, s16);  // fn_0057ed10
    void create_runners_up_table();  // fn_0057f920
    void add_historic_qualifying_results();  // fn_00580bd0
    void add_historic_result(s8, s16, s8, u16, s32, u8, s32, u8);  // fn_00582ef0
    void set_table_entry(u8, s32, u8, s32);  // fn_00687430
};
#pragma pack(pop)

void T::add_historic_qualifying_results()
{
    s32 clubs[9][6] = {
        {ITALY, DENMARK, SWITZERLAND, WALES, BELARUS, -1},
        {NORWAY, SLOVENIA, LATVIA, GREECE, GEORGIA, ALBANIA},
        {GERMANY, TURKEY, FINLAND, NORTHERN_IRELAND, MOLDOVA, -1},
        {UKRAINE, RUSSIA, FRANCE, ICELAND, ARMENIA, ANDORRA},
        {SWEDEN, POLAND, ENGLAND, BULGARIA, LUXEMBOURG, -1},
        {SPAIN, ISRAEL, AUSTRIA, CYPRUS, SAN_MARINO, -1},
        {PORTUGAL, ROMANIA, SLOVAKIA, HUNGARY, AZERBAIJAN, LIECHTENSTEIN},
        {YUGOSLAVIA, REPUBLIC_OF_IRELAND, FYR_OF_MACEDONIA, CROATIA, MALTA, -1},
        {CZECH_REPUBLIC, SCOTLAND, BOSNIA_HERZEGOVINA, LITHUANIA, ESTONIA, FAROE_ISLANDS}
    };
    s32 group[6];
    kind = 2;
    team_count = 51;
    teams = (s32 *)allocate(51 * 4);
    if (teams == 0) {
        u8 file_name[256];
        u8 file_type[256];
        split_path((u32)euro_champ_qual_source, 0, 0, (s32)file_name, (s32)file_type);
        print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2041);
        show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        return;
    }
    s8 i;
    for (i = 0, team_count = 0; i < 9; i++) {
        s8 n = 0;
        for (s32 j = 0; j < 6; j++) {
            if (clubs[i][j] != -1) {
                group[n++] = get_national_team(&nations[clubs[i][j]]);
                teams[team_count++] = get_national_team(&nations[clubs[i][j]]);
            }
        }
        if (i == 0) {
            entries = n;
            table = allocate(entries * 59);
            if (table == 0) {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)euro_champ_qual_source, 0, 0, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 2069);
                show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
                return;
            }
            for (s8 k = 0; k < entries; k++) {
                set_table_entry(k, group[k], 0, 0);
            }
        } else {
            create_qualifying_group((s8)(i - 1), group, n);
        }
    }
    create_runners_up_table();
    v23();
    free_memory(teams);
    teams = 0;
    ready = 1;
    add_historic_result(-1, 5, 8, 1998, WALES, 0, ITALY, 2);
    add_historic_result(-1, 5, 8, 1998, BELARUS, 0, DENMARK, 0);
    add_historic_result(-1, 10, 9, 1998, DENMARK, 1, WALES, 2);
    add_historic_result(-1, 10, 9, 1998, ITALY, 2, SWITZERLAND, 0);
    add_historic_result(-1, 14, 9, 1998, WALES, 3, BELARUS, 2);
    add_historic_result(-1, 14, 9, 1998, SWITZERLAND, 1, DENMARK, 1);
    add_historic_result(-1, 27, 2, 1999, BELARUS, 0, SWITZERLAND, 1);
    add_historic_result(-1, 27, 2, 1999, DENMARK, 1, ITALY, 2);
    add_historic_result(-1, 31, 2, 1999, SWITZERLAND, 2, WALES, 0);
    add_historic_result(-1, 31, 2, 1999, ITALY, 1, BELARUS, 1);
    add_historic_result(-1, 5, 5, 1999, DENMARK, 1, BELARUS, 0);
    add_historic_result(-1, 5, 5, 1999, ITALY, 4, WALES, 0);
    add_historic_result(-1, 9, 5, 1999, WALES, 0, DENMARK, 2);
    add_historic_result(-1, 9, 5, 1999, SWITZERLAND, 0, ITALY, 0);
    add_historic_result(-1, 4, 8, 1999, BELARUS, 1, WALES, 2);
    add_historic_result(-1, 4, 8, 1999, DENMARK, 2, SWITZERLAND, 1);
    add_historic_result(-1, 8, 8, 1999, ITALY, 2, DENMARK, 3);
    add_historic_result(-1, 8, 8, 1999, SWITZERLAND, 2, BELARUS, 0);
    add_historic_result(-1, 9, 9, 1999, BELARUS, 0, ITALY, 0);
    add_historic_result(-1, 9, 9, 1999, WALES, 0, SWITZERLAND, 2);
    add_historic_result(0, 5, 8, 1998, GEORGIA, 1, ALBANIA, 0);
    add_historic_result(0, 6, 8, 1998, GREECE, 2, SLOVENIA, 2);
    add_historic_result(0, 6, 8, 1998, NORWAY, 1, LATVIA, 3);
    add_historic_result(0, 10, 9, 1998, LATVIA, 1, GEORGIA, 0);
    add_historic_result(0, 10, 9, 1998, SLOVENIA, 1, NORWAY, 2);
    add_historic_result(0, 14, 9, 1998, GREECE, 3, GEORGIA, 0);
    add_historic_result(0, 14, 9, 1998, NORWAY, 2, ALBANIA, 2);
    add_historic_result(0, 14, 9, 1998, SLOVENIA, 1, LATVIA, 0);
    add_historic_result(0, 18, 10, 1998, ALBANIA, 0, GREECE, 0);
    add_historic_result(0, 27, 2, 1999, GREECE, 0, NORWAY, 2);
    add_historic_result(0, 27, 2, 1999, GEORGIA, 1, SLOVENIA, 1);
    add_historic_result(0, 31, 2, 1999, LATVIA, 0, GREECE, 0);
    add_historic_result(0, 28, 3, 1999, LATVIA, 0, ALBANIA, 0);
    add_historic_result(0, 28, 3, 1999, GEORGIA, 1, NORWAY, 4);
    add_historic_result(0, 30, 4, 1999, NORWAY, 1, GEORGIA, 0);
    add_historic_result(0, 5, 5, 1999, ALBANIA, 1, NORWAY, 2);
    add_historic_result(0, 5, 5, 1999, LATVIA, 1, SLOVENIA, 2);
    add_historic_result(0, 5, 5, 1999, GEORGIA, 1, GREECE, 2);
    add_historic_result(0, 9, 5, 1999, ALBANIA, 0, SLOVENIA, 1);
    add_historic_result(0, 9, 5, 1999, GREECE, 1, LATVIA, 2);
    add_historic_result(0, 18, 7, 1999, SLOVENIA, 2, ALBANIA, 0);
    add_historic_result(0, 4, 8, 1999, ALBANIA, 3, LATVIA, 3);
    add_historic_result(0, 4, 8, 1999, SLOVENIA, 2, GEORGIA, 1);
    add_historic_result(0, 4, 8, 1999, NORWAY, 1, GREECE, 0);
    add_historic_result(0, 8, 8, 1999, GEORGIA, 2, LATVIA, 2);
    add_historic_result(0, 8, 8, 1999, NORWAY, 4, SLOVENIA, 0);
    add_historic_result(0, 8, 8, 1999, GREECE, 2, ALBANIA, 0);
    add_historic_result(0, 9, 9, 1999, SLOVENIA, 0, GREECE, 3);
    add_historic_result(0, 9, 9, 1999, LATVIA, 1, NORWAY, 2);
    add_historic_result(0, 9, 9, 1999, ALBANIA, 2, GEORGIA, 1);
    add_historic_result(1, 5, 8, 1998, FINLAND, 3, MOLDOVA, 2);
    add_historic_result(1, 5, 8, 1998, TURKEY, 3, NORTHERN_IRELAND, 0);
    add_historic_result(1, 10, 9, 1998, NORTHERN_IRELAND, 1, FINLAND, 0);
    add_historic_result(1, 10, 9, 1998, TURKEY, 1, GERMANY, 0);
    add_historic_result(1, 14, 9, 1998, TURKEY, 1, FINLAND, 3);
    add_historic_result(1, 14, 9, 1998, MOLDOVA, 1, GERMANY, 3);
    add_historic_result(1, 18, 10, 1998, NORTHERN_IRELAND, 2, MOLDOVA, 2);
    add_historic_result(1, 27, 2, 1999, NORTHERN_IRELAND, 0, GERMANY, 3);
    add_historic_result(1, 27, 2, 1999, TURKEY, 2, MOLDOVA, 0);
    add_historic_result(1, 31, 2, 1999, MOLDOVA, 0, NORTHERN_IRELAND, 0);
    add_historic_result(1, 31, 2, 1999, GERMANY, 2, FINLAND, 0);
    add_historic_result(1, 4, 5, 1999, GERMANY, 6, MOLDOVA, 1);
    add_historic_result(1, 5, 5, 1999, FINLAND, 2, TURKEY, 4);
    add_historic_result(1, 9, 5, 1999, MOLDOVA, 0, FINLAND, 0);
    add_historic_result(1, 4, 8, 1999, NORTHERN_IRELAND, 0, TURKEY, 3);
    add_historic_result(1, 4, 8, 1999, FINLAND, 1, GERMANY, 2);
    add_historic_result(1, 8, 8, 1999, GERMANY, 4, NORTHERN_IRELAND, 0);
    add_historic_result(1, 8, 8, 1999, MOLDOVA, 1, TURKEY, 1);
    add_historic_result(1, 9, 9, 1999, FINLAND, 4, NORTHERN_IRELAND, 1);
    add_historic_result(1, 9, 9, 1999, GERMANY, 0, TURKEY, 0);
    add_historic_result(2, 5, 8, 1998, ARMENIA, 3, ANDORRA, 1);
    add_historic_result(2, 5, 8, 1998, ICELAND, 1, FRANCE, 1);
    add_historic_result(2, 5, 8, 1998, UKRAINE, 3, RUSSIA, 2);
    add_historic_result(2, 10, 9, 1998, ANDORRA, 0, UKRAINE, 2);
    add_historic_result(2, 10, 9, 1998, ARMENIA, 0, ICELAND, 0);
    add_historic_result(2, 10, 9, 1998, RUSSIA, 2, FRANCE, 3);
    add_historic_result(2, 14, 9, 1998, ICELAND, 1, RUSSIA, 0);
    add_historic_result(2, 14, 9, 1998, UKRAINE, 2, ARMENIA, 0);
    add_historic_result(2, 14, 9, 1998, FRANCE, 2, ANDORRA, 0);
    add_historic_result(2, 27, 2, 1999, ANDORRA, 0, ICELAND, 2);
    add_historic_result(2, 27, 2, 1999, ARMENIA, 0, RUSSIA, 3);
    add_historic_result(2, 27, 2, 1999, FRANCE, 0, UKRAINE, 0);
    add_historic_result(2, 31, 2, 1999, RUSSIA, 6, ANDORRA, 1);
    add_historic_result(2, 31, 2, 1999, UKRAINE, 1, ICELAND, 1);
    add_historic_result(2, 31, 2, 1999, FRANCE, 2, ARMENIA, 0);
    add_historic_result(2, 5, 5, 1999, ICELAND, 2, ARMENIA, 0);
    add_historic_result(2, 5, 5, 1999, UKRAINE, 4, ANDORRA, 0);
    add_historic_result(2, 5, 5, 1999, FRANCE, 2, RUSSIA, 3);
    add_historic_result(2, 9, 5, 1999, RUSSIA, 1, ICELAND, 0);
    add_historic_result(2, 9, 5, 1999, ARMENIA, 0, UKRAINE, 0);
    add_historic_result(2, 9, 5, 1999, ANDORRA, 0, FRANCE, 1);
    add_historic_result(2, 4, 8, 1999, UKRAINE, 0, FRANCE, 0);
    add_historic_result(2, 4, 8, 1999, RUSSIA, 2, ARMENIA, 0);
    add_historic_result(2, 4, 8, 1999, ICELAND, 3, ANDORRA, 0);
    add_historic_result(2, 8, 8, 1999, ARMENIA, 2, FRANCE, 3);
    add_historic_result(2, 8, 8, 1999, ICELAND, 0, UKRAINE, 1);
    add_historic_result(2, 8, 8, 1999, ANDORRA, 1, RUSSIA, 2);
    add_historic_result(2, 9, 9, 1999, FRANCE, 3, ICELAND, 2);
    add_historic_result(2, 9, 9, 1999, RUSSIA, 1, UKRAINE, 1);
    add_historic_result(2, 9, 9, 1999, ANDORRA, 0, ARMENIA, 3);
    add_historic_result(3, 5, 8, 1998, SWEDEN, 2, ENGLAND, 1);
    add_historic_result(3, 6, 8, 1998, BULGARIA, 0, POLAND, 3);
    add_historic_result(3, 10, 9, 1998, ENGLAND, 0, BULGARIA, 0);
    add_historic_result(3, 10, 9, 1998, POLAND, 3, LUXEMBOURG, 0);
    add_historic_result(3, 14, 9, 1998, BULGARIA, 0, SWEDEN, 1);
    add_historic_result(3, 14, 9, 1998, LUXEMBOURG, 0, ENGLAND, 3);
    add_historic_result(3, 27, 2, 1999, ENGLAND, 3, POLAND, 1);
    add_historic_result(3, 27, 2, 1999, SWEDEN, 2, LUXEMBOURG, 0);
    add_historic_result(3, 31, 2, 1999, LUXEMBOURG, 0, BULGARIA, 2);
    add_historic_result(3, 31, 2, 1999, POLAND, 0, SWEDEN, 1);
    add_historic_result(3, 4, 5, 1999, POLAND, 2, BULGARIA, 0);
    add_historic_result(3, 5, 5, 1999, ENGLAND, 0, SWEDEN, 0);
    add_historic_result(3, 9, 5, 1999, BULGARIA, 1, ENGLAND, 1);
    add_historic_result(3, 9, 5, 1999, LUXEMBOURG, 2, POLAND, 3);
    add_historic_result(3, 4, 8, 1999, SWEDEN, 1, BULGARIA, 0);
    add_historic_result(3, 4, 8, 1999, ENGLAND, 6, LUXEMBOURG, 0);
    add_historic_result(3, 8, 8, 1999, POLAND, 0, ENGLAND, 0);
    add_historic_result(3, 8, 8, 1999, LUXEMBOURG, 0, SWEDEN, 1);
    add_historic_result(3, 9, 9, 1999, SWEDEN, 2, POLAND, 0);
    add_historic_result(3, 10, 9, 1999, BULGARIA, 3, LUXEMBOURG, 0);
    add_historic_result(4, 5, 8, 1998, AUSTRIA, 1, ISRAEL, 1);
    add_historic_result(4, 5, 8, 1998, CYPRUS, 3, SPAIN, 2);
    add_historic_result(4, 10, 9, 1998, CYPRUS, 0, AUSTRIA, 3);
    add_historic_result(4, 10, 9, 1998, SAN_MARINO, 0, ISRAEL, 5);
    add_historic_result(4, 14, 9, 1998, SAN_MARINO, 1, AUSTRIA, 4);
    add_historic_result(4, 14, 9, 1998, ISRAEL, 1, SPAIN, 2);
    add_historic_result(4, 18, 10, 1998, SAN_MARINO, 0, CYPRUS, 1);
    add_historic_result(4, 10, 1, 1999, CYPRUS, 4, SAN_MARINO, 0);
    add_historic_result(4, 27, 2, 1999, SPAIN, 9, AUSTRIA, 0);
    add_historic_result(4, 28, 2, 1999, ISRAEL, 3, CYPRUS, 0);
    add_historic_result(4, 31, 2, 1999, SAN_MARINO, 0, SPAIN, 6);
    add_historic_result(4, 28, 3, 1999, AUSTRIA, 7, SAN_MARINO, 0);
    add_historic_result(4, 5, 5, 1999, SPAIN, 9, SAN_MARINO, 0);
    add_historic_result(4, 6, 5, 1999, ISRAEL, 5, AUSTRIA, 0);
    add_historic_result(4, 4, 8, 1999, AUSTRIA, 1, SPAIN, 3);
    add_historic_result(4, 5, 8, 1999, CYPRUS, 3, ISRAEL, 2);
    add_historic_result(4, 8, 8, 1999, SPAIN, 8, CYPRUS, 0);
    add_historic_result(4, 8, 8, 1999, ISRAEL, 8, SAN_MARINO, 0);
    add_historic_result(4, 9, 9, 1999, SPAIN, 3, ISRAEL, 0);
    add_historic_result(4, 10, 9, 1999, AUSTRIA, 3, CYPRUS, 1);
    add_historic_result(5, 2, 8, 1998, ROMANIA, 7, LIECHTENSTEIN, 0);
    add_historic_result(5, 5, 8, 1998, SLOVAKIA, 3, AZERBAIJAN, 0);
    add_historic_result(5, 6, 8, 1998, HUNGARY, 1, PORTUGAL, 3);
    add_historic_result(5, 10, 9, 1998, LIECHTENSTEIN, 0, SLOVAKIA, 4);
    add_historic_result(5, 10, 9, 1998, AZERBAIJAN, 0, HUNGARY, 4);
    add_historic_result(5, 10, 9, 1998, PORTUGAL, 0, ROMANIA, 1);
    add_historic_result(5, 14, 9, 1998, LIECHTENSTEIN, 2, AZERBAIJAN, 1);
    add_historic_result(5, 14, 9, 1998, HUNGARY, 1, ROMANIA, 1);
    add_historic_result(5, 14, 9, 1998, SLOVAKIA, 0, PORTUGAL, 3);
    add_historic_result(5, 26, 2, 1999, PORTUGAL, 7, AZERBAIJAN, 0);
    add_historic_result(5, 27, 2, 1999, HUNGARY, 5, LIECHTENSTEIN, 0);
    add_historic_result(5, 27, 2, 1999, ROMANIA, 0, SLOVAKIA, 0);
    add_historic_result(5, 31, 2, 1999, SLOVAKIA, 0, HUNGARY, 0);
    add_historic_result(5, 31, 2, 1999, AZERBAIJAN, 0, ROMANIA, 1);
    add_historic_result(5, 31, 2, 1999, LIECHTENSTEIN, 0, PORTUGAL, 5);
    add_historic_result(5, 5, 5, 1999, AZERBAIJAN, 4, LIECHTENSTEIN, 0);
    add_historic_result(5, 5, 5, 1999, PORTUGAL, 1, SLOVAKIA, 0);
    add_historic_result(5, 5, 5, 1999, ROMANIA, 2, HUNGARY, 0);
    add_historic_result(5, 9, 5, 1999, HUNGARY, 0, SLOVAKIA, 1);
    add_historic_result(5, 9, 5, 1999, PORTUGAL, 8, LIECHTENSTEIN, 0);
    add_historic_result(5, 9, 5, 1999, ROMANIA, 4, AZERBAIJAN, 0);
    add_historic_result(5, 3, 8, 1999, AZERBAIJAN, 1, PORTUGAL, 1);
    add_historic_result(5, 4, 8, 1999, LIECHTENSTEIN, 0, HUNGARY, 0);
    add_historic_result(5, 4, 8, 1999, SLOVAKIA, 1, ROMANIA, 5);
    add_historic_result(5, 8, 8, 1999, SLOVAKIA, 2, LIECHTENSTEIN, 0);
    add_historic_result(5, 8, 8, 1999, ROMANIA, 1, PORTUGAL, 1);
    add_historic_result(5, 8, 8, 1999, HUNGARY, 3, AZERBAIJAN, 0);
    add_historic_result(5, 9, 9, 1999, LIECHTENSTEIN, 0, ROMANIA, 3);
    add_historic_result(5, 9, 9, 1999, AZERBAIJAN, 0, SLOVAKIA, 1);
    add_historic_result(5, 10, 9, 1999, PORTUGAL, 3, HUNGARY, 0);
    add_historic_result(6, 5, 8, 1998, REPUBLIC_OF_IRELAND, 2, CROATIA, 0);
    add_historic_result(6, 6, 8, 1998, FYR_OF_MACEDONIA, 4, MALTA, 0);
    add_historic_result(6, 10, 9, 1998, MALTA, 1, CROATIA, 4);
    add_historic_result(6, 14, 9, 1998, CROATIA, 3, FYR_OF_MACEDONIA, 2);
    add_historic_result(6, 14, 9, 1998, REPUBLIC_OF_IRELAND, 5, MALTA, 0);
    add_historic_result(6, 18, 10, 1998, YUGOSLAVIA, 1, REPUBLIC_OF_IRELAND, 0);
    add_historic_result(6, 18, 10, 1998, MALTA, 1, FYR_OF_MACEDONIA, 2);
    add_historic_result(6, 10, 1, 1999, MALTA, 0, YUGOSLAVIA, 3);
    add_historic_result(6, 5, 5, 1999, FYR_OF_MACEDONIA, 1, CROATIA, 1);
    add_historic_result(6, 8, 5, 1999, YUGOSLAVIA, 4, MALTA, 1);
    add_historic_result(6, 9, 5, 1999, REPUBLIC_OF_IRELAND, 1, FYR_OF_MACEDONIA, 0);
    add_historic_result(6, 18, 7, 1999, YUGOSLAVIA, 0, CROATIA, 0);
    add_historic_result(6, 21, 7, 1999, CROATIA, 2, MALTA, 1);
    add_historic_result(6, 1, 8, 1999, REPUBLIC_OF_IRELAND, 2, YUGOSLAVIA, 1);
    add_historic_result(6, 4, 8, 1999, CROATIA, 1, REPUBLIC_OF_IRELAND, 0);
    add_historic_result(6, 4, 8, 1999, YUGOSLAVIA, 3, FYR_OF_MACEDONIA, 1);
    add_historic_result(6, 8, 8, 1999, MALTA, 2, REPUBLIC_OF_IRELAND, 3);
    add_historic_result(6, 8, 8, 1999, FYR_OF_MACEDONIA, 2, YUGOSLAVIA, 4);
    add_historic_result(6, 10, 9, 1999, CROATIA, 2, YUGOSLAVIA, 2);
    add_historic_result(6, 10, 9, 1999, FYR_OF_MACEDONIA, 1, REPUBLIC_OF_IRELAND, 1);
    add_historic_result(7, 4, 5, 1998, ESTONIA, 5, FAROE_ISLANDS, 0);
    add_historic_result(7, 19, 7, 1998, BOSNIA_HERZEGOVINA, 1, FAROE_ISLANDS, 0);
    add_historic_result(7, 5, 8, 1998, LITHUANIA, 0, SCOTLAND, 0);
    add_historic_result(7, 5, 8, 1998, BOSNIA_HERZEGOVINA, 1, ESTONIA, 1);
    add_historic_result(7, 6, 8, 1998, FAROE_ISLANDS, 0, CZECH_REPUBLIC, 1);
    add_historic_result(7, 10, 9, 1998, SCOTLAND, 3, ESTONIA, 2);
    add_historic_result(7, 10, 9, 1998, BOSNIA_HERZEGOVINA, 1, CZECH_REPUBLIC, 3);
    add_historic_result(7, 10, 9, 1998, LITHUANIA, 0, FAROE_ISLANDS, 0);
    add_historic_result(7, 14, 9, 1998, CZECH_REPUBLIC, 4, ESTONIA, 1);
    add_historic_result(7, 14, 9, 1998, SCOTLAND, 2, FAROE_ISLANDS, 1);
    add_historic_result(7, 14, 9, 1998, LITHUANIA, 4, BOSNIA_HERZEGOVINA, 2);
    add_historic_result(7, 27, 2, 1999, CZECH_REPUBLIC, 2, LITHUANIA, 0);
    add_historic_result(7, 31, 2, 1999, LITHUANIA, 1, ESTONIA, 2);
    add_historic_result(7, 31, 2, 1999, SCOTLAND, 1, CZECH_REPUBLIC, 2);
    add_historic_result(7, 5, 5, 1999, FAROE_ISLANDS, 1, SCOTLAND, 1);
    add_historic_result(7, 5, 5, 1999, ESTONIA, 0, CZECH_REPUBLIC, 2);
    add_historic_result(7, 5, 5, 1999, BOSNIA_HERZEGOVINA, 2, LITHUANIA, 0);
    add_historic_result(7, 9, 5, 1999, FAROE_ISLANDS, 2, BOSNIA_HERZEGOVINA, 2);
    add_historic_result(7, 9, 5, 1999, ESTONIA, 1, LITHUANIA, 2);
    add_historic_result(7, 9, 5, 1999, CZECH_REPUBLIC, 3, SCOTLAND, 2);
    add_historic_result(7, 4, 8, 1999, BOSNIA_HERZEGOVINA, 1, SCOTLAND, 2);
    add_historic_result(7, 4, 8, 1999, FAROE_ISLANDS, 0, ESTONIA, 2);
    add_historic_result(7, 4, 8, 1999, LITHUANIA, 0, CZECH_REPUBLIC, 4);
    add_historic_result(7, 8, 8, 1999, ESTONIA, 0, SCOTLAND, 0);
    add_historic_result(7, 8, 8, 1999, FAROE_ISLANDS, 0, LITHUANIA, 1);
    add_historic_result(7, 8, 8, 1999, CZECH_REPUBLIC, 3, BOSNIA_HERZEGOVINA, 0);
    add_historic_result(7, 5, 9, 1999, SCOTLAND, 1, BOSNIA_HERZEGOVINA, 0);
    add_historic_result(7, 9, 9, 1999, CZECH_REPUBLIC, 2, FAROE_ISLANDS, 0);
    add_historic_result(7, 9, 9, 1999, SCOTLAND, 3, LITHUANIA, 0);
    add_historic_result(7, 9, 9, 1999, ESTONIA, 1, BOSNIA_HERZEGOVINA, 4);
}

// fn_00582ef0 plays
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

void League::add_historic_result(s8 group, s16 day, s8 month, u16 year, s32 home_nation, s8 home_goals, s32 away_nation, s8 away_goals)
{
    struct Frame {
        char fixture[84];
        char text[8];
        u8 unused[1036];
    } frame;
    s8 child_index;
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
        REPORT_ERROR(euro_champ_qual_source, 2358);
        return;
    }
    if (year < 1998 || year > 1999 || group < -1 || group > 7) {
        REPORT_ERROR(euro_champ_qual_source, 2365);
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
    if (((T *)&date)->weekday() != 5) {
        weekday_2 = (&date)->weekday();
        frame.fixture[63] = 2;
        if (weekday_2 == 6) {
            frame.fixture[63] = 1;
        }
    } else {
        frame.fixture[63] = 1;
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
        child_index = frame.fixture[66];
        if (child_index == -1) {
            sort_table(0);
            rank_runners_up();
            return;
        }
        ((League *)((s32 *)this->child_stages)[child_index])->sort_table(0);
    }
    rank_runners_up();
}
