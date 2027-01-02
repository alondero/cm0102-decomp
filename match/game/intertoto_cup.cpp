// intertoto_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00632e20 exact
struct Words2 {
    u32 at[2];
};

void NationAwards::give_awards_on_date_intertoto_cup(Date *date)
{
    char text[8];
    char unused[8];
    YearRatings3 *ratings;
    s16 year = date->year;
    if (year != 2001) {
        *(Words2 *)text = *(Words2 *)&Date(6, 4, year, -1);
        if (*(Date *)text == *date) {
            award_top_three_scorers(date, (Club *)*(s32 *)this->awards, (YearRatings2 *)award_manager->recent_ratings, -1, -1, -1, -1, -1, 2, -1);
        }
        *(Words2 *)text = *(Words2 *)&Date(6, 5, year_of(date), -1);
        if (*(Date *)text == *date) {
            YearRatings2 *recent_ratings = (YearRatings2 *)award_manager->recent_ratings;
            award_from_shortlist(date, (YearAward *)*(s32 *)this->awards);
            award_top_three_scorers(date, (Club *)*(s32 *)(this->awards + 4), recent_ratings, -1, -1, -1, -1, -1, 3, -1);
        }
        *(Words2 *)text = *(Words2 *)&Date(16, 5, year_of(date), -1);
        if (*(Date *)text == *date) {
            ratings = (YearRatings3 *)award_manager->recent_ratings;
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 8), ratings, AFRICA, 0, 1, 0);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 12), ratings, EUROPE, 0, 1, 0);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 16), ratings, SOUTH_AMERICA, 0, 1, 0);
            award_top_three_rated(date, (YearAward *)*(s32 *)(this->awards + 20), ratings, OCEANIA, 0, 1, 0);
        }
    }
}

// fn_00632fb0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct IntertotoCupObject : CupObject {  // fn_00632fb0_006331c0
    IntertotoCupObject(u16, u32);
    virtual ~IntertotoCupObject();
    virtual void record_match_result_intertoto_cup();  // fn_00633290
    virtual void start_new_season_intertoto_cup();  // fn_00633920
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_intertoto_cup();  // fn_00633d40
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00633eb0
    virtual void save_extra_data();  // fn_00633f50
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00633300
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_00633c10
    virtual void write_outcome_news_intertoto_cup();  // fn_00633af0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void list_entrants();  // fn_00633f70
    virtual void rank_teams_2();  // fn_005223a0
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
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

IntertotoCupObject::IntertotoCupObject(u16 year, u32 competition)
    : CupObject()
{
    Block214 *self = (Block214 *)this;
    UefaSeeding *seeding_object;
    self->field_40 = year;
    self->field_4 = competition;
    self->field_ab = 0;
    self->field_44 = -1;
    self->field_30 = 0xffffffffu;
    self->field_2c = 0;
    self->field_42 = 2;
    self->field_52 = 3;
    self->field_49 = 7;
    self->field_4a = 3;
    self->field_b2 = 0;
    self->field_50 = 1;
    self->field_b1 = 0;
    if (((Cup2 *)self)->load_from_disk(1) != 0) {
        return;
    }
    seeding_object = uefa_seeding_2;
    if (seeding_object != 0) {
        seeding_object->update_uefa_seeding(0);
    }
    self->field_a3 = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->choose_entrant_clubs() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(intertoto_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x60);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(intertoto_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x67);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    seeding_object = (UefaSeeding *)new CompetitionStatsObject((u32)self);
    self->field_8 = seeding_object;
    if (seeding_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(intertoto_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x6e);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup2 *)self)->rank_teams();
    }
}

// fn_006331a0 exact
IntertotoCup *IntertotoCup::delete_this(u32 flags)
{
    IntertotoCup *self = this;
    self->destroy_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_006331c0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_006331c0 : CupBase {
    virtual ~fn_006331c0();
    virtual void record_match_result_intertoto_cup();  // fn_00633290
    virtual void start_new_season_intertoto_cup();  // fn_00633920
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_for_date_intertoto_cup();  // fn_00633d40
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void load_extra_data();  // fn_00633eb0
    virtual void save_extra_data();  // fn_00633f50
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00633300
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_00633c10
    virtual void write_outcome_news_intertoto_cup();  // fn_00633af0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void list_entrants();  // fn_00633f70
    virtual void rank_teams();  // fn_005223a0
    virtual void return_zero_for_pair();  // fn_005839d0
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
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

fn_006331c0::~fn_006331c0()
{
    Cup *self = (Cup *)this;
    char *child;
    u32 pointer = (u32)self->entrants;
    if (pointer != 0) {
        free_memory(pointer);
    }
    pointer = (u32)self->round_table;
    if (pointer != 0) {
        free_memory(pointer);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->round_count; ++index) {
            pointer = ((u32 *)self->round_ties)[index];
            if (pointer != 0) {
                free_memory(pointer);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00633290 exact
u32 Cup::record_match_result_intertoto_cup(Fixture *input, MatchAttendance *argument)
{
    Cup *self = this;
    s8 b;
    u32 object;
    UefaSeeding *receiver;
    s8 a = input->home_extra_time_goals;
    if ((u8)a != 0xff) {
        b = input->away_extra_time_goals;
    } else {
        a = input->home_goals;
        b = input->away_goals;
    }
    if (a > b) {
        object = (u32)input->home_club;
        object = *(u32 *)(object + 0x53);
        receiver = uefa_seeding_2;
        receiver->add_nation_points((Nation *)object, 2);
    } else {
        if (a < b) {
            object = (u32)input->away_club;
            object = *(u32 *)(object + 0x53);
            receiver = uefa_seeding_2;
            receiver->add_nation_points((Nation *)object, 2);
        } else {
            object = (u32)input->home_club;
            object = *(u32 *)(object + 0x53);
            receiver = uefa_seeding_2;
            receiver->add_nation_points((Nation *)object, 1);
            object = (u32)input->away_club;
            object = *(u32 *)(object + 0x53);
            receiver = uefa_seeding_2;
            receiver->add_nation_points((Nation *)object, 1);
        }
    }
    return self->apply_match_result(input, argument);
}

// fn_00633300 exact
Row65_74 *IntertotoCup::get_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)prize_code = 0;
        Row65_74 *rounds = (Row65_74 *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(intertoto_cup_source, 228);
        } else {
            set_round_day((s32)rounds, 0, 25, 5, 0, 4, this->year);
            set_round_dates_with_time((s32)rounds, 0, 26, 5, 0, 5, 1, this->year, 0);
            rounds->field_7 = 10;
            rounds->field_9 = 0;
            rounds->field_b = 0;
            rounds->field_d = 4;
            *(s8 *)((s32)rounds + 23) = 7;
            rounds->field_18 = 40;
            rounds->field_1a = 20;
            rounds->field_1c = 40;
            rounds->field_f = 7;
            rounds->field_1e = 0;
            rounds->field_20 = 0;
            rounds->field_21 = 2;
            rounds->field_22 = 4;
            *(s32 *)((s32)rounds + 92) = 0;
            *(s32 *)((s32)rounds + 96) = 0;
            *(s32 *)((s32)rounds + 100) = 0;
            set_round_day((s32)rounds, 1, 1, 6, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 1, 3, 6, 0, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 111) = 20;
            *(s16 *)((s32)rounds + 113) = 1;
            *(s16 *)((s32)rounds + 115) = 0;
            *(s16 *)((s32)rounds + 117) = 0;
            *(s16 *)((s32)rounds + 119) = 3;
            *(s8 *)((s32)rounds + 127) = 7;
            *(s16 *)((s32)rounds + 128) = 32;
            *(s16 *)((s32)rounds + 130) = 16;
            *(s16 *)((s32)rounds + 132) = 12;
            *(s16 *)((s32)rounds + 134) = 40;
            *(s8 *)((s32)rounds + 136) = 0;
            *(s8 *)((s32)rounds + 137) = 2;
            *(s8 *)((s32)rounds + 138) = 7;
            *(s32 *)((s32)rounds + 196) = 0;
            *(s32 *)((s32)rounds + 200) = 0;
            *(s32 *)((s32)rounds + 204) = 0;
            set_round_day((s32)rounds, 2, 11, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 17, 6, 0, 5, 1, this->year, 0);
            *(s16 *)((s32)rounds + 215) = 30;
            *(s16 *)((s32)rounds + 217) = 2;
            *(s16 *)((s32)rounds + 219) = 0;
            *(s16 *)((s32)rounds + 221) = 0;
            *(s16 *)((s32)rounds + 223) = 3;
            *(s8 *)((s32)rounds + 231) = 7;
            *(s16 *)((s32)rounds + 232) = 24;
            *(s16 *)((s32)rounds + 234) = 12;
            *(s16 *)((s32)rounds + 236) = 8;
            *(s16 *)((s32)rounds + 238) = 52;
            *(s8 *)((s32)rounds + 240) = 0;
            *(s8 *)((s32)rounds + 241) = 2;
            *(s8 *)((s32)rounds + 242) = 7;
            *(s32 *)((s32)rounds + 300) = 0;
            *(s32 *)((s32)rounds + 304) = 0;
            *(s32 *)((s32)rounds + 308) = 0;
            set_round_day((s32)rounds, 3, 25, 6, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 3, 28, 6, 0, 2, 2, this->year, 0);
            *(s16 *)((s32)rounds + 319) = 130;
            *(s16 *)((s32)rounds + 321) = 3;
            *(s16 *)((s32)rounds + 323) = 0;
            *(s16 *)((s32)rounds + 325) = 0;
            *(s8 *)((s32)rounds + 335) = 8;
            *(s16 *)((s32)rounds + 336) = 12;
            *(s16 *)((s32)rounds + 338) = 6;
            *(s16 *)((s32)rounds + 340) = 0;
            *(s16 *)((s32)rounds + 327) = 3;
            *(s16 *)((s32)rounds + 342) = 0;
            *(s8 *)((s32)rounds + 344) = 0;
            *(s8 *)((s32)rounds + 345) = 2;
            *(s8 *)((s32)rounds + 346) = 7;
            *(s32 *)((s32)rounds + 404) = 0;
            *(s32 *)((s32)rounds + 408) = 0;
            *(s32 *)((s32)rounds + 412) = 0;
            set_round_day((s32)rounds, 4, 5, 7, 0, 3, this->year);
            set_round_dates_with_time((s32)rounds, 4, 10, 7, 0, 1, 2, this->year, 0);
            *(s16 *)((s32)rounds + 442) = 3;
            *(s16 *)((s32)rounds + 431) = 3;
            *(s16 *)((s32)rounds + 423) = 150;
            *(s16 *)((s32)rounds + 425) = 4;
            *(s16 *)((s32)rounds + 427) = 0;
            *(s16 *)((s32)rounds + 429) = 0;
            *(s8 *)((s32)rounds + 439) = 8;
            *(s16 *)((s32)rounds + 440) = 6;
            *(s16 *)((s32)rounds + 444) = 0;
            *(s16 *)((s32)rounds + 446) = 0;
            *(s8 *)((s32)rounds + 448) = 0;
            *(s8 *)((s32)rounds + 449) = 2;
            *(s8 *)((s32)rounds + 450) = 14;
            *(s32 *)((s32)rounds + 508) = 0;
            *(s32 *)((s32)rounds + 512) = 0;
            *(s32 *)((s32)rounds + 516) = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_006336c0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 Cup::choose_entrant_clubs()
{
    Cup *self = this;
    char unused[256];
    char unused_2[256];
    s16 next_index;
    char *allocate_2;
    Club *club;
    Club **club_2;
    s32 count = 0;
    self->team_count = 60;
    s32 clubs_list = allocate(240);
    if (clubs_list == 0) {
        REPORT_ERROR(intertoto_cup_source, 353);
        return 0;
    }
    club = clubs;
    s16 club_count_2 = 0;
    if (club_count > 0) {
        club_2 = (Club **)clubs_list;
        while (1) {
            if (count < self->team_count) {
                if (club->euro_flag == INTER_TOTO_CUP) {
                    *club_2 = club;
                    count++;
                    club_2++;
                }
                club_count_2++;
                club++;
                if (club_count_2 >= club_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    s32 team_total = self->team_count;
    if (count < team_total) {
        REPORT_ERROR(intertoto_cup_source, 370);
        return 0;
    }
    allocate_2 = (char *)allocate(team_total * 6);
    self->entrants = (EntrantList *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(intertoto_cup_source, 380);
        return -1;
    }
    s16 club_index = 0;
    if (self->team_count > 0) {
        do {
            s32 entrant_offset = club_index * 6;
            next_index = club_index + 1;
            *(s32 *)(entrant_offset + (s32)self->entrants) = ((s32 *)clubs_list)[club_index];
            *(s8 *)(entrant_offset + (s32)self->entrants + 4) = *(s8 *)(((s32 *)clubs_list)[club_index] + 479);
            *(s8 *)(entrant_offset + (s32)self->entrants + 5) = 0;
            club_index = next_index;
        } while (next_index < self->team_count);
    }
    here::sort_array((s32)self->entrants, self->team_count, 6, (u32)compare_entrants);
    free_memory(clubs_list);
    return count == self->team_count;
}

// fn_00633920 exact
struct T {
    s32 choose_entrant_clubs();  // fn_006336c0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void Cup::start_new_season_intertoto_cup()
{
    char unused[256];
    char unused_2[256];
    UefaSeeding *uefa_seeding;
    CompStats *statistics;
    char *entrants;
    entrants = (char *)this->entrants;
    this->is_season_recorded = 0;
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
        for (s32 i = 0; i < this->round_count; i++) {
            CupTie *round_ty = (CupTie *)((s32 *)this->round_ties)[i];
            if (round_ty != 0) {
                free_memory((s32)round_ty);
                ((s32 *)this->round_ties)[i] = 0;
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
    *(s32 *)((s32)this + 178) = 0;
    *(s8 *)&this->table_entries = 0;
    uefa_seeding = uefa_seeding_2;
    if (uefa_seeding != 0) {
        uefa_seeding->update_uefa_seeding(0);
    }
    if (((T *)this)->choose_entrant_clubs() < 0) {
        REPORT_ERROR(intertoto_cup_source, 489);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(intertoto_cup_source, 496);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(intertoto_cup_source, 503);
        return;
    }
    ((V5c_2 *)this)->call();
    advance_to_round(0);
}

// fn_00633af0 exact
void ArgSecond::write_outcome_news_intertoto_cup(Club *club_index, s32 outcome, s32 stage, s32 round, Fixture *group, s32 extra, s32 competition_kind, s32 match, s32 is_full, CompText *text_out)
{
    if ((s8)outcome == 1) {
        if (is_full != 0) {
            format_cup_result_news(club_index, group, match, 1, extra, text_out);
            return;
        }
        format_text(text_buffer, outcome_news_intertoto_cup_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, competitions[UEFA_CUP].short_name_gender, competitions[UEFA_CUP].short_name_gender, clubs[(s32)club_index].short_name, competitions[UEFA_CUP].short_name);
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
        text_out->add_replacement(competitions[UEFA_CUP].short_name, 2000, (s32)&competitions[UEFA_CUP]);
        return;
    }
    format_league_fate_news((s32)club_index, outcome, stage, round, (s32)group, extra, 0, match, is_full, text_out);
}

// fn_00633c10 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 IntertotoCup::award_club_outcome(Club *club, s8 outcome, s32 stage, s32 round, MatchFixture *fixture, s32 extra)
{
    if (outcome == 1) {
        staff_records->add_club_achievement(club, &competitions[UEFA_CUP], 0, 10, (s8)here::interpolate_percentage(60, 100, fixture->round_number, this->round_count));
        club->euro_flag = UEFA_CUP;
        return 0;
    }
    if (outcome == 0) {
        s16 round_total = this->round_count;
        s16 fixture_round = fixture->round_number;
        s16 next_round = fixture_round + 1;
        if (next_round < round_total) {
            staff_records->add_club_achievement(club, this->competition, fixture->stage_name_id, *(s16 *)(this->field_a3 + next_round * 104 + 7), (s8)(fixture_round * 99 / (round_total - 1) + 1));
            return 0;
        }
    } else {
        if (outcome == -1 || outcome == 2) {
            staff_records->record_monthly_award(club, this->competition, 0, fixture->round_name_id, here::interpolate_percentage(20, 80, fixture->round_number, this->round_count));
            club->euro_flag = -1;
        }
    }
    return 0;
}

// fn_00633d40 plays
SLOT(4, V10_0, s8, (s32, s32));
SLOT(23, V5c_1, void, ());

s8 Cup::update_for_date_intertoto_cup(s32 date, s32 news)
{
    char unused[512];
    s16 count = 0;
    if (*(s32 *)((s32)this + 178) == 0) {
        s32 flag_set = 1;
        if (((V10_0 *)this)->call(0, 1) != 0) {
            Comp *uefa_cup_comp = (Comp *)*(s32 *)((s32)competition_objects + UEFA_CUP * 4);
            if (uefa_cup_comp == 0) {
                REPORT_ERROR(intertoto_cup_source, 670);
                *(s32 *)((s32)this + 178) = 1;
            } else {
                s16 team_total = uefa_cup_comp->team_count;
                s16 count_2 = team_total - 27;
                s16 cutoff = team_total - 24;
                if (this->team_count > 0) {
                    do {
                        if (count_2 >= cutoff) {
                            break;
                        }
                        s32 entrant_slot = (s32)this->entrants + count * 6;
                        if (*(s8 *)(entrant_slot + 5) == (s8)flag_set) {
                            s32 entry_slot = uefa_cup_comp->matches_per_team + count_2++ * 6;
                            *(s32 *)entry_slot = *(s32 *)entrant_slot;
                            *(s8 *)(entry_slot + 4) = 0;
                            *(s8 *)(entry_slot + 5) = 0;
                            *(s32 *)((s32)uefa_cup_comp->entry_records + uefa_cup_comp->entrant_record_count * 6) = *(s32 *)entry_slot;
                            flag_set = 1;
                            *(s8 *)((s32)uefa_cup_comp->entry_records + uefa_cup_comp->entrant_record_count * 6 + 4) = 4;
                            uefa_cup_comp->entrant_record_count += 1;
                        }
                        count++;
                    } while (count < this->team_count);
                }
                ((V5c_1 *)uefa_cup_comp)->call();
                *(s32 *)((s32)this + 178) = flag_set;
                ((V5c_1 *)*(s32 *)((s32)competition_objects + UEFA_CUP * 4))->call();
            }
        }
    }
    return update_on_date(date, news);
}

// fn_00633eb0 exact
s32 IntertotoCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)this + 178, 4, 1, file) != 1) {
        REPORT_ERROR(intertoto_cup_source, 725);
        return 0;
    }
    return 1;
}

// fn_00633f50 exact
void IntertotoCup::save_extra_data(char *file)
{
    write_file((s32)this + 178, 4, 1, file);
}

// fn_00633f70 exact
s16 IntertotoCup::list_entrants(s32 out_list, s8 only_remaining)
{
    char unused[256];
    char unused_2[256];
    s16 team_count = this->team_count;
    s16 result = 0;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(team_count * 4);
    if (allocate_2 == 0) {
        REPORT_ERROR(intertoto_cup_source, 763);
        *(s32 *)out_list = 0;
        return 0;
    }
    if (only_remaining != 0) {
        for (s16 i = 0; i < this->team_count; i++) {
            s32 entry_offset = this->field_a7 + i * 6;
            s8 entry_state = *(s8 *)(entry_offset + 5);
            if (entry_state == 1 || entry_state == 0) {
                s32 entrant = *(s32 *)entry_offset;
                if (entrant != 0 && result < team_count) {
                    ((s32 *)allocate_2)[result++] = entrant;
                }
            }
        }
    } else {
        for (s16 j = 0; j < this->team_count; j++) {
            s32 other_entrant = *(s32 *)(this->field_a7 + j * 6);
            if (other_entrant != 0 && result < team_count) {
                ((s32 *)allocate_2)[result++] = other_entrant;
            }
        }
    }
    *(s32 *)out_list = (s32)allocate_2;
    return result;
}
