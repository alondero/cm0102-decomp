// comp_stats.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0049ee70 plays alone
#include "game.h"
#include "classes.h"

namespace here {
    void reset_record_book(s32);  // fn_004ad8c0
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

void before() {}

extern "C" s32 *memset(s32 *, s32, u32);
struct FileListObject { u8 body[0x8]; FileListObject(s32, s32); };  // fn_0058e280
struct T {
    void construct_empty_dated_value();  // fn_00448670
    void construct_dated_streak();  // fn_00450c60
    void construct_dated_count();  // fn_00450d30
    void construct_dated_row();  // fn_00453c50
    u32 init_competition_stats(s32);  // fn_0049ee70
    void init_record_book();  // fn_0049f160
    void construct_first_competition_run_record();  // fn_0049f2a0
    void construct_second_competition_run_record();  // fn_0049f2f0
    void construct_competition_match_player_record();  // fn_0049f340
    void construct_competition_youngest_record();  // fn_0049f390
    void construct_competition_oldest_record();  // fn_0049f3f0
    void update_most_titles_record();  // fn_004ad680
    void init_fixture_date();  // fn_00645800
};

u32 T::init_competition_stats(s32 comp)
{
    CompStats *self = (CompStats *)this;
    u8 text[264];
    u8 frame[4];
    *(s32 *)((u8 *)&text + 4) = (s32)self;
    RecordBook *current_book = (RecordBook *)&self->most_titles;
    *(s32 *)&text = (s32)current_book;
    ((T *)((s32)current_book + 41))->init_fixture_date();
    ((T *)((s32)current_book + 76))->init_fixture_date();
    ((T *)((s32)current_book + 117))->init_fixture_date();
    ((T *)((s32)current_book + 148))->init_fixture_date();
    ((T *)&current_book->longest_winning_run)->construct_empty_dated_value();
    ((T *)&current_book->longest_losing_run)->construct_empty_dated_value();
    ((T *)&current_book->longest_unbeaten_run)->construct_first_competition_run_record();
    ((T *)&current_book->longest_winless_run)->construct_second_competition_run_record();
    ((T *)&current_book->top_scorer_goals)->construct_dated_streak();
    ((T *)&current_book->most_goals_in_match)->construct_competition_match_player_record();
    ((T *)&current_book->most_assists)->construct_dated_streak();
    ((T *)&current_book->best_average_rating)->construct_dated_row();
    ((T *)&current_book->most_man_of_match)->construct_dated_streak();
    ((T *)&current_book->most_yellow_cards)->construct_dated_count();
    ((T *)&current_book->field_1eb)->construct_competition_youngest_record();
    ((T *)&current_book->field_22a)->construct_competition_oldest_record();
    ((T *)((s32)self + 655))->init_record_book();
    self->temporary_club_record = 0;
    s32 new_stats_count = competition_stats_count + 1;
    competition_stats_count = new_stats_count;
    if (new_stats_count == 1) {
        FileLlist *history_file = (FileLlist *)new FileListObject((s32)build_file_path(data_folder, init_competition_stats_text_1), 619);
        record_history_file = history_file;
        if (history_file == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path(comp_stats_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 89);
                here::show_message((u32)error_title, (u32)message_text, 0);
                left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
    }
    self->club_sort_stat = -2;
    self->player_sort_stat = -2;
    self->club_records = 0;
    self->club_record_capacity = 0;
    self->club_record_count = 0;
    self->player_records = 0;
    self->player_record_capacity = 0;
    self->player_record_count = 0;
    self->history_entries = 0;
    self->history_entry_count = 0;
    self->is_history_saved = 0;
    memset((s32 *)&self->total_passes_attempted, 0, 100);
    here::reset_record_book((s32)current_book);
    here::reset_record_book((s32)self + 655);
    self->history_first_offset = (Club *)-1;
    self->history_last_offset = (Club *)-1;
    self->comp = (League *)comp;
    self->season_count = 0;
    memset((s32 *)((s32)self + 1286), 0, 92);
    self->has_new_record = 0;
    ((T *)self)->update_most_titles_record();
    return (s32)self;
}

// fn_0049f160 plays
struct T {
    void construct_competition_youngest_record();  // fn_0049f390
    void construct_competition_oldest_record();  // fn_0049f3f0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

CompStats *CompStats::init_record_book()
{
    u8 frame[4];
    ((Date *)((s32)this + 41))->init_default_date_2();
    ((Date *)((s32)this + 76))->init_default_date_2();
    ((Date *)((s32)this + 117))->init_default_date_2();
    ((Date *)((s32)this + 148))->init_default_date_2();
    ((ClubRecords *)((s32)this + 179))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 203))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 227))->construct_empty_dated_value();
    ((ClubRecords *)((s32)this + 251))->construct_empty_dated_value();
    ((Date *)((s32)this + 292))->init_default_date_2();
    s32 middle_records = (s32)this + 306;
    ((ClubRecords *)(middle_records + 1))->construct_dated_person();
    ((Date *)(middle_records + 25))->init_fixture_date();
    ((ClubRecords *)((s32)this + 363))->construct_dated_person();
    ((ClubRecords *)((s32)this + 397))->construct_dated_person();
    ((ClubRecords *)&this->all_time_assists_year)->construct_dated_person();
    ((ClubRecords *)((s32)this + 461))->construct_dated_person();
    ((T *)&this->field_1eb)->construct_competition_youngest_record();
    ((T *)((s32)this + 554))->construct_competition_oldest_record();
    return this;
}

// fn_0049f2a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct FirstCompetitionRunRecordObject { u8 gap_0[0x4]; Date m_4; Date m_c; FirstCompetitionRunRecordObject(); };  // fn_0049f2a0
#pragma pack(pop)

FirstCompetitionRunRecordObject::FirstCompetitionRunRecordObject()
{
    u32 self = (u32)this;
}

// fn_0049f2f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct SecondCompetitionRunRecordObject { u8 gap_0[0x4]; Date m_4; Date m_c; SecondCompetitionRunRecordObject(); };  // fn_0049f2f0
#pragma pack(pop)

SecondCompetitionRunRecordObject::SecondCompetitionRunRecordObject()
{
    u32 self = (u32)this;
}

// fn_0049f340 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct CompetitionMatchPlayerRecordObject { u8 gap_0[0x1]; Held10 m_1; Date m_19; CompetitionMatchPlayerRecordObject(); };  // fn_0049f340
#pragma pack(pop)

CompetitionMatchPlayerRecordObject::CompetitionMatchPlayerRecordObject()
{
    u32 self = (u32)this;
}

// fn_0049f390 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct CompetitionYoungestRecordObject { Date m_0; Held10 m_8; Date m_20; CompetitionYoungestRecordObject(); };  // fn_0049f390
#pragma pack(pop)

CompetitionYoungestRecordObject::CompetitionYoungestRecordObject()
{
    u32 self = (u32)this;
}

// fn_0049f3f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
#pragma pack(push, 1)
struct CompetitionOldestRecordObject { Date m_0; Held10 m_8; Date m_20; CompetitionOldestRecordObject(); };  // fn_0049f3f0
#pragma pack(pop)

CompetitionOldestRecordObject::CompetitionOldestRecordObject()
{
    u32 self = (u32)this;
}

// fn_0049f450 plays
struct T {
    void do_nothing();  // fn_005a53c0
};
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct CompetitionStatsBase {  // fn_0049f450
    u8 gap_0[0x26];
    Blank m_26;
    u8 gap_27[0x268];
    Blank m_28f;
    ~CompetitionStatsBase();
};
#pragma pack(pop)
void before() {}

CompetitionStatsBase::~CompetitionStatsBase()
{
    CompStats *self = (CompStats *)this;
    u8 frame[4];
    char *totals;
    FileLlist *history_file;
    char *player_records;
    char *club_records_2;
    club_records_2 = self->club_records;
    if (club_records_2 != 0) {
        free_memory((s32)club_records_2);
        self->club_records = 0;
        self->club_record_capacity = 0;
        self->club_record_count = 0;
        self->club_sort_stat = -2;
    }
    player_records = (char *)self->player_records;
    if (player_records != 0) {
        free_memory((s32)player_records);
        self->player_records = 0;
        self->player_record_capacity = 0;
        self->player_record_count = 0;
        self->player_sort_stat = -2;
    }
    if (competition_stats_count == 1) {
        history_file = record_history_file;
        if (history_file != 0) {
            history_file->destroy_file_list();
            delete_object((s32)history_file);
            record_history_file = 0;
        }
    }
    totals = self->history_entries;
    if (totals != 0) {
        free_memory((s32)totals);
        self->history_entries = 0;
    }
    competition_stats_count--;
    ((T *)&self->season_winless_run)->do_nothing();
    ((T *)&self->season_unbeaten_run)->do_nothing();
    ((T *)&self->season_loss_run)->do_nothing();
    ((T *)&self->season_win_run)->do_nothing();
    ((T *)&self->field_121)->do_nothing();
    ((T *)&self->field_109)->do_nothing();
    ((T *)&self->field_f1)->do_nothing();
    ((T *)&self->field_d9)->do_nothing();
}

// fn_0049f570 plays
struct T {
    Date get_span_between_dates(s32, s32);  // fn_0054cc30
};
struct Held0t1f { Date date; u8 rest[0x17]; Held0t1f() {} ~Held0t1f() {} };
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void post_association_ruling_news(s32, s32, s32);  // fn_0058a4d0
}
void before() {}

u32 CompStats::add_match_to_stats(MatchSummary *match, MatchAttendance *match_info, s32 value, s32 value_2)
{
    struct Frame {
        u8 unused[4];
        char text[8];
        char text_c[8];
        char text_2[8];
        char text_3[8];
        char text_4[8];
        char text_5[8];
        char text_6[8];
        char text_7[8];
        u8 unused_2[972];
    } frame;
    CompStats *self = this;
    s32 result;
    s32 side;
    s32 count;
    MatchRecordSummary *match_summary;
    s32 *pointer;
    MatchRecordSummary *match_record;
    ClubRecords2 *club_records2;
    s32 *person;
    s32 person_index;
    s32 entry_offset;
    s32 side_offset;
    Date *date_2;
    s32 is_oldest_all_time;
    Club *leap;
    Club *club;
    s32 o_frame_1c0_2;
    Club *oldest_record_link;
    MatchRecordSummary *match_record_2;
    s8 goals_against_2;
    s8 goals_for_2;
    Club *opponent_club_2;
    s32 club_id_3;
    s8 venue_4;
    s16 oldest_round_id;
    s16 oldest_stage_id;
    s32 is_oldest_this_season;
    Club *club_2;
    Club *club_3;
    s32 date_6;
    ClubRecords2 *club_records2_2;
    s32 *club_record;
    Date *date_3;
    s32 is_youngest_all_time;
    Club *leap_2;
    Club *club_4;
    s32 date_7;
    Club *youngest_record_link;
    MatchRecordSummary *match_record_3;
    s8 goals_against_7;
    s8 goals_for_7;
    Club *opponent_club_7;
    s32 club_id_7;
    s8 venue_7;
    s16 youngest_round_id;
    s16 youngest_stage_id;
    s32 is_youngest_this_season;
    s32 minutes_played_2;
    s32 minutes_in_match;
    s8 minute_came_on;
    PlayerMatchStats *match_screens;
    s32 minute_left_pitch;
    s8 minute_went_off;
    s8 minutes_played_3;
    s8 minutes_played_4;
    PlayerCompetitionTally *player_record;
    s8 minute_went_off_2;
    s8 all_time_match_award_record;
    s32 club_id_8;
    Club *club_5;
    s8 season_match_award_record;
    s8 all_time_player_yellows_record;
    s32 player_disciplinary_points;
    u8 player_yellow_cards;
    s8 player_match_yellow_cards;
    u8 player_red_cards;
    s32 club_id_9;
    s8 season_player_yellows_record;
    s8 player_team_goals_against;
    s8 player_team_goals_for;
    s8 all_time_extra_tally_record;
    s32 club_id_10;
    s8 season_extra_tally_record;
    s8 extra_tally_added;
    s8 all_time_match_goals_record;
    Club *match_goals_record_link;
    MatchRecordSummary *match_record_4;
    s8 goals_against_8;
    s8 goals_for_8;
    Club *opponent_club_8;
    s32 club_id_11;
    s8 venue_8;
    s16 match_goals_round_id;
    s16 match_goals_stage_id;
    s8 season_match_goals_record;
    s8 all_time_player_goals_record;
    s32 club_id_12;
    s8 season_player_goals_record;
    s8 player_match_goals;
    Player *player;
    s32 club_id;
    MatchRecordSummary *match_record_5;
    MatchRecordSummary *match_record_6;
    Club *highest_scoring_record_link;
    s8 goals_against_9;
    s8 goals_for_9;
    Club *opponent_club_9;
    s32 club_id_13;
    s8 venue_9;
    s16 highest_scoring_round_id;
    s16 highest_scoring_stage_id;
    League *comp_3;
    PlayerStreaks *record;
    s8 all_time_yellow_cards_record;
    s32 card_record_points;
    s32 club_id_14;
    s8 season_yellow_cards_record;
    ClubAccounts *club_finances;
    s32 amount;
    s8 board_standing_byte;
    char *text_8;
    ManagerManager *manager_manager_2;
    s32 club_offset;
    char *text_9;
    ManagerManager *manager_manager_3;
    s32 club_offset_2;
    s8 reread_fine_level;
    s32 board_standing_byte_address;
    s8 fine_level;
    ManagerManager *manager_manager_4;
    s16 club_disciplinary_points;
    u8 club_red_cards;
    u8 club_yellow_cards;
    s8 match_yellow_cards;
    Finance *finance;
    League *comp_4;
    s16 all_time_goals_conceded_record;
    s16 season_goals_conceded_record;
    s8 match_goals_conceded;
    League *comp_5;
    s16 all_time_goals_scored_record;
    s16 season_goals_scored_record;
    s8 match_goals_scored;
    League *comp_2;
    s16 all_time_points_record;
    s16 club_points;
    s16 season_points_record;
    s32 has_new_record_2;
    s32 winless_run_record_date_word;
    s32 all_time_winless_run_record;
    s32 season_winless_run_record;
    s32 winless_run;
    s32 unbeaten_run_record_date_word;
    s32 all_time_unbeaten_run_record;
    s32 season_unbeaten_run_record;
    s32 unbeaten_run;
    Person *person_2;
    s32 person_count_2;
    s32 count_2;
    Player *player_2;
    s32 ended_unbeaten_run;
    Nation *nation;
    Competition *division;
    s32 loss_run_record_date_word;
    s32 all_time_loss_run_record;
    s32 season_loss_run_record;
    s32 loss_run;
    s8 team_goals_against;
    s8 team_goals_for;
    Person *person_3;
    s32 person_count_3;
    s32 count_3;
    Player *player_3;
    s32 ended_winless_run;
    Nation *nation_2;
    Competition *division_2;
    s32 win_run_record_date_word;
    s32 all_time_win_run_record;
    s32 season_win_run_record;
    s32 win_run;
    MatchRecordSummary *stat_record;
    Club *biggest_win_record_link;
    s8 biggest_win_goals_against;
    s8 biggest_win_goals_for;
    Club *biggest_win_opponent;
    s32 biggest_win_club_id;
    s8 biggest_win_venue;
    s16 biggest_win_round_id;
    s16 biggest_win_stage_id;
    s8 match_result_kind;
    s8 *count_4;
    s8 *count_5;
    s8 match_venue;
    s32 neutral_all_time_low_attendance;
    Club *neutral_low_record_link;
    MatchRecordSummary *match_record_7;
    s8 goals_against_3;
    s8 goals_for_3;
    Club *opponent_club_3;
    s32 club_id_2;
    s8 venue_2;
    s16 neutral_low_round_id;
    s16 neutral_low_stage_id;
    s32 neutral_low_attendance;
    s32 neutral_season_low_attendance;
    s32 neutral_all_time_high_attendance;
    Club *neutral_high_record_link;
    MatchRecordSummary *match_record_8;
    s8 goals_against_4;
    s8 goals_for_4;
    Club *opponent_club_4;
    s32 club_id_4;
    s8 venue_3;
    s16 neutral_high_round_id;
    s16 neutral_high_stage_id;
    s32 neutral_high_attendance;
    s32 neutral_season_high_attendance;
    s32 all_time_low_attendance;
    Club *home_low_record_link;
    MatchRecordSummary *match_record_9;
    s8 goals_against_5;
    s8 goals_for_5;
    Club *opponent_club_5;
    s32 club_id_5;
    s8 venue_5;
    s16 home_low_stage_id;
    s16 home_low_match_stage;
    s32 home_low_attendance;
    s32 season_low_attendance;
    s32 all_time_high_attendance;
    Club *home_high_record_link;
    MatchRecordSummary *match_record_10;
    s8 goals_against_6;
    s8 goals_for_6;
    Club *opponent_club_6;
    s32 club_id_6;
    s8 venue_6;
    s16 home_high_round_id;
    s16 home_high_stage_id;
    s32 home_high_attendance;
    s32 season_high_attendance;
    s8 *count_6;
    Held0t1f held0t1f;
    if (match == 0) {
        REPORT_ERROR(comp_stats_source, 237);
        result = 0;
        return result;
    }
    if (match_info == 0) {
        REPORT_ERROR(comp_stats_source, 245);
        result = 0;
        return result;
    }
    side = 0;
    while (side < 2) {
        if (side == 0) {
            club_5 = match->home_club;
        } else {
            club_5 = match->away_club;
        }
        fill_match_record((MatchFixture *)match, club_5, (MatchRecordSummary *)&held0t1f);
        side_offset = side * 1573;
        record = (PlayerStreaks *)self->find_club_record(club_5);
        if (record == 0) {
            record = (PlayerStreaks *)self->add_club_record(club_5);
        }
        record->matches_played++;
        match_result_kind = get_match_result_kind((u32)&held0t1f);
        match_venue = *(s8 *)((u8 *)&held0t1f + 16);
        if (match_venue == 1) {
            record->field_5++;
            record->field_6 += match_info->attendance;
            count_6 = (s8 *)((s32)record + 19);
            do {
                *count_6 = count_6[-1];
                count_6--;
            } while ((s32)count_6 - (s32)record - 15 > 0);
            record->field_f = match_result_kind;
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                home_high_attendance = match_info->attendance;
                if (home_high_attendance > 0) {
                    season_high_attendance = self->season_high_attendance;
                    if (season_high_attendance == -1 || home_high_attendance > season_high_attendance) {
                        self->season_high_attendance = home_high_attendance;
                        match_record_10 = (MatchRecordSummary *)((s32)self + 696);
                        ((ClubRecords2 *)match_record_10)->copy_date((Date *)&held0t1f);
                        home_high_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                        home_high_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                        match_record_10->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                        venue_6 = *(s8 *)((u8 *)&held0t1f + 16);
                        match_record_10->stage_name_id = home_high_stage_id;
                        club_id_6 = *(s32 *)((u8 *)&held0t1f + 17);
                        match_record_10->round_name_id = home_high_round_id;
                        opponent_club_6 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                        match_record_10->venue = venue_6;
                        goals_for_6 = *(s8 *)((u8 *)&held0t1f + 25);
                        match_record_10->club_id = club_id_6;
                        goals_against_6 = *(s8 *)((u8 *)&held0t1f + 26);
                        match_record_10->opponent_club = opponent_club_6;
                        home_high_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                        match_record_10->goals_for = goals_for_6;
                        match_record_10->goals_against = goals_against_6;
                        match_record_10->match_report_index = home_high_record_link;
                        all_time_high_attendance = self->all_time_high_attendance;
                        if (all_time_high_attendance == -1 || match_info->attendance > all_time_high_attendance) {
                            if (self->season_count >= 3 && has_club_league_table(self->comp->competition->id) != 0) {
                                self->field_51e = 1;
                                self->has_new_record = 1;
                            }
                            self->all_time_high_attendance = self->season_high_attendance;
                            ((ClubRecords2 *)((s32)self + 79))->copy_match_record((ClubRecords2 *)((s32)self + 696));
                        }
                    }
                }
            }
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                home_low_attendance = match_info->attendance;
                if (home_low_attendance > 0) {
                    season_low_attendance = self->season_low_attendance;
                    if (season_low_attendance != -1 && home_low_attendance >= season_low_attendance) {
                        goto go_on_2;
                    }
                    self->season_low_attendance = home_low_attendance;
                    match_record_9 = (MatchRecordSummary *)((s32)self + 731);
                    ((ClubRecords2 *)match_record_9)->copy_date((Date *)&held0t1f);
                    home_low_match_stage = *(s16 *)((u8 *)&held0t1f + 12);
                    home_low_stage_id = *(s16 *)((u8 *)&held0t1f + 14);
                    match_record_9->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                    venue_5 = *(s8 *)((u8 *)&held0t1f + 16);
                    match_record_9->stage_name_id = home_low_match_stage;
                    club_id_5 = *(s32 *)((u8 *)&held0t1f + 17);
                    match_record_9->round_name_id = home_low_stage_id;
                    opponent_club_5 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                    match_record_9->venue = venue_5;
                    goals_for_5 = *(s8 *)((u8 *)&held0t1f + 25);
                    match_record_9->club_id = club_id_5;
                    goals_against_5 = *(s8 *)((u8 *)&held0t1f + 26);
                    match_record_9->opponent_club = opponent_club_5;
                    home_low_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                    match_record_9->goals_for = goals_for_5;
                    match_record_9->goals_against = goals_against_5;
                    match_record_9->match_report_index = home_low_record_link;
                    all_time_low_attendance = self->all_time_low_attendance;
                    if (all_time_low_attendance != -1 && match_info->attendance >= all_time_low_attendance) {
                        goto go_on_2;
                    }
                    if (!(self->season_count < 3 || has_club_league_table(self->comp->competition->id) == 0)) {
                        self->field_522 = 1;
                        self->has_new_record = 1;
                    }
                } else {
                    goto go_on_2;
                }
            } else {
                goto go_on_2;
            }
        } else if (match_venue == 3) {
            if (side == 0) {
                if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                    neutral_high_attendance = match_info->attendance;
                    if (neutral_high_attendance > 0) {
                        neutral_season_high_attendance = self->season_high_attendance;
                        if (neutral_season_high_attendance == -1 || neutral_high_attendance > neutral_season_high_attendance) {
                            match_record_8 = (MatchRecordSummary *)((s32)self + 696);
                            self->season_high_attendance = neutral_high_attendance;
                            ((ClubRecords2 *)match_record_8)->copy_date((Date *)&held0t1f);
                            neutral_high_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                            neutral_high_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                            match_record_8->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                            venue_3 = *(s8 *)((u8 *)&held0t1f + 16);
                            match_record_8->stage_name_id = neutral_high_stage_id;
                            club_id_4 = *(s32 *)((u8 *)&held0t1f + 17);
                            match_record_8->round_name_id = neutral_high_round_id;
                            opponent_club_4 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                            match_record_8->venue = venue_3;
                            goals_for_4 = *(s8 *)((u8 *)&held0t1f + 25);
                            match_record_8->club_id = club_id_4;
                            goals_against_4 = *(s8 *)((u8 *)&held0t1f + 26);
                            match_record_8->opponent_club = opponent_club_4;
                            neutral_high_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                            match_record_8->goals_for = goals_for_4;
                            match_record_8->goals_against = goals_against_4;
                            match_record_8->match_report_index = neutral_high_record_link;
                            neutral_all_time_high_attendance = self->all_time_high_attendance;
                            if (neutral_all_time_high_attendance == -1 || match_info->attendance > neutral_all_time_high_attendance) {
                                if (self->season_count >= 3 && has_club_league_table(self->comp->competition->id) != 0) {
                                    self->field_51e = 1;
                                    self->has_new_record = 1;
                                }
                                self->all_time_high_attendance = self->season_high_attendance;
                                ((ClubRecords2 *)((s32)self + 79))->copy_match_record((ClubRecords2 *)((s32)self + 696));
                            }
                        }
                    }
                }
                if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                    neutral_low_attendance = match_info->attendance;
                    if (neutral_low_attendance > 0) {
                        neutral_season_low_attendance = self->season_low_attendance;
                        if (neutral_season_low_attendance != -1 && neutral_low_attendance >= neutral_season_low_attendance) {
                            goto go_on_2;
                        }
                        match_record_7 = (MatchRecordSummary *)((s32)self + 731);
                        self->season_low_attendance = neutral_low_attendance;
                        ((ClubRecords2 *)match_record_7)->copy_date((Date *)&held0t1f);
                        neutral_low_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                        neutral_low_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                        match_record_7->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                        venue_2 = *(s8 *)((u8 *)&held0t1f + 16);
                        match_record_7->stage_name_id = neutral_low_stage_id;
                        club_id_2 = *(s32 *)((u8 *)&held0t1f + 17);
                        match_record_7->round_name_id = neutral_low_round_id;
                        opponent_club_3 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                        match_record_7->venue = venue_2;
                        goals_for_3 = *(s8 *)((u8 *)&held0t1f + 25);
                        match_record_7->club_id = club_id_2;
                        goals_against_3 = *(s8 *)((u8 *)&held0t1f + 26);
                        match_record_7->opponent_club = opponent_club_3;
                        neutral_low_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                        match_record_7->goals_for = goals_for_3;
                        match_record_7->goals_against = goals_against_3;
                        match_record_7->match_report_index = neutral_low_record_link;
                        neutral_all_time_low_attendance = self->all_time_low_attendance;
                        if (neutral_all_time_low_attendance != -1 && match_info->attendance >= neutral_all_time_low_attendance) {
                            goto go_on_2;
                        }
                        if (!(self->season_count < 3 || has_club_league_table(self->comp->competition->id) == 0)) {
                            self->field_522 = 1;
                            self->has_new_record = 1;
                        }
                    } else {
                        goto go_on_2;
                    }
                } else {
                    goto go_on_2;
                }
            } else {
                goto go_on_2;
            }
        } else {
            if (match_venue == 2) {
                count_5 = (s8 *)((s32)record + 24);
                do {
                    *count_5 = count_5[-1];
                    count_5--;
                } while ((s32)count_5 - (s32)record - 20 > 0);
                record->field_14 = match_result_kind;
            }
            goto go_on_2;
        }
        self->all_time_low_attendance = self->season_low_attendance;
        ((ClubRecords2 *)((s32)self + 114))->copy_match_record((ClubRecords2 *)((s32)self + 731));
        go_on_2:;
        count_4 = (s8 *)((s32)record + 14);
        do {
            *count_4 = count_4[-1];
            count_4--;
        } while ((s32)count_4 - (s32)record - 10 > 0);
        record->field_a = match_result_kind;
        team_goals_for = *(s8 *)((u8 *)&held0t1f + 25);
        team_goals_against = *(s8 *)((u8 *)&held0t1f + 26);
        if (team_goals_for > team_goals_against) {
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0 && (self->field_30c == -1 || is_bigger_win((u32)&held0t1f, (s32)self + 772) != 0)) {
                stat_record = (MatchRecordSummary *)((s32)self + 772);
                ((ClubRecords2 *)stat_record)->copy_date((Date *)&held0t1f);
                biggest_win_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                biggest_win_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                stat_record->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                biggest_win_venue = *(s8 *)((u8 *)&held0t1f + 16);
                stat_record->stage_name_id = biggest_win_stage_id;
                biggest_win_club_id = *(s32 *)((u8 *)&held0t1f + 17);
                stat_record->round_name_id = biggest_win_round_id;
                biggest_win_opponent = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                stat_record->venue = biggest_win_venue;
                biggest_win_goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                stat_record->club_id = biggest_win_club_id;
                biggest_win_goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                stat_record->opponent_club = biggest_win_opponent;
                biggest_win_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                stat_record->goals_for = biggest_win_goals_for;
                stat_record->goals_against = biggest_win_goals_against;
                stat_record->match_report_index = biggest_win_record_link;
                if (self->field_a3 == -1 || is_bigger_win((u32)&held0t1f, (s32)self + 155) != 0) {
                    if (*(s8 *)((u8 *)&held0t1f + 25) - *(s8 *)((u8 *)&held0t1f + 26) >= 8) {
                        self->field_52a = 1;
                        self->has_new_record = 1;
                    }
                    ((ClubRecords2 *)((s32)self + 155))->copy_match_record((ClubRecords2 *)stat_record);
                }
            }
            win_run = record->win_run += 1;
            if (win_run == 1) {
                ((ClubRecords2 *)&record->win_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 37))->copy_date(&game_date);
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_win_run_record = self->season_win_run;
                if (season_win_run_record == -1 || record->win_run > season_win_run_record) {
                    self->season_win_run = record->win_run;
                    ((ClubRecords2 *)((s32)self + 838))->copy_date((Date *)&record->win_run_start_date);
                    ((ClubRecords2 *)((s32)self + 846))->copy_date((Date *)((s32)record + 37));
                    self->field_356 = club_5->id;
                    all_time_win_run_record = self->field_d9;
                    if (all_time_win_run_record == -1 || record->win_run > all_time_win_run_record) {
                        if (record->win_run >= 12) {
                            *(Words2 *)(s32)frame.text = *(Words2 *)((s32)self + 221);
                            win_run_record_date_word = *(s32 *)frame.text;
                            if (*(s16 *)&frame.text[2] != record->field_1f || (s16)win_run_record_date_word != record->win_run_start_date || club_5->id != self->field_ed) {
                                self->field_532 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_d9 = self->season_win_run;
                        ((ClubRecords2 *)((s32)self + 221))->copy_date((Date *)((s32)self + 838));
                        ((ClubRecords2 *)((s32)self + 229))->copy_date((Date *)((s32)self + 846));
                        self->field_ed = self->field_356;
                    }
                }
            }
            division_2 = club_5->division;
            if (division_2 != 0 && match->competition == division_2) {
                nation_2 = club_5->nation;
                if (nation_2 != 0 && nation_2->league_selected != 0 && club_5->manager != 0) {
                    ended_winless_run = record->winless_run;
                    if (ended_winless_run > random_below(10) + 10 && record->matches_played >= ended_winless_run && club_5->reputation > random_below(0x2710) && random_below(3) == 0) {
                        person_count_3 = person_count;
                        person_3 = persons;
                        count_3 = 0;
                        if (person_count_3 > 0) {
                            do {
                                player_3 = person_3->player;
                                if (player_3 != 0 && player_3->id == match_info->man_of_match_player_id && (person_3 == 0 || person_3->id < person_count_3) && person_3->club == club_5) {
                                    goto skip;
                                }
                                count_3++;
                                person_3++;
                            } while (count_3 < person_count_3);
                            person_3 = 0;
                            skip:;
                        } else {
                            person_3 = 0;
                        }
                        media_manager->ask_manager_for_comment(club_5, 81, person_3, match, *(s8 *)((s32)record + 85), -1);
                    }
                }
            }
            record->losing_run = 0;
            record->winless_run = 0;
        } else if (team_goals_for < team_goals_against) {
            loss_run = record->losing_run += 1;
            if (loss_run == 1) {
                ((ClubRecords2 *)&record->losing_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 57))->copy_date(&game_date);
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_loss_run_record = self->season_loss_run;
                if (season_loss_run_record == -1 || record->losing_run > season_loss_run_record) {
                    self->season_loss_run = record->losing_run;
                    ((ClubRecords2 *)((s32)self + 862))->copy_date((Date *)&record->losing_run_start_date);
                    ((ClubRecords2 *)((s32)self + 870))->copy_date((Date *)((s32)record + 57));
                    self->field_36e = club_5->id;
                    all_time_loss_run_record = self->field_f1;
                    if (all_time_loss_run_record == -1 || record->losing_run > all_time_loss_run_record) {
                        if (record->losing_run >= 12) {
                            *(Words2 *)(s32)frame.text_7 = *(Words2 *)((s32)self + 245);
                            loss_run_record_date_word = *(s32 *)frame.text_7;
                            if (*(s16 *)&frame.text_7[2] != record->field_33 || (s16)loss_run_record_date_word != record->losing_run_start_date || club_5->id != self->field_105) {
                                self->field_536 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_f1 = self->season_loss_run;
                        ((ClubRecords2 *)((s32)self + 245))->copy_date((Date *)((s32)self + 862));
                        ((ClubRecords2 *)((s32)self + 253))->copy_date((Date *)((s32)self + 870));
                        self->field_105 = self->field_36e;
                    }
                }
            }
            division = club_5->division;
            if (division != 0 && match->competition == division) {
                nation = club_5->nation;
                if (nation != 0 && nation->league_selected != 0 && club_5->manager != 0) {
                    ended_unbeaten_run = record->unbeaten_run;
                    if (ended_unbeaten_run > random_below(10) + 10 && record->matches_played >= ended_unbeaten_run && club_5->reputation > random_below(0x2710) && random_below(3) == 0) {
                        person_count_2 = person_count;
                        person_2 = persons;
                        count_2 = 0;
                        if (person_count_2 > 0) {
                            do {
                                player_2 = person_2->player;
                                if (player_2 != 0 && player_2->id == match_info->man_of_match_player_id && (person_2 == 0 || person_2->id < person_count_2) && person_2->club != club_5) {
                                    goto skip_2;
                                }
                                count_2++;
                                person_2++;
                            } while (count_2 < person_count_2);
                            person_2 = 0;
                            skip_2:;
                        } else {
                            person_2 = 0;
                        }
                        media_manager->ask_manager_for_comment(club_5, 80, person_2, match, *(s8 *)((s32)record + 65), -1);
                    }
                }
            }
            record->win_run = 0;
            record->unbeaten_run = 0;
        } else {
            goto go_on_3;
        }
        if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
            has_new_record_2 = 1;
        } else {
            go_on_3:;
            has_new_record_2 = 1;
            unbeaten_run = record->unbeaten_run += 1;
            if (unbeaten_run == 1) {
                ((ClubRecords2 *)&record->unbeaten_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 77))->copy_date(&game_date);
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_unbeaten_run_record = self->season_unbeaten_run;
                if (season_unbeaten_run_record == -1 || record->unbeaten_run > season_unbeaten_run_record) {
                    self->season_unbeaten_run = record->unbeaten_run;
                    ((ClubRecords2 *)((s32)self + 886))->copy_date((Date *)&record->unbeaten_run_start_date);
                    ((ClubRecords2 *)((s32)self + 894))->copy_date((Date *)((s32)record + 77));
                    self->field_386 = club_5->id;
                    all_time_unbeaten_run_record = self->field_109;
                    if (all_time_unbeaten_run_record == -1 || record->unbeaten_run > all_time_unbeaten_run_record) {
                        if (record->unbeaten_run >= 24) {
                            *(Words2 *)(s32)frame.text_2 = *(Words2 *)((s32)self + 269);
                            unbeaten_run_record_date_word = *(s32 *)frame.text_2;
                            if (*(s16 *)&frame.text_2[2] != record->field_47 || (s16)unbeaten_run_record_date_word != record->unbeaten_run_start_date || club_5->id != self->field_11d) {
                                self->field_53a = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_109 = self->season_unbeaten_run;
                        ((ClubRecords2 *)((s32)self + 269))->copy_date((Date *)((s32)self + 886));
                        ((ClubRecords2 *)((s32)self + 277))->copy_date((Date *)((s32)self + 894));
                        self->field_11d = self->field_386;
                    }
                }
            }
            record->losing_run = 0;
        }
        if (*(s8 *)((u8 *)&held0t1f + 25) <= *(s8 *)((u8 *)&held0t1f + 26)) {
            winless_run = record->winless_run += 1;
            if (winless_run == has_new_record_2) {
                ((ClubRecords2 *)&record->winless_run_start_date)->copy_date(&game_date);
            }
            ((ClubRecords2 *)((s32)record + 97))->copy_date(&game_date);
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_winless_run_record = self->season_winless_run;
                if (season_winless_run_record == -1 || record->winless_run > season_winless_run_record) {
                    self->season_winless_run = record->winless_run;
                    ((ClubRecords2 *)((s32)self + 910))->copy_date((Date *)&record->winless_run_start_date);
                    ((ClubRecords2 *)((s32)self + 918))->copy_date((Date *)((s32)record + 97));
                    self->field_39e = club_5->id;
                    all_time_winless_run_record = self->field_121;
                    if (all_time_winless_run_record == -1 || record->winless_run > all_time_winless_run_record) {
                        if (record->winless_run >= 24) {
                            *(Words2 *)(s32)frame.text_6 = *(Words2 *)((s32)self + 293);
                            winless_run_record_date_word = *(s32 *)frame.text_6;
                            if (*(s16 *)&frame.text_6[2] != record->field_5b || (s16)winless_run_record_date_word != record->winless_run_start_date || club_5->id != self->field_135) {
                                self->field_53e = has_new_record_2;
                                self->has_new_record = has_new_record_2;
                            }
                        }
                        self->field_121 = self->season_winless_run;
                        ((ClubRecords2 *)((s32)self + 293))->copy_date((Date *)((s32)self + 910));
                        ((ClubRecords2 *)((s32)self + 301))->copy_date((Date *)((s32)self + 918));
                        self->field_135 = self->field_39e;
                    }
                }
            }
            record->win_run = 0;
        }
        club_points = value;
        if (side != 0) {
            club_points = value_2;
        }
        if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0 && has_club_league_table(self->comp->competition->id) != 0 && club_points > 0) {
            season_points_record = self->season_points;
            if (season_points_record == -1 || club_points > season_points_record) {
                self->season_points = club_points;
                self->field_296 = club_5->id;
                self->field_29a = 0;
                all_time_points_record = self->field_2b;
                if (all_time_points_record == -1 || club_points > all_time_points_record) {
                    if (self->season_count >= 3) {
                        comp_2 = self->comp;
                        if ((comp_2->year != *(u16 *)&self->field_31 || club_5->id != self->field_2d) && has_club_league_table(comp_2->competition->id) != 0) {
                            self->field_50e = 1;
                            self->has_new_record = 1;
                        }
                    }
                    *(s32 *)&self->field_2b = *(s32 *)&self->season_points;
                    *(s32 *)((s32)self + 47) = *(s32 *)((s32)self + 664);
                    self->field_31 = self->comp->year;
                }
            }
        }
        match_goals_scored = *(s8 *)((u8 *)&held0t1f + 25);
        if (match_goals_scored != 0) {
            record->goals_scored += match_goals_scored;
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_goals_scored_record = self->season_goals_scored;
                if (season_goals_scored_record == -1 || (s16)record->goals_scored > season_goals_scored_record) {
                    self->season_goals_scored = record->goals_scored;
                    self->field_29e = club_5->id;
                    self->field_2a2 = 0;
                    all_time_goals_scored_record = self->field_33;
                    if (all_time_goals_scored_record == -1 || (s16)record->goals_scored > all_time_goals_scored_record) {
                        if (self->season_count >= 3) {
                            comp_5 = self->comp;
                            if ((comp_5->year != *(u16 *)((s32)self + 57) || club_5->id != *(s32 *)((s32)self + 53)) && has_club_league_table(comp_5->competition->id) != 0) {
                                self->field_512 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        *(s32 *)&self->field_33 = *(s32 *)&self->season_goals_scored;
                        self->record_count = *(s32 *)((s32)self + 672);
                        *(s16 *)((s32)self + 57) = self->comp->year;
                    }
                }
            }
        }
        match_goals_conceded = *(s8 *)((u8 *)&held0t1f + 26);
        if (match_goals_conceded != 0) {
            record->goals_conceded += match_goals_conceded;
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_goals_conceded_record = self->season_goals_conceded;
                if (season_goals_conceded_record == -1 || (s16)record->goals_conceded > season_goals_conceded_record) {
                    self->season_goals_conceded = record->goals_conceded;
                    self->field_2a6 = club_5->id;
                    self->field_2aa = 0;
                    all_time_goals_conceded_record = *(s16 *)&self->field_3b;
                    if (all_time_goals_conceded_record == -1 || (s16)record->goals_conceded > all_time_goals_conceded_record) {
                        if (self->season_count >= 3) {
                            comp_4 = self->comp;
                            if ((comp_4->year != *(u16 *)((s32)self + 65) || club_5->id != *(s32 *)((s32)self + 61)) && has_club_league_table(comp_4->competition->id) != 0) {
                                self->field_516 = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_3b = *(s32 *)&self->season_goals_conceded;
                        self->file_version = *(s32 *)((s32)self + 680);
                        *(s16 *)((s32)self + 65) = self->comp->year;
                    }
                }
            }
        }
        record->field_6b += *(s8 *)(side_offset + (s32)match_info + 290);
        record->field_6c += *(s8 *)(side_offset + (s32)match_info + 291);
        record->field_6d += *(s8 *)(side_offset + (s32)match_info + 292);
        record->field_6e += *(s8 *)(side_offset + (s32)match_info + 293);
        record->field_6f += *(s8 *)(side_offset + (s32)match_info + 294);
        match_yellow_cards = *(s8 *)(side_offset + (s32)match_info + 302);
        if (match_yellow_cards != 0 || *(s8 *)(side_offset + (s32)match_info + 303) != 0) {
            club_yellow_cards = record->yellow_cards += match_yellow_cards;
            club_red_cards = record->red_cards += *(s8 *)(side_offset + (s32)match_info + 303);
            finance = finance_manager;
            club_disciplinary_points = club_yellow_cards + club_red_cards * 4;
            if (finance != 0) {
                manager_manager_4 = manager_manager;
                if (manager_manager_4 != 0) {
                    if (club_5 == 0) {
                        fine_level = 0;
                    } else {
                        fine_level = (s8)(manager_manager_4->club_records[club_5->id].discipline_counters * 32) >> 5;
                    }
                    club_finances = (ClubAccounts *)finance->get_club_finances(club_5);
                    if (fine_level == 0) {
                        if (club_disciplinary_points > 65) {
                            amount = club_5->reputation * 3 + 2500;
                            here::post_association_ruling_news((s32)club_5, 0, amount);
                        } else {
                            goto go_on_7;
                        }
                    } else if (fine_level == 1) {
                        if (club_disciplinary_points > 90) {
                            amount = club_5->reputation * 5 + 0x2710;
                            here::post_association_ruling_news((s32)club_5, 1, amount);
                        } else {
                            goto go_on_7;
                        }
                    } else if (fine_level == 2) {
                        if (club_disciplinary_points > 115) {
                            amount = club_5->reputation * 10 + 0x61a8;
                            here::post_association_ruling_news((s32)club_5, 2, amount);
                        } else {
                            goto go_on_7;
                        }
                    } else {
                        if (fine_level > 2 && club_disciplinary_points > 140 && random_below(10) == 0) {
                            amount = club_5->reputation * 10 + 0x61a8;
                            here::post_association_ruling_news((s32)club_5, fine_level, amount);
                            manager_manager_2 = manager_manager;
                            if (club_5 != 0) {
                                text_8 = (char *)manager_manager_2->club_records;
                                club_offset = club_5->id * 73;
                                board_standing_byte_address = club_offset + (s32)text_8 + 64;
                                board_standing_byte = ((ClubBoardStanding *)(club_offset + (s32)text_8))->discipline_counters;
                                reread_fine_level = (s8)(board_standing_byte * 32) >> 5;
                                if (reread_fine_level < 4) {
                                    *(s8 *)board_standing_byte_address = (reread_fine_level + 1 ^ board_standing_byte) & 7 ^ board_standing_byte;
                                    club_finances->add_expense(amount);
                                } else {
                                    club_finances->add_expense(amount);
                                }
                            } else {
                                club_finances->add_expense(amount);
                            }
                        }
                        goto go_on_7;
                    }
                    manager_manager_3 = manager_manager;
                    if (club_5 != 0) {
                        text_9 = (char *)manager_manager_3->club_records;
                        club_offset_2 = club_5->id * 73;
                        board_standing_byte_address = club_offset_2 + (s32)text_9 + 64;
                        board_standing_byte = ((ClubBoardStanding *)(club_offset_2 + (s32)text_9))->discipline_counters;
                        reread_fine_level = (s8)(board_standing_byte * 32) >> 5;
                        if (reread_fine_level < 4) {
                            *(s8 *)board_standing_byte_address = (reread_fine_level + 1 ^ board_standing_byte) & 7 ^ board_standing_byte;
                        }
                    }
                    club_finances->add_expense(amount);
                }
            }
            go_on_7:;
            card_record_points = (u8)record->red_cards * 3 + (u8)record->yellow_cards;
            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                season_yellow_cards_record = self->season_club_yellow_cards;
                if (season_yellow_cards_record == -1 || card_record_points > self->field_2ad * 3 + season_yellow_cards_record) {
                    self->season_club_yellow_cards = record->yellow_cards;
                    self->field_2ad = record->red_cards;
                    club_id_14 = club_5->id;
                    self->field_2b2 = 0;
                    self->field_2ae = club_id_14;
                    all_time_yellow_cards_record = *(s8 *)&self->field_43;
                    if (all_time_yellow_cards_record == -1 || card_record_points > *(s8 *)((s32)self + 68) * 3 + all_time_yellow_cards_record) {
                        if (self->season_count >= 3 && (u8)record->yellow_cards >= 2 && (u8)record->red_cards >= 2) {
                            comp_3 = self->comp;
                            if ((comp_3->year != *(u16 *)((s32)self + 73) || club_5->id != *(s32 *)((s32)self + 69)) && has_club_league_table(comp_3->competition->id) != 0) {
                                self->field_51a = 1;
                                self->has_new_record = 1;
                            }
                        }
                        self->field_43 = *(s32 *)&self->season_club_yellow_cards;
                        self->field_47 = *(s32 *)((s32)self + 688);
                        *(s16 *)((s32)self + 73) = self->comp->year;
                    }
                }
            }
        }
        if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0 && side == 0 && *(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) > 0 && (self->field_32b == -1 || is_higher_scoring((u32)&held0t1f, (s32)self + 803) != 0)) {
            match_record_5 = (MatchRecordSummary *)((s32)self + 803);
            ((ClubRecords2 *)match_record_5)->copy_date((Date *)&held0t1f);
            highest_scoring_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
            highest_scoring_round_id = *(s16 *)((u8 *)&held0t1f + 14);
            match_record_5->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
            venue_9 = *(s8 *)((u8 *)&held0t1f + 16);
            match_record_5->stage_name_id = highest_scoring_stage_id;
            club_id_13 = *(s32 *)((u8 *)&held0t1f + 17);
            match_record_5->round_name_id = highest_scoring_round_id;
            opponent_club_9 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
            match_record_5->venue = venue_9;
            goals_for_9 = *(s8 *)((u8 *)&held0t1f + 25);
            match_record_5->club_id = club_id_13;
            goals_against_9 = *(s8 *)((u8 *)&held0t1f + 26);
            match_record_5->opponent_club = opponent_club_9;
            highest_scoring_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
            match_record_5->goals_for = goals_for_9;
            match_record_5->goals_against = goals_against_9;
            match_record_5->match_report_index = highest_scoring_record_link;
            if (self->field_c2 == -1 || is_higher_scoring((u32)&held0t1f, (s32)self + 186) != 0) {
                if (*(s8 *)((u8 *)&held0t1f + 26) + *(s8 *)((u8 *)&held0t1f + 25) >= 10) {
                    self->field_52e = 1;
                    self->has_new_record = 1;
                }
                match_record_6 = (MatchRecordSummary *)((s32)self + 186);
                ((ClubRecords2 *)match_record_6)->copy_date((Date *)match_record_5);
                match_record_6->competition_id = match_record_5->competition_id;
                match_record_6->stage_name_id = match_record_5->stage_name_id;
                match_record_6->round_name_id = match_record_5->round_name_id;
                match_record_6->venue = match_record_5->venue;
                match_record_6->club_id = match_record_5->club_id;
                match_record_6->opponent_club = match_record_5->opponent_club;
                match_record_6->goals_for = match_record_5->goals_for;
                match_record_6->goals_against = match_record_5->goals_against;
                match_record_6->match_report_index = match_record_5->match_report_index;
            }
        }
        count = 0;
        while (count < 20) {
            entry_offset = side_offset + count * 73;
            match_screens = (PlayerMatchStats *)(entry_offset + (s32)match_info + 400);
            person_index = *(s32 *)(entry_offset + (s32)match_info + 400);
            if (person_index != -1) {
                club_id = match_screens->club_id;
                if (club_id != -1 && (count <= 10 || match_screens->minute_came_on != -1)) {
                    person = (s32 *)&persons[person_index];
                    player = &players[club_id];
                    if (person == 0 || *person < person_count) {
                        player_record = self->find_player_record(player);
                        if (player_record == 0) {
                            player_record = self->add_player_record(player, *person);
                        }
                        player_record->club_id = club_5->id;
                        player_record->last_round_number = match->field_34;
                        player_record->appearances++;
                        if (count > 10) {
                            player_record->substitute_appearances++;
                        }
                        player_match_goals = match_screens->goals;
                        if (player_match_goals != 0) {
                            player_record->goals += player_match_goals;
                            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                                season_player_goals_record = self->season_player_goals;
                                if (season_player_goals_record == -1 || player_record->goals > season_player_goals_record) {
                                    self->season_player_goals = player_record->goals;
                                    fill_person_record((Person *)person, &self->field_3a3);
                                    club_id_12 = club_5->id;
                                    self->field_3bf = 0;
                                    self->field_3bb = club_id_12;
                                    all_time_player_goals_record = self->field_139;
                                    if (all_time_player_goals_record == -1 || player_record->goals > all_time_player_goals_record) {
                                        if (self->season_count >= 3 && (self->field_146 != *person || *(u16 *)&self->all_time_player_goals_year != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_542 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_139 = self->season_player_goals;
                                        self->field_13a = self->field_3a3;
                                        self->field_13e = self->field_3a7;
                                        self->field_142 = self->field_3ab;
                                        self->field_146 = self->field_3af;
                                        ((ClubRecords2 *)((s32)self + 330))->copy_date((Date *)((s32)self + 947));
                                        self->field_152 = self->field_3bb;
                                        self->all_time_player_goals_year = self->field_3bf;
                                        self->all_time_player_goals_year = self->comp->year;
                                    }
                                }
                            }
                            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                                season_match_goals_record = self->season_player_match_goals;
                                if (season_match_goals_record == -1 || (u8)match_screens->goals > season_match_goals_record) {
                                    self->season_player_match_goals = match_screens->goals;
                                    fill_person_record((Person *)person, &self->field_3c2);
                                    match_record_4 = (MatchRecordSummary *)((s32)self + 986);
                                    ((ClubRecords2 *)match_record_4)->copy_date((Date *)&held0t1f);
                                    match_goals_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                                    match_goals_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                                    match_record_4->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                                    venue_8 = *(s8 *)((u8 *)&held0t1f + 16);
                                    match_record_4->stage_name_id = match_goals_stage_id;
                                    club_id_11 = *(s32 *)((u8 *)&held0t1f + 17);
                                    match_record_4->round_name_id = match_goals_round_id;
                                    opponent_club_8 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                                    match_record_4->venue = venue_8;
                                    goals_for_8 = *(s8 *)((u8 *)&held0t1f + 25);
                                    match_record_4->club_id = club_id_11;
                                    goals_against_8 = *(s8 *)((u8 *)&held0t1f + 26);
                                    match_record_4->opponent_club = opponent_club_8;
                                    match_goals_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                                    match_record_4->goals_for = goals_for_8;
                                    match_record_4->goals_against = goals_against_8;
                                    match_record_4->match_report_index = match_goals_record_link;
                                    all_time_match_goals_record = self->field_158;
                                    if (all_time_match_goals_record == -1 || (u8)match_screens->goals > all_time_match_goals_record) {
                                        if ((u8)match_screens->goals >= 5) {
                                            self->field_546 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_158 = self->season_player_match_goals;
                                        self->field_159 = self->field_3c2;
                                        self->field_15d = self->field_3c6;
                                        self->field_161 = self->field_3ca;
                                        self->field_165 = self->field_3ce;
                                        ((ClubRecords2 *)((s32)self + 361))->copy_date((Date *)((s32)self + 978));
                                        ((ClubRecords2 *)((s32)self + 369))->copy_match_record((ClubRecords2 *)((s32)self + 986));
                                    }
                                }
                            }
                        }
                        player_record->goals_conceded += match_screens->goals_conceded;
                        player_record->field_10 += match_screens->penalties_taken;
                        player_record->penalties_scored += match_screens->penalties_scored;
                        extra_tally_added = match_screens->assists;
                        if (extra_tally_added != 0) {
                            player_record->assists += extra_tally_added;
                            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                                season_extra_tally_record = self->season_player_assists;
                                if (season_extra_tally_record == -1 || player_record->assists > season_extra_tally_record) {
                                    self->season_player_assists = player_record->assists;
                                    fill_person_record((Person *)person, &self->field_3fa);
                                    club_id_10 = club_5->id;
                                    self->field_416 = 0;
                                    self->field_412 = club_id_10;
                                    all_time_extra_tally_record = self->field_190;
                                    if (all_time_extra_tally_record == -1 || player_record->assists > all_time_extra_tally_record) {
                                        if (self->season_count >= 3 && (self->field_19d != *person || *(u16 *)&self->all_time_assists_year != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_54a = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_190 = self->season_player_assists;
                                        self->field_191 = self->field_3fa;
                                        self->field_195 = self->field_3fe;
                                        self->field_199 = self->field_402;
                                        self->field_19d = self->field_406;
                                        ((ClubRecords2 *)((s32)self + 417))->copy_date((Date *)((s32)self + 1034));
                                        self->field_1a9 = self->field_412;
                                        self->all_time_assists_year = self->field_416;
                                        self->all_time_assists_year = self->comp->year;
                                    }
                                }
                            }
                        }
                        player_team_goals_for = *(s8 *)((u8 *)&held0t1f + 25);
                        if (player_team_goals_for != 0) {
                            player_record->team_goals_for += player_team_goals_for;
                        }
                        player_team_goals_against = *(s8 *)((u8 *)&held0t1f + 26);
                        if (player_team_goals_against != 0) {
                            player_record->team_goals_against += player_team_goals_against;
                        }
                        if (*(s8 *)((u8 *)&held0t1f + 25) > *(s8 *)((u8 *)&held0t1f + 26)) {
                            player_record->matches_won++;
                        } else if (*(s8 *)((u8 *)&held0t1f + 25) < *(s8 *)((u8 *)&held0t1f + 26)) {
                            player_record->matches_lost++;
                        }
                        player_match_yellow_cards = match_screens->yellow_cards;
                        if (player_match_yellow_cards != 0 || match_screens->red_cards != 0) {
                            player_yellow_cards = player_record->yellow_cards += player_match_yellow_cards;
                            player_red_cards = player_record->red_cards += match_screens->red_cards;
                            player_disciplinary_points = player_red_cards * 3 + player_yellow_cards;
                            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                                season_player_yellows_record = self->season_player_yellow_cards;
                                if (season_player_yellows_record == -1 || player_disciplinary_points > self->season_player_red_cards * 3 + season_player_yellows_record) {
                                    self->season_player_yellow_cards = player_record->yellow_cards;
                                    self->season_player_red_cards = player_record->red_cards;
                                    fill_person_record((Person *)person, &self->field_45c);
                                    club_id_9 = club_5->id;
                                    self->field_478 = 0;
                                    self->field_474 = club_id_9;
                                    all_time_player_yellows_record = self->field_1f1;
                                    if (all_time_player_yellows_record == -1 || player_disciplinary_points > self->field_1f2 * 3 + all_time_player_yellows_record) {
                                        if (self->season_count >= 3 && player_record->yellow_cards >= 2 && player_record->red_cards >= 2 && (self->field_1ff != *person || *(u16 *)&self->all_time_player_cards_year != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_556 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_1f1 = self->season_player_yellow_cards;
                                        self->field_1f2 = self->season_player_red_cards;
                                        self->field_1f3 = self->field_45c;
                                        self->field_1f7 = self->field_460;
                                        self->field_1fb = self->field_464;
                                        self->field_1ff = self->field_468;
                                        ((ClubRecords2 *)((s32)self + 515))->copy_date((Date *)((s32)self + 1132));
                                        self->field_20b = self->field_474;
                                        self->all_time_player_cards_year = self->field_478;
                                        self->all_time_player_cards_year = self->comp->year;
                                    }
                                }
                            }
                        }
                        if (match_screens->club_id == match_info->man_of_match_player_id) {
                            player_record->man_of_match_awards++;
                            if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                                season_match_award_record = self->season_man_of_match_awards;
                                if (season_match_award_record == -1 || player_record->man_of_match_awards > season_match_award_record) {
                                    self->season_man_of_match_awards = player_record->man_of_match_awards;
                                    fill_person_record((Person *)person, &self->field_43c);
                                    club_id_8 = club_5->id;
                                    self->field_458 = 0;
                                    self->field_454 = club_id_8;
                                    all_time_match_award_record = self->field_1d2;
                                    if (all_time_match_award_record == -1 || player_record->man_of_match_awards > all_time_match_award_record) {
                                        if (self->season_count >= 3 && (self->field_1df != *person || *(u16 *)&self->all_time_man_of_match_year != self->comp->year) && has_club_league_table(self->comp->competition->id) != 0) {
                                            self->field_552 = 1;
                                            self->has_new_record = 1;
                                        }
                                        self->field_1d2 = self->season_man_of_match_awards;
                                        self->field_1d3 = self->field_43c;
                                        self->field_1d7 = self->field_440;
                                        self->field_1db = self->field_444;
                                        self->field_1df = self->field_448;
                                        ((ClubRecords2 *)((s32)self + 483))->copy_date((Date *)((s32)self + 1100));
                                        self->field_1eb = self->field_454;
                                        self->all_time_man_of_match_year = self->field_458;
                                        self->all_time_man_of_match_year = self->comp->year;
                                    }
                                }
                            }
                        }
                        player_record->total_match_rating += match_screens->match_rating;
                        if (match_info->field_4c == 0) {
                            player_record->passes_attempted += (u8)match_screens->passes_attempted;
                            player_record->passes_completed += (u8)match_screens->passes_completed;
                            player_record->tackles += (u8)match_screens->tackles;
                            player_record->dribbles += (u8)match_screens->dribbles;
                            player_record->shots += (u8)match_screens->shots;
                            player_record->shots_on_target += (u8)match_screens->shots_on_target;
                            if (count < 11) {
                                minutes_played_4 = match_screens->minutes_played;
                                if (minutes_played_4 > -1) {
                                    minutes_in_match = minutes_played_4;
                                    minutes_played_2 = player_record->minutes_played + minutes_in_match;
                                    player_record->minutes_played = minutes_played_2;
                                } else {
                                    minute_went_off_2 = match_screens->minute_went_off;
                                    if (minute_went_off_2 > -1) {
                                        minutes_played_2 = player_record->minutes_played + minute_went_off_2;
                                        player_record->minutes_played = minutes_played_2;
                                    } else {
                                        player_record->minutes_played += match_info->field_4d;
                                    }
                                }
                            } else {
                                minute_came_on = match_screens->minute_came_on;
                                if (minute_came_on != -1) {
                                    minutes_played_3 = match_screens->minutes_played;
                                    if (minutes_played_3 > -1) {
                                        minute_left_pitch = minutes_played_3;
                                    } else {
                                        minute_went_off = match_screens->minute_went_off;
                                        minute_left_pitch = minute_went_off;
                                        if (minute_went_off <= -1) {
                                            minute_left_pitch = match_info->field_4d;
                                        }
                                    }
                                    minutes_in_match = minute_left_pitch - minute_came_on;
                                    minutes_played_2 = player_record->minutes_played + minutes_in_match;
                                    player_record->minutes_played = minutes_played_2;
                                }
                            }
                        }
                        if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                            if (self->field_4a2 != -1) {
                                is_youngest_this_season = (*(Words2 *)(s32)frame.text_4 = *(Words2 *)&((T *)((s32)self + 1178))->get_span_between_dates((s32)self->field_47a, (s32)self->field_47e), date_later((u32)frame.text_4, (u32)&((T *)&game_date)->get_span_between_dates(person[4], person[5])));
                                if (is_youngest_this_season == 0) {
                                    goto go_on_10;
                                }
                            }
                            club_record = (s32 *)&self->field_47a;
                            date_3 = (Date *)(person + 4);
                            ((ClubRecords2 *)club_record)->copy_date(date_3);
                            fill_person_record((Person *)person, (s32 *)((s32)self + 1154));
                            match_record_3 = (MatchRecordSummary *)((s32)self + 1178);
                            ((ClubRecords2 *)match_record_3)->copy_date((Date *)&held0t1f);
                            youngest_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                            youngest_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                            match_record_3->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                            venue_7 = *(s8 *)((u8 *)&held0t1f + 16);
                            match_record_3->stage_name_id = youngest_stage_id;
                            club_id_7 = *(s32 *)((u8 *)&held0t1f + 17);
                            match_record_3->round_name_id = youngest_round_id;
                            opponent_club_7 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                            match_record_3->venue = venue_7;
                            goals_for_7 = *(s8 *)((u8 *)&held0t1f + 25);
                            match_record_3->club_id = club_id_7;
                            goals_against_7 = *(s8 *)((u8 *)&held0t1f + 26);
                            match_record_3->opponent_club = opponent_club_7;
                            youngest_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                            match_record_3->goals_for = goals_for_7;
                            match_record_3->goals_against = goals_against_7;
                            match_record_3->match_report_index = youngest_record_link;
                            if (self->field_239 != -1) {
                                Date date_4 = ((T *)((s32)self + 561))->get_span_between_dates((s32)self->field_211, (s32)self->field_215);
                                date_7 = (u32)&date_4;
                                leap_2 = (Club *)date_3->leap;
                                club_4 = (Club *)*(s32 *)date_3;
                                is_youngest_all_time = (*(Words2 *)(s32)frame.text_c = *(Words2 *)date_7, date_later((u32)frame.text_c, (u32)&((T *)&game_date)->get_span_between_dates((s32)club_4, (s32)leap_2)));
                                if (is_youngest_all_time == 0) {
                                    goto go_on_10;
                                }
                            }
                            if (self->season_count >= 3 && *(u16 *)&(&((T *)&game_date)->get_span_between_dates(*(s32 *)date_3, date_3->leap))->year < 20 && self->field_225 != *person) {
                                self->field_55a = 1;
                                self->has_new_record = 1;
                            }
                            club_records2_2 = (ClubRecords2 *)&self->field_211;
                            club_records2_2->copy_date((Date *)club_record);
                            club_records2_2->person_id = (Club *)club_record[2];
                            club_records2_2->record_club = (Club *)club_record[3];
                            club_records2_2->home_club = (Club *)club_record[4];
                            club_records2_2->away_club = (Club *)club_record[5];
                            ((ClubRecords2 *)&club_records2_2->matches)->copy_date((Date *)(club_record + 6));
                            ((ClubRecords2 *)((s32)club_records2_2 + 32))->copy_match_record((ClubRecords2 *)(club_record + 8));
                        }
                        go_on_10:;
                        if (friendly_manager->is_any_friendly_competition(self->comp->competition) == 0) {
                            if (self->field_4e1 != -1) {
                                Date date_5 = ((T *)((s32)self + 1241))->get_span_between_dates((s32)self->field_4b9, (s32)self->field_4bd);
                                date_6 = (u32)&date_5;
                                club_2 = (Club *)person[5];
                                club_3 = (Club *)person[4];
                                is_oldest_this_season = (*(Words2 *)(s32)frame.text_3 = *(Words2 *)date_6, date_earlier((u32)frame.text_3, (u32)&((T *)&game_date)->get_span_between_dates((s32)club_3, (s32)club_2)));
                                if (is_oldest_this_season == 0) {
                                    count++;
                                    continue;
                                }
                            }
                            pointer = (s32 *)&self->field_4b9;
                            date_2 = (Date *)(person + 4);
                            ((ClubRecords2 *)pointer)->copy_date(date_2);
                            fill_person_record((Person *)person, (s32 *)((s32)self + 1217));
                            match_record_2 = (MatchRecordSummary *)((s32)self + 1241);
                            ((ClubRecords2 *)match_record_2)->copy_date((Date *)&held0t1f);
                            oldest_stage_id = *(s16 *)((u8 *)&held0t1f + 12);
                            oldest_round_id = *(s16 *)((u8 *)&held0t1f + 14);
                            match_record_2->competition_id = *(s32 *)((u8 *)&held0t1f + 8);
                            venue_4 = *(s8 *)((u8 *)&held0t1f + 16);
                            match_record_2->stage_name_id = oldest_stage_id;
                            club_id_3 = *(s32 *)((u8 *)&held0t1f + 17);
                            match_record_2->round_name_id = oldest_round_id;
                            opponent_club_2 = (Club *)*(s32 *)((u8 *)&held0t1f + 21);
                            match_record_2->venue = venue_4;
                            goals_for_2 = *(s8 *)((u8 *)&held0t1f + 25);
                            match_record_2->club_id = club_id_3;
                            goals_against_2 = *(s8 *)((u8 *)&held0t1f + 26);
                            match_record_2->opponent_club = opponent_club_2;
                            oldest_record_link = (Club *)*(s32 *)((u8 *)&held0t1f + 27);
                            match_record_2->goals_for = goals_for_2;
                            match_record_2->goals_against = goals_against_2;
                            match_record_2->match_report_index = oldest_record_link;
                            if (self->field_278 != -1) {
                                Date o_frame_1c0 = ((T *)((s32)self + 624))->get_span_between_dates((s32)self->field_250, (s32)self->field_254);
                                o_frame_1c0_2 = (u32)&o_frame_1c0;
                                leap = (Club *)date_2->leap;
                                club = (Club *)*(s32 *)date_2;
                                is_oldest_all_time = (*(Words2 *)(s32)frame.text_5 = *(Words2 *)o_frame_1c0_2, date_earlier((u32)frame.text_5, (u32)&((T *)&game_date)->get_span_between_dates((s32)club, (s32)leap)));
                                if (is_oldest_all_time == 0) {
                                    count++;
                                    continue;
                                }
                            }
                            if (self->season_count >= 3 && *(u16 *)&(&((T *)&game_date)->get_span_between_dates(*(s32 *)date_2, date_2->leap))->year > 35 && self->field_264 != *person) {
                                self->field_55e = 1;
                                self->has_new_record = 1;
                            }
                            club_records2 = (ClubRecords2 *)&self->field_250;
                            club_records2->copy_date((Date *)pointer);
                            club_records2->person_id = (Club *)pointer[2];
                            club_records2->record_club = (Club *)pointer[3];
                            club_records2->home_club = (Club *)pointer[4];
                            club_records2->away_club = (Club *)pointer[5];
                            ((ClubRecords2 *)&club_records2->matches)->copy_date((Date *)(pointer + 6));
                            match_summary = (MatchRecordSummary *)(pointer + 8);
                            match_record = (MatchRecordSummary *)((s32)club_records2 + 32);
                            ((ClubRecords2 *)match_record)->copy_date((Date *)match_summary);
                            match_record->competition_id = match_summary->competition_id;
                            match_record->stage_name_id = match_summary->stage_name_id;
                            match_record->round_name_id = match_summary->round_name_id;
                            match_record->venue = match_summary->venue;
                            match_record->club_id = match_summary->club_id;
                            match_record->opponent_club = match_summary->opponent_club;
                            match_record->goals_for = match_summary->goals_for;
                            match_record->goals_against = match_summary->goals_against;
                            match_record->match_report_index = match_summary->match_report_index;
                        }
                    }
                }
            }
            count++;
        }
        side++;
    }
    self->season_average_attendance = -1;
    *(s32 *)&self->best_rating = -0x40800000;
    if (match_info->field_130 != 0) {
        self->add_match_team_totals((s32)match_info);
    }
    result = 1;
    return result;
}

// fn_004a19f0 plays
#pragma optimize("p", on)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}
struct T {

};

u32 CompStats::update_season_end_records()
{
    if (friendly_manager->is_any_friendly_competition(this->comp->competition) == 0 && update_most_titles_record() != 0 && this->most_titles >= 5) {
        this->field_50a = 1;
        this->has_new_record = 1;
    }
    if (friendly_manager->is_any_friendly_competition(this->comp->competition) == 0 && this->comp->team_label_kind != 4) {
        if (this->season_average_attendance == -1 && this->club_records != 0) {
            if (this->club_sort_stat != 2) {
                this->club_sort_stat = 2;
                sorting_stats = this;
                here::sort_array((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
            }
            ClubCompetitionTally *records = (ClubCompetitionTally *)this->club_records;
            this->season_average_attendance = (s32)get_club_record_stat(records, 2);
            this->season_average_attendance_club = records->record_value;
            this->season_average_attendance_year = 0;
        }
        s32 average = this->season_average_attendance;
        if (average > -1) {
            s32 best_average = this->field_91;
            if (best_average == -1 || average > best_average) {
                this->field_91 = this->season_average_attendance;
                this->field_95 = this->season_average_attendance_club;
                this->field_99 = this->season_average_attendance_year;
                this->field_99 = this->comp->year;
                if (this->season_count >= 3 && has_club_league_table(this->comp->competition->id) != 0) {
                    this->field_526 = 1;
                    this->has_new_record = 1;
                }
            }
        }
    }
    if (friendly_manager->is_any_friendly_competition(this->comp->competition) == 0) {
        if (this->best_rating == -1.0) {
            update_best_rating_record();
        }
        if (this->best_rating > -1.0 && (this->all_time_best_rating == -1.0 || this->best_rating > this->all_time_best_rating)) {
            *(s32 *)&this->all_time_best_rating = *(s32 *)&this->best_rating;
            ((ClubRecords3 *)((s32)this + 435))->copy_person_record((u8 *)((s32)this + 1052));
            this->field_1cb = this->field_434;
            this->field_1cc = this->field_435;
            this->field_1d0 = this->field_439;
            this->field_1d0 = this->comp->year;
            if (this->season_count >= 3 && has_club_league_table(this->comp->competition->id) != 0 && this->field_1cb > 3) {
                this->field_54e = 1;
                this->has_new_record = 1;
            }
        }
    }
    this->season_count++;
    return 1;
}

// fn_004a1c50 plays
struct T {
    void do_nothing();  // fn_005a53c0
};
struct OwnDate {
    u8 b[8];
};
struct OwnMoney {
    u8 b[4];
};
struct OwnMessage {
    u8 b[224];
};
struct OwnList {
    u8 b[14];
};
struct OwnText {
    u8 b[8];
};
struct OwnSearch {
    u8 b[79];
};

u32 CompStats::close_stats_season(s32 save_history)
{
    u8 frame[632];
    char *player_records;
    char *club_records_buffer;
    s32 third_pair_source;
    ((CompStats *)&frame[2])->init_record_book();
    if (save_history != 0) {
        Block244 *book = (Block244 *)((s32)this + 655);
        *(s16 *)frame = this->comp->year;
        *(s32 *)&frame[2] = book->field_0;
        s32 value_2 = book->field_9;
        s32 value_3 = book->field_5;
        *(s8 *)&frame[6] = book->field_4;
        s32 value_4 = book->field_d;
        *(s32 *)&frame[7] = value_3;
        s32 value_5 = book->field_11;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 4) = value_4;
        s32 value_6 = book->field_19;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 8) = value_5;
        s32 value_7 = book->field_1d;
        *(s32 *)*(u8 (*)[67])(s32)&frame[11] = value_2;
        s32 value_8 = book->field_15;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 16) = value_6;
        s32 value_9 = book->field_25;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 20) = value_7;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 12) = value_8;
        s32 value_10 = book->field_21;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 28) = value_9;
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 24) = value_10;
        ((ClubRecords2 *)(*(u8 (*)[67])(s32)&frame[11] + 32))->copy_match_record((ClubRecords2 *)((s32)book + 41));
        *(s32 *)(*(u8 (*)[67])(s32)&frame[11] + 63) = book->field_48;
        ((ClubRecords2 *)(u32)*(u8 (*)[41])(s32)&frame[78])->copy_match_record((ClubRecords2 *)((s32)book + 76));
        s32 tail_field_source = (s32)&book->field_6b;
        *(s32 *)(*(u8 (*)[41])(s32)&frame[78] + 31) = book->field_6b;
        *(s32 *)(*(u8 (*)[41])(s32)&frame[78] + 35) = *(s32 *)(tail_field_source + 4);
        *(s16 *)(*(u8 (*)[41])(s32)&frame[78] + 39) = *(s16 *)(tail_field_source + 8);
        ((ClubRecords2 *)(u32)*(u8 (*)[31])(s32)&frame[119])->copy_match_record((ClubRecords2 *)((s32)book + 117));
        ((ClubRecords2 *)(u32)*(u8 (*)[31])(s32)&frame[150])->copy_match_record((ClubRecords2 *)((s32)book + 148));
        s32 first_pair_source = (s32)book + 179;
        ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[181])->copy_dated_pair((u8 *)first_pair_source);
        s32 second_pair_source = (s32)book + 203;
        *(s32 *)(*(u8 (*)[24])(s32)&frame[181] + 20) = *(s32 *)(first_pair_source + 20);
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[205])->copy_dated_pair((u8 *)second_pair_source);
            third_pair_source = (s32)book + 227;
            *(s32 *)(*(u8 (*)[24])(s32)&frame[205] + 20) = *(s32 *)(second_pair_source + 20);
        }
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[229])->copy_dated_pair((u8 *)third_pair_source);
            *(s32 *)(*(u8 (*)[24])(s32)&frame[229] + 20) = *(s32 *)(third_pair_source + 20);
        }
        {
            ((ClubRecords *)(u32)*(u8 (*)[24])(s32)&frame[253])->copy_scored_record((u8 *)((s32)book + 251));
        }
        ((DatedPlayerRecord *)(u32)*(u8 (*)[31])(s32)&frame[277])->copy_dated_club_record((u8 *)((s32)book + 275));
        ((ClubRecords *)(u32)*(u8 (*)[56])(s32)&frame[308])->copy_match_streak_record((u8 *)((s32)book + 306));
        ((DatedPlayerRecord *)(u32)*(u8 (*)[31])(s32)&frame[364])->copy_dated_club_record((u8 *)((s32)book + 362));
        ((BestRatingRecord *)(u32)*(u8 (*)[35])(s32)&frame[395])->copy_keyed_club_record((u8 *)((s32)book + 393));
        ((DatedPlayerRecord *)(u32)*(u8 (*)[31])(s32)&frame[430])->copy_dated_club_record((u8 *)((s32)book + 428));
        ((PlayerCardRecord *)(u32)*(u8 (*)[32])(s32)&frame[461])->copy_two_flag_club_record((u8 *)((s32)book + 459));
        {
            ((ClubRecords2 *)(u32)*(u8 (*)[63])(s32)&frame[493])->copy_match_record_comp_stats((Date *)((s32)book + 491));
        }
        ((ClubRecords2 *)(u32)*(u8 (*)[64])(s32)&frame[556])->copy_match_record_comp_stats((Date *)((s32)book + 554));
        record_history_file->append_file_record((s32)&this->history_first_offset, (s32)&this->history_last_offset, (char *)frame);
    }
    reset_record_book((RecordBook *)((s32)this + 655));
    pack_club_totals();
    club_records_buffer = this->club_records;
    if (club_records_buffer != 0) {
        free_memory((s32)club_records_buffer);
        this->club_records = 0;
        this->club_record_capacity = 0;
        this->club_record_count = 0;
        this->club_sort_stat = -2;
    }
    player_records = (char *)this->player_records;
    if (player_records != 0) {
        free_memory((s32)player_records);
        this->player_records = 0;
        this->player_record_capacity = 0;
        this->player_record_count = 0;
        this->player_sort_stat = -2;
    }
    {
        ((T *)(u32)*(u8 (*)[63])(s32)&frame[493])->do_nothing();
    }
    ((T *)(u32)*(u8 (*)[56])(s32)&frame[308])->do_nothing();
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[253])->do_nothing();
    }
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[229])->do_nothing();
    }
    {
        ((T *)(u32)*(u8 (*)[24])(s32)&frame[205])->do_nothing();
    }
    ((T *)(u32)*(u8 (*)[24])(s32)&frame[181])->do_nothing();
    return 1;
}

// fn_004a1f40 exact
DatedPlayerRecord *DatedPlayerRecord::copy_dated_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    ((ClubRecords3 *)(self + 1))->copy_person_record(source + 1);
    *(u32 *)(self + 25) = *(u32 *)(source + 25);
    *(u16 *)(self + 29) = *(u16 *)(source + 29);
    return (DatedPlayerRecord *)self;
}

// fn_004a1f70 exact
PlayerCardRecord *PlayerCardRecord::copy_two_flag_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    self[0] = source[0];
    self[1] = source[1];
    ((ClubRecords3 *)(self + 2))->copy_person_record(source + 2);
    *(u32 *)(self + 26) = *(u32 *)(source + 26);
    *(u16 *)(self + 30) = *(u16 *)(source + 30);
    return (PlayerCardRecord *)self;
}

// fn_004a1fb0 exact
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};

ClubRecords2 *ClubRecords2::copy_match_record_comp_stats(Date *source)
{
    char text[8];
    ((T *)this)->copy_date((u32)text, (s32)source);
    this->person_id = (Club *)*(s32 *)(source + 1);
    this->record_club = (Club *)source[1].leap;
    this->home_club = (Club *)*(s32 *)(source + 2);
    this->away_club = (Club *)source[2].leap;
    ((T *)&this->matches)->copy_date((u32)text, (s32)(source + 3));
    MatchRecordSummary *source_record = (MatchRecordSummary *)(source + 4);
    MatchRecordSummary *target_record = (MatchRecordSummary *)((s32)this + 32);
    ((T *)target_record)->copy_date((u32)text, (s32)source_record);
    target_record->competition_id = source_record->competition_id;
    target_record->stage_name_id = source_record->stage_name_id;
    target_record->round_name_id = source_record->round_name_id;
    target_record->venue = source_record->venue;
    target_record->club_id = source_record->club_id;
    target_record->opponent_club = source_record->opponent_club;
    target_record->goals_for = source_record->goals_for;
    target_record->goals_against = source_record->goals_against;
    target_record->match_report_index = source_record->match_report_index;
    return this;
}

// fn_004a2050 exact
BestRatingRecord *BestRatingRecord::copy_keyed_club_record(u8 *source)
{
    u8 *self = (u8 *)this;
    *(u32 *)self = *(u32 *)source;
    ((ClubRecords3 *)(self + 4))->copy_person_record(source + 4);
    self[0x1c] = source[0x1c];
    *(u32 *)(self + 29) = *(u32 *)(source + 29);
    *(u16 *)(self + 33) = *(u16 *)(source + 33);
    return (BestRatingRecord *)self;
}

// fn_004a2090 exact
namespace here {
    s32 sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 CompStats::pack_club_totals()
{
    s32 *self = (s32 *)this;
    char unused[256];
    char unused_2[256];
    s32 result;
    char *allocate_2;
    char *text;
    text = (char *)*self;
    if (text != 0) {
        free_memory((s32)text);
        *self = 0;
        self[1] = 0;
        self[2] = 0;
    }
    s32 club_total = self[5];
    if (club_total != 0) {
        self[1] = club_total;
        self[2] = 0;
        allocate_2 = (char *)allocate(club_total * 28);
        *self = (s32)allocate_2;
        if (allocate_2 == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1527);
                result = show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            self[1] = 0;
            return result;
        }
        for (s32 index = 0; index < self[5]; index++) {
            s32 offset = index * 118;
            ((ClubStatsSummary *)*self)[self[2]].field_0 = *(s32 *)(offset + self[3]);
            ((ClubStatsSummary *)*self)[self[2]].field_4 = *(s16 *)(offset + self[3] + 25);
            ((ClubStatsSummary *)*self)[self[2]].field_6 = *(s16 *)(offset + self[3] + 29);
            ((ClubStatsSummary *)*self)[self[2]].field_8 = *(s16 *)(offset + self[3] + 31);
            ((ClubStatsSummary *)*self)[self[2]].field_a = *(s16 *)(offset + self[3] + 45);
            ((ClubStatsSummary *)*self)[self[2]].field_c = *(s16 *)(offset + self[3] + 49);
            ((ClubStatsSummary *)*self)[self[2]].field_e = *(s16 *)(offset + self[3] + 51);
            ((ClubStatsSummary *)*self)[self[2]].field_10 = *(s16 *)(offset + self[3] + 65);
            ((ClubStatsSummary *)*self)[self[2]].field_12 = *(s16 *)(offset + self[3] + 69);
            ((ClubStatsSummary *)*self)[self[2]].field_14 = *(s16 *)(offset + self[3] + 71);
            ((ClubStatsSummary *)*self)[self[2]].field_16 = *(s16 *)(offset + self[3] + 85);
            ((ClubStatsSummary *)*self)[self[2]].field_18 = *(s16 *)(offset + self[3] + 89);
            ((ClubStatsSummary *)*self)[self[2]].field_1a = *(s16 *)(offset + self[3] + 91);
            self[2]++;
        }
        self[1] = self[2];
        s32 result_2 = here::sort_array(*self, self[1], 28, (u32)compare_person_ids);
        return result_2;
    }
    return club_total;
}

// fn_004a22f0 exact alone
#include "match.h"
struct Date {
    s16 day, year;
    s32 leap;
    Date(s16 d, s16 y);
    Date copy_date(const Date &o);  // fn_00417c10
};

extern "C" u8 game_date[];  // g_00ae2c90
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 search_sorted_array(s32, s32, s32, s32, s32);  // fn_00946464
void compare_person_ids();  // fn_008b4e00
struct T {
    void copy_date(s32, s32);  // fn_00417c10
    void restore_club_totals(s32);  // fn_004a22f0
    s32 init_year_day(s16, s16);  // fn_00549ef0
};

void T::restore_club_totals(s32 record)
{
    s32 self = (s32)this;
    u8 unused[8];
    u8 unused_2[8];
    u8 text[28];
    s32 totals = *(s32 *)self;
    if (totals != 0) {
        *(s32 *)text = *(s32 *)record;
        s32 found = search_sorted_array((u32)text, totals, *(s32 *)(self + 8), 28, (u32)compare_person_ids);
        if (found != 0) {
            *(s32 *)(record + 25) = *(s16 *)(found + 4);
            ((Date *)(record + 29))->copy_date(Date(*(s16 *)(found + 6), *(s16 *)(found + 8)));
            ((Date *)(record + 37))->copy_date(*(Date *)game_date);
            *(s32 *)(record + 45) = *(s16 *)(found + 10);
            ((Date *)(record + 49))->copy_date(Date(*(s16 *)(found + 12), *(s16 *)(found + 14)));
            ((Date *)(record + 57))->copy_date(*(Date *)game_date);
            *(s32 *)(record + 65) = *(s16 *)(found + 16);
            ((Date *)(record + 69))->copy_date(Date(*(s16 *)(found + 18), *(s16 *)(found + 20)));
            ((Date *)(record + 77))->copy_date(*(Date *)game_date);
            *(s32 *)(record + 85) = *(s16 *)(found + 22);
            ((Date *)(record + 89))->copy_date(Date(*(s16 *)(found + 24), *(s16 *)(found + 26)));
            ((Date *)(record + 97))->copy_date(*(Date *)game_date);
            if ((*(s32 *)(self + 8) -= 1) == 0) {
                free_memory(*(s32 *)self);
                *(s32 *)self = 0;
                *(s32 *)(self + 4) = 0;
            }
        }
    }
}

// fn_004a2450 exact
u32 CompStats::send_new_record_news()
{
    s32 *changed_flag;
    if (this->has_new_record == 0) {
        return 0;
    }
    s32 record_type = 1;
    changed_flag = &this->field_50a;
    do {
        if (*changed_flag != 0) {
            Message news(1001, 0);
            fill_record_news(this->comp->competition->id, (RecordBook *)&this->most_titles, record_type, (NewsObject *)&news);
            news_manager->send_to_competition((char *)&news, this->comp->competition);
            *changed_flag = 0;
        }
        record_type++;
        changed_flag++;
    } while (record_type <= 22);
    this->has_new_record = 0;
    return 1;
}

// fn_004a2540 exact
void CompStats::add_club_result(Club *club, u8 kind)
{
    char file_type[256];
    char file_name[256];
    char *record;
    if (club == 0) {
        split_path(comp_stats_source, (char *)club, (char *)club, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 1664);
        show_message(error_title, message_text, (s32)club);
        left_button_down = (s32)club;
        return;
    }
    record = find_club_record(club);
    if (record == 0) {
        record = add_club_record(club);
    }
    record[114] = kind;
}

// fn_004a25f0 exact
namespace here {
    void show_message(u32, u32, u32);  // fn_005e8290
    u32 print_to_text(u32, u32, ...);  // fn_00944c9f
    u32 split_path(u32, u32, u32, u32, u32);  // fn_00944cff
}

struct T {
    u32 add_match_team_totals(u32);  // fn_004a25f0
};

u32 T::add_match_team_totals(u32 match)  // fn_004a25f0
{
    CompStats *self = (CompStats *)this;
    u8 scratch[512];
    u32 old;
    u32 local = (u32)scratch;
    if (match == 0) {
        here::split_path((u32)comp_stats_source, 0, 0, local + 0x100, local);
        here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), local + 0x100, local, 0x707);
        here::show_message((u32)error_title, (u32)message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (((MatchAttendance *)match)->field_4c != 0) {
        return 0;
    }
    u32 value = self->field_5ca;
    self->field_5ca = value + 1;
    s32 side = 0;
    do {
        s32 index = 0;
        u32 row = match + side * 0x625 + 0x1c2;
        do {
            if (*(u32 *)(row - 0x32) != 0xffffffffu && *(u32 *)(row - 0x2e) != 0xffffffffu && (index <= 10 || (s8)*(u8 *)row != -1)) {
                do {
                    value = *(u8 *)(row + 12);
                    old = self->total_passes_attempted;
                    self->total_passes_attempted = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 13);
                    old = self->field_56e;
                    self->field_56e = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 14);
                    old = self->field_572;
                    self->field_572 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 15);
                    old = self->field_576;
                    self->field_576 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 16);
                    old = self->field_57a;
                    self->field_57a = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 17);
                    old = self->field_57e;
                    self->field_57e = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 13);
                    old = self->field_582;
                    self->field_582 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 12);
                    old = self->field_586;
                    self->field_586 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 17);
                    old = self->field_58a;
                    self->field_58a = old + value;
                } while (0);
                if (side == 0) {
                    do {
                        value = *(u8 *)(row - 13);
                        old = self->field_58e;
                        self->field_58e = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 12);
                        old = self->field_592;
                        self->field_592 = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 17);
                        old = self->field_596;
                        self->field_596 = old + value;
                    } while (0);
                } else {
                    do {
                        value = *(u8 *)(row - 13);
                        old = self->field_59a;
                        self->field_59a = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 12);
                        old = self->field_59e;
                        self->field_59e = old + value;
                    } while (0);
                    do {
                        value = *(u8 *)(row - 17);
                        old = self->field_5a2;
                        self->field_5a2 = old + value;
                    } while (0);
                }
                do {
                    value = *(u8 *)(row - 11);
                    old = self->field_5a6;
                    self->field_5a6 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 10);
                    old = self->field_5aa;
                    self->field_5aa = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 21);
                    old = self->field_5ae;
                    self->field_5ae = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 7);
                    old = self->field_5b2;
                    self->field_5b2 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 9);
                    old = self->field_5b6;
                    self->field_5b6 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 8);
                    old = self->field_5ba;
                    self->field_5ba = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row + 3);
                    old = self->field_5be;
                    self->field_5be = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 6);
                    old = self->field_5c2;
                    self->field_5c2 = old + value;
                } while (0);
                do {
                    value = *(u8 *)(row - 5);
                    old = self->field_5c6;
                    self->field_5c6 = old + value;
                } while (0);
            }
            ++index;
            row += 0x49;
        } while (index < 20);
        ++side;
    } while (side < 2);
    return 1;
}

// fn_004a2810 exact
u32 CompStats::get_club_stat_name(s8 stat, char *out, s32 out_size)
{
    if (out == 0 || out_size < 51) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1973);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 stat_index = stat - 1;
    *out = 0;
    switch ((s32)stat_index) {
    case 0:
        format_text(out, get_club_stat_name_text_1);
        return 1;
    case 1:
        format_text(out, record_title_text_6);
        return 1;
    case 2:
        format_text(out, form_label_2);
        return 1;
    case 3:
        format_text(out, get_club_stat_name_text_2);
        return 1;
    case 4:
        format_text(out, get_club_stat_name_text_3);
        return 1;
    case 5:
        format_text(out, get_club_stat_name_text_4);
        return 1;
    case 6:
        format_text(out, get_club_stat_name_text_5);
        return 1;
    case 7:
        format_text(out, get_club_stat_name_text_6);
        return 1;
    case 8:
        format_text(out, get_club_stat_name_text_7);
        return 1;
    case 9:
        format_text(out, goals_label);
        return 1;
    case 10:
        format_text(out, conceded_stat_label);
        return 1;
    case 11:
        format_text(out, get_club_stat_name_text_8);
        return 1;
    case 12:
        format_text(out, get_club_stat_name_text_9);
        return 1;
    case 13:
        format_text(out, get_club_stat_name_text_10);
        return 1;
    case 14:
        format_text(out, get_club_stat_name_text_11);
        return 1;
    case 15:
        format_text(out, yellow_cards_label);
        return 1;
    case 16:
        format_text(out, red_cards_label);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2104);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_004a2b10 exact
u32 CompStats::get_team_match_stat_name(s8 stat, char *out, s32 out_size)
{
    if (out == 0 || out_size < 51) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 2123);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 stat_case = stat - 1;
    *out = 0;
    switch ((s32)stat_case) {
    case 0:
        format_text(out, get_club_stat_name_2_text_1);
        return 1;
    case 1:
        format_text(out, goals_label);
        return 1;
    case 2:
        format_text(out, conceded_stat_label);
        return 1;
    case 3:
        format_text(out, get_club_stat_name_text_8);
        return 1;
    case 4:
        format_text(out, assists_stat_label);
        return 1;
    case 5:
        format_text(out, get_club_stat_name_2_text_2);
        return 1;
    case 6:
        format_text(out, get_club_stat_name_2_text_3);
        return 1;
    case 7:
        format_text(out, tournament_setup_text_10);
        return 1;
    case 8:
        format_text(out, get_club_stat_name_2_text_4);
        return 1;
    case 9:
        format_text(out, yellow_cards_label);
        return 1;
    case 10:
        format_text(out, red_cards_label);
        return 1;
    case 11:
        format_text(out, man_of_match_label);
        return 1;
    case 16:
        format_text(out, get_club_stat_name_2_text_5);
        return 1;
    case 12:
        format_text(out, get_club_stat_name_2_text_6);
        return 1;
    case 13:
        format_text(out, get_club_stat_name_2_text_7);
        return 1;
    case 14:
        format_text(out, get_club_stat_name_2_text_8);
        return 1;
    case 15:
        format_text(out, get_club_stat_name_2_text_9);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 2254);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_004a2e10 exact
double CompStats::get_club_stat(Club *club, s32 stat)
{
    CompStats *self = this;
    char scratch[512];
    char *iVar2;
    if (club == 0) {
        split_path(comp_stats_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x8e2);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        iVar2 = self->find_club_record(club);
        if (iVar2 != 0) {
            return self->get_club_record_stat((ClubCompetitionTally *)iVar2, stat);
        }
    }
    return (double)missing_competition_stat_value;
}

// fn_004a2ec0 exact
float CompStats::get_club_record_stat(ClubCompetitionTally *record, s8 stat)
{
    char unused[256];
    char unused_2[256];
    s32 result;
    s32 i;
    s32 stat_total;
    s32 j;
    s32 stat_total_2;
    s32 k;
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2305);
        return 0.0f;
    }
    switch (stat) {
    case 1:
        return (float)record->field_4;
    case 2:
        if (record->field_5 > 0) {
            return (float)record->field_6 / (float)record->field_5;
        }
        return 0.0f;
    case 3:
        stat_total_2 = 0;
        for (k = 0; k < 5; k++) {
            stat_total_2 += *(s8 *)((s32)record + k + 10);
        }
        return (float)stat_total_2;
    case 4:
        stat_total = 0;
        for (j = 0; j < 5; j++) {
            stat_total += *(s8 *)((s32)record + j + 15);
        }
        return (float)stat_total;
    case 5:
        result = 0;
        for (i = 0; i < 5; i++) {
            result += *(s8 *)((s32)record + i + 20);
        }
        return (float)result;
    case 6:
        return (float)record->field_19;
    case 7:
        return (float)record->field_2d;
    case 8:
        return (float)record->field_41;
    case 9:
        return (float)record->field_55;
    case 10:
        return (float)record->field_69;
    case 11:
        return (float)record->field_6a;
    case 12:
        return (float)record->field_6b;
    case 13:
        return (float)record->field_6d;
    case 14:
        return (float)record->field_6e;
    case 15:
        return (float)record->field_6f;
    case 16:
        return (float)record->field_70;
    case 17:
        return (float)record->field_71;
    case 18:
        return (float)record->field_72;
    case 19:
        return (float)record->field_73;
    default:
        REPORT_ERROR(comp_stats_source, 2465);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}

// fn_004a31a0 exact
double CompStats::get_player_stat(Player *player, u32 stat)
{
    CompStats *self = this;
    char scratch[512];
    if (player == 0) {
        split_path(comp_stats_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x9b5);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    } else {
        PlayerCompetitionTally *iVar2 = self->find_player_record(player);
        if (iVar2 != 0) {
            return self->get_player_record_stat(iVar2, stat);
        }
    }
    return (double)missing_competition_stat_value;
}

// fn_004a3250 exact
float CompStats::get_player_record_stat(PlayerCompetitionTally *record, s8 stat)
{
    char unused[256];
    char unused_2[256];
    char *club_record;
    float club_record_stat;
    char *club_record_2;
    float club_record_stat_2;
    char *club_record_3;
    float club_record_stat_3;
    char *club_record_4;
    float club_record_stat_4;
    char *club_record_5;
    float club_record_stat_5;
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2514);
        return 0.0f;
    }
    switch (stat) {
    case 1:
        return (float)record->appearances;
    case 2:
        return (float)record->goals;
    case 3:
        return (float)record->goals_conceded;
    case 4:
        return (float)record->penalties_scored;
    case 5:
        return (float)record->assists;
    case 6:
        return (float)record->team_goals_for;
    case 7:
        return (float)record->team_goals_against;
    case 8:
        return (float)record->matches_won;
    case 9:
        return (float)record->matches_lost;
    case 10:
        return (float)record->yellow_cards;
    case 11:
        return (float)record->red_cards;
    case 12:
        return (float)record->man_of_match_awards;
    case 17:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_5 = 0.0f;
        } else {
            club_record_5 = find_club_record(&clubs[record->club_id]);
            if (club_record_5 != 0) {
                club_record_stat_5 = get_club_record_stat((ClubCompetitionTally *)club_record_5, 1);
            } else {
                club_record_stat_5 = 0.0f;
            }
        }
        if (get_player_record_stat(record, 1) >= club_record_stat_5 * 0.5 && record->appearances != 0) {
            return (float)record->total_match_rating / (float)record->appearances;
        }
        return 0.0f;
    case 13:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_4 = 0.0f;
        } else {
            club_record_4 = find_club_record(&clubs[record->club_id]);
            if (club_record_4 != 0) {
                club_record_stat_4 = get_club_record_stat((ClubCompetitionTally *)club_record_4, 1);
            } else {
                club_record_stat_4 = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat_4 * 35.0f && record->passes_attempted > 20 && (record->passes_attempted > 500 || record->passes_attempted > record->minutes_played / 4)) {
            return (float)record->passes_completed / (float)record->passes_attempted * 100.0f;
        }
        return 0.0f;
    case 14:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_3 = 0.0f;
        } else {
            club_record_3 = find_club_record(&clubs[record->club_id]);
            if (club_record_3 != 0) {
                club_record_stat_3 = get_club_record_stat((ClubCompetitionTally *)club_record_3, 1);
            } else {
                club_record_stat_3 = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat_3 * 35.0f && record->minutes_played >= 150) {
            return (float)record->tackles / (float)record->appearances;
        }
        return 0.0f;
    case 15:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat_2 = 0.0f;
        } else {
            club_record_2 = find_club_record(&clubs[record->club_id]);
            if (club_record_2 != 0) {
                club_record_stat_2 = get_club_record_stat((ClubCompetitionTally *)club_record_2, 1);
            } else {
                club_record_stat_2 = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat_2 * 35.0f && record->minutes_played >= 150) {
            return (float)record->dribbles / (float)record->appearances;
        }
        return 0.0f;
    case 16:
        if (&clubs[record->club_id] == 0) {
            REPORT_ERROR(comp_stats_source, 2274);
            club_record_stat = 0.0f;
        } else {
            club_record = find_club_record(&clubs[record->club_id]);
            if (club_record != 0) {
                club_record_stat = get_club_record_stat((ClubCompetitionTally *)club_record, 1);
            } else {
                club_record_stat = 0.0f;
            }
        }
        if ((float)record->minutes_played >= club_record_stat * 35.0f && (record->shots > 24 || record->shots > 4 && record->minutes_played / record->shots <= 45 || record->minutes_played > 540 && record->shots > 10)) {
            return (float)record->shots_on_target / (float)record->shots * 100.0f;
        }
        return 0.0f;
    case 18:
        if (record->appearances != 0) {
            return (float)record->goals_conceded / (float)record->appearances;
        }
        return 0.0f;
    default:
        REPORT_ERROR(comp_stats_source, 2687);
        return 0.0f;
    }
    left_button_down = 0;
    return 0.0f;
}

// fn_004a39c0 plays
#pragma pack(1)

u32 CompStats::format_club_record_stat(ClubCompetitionStats *record, s8 stat, char *out, s32 out_size, s32 with_detail)
{
    struct Frame {
        u8 unused[4];
        s16 out_2;
        s16 out_3;
        s16 out_4;
        s16 part_a;
        u8 unused_2[516];
    } frame;
    s32 stat_value;
    u8 appearance_count;
    s8 *third_run_result;
    s8 *second_run_result;
    s8 *first_run_result;
    u8 average_divisor;
    char *default_text;
    if (out == 0 || out_size < 51) {
        REPORT_ERROR(comp_stats_source, 2756);
        return 0;
    }
    default_text = stat == 3 || stat == 4 || stat == 5 || stat == 2 ? empty_stat_text : zero_text;
    strcpy(out, default_text);
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 2767);
        return 0;
    }
    u32 stat_case = stat - 1;
    switch ((s32)stat_case) {
    case 0:
        print_to_text(out, number_format, record->field_4);
        return 1;
    case 1:
        average_divisor = record->field_5;
        if (average_divisor != 0) {
            print_to_text(out, long_number_format, record->field_6 / average_divisor);
        }
        return 1;
    case 2:
        format_text((char *)&frame.out_3, won_letter_label, empty_text);
        format_text((char *)&frame.part_a, score_draw_letter_label, empty_text);
        format_text((char *)&frame.out_4, drawn_letter_label, empty_text);
        format_text((char *)&frame.out_2, lost_letter_label, empty_text);
        *out = 0;
        first_run_result = (s8 *)((s32)record + 14);
        do {
            s8 first_run_outcome = *first_run_result;
            if (first_run_outcome == 3) {
                strcat(out, (char *)&frame.out_3);
            } else if (first_run_outcome == 2) {
                strcat(out, (char *)&frame.part_a);
            } else if (first_run_outcome == 1) {
                strcat(out, (char *)&frame.out_4);
            } else if (first_run_outcome == -3) {
                strcat(out, (char *)&frame.out_2);
            }
            first_run_result--;
        } while ((s32)first_run_result - (s32)record - 10 >= 0);
        return 1;
    case 3:
        format_text((char *)&frame.out_3, won_letter_label, empty_text);
        format_text((char *)&frame.part_a, score_draw_letter_label, empty_text);
        format_text((char *)&frame.out_4, drawn_letter_label, empty_text);
        format_text((char *)&frame.out_2, lost_letter_label, empty_text);
        *out = 0;
        second_run_result = (s8 *)((s32)record + 19);
        do {
            s8 second_run_outcome = *second_run_result;
            if (second_run_outcome == 3) {
                strcat(out, (char *)&frame.out_3);
            } else if (second_run_outcome == 2) {
                strcat(out, (char *)&frame.part_a);
            } else if (second_run_outcome == 1) {
                strcat(out, (char *)&frame.out_4);
            } else if (second_run_outcome == -3) {
                strcat(out, (char *)&frame.out_2);
            }
            second_run_result--;
        } while ((s32)second_run_result - (s32)record - 15 >= 0);
        return 1;
    case 4:
        format_text((char *)&frame.out_3, won_letter_label, empty_text);
        format_text((char *)&frame.part_a, score_draw_letter_label, empty_text);
        format_text((char *)&frame.out_4, drawn_letter_label, empty_text);
        format_text((char *)&frame.out_2, lost_letter_label, empty_text);
        *out = 0;
        third_run_result = (s8 *)((s32)record + 24);
        do {
            s8 outcome = *third_run_result;
            if (outcome == 3) {
                strcat(out, (char *)&frame.out_3);
            } else if (outcome == 2) {
                strcat(out, (char *)&frame.part_a);
            } else if (outcome == 1) {
                strcat(out, (char *)&frame.out_4);
            } else if (outcome == -3) {
                strcat(out, (char *)&frame.out_2);
            }
            third_run_result--;
        } while ((s32)third_run_result - (s32)record - 20 >= 0);
        return 1;
    case 5:
        print_to_text(out, number_format, record->field_19);
        return 1;
    case 6:
        print_to_text(out, number_format, record->field_2d);
        return 1;
    case 7:
        stat_value = record->field_41;
        break;
    case 8:
        print_to_text(out, number_format, record->field_55);
        return 1;
    case 9:
        print_to_text(out, number_format, record->field_69);
        return 1;
    case 10:
        stat_value = record->field_6a;
        break;
    case 11:
        appearance_count = record->field_6b;
        if (appearance_count != 0 && with_detail != 0) {
            print_to_text(out, appearances_format, appearance_count, record->field_6c);
            return 1;
        }
        stat_value = appearance_count;
        break;
    case 12:
        print_to_text(out, number_format, record->field_6d);
        return 1;
    case 13:
        stat_value = record->field_6e;
        break;
    case 14:
        print_to_text(out, number_format, record->field_6f);
        return 1;
    case 15:
        print_to_text(out, number_format, record->field_70);
        return 1;
    case 16:
        stat_value = record->field_71;
        break;
    default:
        REPORT_ERROR(comp_stats_source, 2966);
        return 0;
    }
    print_to_text(out, number_format, stat_value);
    return 1;
}

// fn_004a3ee0 plays alone
#include "game.h"
#pragma optimize("p", on)

inline float club_record_rating(CompStats *stats, Club *club)
{
    if (club == 0) {
        REPORT_ERROR(comp_stats_source, 2274);
    } else {
        char *club_record = stats->find_club_record(club);
        if (club_record != 0) {
            return stats->get_club_record_stat((ClubCompetitionTally *)club_record, 1);
        }
    }
    return 0.0;
}

u32 CompStats::format_player_record_stat(PlayerCompetitionTally *record, s8 stat, char *out, s32 out_size, s32 with_subs)
{
    char unused[512];
    s16 attempt_count;
    s32 minutes_played_2;
    s32 minutes_address;
    Club *attempt_club;
    double attempt_club_matches;
    double per_appearance_average;
    s32 minutes_played_3;
    s32 average_minutes_address;
    Club *second_average_club;
    double second_average_matches;
    Club *first_average_club;
    s32 rate_minutes;
    s32 rate_minutes_address;
    double first_average_matches;
    Club *success_club;
    s32 success_minutes;
    s32 success_minutes_address;
    double success_club_matches;
    Club *rating_club;
    float rating_club_matches;
    u8 starts_count;
    u8 substitute_appearances_2;
    char *placeholder_text;
    if (out == 0 || out_size < 51) {
        REPORT_ERROR(comp_stats_source, 3045);
        return 0;
    }
    u32 empty_text_case = stat - 13;
    switch ((s32)empty_text_case) {
    case 1:
    case 2:
    case 4:
        placeholder_text = empty_stat_text;
        break;
    case 0:
    case 3:
        placeholder_text = triple_dash_text;
        break;
    default:
        placeholder_text = zero_text;
        break;
    }
    strcpy(out, placeholder_text);
    if (record == 0) {
        REPORT_ERROR(comp_stats_source, 3069);
        return 0;
    }
    u32 stat_case = stat - 1;
    switch ((s32)stat_case) {
    case 0:
        substitute_appearances_2 = record->substitute_appearances;
        if (substitute_appearances_2 != 0 && with_subs != 0) {
            print_to_text(out, appearances_format, record->appearances - substitute_appearances_2, substitute_appearances_2);
            return 1;
        }
        print_to_text(out, number_format, record->appearances);
        return 1;
    case 1:
        print_to_text(out, number_format, record->goals);
        return 1;
    case 2:
        print_to_text(out, number_format, record->goals_conceded);
        return 1;
    case 3:
        starts_count = record->field_10;
        if (starts_count != 0 && with_subs != 0) {
            print_to_text(out, appearances_format, starts_count, record->penalties_scored);
            return 1;
        }
        print_to_text(out, number_format, starts_count);
        return 1;
    case 4:
        print_to_text(out, number_format, record->assists);
        return 1;
    case 5:
        print_to_text(out, number_format, record->team_goals_for);
        return 1;
    case 6:
        print_to_text(out, number_format, record->team_goals_against);
        return 1;
    case 7:
        print_to_text(out, number_format, record->matches_won);
        return 1;
    case 8:
        print_to_text(out, number_format, record->matches_lost);
        return 1;
    case 9:
        print_to_text(out, number_format, record->yellow_cards);
        return 1;
    case 10:
        print_to_text(out, number_format, record->red_cards);
        return 1;
    case 11:
        print_to_text(out, number_format, record->man_of_match_awards);
        return 1;
    case 16:
        rating_club = &clubs[record->club_id];
        rating_club_matches = club_record_rating(this, rating_club);
        if (get_player_record_stat(record, 1) >= rating_club_matches * 0.5) {
            u8 appearances_2 = record->appearances;
            if (appearances_2 != 0) {
                print_to_text(out, decimal_format, (double)record->total_match_rating / (double)appearances_2);
                return 1;
            }
        }
        return 1;
    case 12:
        success_club = &clubs[record->club_id];
        success_club_matches = club_record_rating(this, success_club);
        success_minutes_address = (s32)&record->minutes_played;
        success_minutes = *(s32 *)success_minutes_address;
        if ((double)*(s32 *)success_minutes_address >= success_club_matches * 35.0) {
            s16 success_attempts = record->passes_attempted;
            if (success_attempts > 20 && (success_attempts > 500 || success_attempts > success_minutes / 4)) {
                print_to_text(out, percent_format, (s32)((double)record->passes_completed * 100.0 / (double)success_attempts));
                return 1;
            }
            return 1;
        }
        return 1;
    case 13:
        first_average_club = &clubs[record->club_id];
        first_average_matches = club_record_rating(this, first_average_club);
        rate_minutes_address = (s32)&record->minutes_played;
        rate_minutes = *(s32 *)rate_minutes_address;
        if ((double)*(s32 *)rate_minutes_address >= first_average_matches * 35.0 && rate_minutes >= 150) {
            per_appearance_average = (double)record->tackles / (double)record->appearances;
        } else {
            return 1;
        }
        break;
    case 14:
        second_average_club = &clubs[record->club_id];
        second_average_matches = club_record_rating(this, second_average_club);
        average_minutes_address = (s32)&record->minutes_played;
        minutes_played_3 = *(s32 *)average_minutes_address;
        if ((double)*(s32 *)average_minutes_address < second_average_matches * 35.0) {
            return 1;
        }
        if (minutes_played_3 >= 150) {
            per_appearance_average = (double)record->dribbles / (double)record->appearances;
        } else {
            return 1;
        }
        break;
    case 15:
        attempt_club = &clubs[record->club_id];
        attempt_club_matches = club_record_rating(this, attempt_club);
        minutes_address = (s32)&record->minutes_played;
        minutes_played_2 = *(s32 *)minutes_address;
        if ((double)*(s32 *)minutes_address < attempt_club_matches * 35.0) {
            return 1;
        }
        attempt_count = record->shots;
        if (attempt_count <= 24 && (attempt_count <= 4 || minutes_played_2 / attempt_count > 45) && (minutes_played_2 <= 540 || attempt_count <= 10)) {
            return 1;
        }
        print_to_text(out, percent_format, (s32)((double)record->shots_on_target * 100.0 / (double)attempt_count));
        return 1;
    default:
        REPORT_ERROR(comp_stats_source, 3271);
        return 0;
    }
    print_to_text(out, one_decimal_format, per_appearance_average);
    return 1;
}

// fn_004a4850 plays
struct T {
    void do_nothing();  // fn_005a53c0
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

char *CompStats::find_club_record(Club *club)
{
    char text[28];
    char date_object[12];
    char frame__0[29];
    char record_object[35];
    char *found;
    char *club_records_2;
    {
        Date o_frame_1d;
        {
            Date &unused = *(new (date_object) Date);
            {
                Date unused_2;
                Date &unused_3 = *(new (text) Date);
                ((ClubRecords *)(u8 *)(u8 (*)[20])(s32)&text[8])->construct_empty_dated_value();
                ((ClubRecords *)record_object)->construct_empty_dated_value();
                found = this->temporary_club_record;
            }
        }
    }
    if (found != 0) {
        ((T *)((u8 *)&frame__0 + 25))->do_nothing();
    } else {
        if (club == 0) {
            REPORT_ERROR(comp_stats_source, 3297);
        } else if (this->club_records != 0) {
            if (this->club_sort_stat != -1) {
                this->club_sort_stat = -1;
                sorting_stats = this;
                here::sort_array((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
            }
            s32 frame__0_2 = club->id;
            sorting_stats = this;
            s32 club_record_count = this->club_record_count;
            club_records_2 = this->club_records;
            *(s32 *)&frame__0 = frame__0_2;
            found = (char *)here::search_sorted_array((u32)&frame__0, (s32)club_records_2, club_record_count, 118, (u32)compare_club_records);
            ((T *)record_object)->do_nothing();
            ((T *)(u8 *)(u8 (*)[20])(s32)&text[8])->do_nothing();
            ((T *)(u8 *)(u8 (*)[4])(s32)&date_object[8])->do_nothing();
            ((T *)((u8 *)&frame__0 + 25))->do_nothing();
            return found;
        }
        ((T *)(u8 *)(u8 (*)[4])(s32)&date_object[8])->do_nothing();
        ((T *)((u8 *)&frame__0 + 25))->do_nothing();
        found = 0;
    }
    return found;
}

// fn_004a4a30 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    s32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

PlayerCompetitionTally *CompStats::find_player_record(Player *player)
{
    s32 values[12];
    char unused[256];
    char unused_2[256];
    if (player == 0) {
        REPORT_ERROR(comp_stats_source, 3342);
        return 0;
    }
    if (this->player_records == 0) {
        return 0;
    }
    if (this->player_sort_stat != -1) {
        this->player_sort_stat = -1;
        sorting_stats = this;
        here::sort_array((s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
    }
    values[0] = player->id;
    sorting_stats = this;
    return (PlayerCompetitionTally *)here::search_sorted_array((u32)values, (s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
}

// fn_004a4b20 exact
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    void compare_club_records();  // fn_004ad1a0
}

extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
struct T {
    void copy_dated_pair(s32);  // fn_00448170
    float get_club_record_stat(s32, s8);  // fn_004a2ec0
    u32 get_sorted_club_records(s8, s32, s32);  // fn_004a4b20
};

#pragma pack(push, 1)
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)((((&o))))); return *this; } };
struct R {
    s32 m0;
    s8 m4;
    s8 m5;
    s32 m6;
    s8 m10[5];
    s8 m15[5];
    s8 m20[5];
    E00448170_20 m25;
    E00448170_20 m45;
    E00448170_20 m65;
    E00448170_20 m85;
    s8 m105;
    s8 m106;
    s8 m107;
    s8 m108;
    s8 m109;
    s8 m110;
    s8 m111;
    s8 m112;
    s8 m113;
    s8 m114;
    s8 m115;
    s8 m116;
    s8 m117;
};
#pragma pack(pop)

u32 T::get_sorted_club_records(s8 stat, s32 out_count, s32 limit)
{
    CompStats *self = (CompStats *)this;
    s32 count_left;
    if (self->club_records == 0) {
        *(s32 *)out_count = 0;
    } else {
        if (limit < 0) {
            limit = self->club_record_count;
        }
        if (self->club_sort_stat != stat) {
            self->club_sort_stat = stat;
            sorting_stats = self;
            sort_array((s32)self->club_records, self->club_record_count, 118, (u32)here::compare_club_records);
        }
        s32 count = self->club_record_count;
        if (count >= limit) {
            count = limit;
        }
        *(s32 *)out_count = count;
        if ((stat == 4 || stat == 5 || stat == 3 || count <= 0) == 0) {
            do {
                if (((T *)self)->get_club_record_stat((s32)self->club_records + *(s32 *)out_count * 118 - 118, stat) == 0.0f) {
                    count_left = *(s32 *)out_count -= 1;
                } else {
                    break;
                }
            } while (count_left > 0);
        }
        s32 final_count = *(s32 *)out_count;
        if (final_count != 0) {
            ClubCompetitionStats *copy = (ClubCompetitionStats *)allocate(final_count * 118);
            if (copy == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    split_path(comp_stats_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
                    here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 3436);
                    here::show_message((u32)error_title, (u32)message_text, 0);
                    left_button_down = 0;
                }
                *(s32 *)out_count = 0;
                return 0;
            }
            for (s32 index = 0; index < *(s32 *)out_count; index++) {
                ((R *)copy)[index] = ((R *)self->club_records)[index];
            }
            return (s32)copy;
        }
    }
    return 0;
}

// fn_004a4dc0 exact
struct T {
    s32 get_sorted_player_records(s8, s32, s32, s16);  // fn_004a4dc0
};
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    s16 get_position_group_mask(s32);  // fn_004ae4f0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 T::get_sorted_player_records(s8 stat, s32 out_count, s32 limit, s16 position_mask)
{
    char unused[256];
    char unused_2[256];
    if (((CompStats *)this)->player_records == 0) {
        *(s32 *)out_count = 0;
    } else {
        if (limit < 0) {
            limit = ((CompStats *)this)->player_record_count;
        }
        if (((CompStats *)this)->player_sort_stat != stat) {
            if (stat == 17 && ((CompStats *)this)->club_sort_stat != -1) {
                ((CompStats *)this)->club_sort_stat = -1;
                sorting_stats = (CompStats *)this;
                here::sort_array((s32)((CompStats *)this)->club_records, ((CompStats *)this)->club_record_count, 118, (u32)compare_club_records);
            }
            ((CompStats *)this)->player_sort_stat = stat;
            sorting_stats = (CompStats *)this;
            here::sort_array((s32)((CompStats *)this)->player_records, ((CompStats *)this)->player_record_count, 45, (u32)compare_player_records);
        }
        s32 record_count = ((CompStats *)this)->player_record_count;
        *(s32 *)out_count = record_count;
        if (record_count > 0) {
            while (1) {
                if (((CompStats *)this)->get_player_record_stat(&((CompStats *)this)->player_records[*(s32 *)out_count - 1], stat) == 0.0f) {
                    s32 remaining = *(s32 *)out_count -= 1;
                    if (remaining <= 0) {
                        break;
                    }
                } else {
                    break;
                }
            }
        }
        s32 final_count = *(s32 *)out_count;
        if (final_count != 0) {
            PlayerCompetitionTally *copy = (PlayerCompetitionTally *)allocate(final_count * 45);
            if (copy == 0) {
                REPORT_ERROR(comp_stats_source, 3526);
                *(s32 *)out_count = 0;
                return 0;
            }
            s32 kept = 0;
            s32 index = 0;
            kept = 0;
            index = 0;
            if (*(s32 *)out_count > 0) {
                s32 record_offset = 0;
                PlayerCompetitionTally *copy_slot = copy;
                while (1) {
                    if (kept < limit) {
                        if ((position_mask == -1 || (s16)(here::get_position_group_mask((s32)&players[*(s32 *)(record_offset + (s32)((CompStats *)this)->player_records)]) & position_mask) != 0) && ((CompStats *)this)->get_player_record_stat((PlayerCompetitionTally *)(record_offset + (s32)((CompStats *)this)->player_records), stat) != 0.0f) {
                            memcpy((s32 *)copy_slot, (s32 *)(record_offset + (s32)((CompStats *)this)->player_records), 45);
                            kept++;
                            copy_slot++;
                        }
                        index++;
                        record_offset += 45;
                        if (index >= *(s32 *)out_count) {
                            break;
                        }
                    } else {
                        break;
                    }
                }
            }
            *(s32 *)out_count = kept;
            return (s32)copy;
        }
    }
    return 0;
}

// fn_004a5010 exact
u32 CompStats::format_record_period(s8 period, char *out, s32 size)
{
    if (out != 0 && size >= 50) {
        *out = 0;
        switch (period) {
        default:
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(comp_stats_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 3594);
                }
            }
            break;
        case 2:
            format_text(out, comp_stats_format_record_period_text_1);
            return 1;
        case 1:
            format_text(out, comp_stats_format_record_period_text_2);
            return 1;
        }
    } else {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(comp_stats_source, 3568);
                return 0;
            }
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_004a5120 exact
struct T {
    u32 get_record_title(s8, s32, s32);  // fn_004a5120
};

u32 T::get_record_title(s8 record_type, s32 out, s32 out_size)
{
    if (out == 0 || out_size < 50) {
        {
            char file_name[256];
            {
                char file_type[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 3613);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    u32 record_index = record_type - 1;
    *(s8 *)out = 0;
    switch ((s32)record_index) {
    case 0:
        format_text((char *)out, get_record_title_text_1);
        return 1;
    case 1:
        format_text((char *)out, get_record_title_text_2);
        return 1;
    case 2:
        format_text((char *)out, get_record_title_text_3);
        return 1;
    case 3:
        format_text((char *)out, get_record_title_text_4);
        return 1;
    case 4:
        format_text((char *)out, get_record_title_text_5);
        return 1;
    case 5:
        format_text((char *)out, record_title_text_3);
        return 1;
    case 6:
        format_text((char *)out, record_title_text_5);
        return 1;
    case 7:
        format_text((char *)out, get_record_title_text_6);
        return 1;
    case 8:
        format_text((char *)out, record_title_text_7);
        return 1;
    case 9:
        format_text((char *)out, record_title_text_10);
        return 1;
    case 10:
        format_text((char *)out, record_title_text_12);
        return 1;
    case 11:
        format_text((char *)out, record_title_text_13);
        return 1;
    case 12:
        format_text((char *)out, record_title_text_14);
        return 1;
    case 13:
        format_text((char *)out, record_title_text_15);
        return 1;
    case 14:
        format_text((char *)out, record_title_text_16);
        return 1;
    case 15:
        format_text((char *)out, record_title_text_18);
        return 1;
    case 16:
        format_text((char *)out, record_title_text_19);
        return 1;
    case 17:
        format_text((char *)out, record_title_text_20);
        return 1;
    case 18:
        format_text((char *)out, record_title_text_21);
        return 1;
    case 19:
        format_text((char *)out, record_title_text_22);
        return 1;
    case 20:
        format_text((char *)out, record_title_text_25);
        return 1;
    case 21:
        format_text((char *)out, record_title_text_26);
        return 1;
    default:
        {
            char file_type_2[256];
            {
                char file_name_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 3779);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
}

// fn_004a54c0 exact
struct T {
    u32 is_record_available(s8);  // fn_004a54c0
};

u32 T::is_record_available(s8 record_type)
{
    s32 has_club_league_table_2;
    if (friendly_manager->is_any_friendly_competition(((CompStats *)this)->comp->competition) != 0) {
        return 0;
    }
    switch (record_type) {
    case 8:
        if (((CompStats *)this)->comp->team_label_kind == 4) {
            return 0;
        }
        break;
    case 2:
        has_club_league_table_2 = has_club_league_table(((CompStats *)this)->comp->competition->id);
        if (has_club_league_table_2 == 0) {
            return has_club_league_table_2;
        }
        break;
    }
    return 1;
}

// fn_004a5530 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 CompStats::describe_competition_record(s8 book_kind, s8 record_type, s32 text_out)
{
    char unused[256];
    char unused_2[256];
    RecordBook *book;
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 3848);
        return 0;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    ((CompText *)text_out)->set_text(dash_text);
    if (book_kind == 1) {
        book = (RecordBook *)&this->most_titles;
    } else {
        book = (RecordBook *)((s32)this + 655);
        if (record_type == 8) {
            if (book->record_average_attendance == -1 && this->club_records != 0) {
                if (this->club_sort_stat != 2) {
                    this->club_sort_stat = 2;
                    sorting_stats = this;
                    here::sort_array((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
                }
                ClubCompetitionTally *club_records_2 = (ClubCompetitionTally *)this->club_records;
                book->record_average_attendance = (s32)get_club_record_stat(club_records_2, 2);
                book->record_average_attendance_club_id = club_records_2->record_value;
                book->record_average_attendance_year = 0;
            }
        } else {
            if (record_type == 18 && book->best_average_rating == -1.0) {
                update_best_rating_record();
            }
        }
    }
    return describe_record_from_book(book, record_type, text_out);
}

// fn_004a5690 exact
struct T {
    s32 is_same_date(s32, s32);  // fn_004a7f20
};
void before() {}

u32 CompStats::describe_record_from_book(RecordBook *book, s8 record_type, s32 text_out)
{
    char arguments[200];
    char out[200];
    char text[500];
    s8 short_name_gender;
    Club *club;
    Club *clubs_2;
    s8 short_name_gender_2;
    Club *club_2;
    Club *clubs_3;
    u16 year;
    u16 year_2;
    u16 year_3;
    u16 year_4;
    s8 short_name_gender_3;
    Club *club_3;
    Club *clubs_4;
    u16 year_5;
    s32 record_count;
    s8 short_name_gender_4;
    Club *club_4;
    Date *record_date;
    ClubForm *club_record;
    s32 third_run_length;
    s8 short_name_gender_5;
    Club *club_5;
    Date *record_date_2;
    ClubForm *club_record_2;
    s32 second_run_length;
    s8 short_name_gender_6;
    Club *club_6;
    s32 first_run_length;
    s8 short_name_gender_7;
    Club *club_7;
    Date *date_2;
    s8 short_name_gender_8;
    Club *club_8;
    s8 arguments_2;
    Club *club_9;
    s32 second_venue_address;
    Date *date_3;
    s8 short_name_gender_9;
    Club *club_10;
    s8 arguments_3;
    Club *club_11;
    s32 first_venue_address;
    s32 number_without_season;
    s8 short_name_gender_10;
    Club *club_12;
    s32 number_with_season;
    u16 year_6;
    s8 short_name_gender_11;
    Club *club_13;
    s8 short_name_gender_12;
    Club *club_14;
    s8 short_name_gender_13;
    Club *club_15;
    s8 short_name_gender_14;
    Club *club_16;
    s8 short_name_gender_15;
    Club *club_17;
    u16 year_7;
    s8 short_name_gender_16;
    Club *club_18;
    u16 year_8;
    s8 short_name_gender_17;
    Club *club_19;
    u16 year_9;
    s8 short_name_gender_18;
    Club *club_20;
    u16 year_10;
    s8 headline_record_number;
    s32 name_length;
    char *short_name;
    u32 record_kind;
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 3911);
        return 0;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    ((CompText *)text_out)->set_text(dash_text);
    if (book == 0) {
        REPORT_ERROR(comp_stats_source, 3923);
        return 0;
    }
    record_kind = record_type - 1;
    switch ((s32)record_kind) {
    case 0:
        {
            char arguments_4[256];
            headline_record_number = book->most_titles;
            if (headline_record_number > -1) {
                short_name = clubs[book->most_titles_club_id].short_name;
                name_length = strlen(short_name);
                strcpy(arguments_4, short_name);
                {
                    format_text(text, record_from_book_text_1, arguments_4, headline_record_number);
                    ((CompText *)text_out)->set_text(text);
                }
                ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->most_titles_club_id]);
            }
            return 1;
        }
    case 1:
        {
            char out_2[20];
            {
                char out_3[256];
                if (book->most_team_points > -1) {
                    club_20 = &clubs[book->most_team_points_club_id];
                    strcpy(out_3, club_20->short_name);
                    year_10 = book->field_b;
                    short_name_gender_18 = club_20->short_name_gender;
                    if (year_10 > 0) {
                        format_competition_season(year_10, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_2, short_name_gender_18, short_name_gender_18, book->most_team_points, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_3, short_name_gender_18, short_name_gender_18, book->most_team_points, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->most_team_points_club_id]);
                }
                return 1;
            }
        case 2:
            {
                char out_3[256];
                if (book->most_team_goals > -1) {
                    club_19 = &clubs[book->most_team_goals_club_id];
                    strcpy(out_3, club_19->short_name);
                    year_9 = book->field_13;
                    short_name_gender_17 = club_19->short_name_gender;
                    if (year_9 > 0) {
                        format_competition_season(year_9, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_4, short_name_gender_17, short_name_gender_17, book->most_team_goals, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_5, short_name_gender_17, short_name_gender_17, book->most_team_goals, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->most_team_goals_club_id]);
                }
                return 1;
            }
        case 3:
            {
                char out_3[256];
                if (book->most_team_goals_conceded > -1) {
                    club_18 = &clubs[book->most_team_goals_conceded_club_id];
                    strcpy(out_3, club_18->short_name);
                    year_8 = book->field_1b;
                    short_name_gender_16 = club_18->short_name_gender;
                    if (year_8 > 0) {
                        format_competition_season(year_8, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_4, short_name_gender_16, short_name_gender_16, book->most_team_goals_conceded, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_5, short_name_gender_16, short_name_gender_16, book->most_team_goals_conceded, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->most_team_goals_conceded_club_id]);
                }
                return 1;
            }
        case 4:
            {
                char out_3[256];
                if (book->worst_team_yellow_cards > -1) {
                    club_17 = &clubs[book->worst_team_yellow_cards_club_id];
                    strcpy(out_3, club_17->short_name);
                    year_7 = book->field_23;
                    short_name_gender_15 = club_17->short_name_gender;
                    if (year_7 > 0) {
                        format_competition_season(year_7, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_6, short_name_gender_15, short_name_gender_15, out_3, book->worst_team_yellow_cards, book->worst_team_red_cards, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_7, short_name_gender_15, short_name_gender_15, out_3, book->worst_team_yellow_cards, book->worst_team_red_cards);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->worst_team_yellow_cards_club_id]);
                }
                return 1;
            }
        case 5:
            {
                char out_3[256];
                if (book->highest_attendance > -1) {
                    club_16 = &clubs[book->field_3a];
                    strcpy(arguments, club_16->short_name);
                    short_name_gender_14 = club_16->short_name_gender;
                    club_15 = &clubs[book->field_3e];
                    strcpy(out, club_15->short_name);
                    short_name_gender_13 = club_15->short_name_gender;
                    format_stage_and_round(book->field_35, book->field_37, out_3, 200, 1);
                    ((Date *)((s32)book + 41))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, record_from_book_text_8, short_name_gender_14, short_name_gender_14, short_name_gender_13, short_name_gender_13, 100, book->highest_attendance, arguments, out, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_9, short_name_gender_14, short_name_gender_14, short_name_gender_13, short_name_gender_13, 100, book->highest_attendance, arguments, out, out_2);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_3a]);
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[book->field_3e]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_31]);
                    }
                }
                return 1;
            }
        case 6:
            {
                char out_3[256];
                if (book->lowest_attendance > -1) {
                    club_14 = &clubs[book->field_5d];
                    strcpy(arguments, club_14->short_name);
                    short_name_gender_12 = club_14->short_name_gender;
                    club_13 = &clubs[book->field_61];
                    strcpy(out, club_13->short_name);
                    short_name_gender_11 = club_13->short_name_gender;
                    format_stage_and_round(book->field_58, book->field_5a, out_3, 200, 1);
                    ((Date *)((s32)book + 76))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, record_from_book_text_8, short_name_gender_12, short_name_gender_12, short_name_gender_11, short_name_gender_11, 100, book->lowest_attendance, arguments, out, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_9, short_name_gender_12, short_name_gender_12, short_name_gender_11, short_name_gender_11, 100, book->lowest_attendance, arguments, out, out_2);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_5d]);
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[book->field_61]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_54]);
                    }
                }
                return 1;
            }
        case 7:
            {
                char out_3[256];
                if (book->record_average_attendance > -1) {
                    club_12 = &clubs[book->record_average_attendance_club_id];
                    strcpy(out_3, club_12->short_name);
                    year_6 = book->record_average_attendance_year;
                    short_name_gender_10 = club_12->short_name_gender;
                    if (year_6 > 0) {
                        format_competition_season(year_6, this->comp->competition, out_2, 20);
                        number_with_season = book->record_average_attendance;
                        if (number_with_season > 0) {
                            {
                                format_text(text, record_from_book_text_10, short_name_gender_10, short_name_gender_10, number_with_season, out_3, out_2);
                            }
                            goto go_on;
                        }
                    } else {
                        number_without_season = book->record_average_attendance;
                        if (number_without_season > 0) {
                            {
                                format_text(text, record_from_book_text_11, short_name_gender_10, short_name_gender_10, number_without_season, out_3);
                            }
                            goto go_on;
                        }
                    }
                    {
                        print_to_text(text, string_format, dash_text);
                    go_on:;
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->record_average_attendance_club_id]);
                }
                return 1;
            }
        case 8:
            {
                char date[20];
                char out_3[256];
                if (book->biggest_win_competition_id > -1) {
                    {
                        print_to_text(date, hyphenated_numbers_format, book->field_8e, book->field_8f);
                        club_11 = &clubs[(s32)book->biggest_win_club_id];
                        strcpy(out, club_11->short_name);
                        arguments_3 = club_11->short_name_gender;
                        club_10 = &clubs[(s32)book->biggest_win_opponent_id];
                        strcpy(arguments, club_10->short_name);
                        short_name_gender_9 = club_10->short_name_gender;
                        format_stage_and_round(book->field_81, book->field_83, out_3, 200, 1);
                        date_3 = (Date *)((s32)book + 117);
                        date_3->format_short_numeric_date(out_2, 20, 255);
                        first_venue_address = (s32)book + 164;
                        if (out_3[0] != 0) {
                            if (*(s8 *)first_venue_address == 2) {
                                {
                                    format_text(text, record_book_format_2, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, arguments, out, out_3, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format_2, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, out, arguments, out_3, out_2);
                                }
                            }
                        } else {
                            if (*(s8 *)first_venue_address == 2) {
                                {
                                    format_text(text, record_book_format, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, arguments, out, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format, arguments_3, arguments_3, short_name_gender_9, short_name_gender_9, 100, date, out, arguments, out_2);
                                }
                            }
                        }
                        {
                            ((CompText *)text_out)->set_text(text);
                        }
                        ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[(s32)book->biggest_win_club_id]);
                        ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[(s32)book->biggest_win_opponent_id]);
                        if (out_3[0] != 0) {
                            ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->biggest_win_competition_id]);
                        }
                        {
                            s16 kind = (*date_3).day;
                            s16 count = book->field_77;
                            if (match_stats->matches_index_entry(book->field_90, book->biggest_win_club_id, book->biggest_win_opponent_id, kind, count) != 0) {
                                ((CompText *)text_out)->add_replacement(date, 2003, book->field_90);
                            }
                        }
                    }
                }
                return 1;
            }
        case 9:
            {
                char date[20];
                char out_3[256];
                if (book->highest_scoring_competition_id > -1) {
                    {
                        print_to_text(date, hyphenated_numbers_format, book->field_ad, book->field_ae);
                        club_9 = &clubs[(s32)book->highest_scoring_club_id];
                        strcpy(out_3, club_9->short_name);
                        arguments_2 = club_9->short_name_gender;
                        club_8 = &clubs[(s32)book->highest_scoring_opponent_id];
                        strcpy(arguments, club_8->short_name);
                        short_name_gender_8 = club_8->short_name_gender;
                        format_stage_and_round(book->field_a0, book->field_a2, out, 200, 1);
                        date_2 = (Date *)((s32)book + 148);
                        date_2->format_short_numeric_date(out_2, 20, 255);
                        second_venue_address = (s32)book + 164;
                        if (out[0] != 0) {
                            if (*(s8 *)second_venue_address == 2) {
                                {
                                    format_text(text, record_book_format_2, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, arguments, out_3, out, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format_2, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, out_3, arguments, out, out_2);
                                }
                            }
                        } else {
                            if (*(s8 *)second_venue_address == 2) {
                                {
                                    format_text(text, record_book_format, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, arguments, out_3, out_2);
                                }
                            } else {
                                {
                                    format_text(text, record_book_format, arguments_2, arguments_2, short_name_gender_8, short_name_gender_8, 100, date, out_3, arguments, out_2);
                                }
                            }
                        }
                        {
                            ((CompText *)text_out)->set_text(text);
                        }
                        ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[(s32)book->highest_scoring_club_id]);
                        ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[(s32)book->highest_scoring_opponent_id]);
                        if (out[0] != 0) {
                            ((CompText *)text_out)->add_replacement(out, 2000, (s32)&competitions[book->highest_scoring_competition_id]);
                        }
                        {
                            s16 kind = (*date_2).day;
                            s16 count = book->field_96;
                            if (match_stats->matches_index_entry(book->field_af, book->highest_scoring_club_id, book->highest_scoring_opponent_id, kind, count) != 0) {
                                ((CompText *)text_out)->add_replacement(date, 2003, book->field_af);
                            }
                        }
                    }
                }
                return 1;
            }
        case 10:
            {
                char date[20];
                char out_3[256];
                if (book->longest_winning_run > -1) {
                    club_7 = &clubs[book->longest_winning_run_club_id];
                    strcpy(out_3, club_7->short_name);
                    first_run_length = book->longest_winning_run;
                    short_name_gender_7 = club_7->short_name_gender;
                    if (first_run_length > 1) {
                        {
                            ((Date *)((s32)book + 183))->format_short_numeric_date(date, 20, 255);
                            ((Date *)((s32)book + 191))->format_short_numeric_date(out_2, 20, 255);
                            {
                                format_text(text, record_from_book_text_12, short_name_gender_7, short_name_gender_7, 100, book->longest_winning_run, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_13, short_name_gender_7, short_name_gender_7, first_run_length, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->longest_winning_run_club_id]);
                }
                return 1;
            }
        case 11:
            {
                char date[20];
                char out_3[256];
                if (book->longest_losing_run > -1) {
                    club_6 = &clubs[book->longest_losing_run_club_id];
                    strcpy(out_3, club_6->short_name);
                    second_run_length = book->longest_losing_run;
                    short_name_gender_6 = club_6->short_name_gender;
                    if (second_run_length > 1) {
                        {
                            ((Date *)((s32)book + 207))->format_short_numeric_date(date, 20, 255);
                            ((Date *)((s32)book + 215))->format_short_numeric_date(out_2, 20, 255);
                            {
                                format_text(text, record_from_book_text_14, short_name_gender_6, short_name_gender_6, 100, book->longest_losing_run, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_15, short_name_gender_6, short_name_gender_6, second_run_length, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->longest_losing_run_club_id]);
                }
                return 1;
            }
        case 12:
            {
                char date[20];
                char out_3[256];
                if (book->longest_unbeaten_run > -1) {
                    club_5 = &clubs[book->longest_unbeaten_run_club_id];
                    strcpy(out_3, club_5->short_name);
                    third_run_length = book->longest_unbeaten_run;
                    short_name_gender_5 = club_5->short_name_gender;
                    if (third_run_length > 1) {
                        record_date_2 = (Date *)((s32)book + 231);
                        {
                            record_date_2->format_short_numeric_date(date, 20, 255);
                            club_record_2 = (ClubForm *)find_club_record(&clubs[book->longest_unbeaten_run_club_id]);
                            if (club_record_2 != 0 && book->longest_unbeaten_run == club_record_2->unbeaten_run && ((T *)record_date_2)->is_same_date(club_record_2->field_45, club_record_2->field_49) != 0) {
                                strcpy(out_2, record_games_format);
                            } else {
                                ((Date *)((s32)book + 239))->format_short_numeric_date(out_2, 20, 255);
                            }
                            {
                                format_text(text, record_from_book_text_16, short_name_gender_5, short_name_gender_5, book->longest_unbeaten_run, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_17, short_name_gender_5, short_name_gender_5, third_run_length, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->longest_unbeaten_run_club_id]);
                }
                return 1;
            }
        case 13:
            {
                char date[20];
                char out_3[256];
                if (book->longest_winless_run > -1) {
                    club_4 = &clubs[book->longest_winless_run_club_id];
                    strcpy(out_3, club_4->short_name);
                    record_count = book->longest_winless_run;
                    short_name_gender_4 = club_4->short_name_gender;
                    if (record_count > 1) {
                        record_date = (Date *)((s32)book + 255);
                        {
                            record_date->format_short_numeric_date(date, 20, 255);
                            club_record = (ClubForm *)find_club_record(&clubs[book->longest_winless_run_club_id]);
                            if (club_record != 0 && book->longest_winless_run == club_record->winless_run && ((T *)record_date)->is_same_date(club_record->field_59, club_record->field_5d) != 0) {
                                strcpy(out_2, record_games_format);
                            } else {
                                ((Date *)((s32)book + 263))->format_short_numeric_date(out_2, 20, 255);
                            }
                            {
                                format_text(text, record_from_book_text_18, short_name_gender_4, short_name_gender_4, book->longest_winless_run, out_3, date, out_2);
                            }
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_19, short_name_gender_4, short_name_gender_4, record_count, out_3);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->longest_winless_run_club_id]);
                }
                return 1;
            }
        case 14:
            {
                char out_3[256];
                if (book->top_scorer_goals > -1) {
                    format_name_by_indexes(book->top_scorer_first_name, book->field_118, (char *)book->field_11c, arguments, 200, 1, book->top_scorer_player_id);
                    strcpy(out_3, clubs[book->top_scorer_club_id].short_name);
                    year_5 = book->field_130;
                    if (year_5 > 0) {
                        format_competition_season(year_5, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_20, arguments, out_3, book->top_scorer_goals, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_21, arguments, out_3, book->top_scorer_goals);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(out_3, 2005, (s32)&clubs[book->top_scorer_club_id]);
                    if (matches_person_identity(&persons[book->top_scorer_player_id], book->top_scorer_first_name, book->field_118, (char *)book->field_11c, (CompStats *)((s32)book + 292)) != 0) {
                        ((CompText *)text_out)->add_replacement(arguments, 2007, (s32)&persons[book->top_scorer_player_id]);
                    }
                }
                return 1;
            }
        case 15:
            {
                char out_text[8];
                char out_3[256];
                char arguments_4[256];
                if (book->most_goals_in_match > -1) {
                    format_name_by_indexes(book->most_goals_in_match_first_name, book->field_137, (char *)book->field_13b, arguments_4, 200, 2, book->most_goals_in_match_player_id);
                    clubs_4 = clubs;
                    strcpy(arguments, clubs_4[book->field_15c].short_name);
                    club_3 = &clubs_4[book->field_160];
                    strcpy(out, club_3->short_name);
                    short_name_gender_3 = club_3->short_name_gender;
                    format_venue_letter(book->field_15b, out_text, 5);
                    format_stage_and_round(book->field_157, book->field_159, out_3, 200, 1);
                    ((Date *)((s32)book + 331))->format_short_numeric_date(out_2, 20, 255);
                    if (out_3[0] != 0) {
                        {
                            format_text(text, record_from_book_text_22, short_name_gender_3, short_name_gender_3, 100, book->most_goals_in_match, arguments_4, arguments, out, out_text, out_3, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_23, short_name_gender_3, short_name_gender_3, 100, book->most_goals_in_match, arguments_4, arguments, out, out_text, out_2);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_15c]);
                    ((CompText *)text_out)->add_replacement(out, 2005, (s32)&clubs[book->field_160]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->field_153]);
                    }
                    if (matches_person_identity(&persons[book->most_goals_in_match_player_id], book->most_goals_in_match_first_name, book->field_137, (char *)book->field_13b, (CompStats *)((s32)book + 323)) != 0) {
                        ((CompText *)text_out)->add_replacement(arguments_4, 2007, (s32)&persons[book->most_goals_in_match_player_id]);
                    }
                }
                return 1;
            }
        case 16:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->most_assists > -1) {
                    format_name_by_indexes(book->most_assists_first_name, book->field_16f, (char *)book->field_173, out_3, 200, 1, book->most_assists_player_id);
                    strcpy(arguments_4, clubs[book->most_assists_club_id].short_name);
                    year_4 = book->field_187;
                    if (year_4 > 0) {
                        format_competition_season(year_4, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_24, book->most_assists, out_3, arguments_4, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_25, book->most_assists, out_3, arguments_4);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->most_assists_club_id]);
                    if (matches_person_identity(&persons[book->most_assists_player_id], book->most_assists_first_name, book->field_16f, (char *)book->field_173, (CompStats *)((s32)book + 379)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->most_assists_player_id]);
                    }
                }
                return 1;
            }
        case 17:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->best_average_rating > -1.0) {
                    format_name_by_indexes(book->best_average_rating_first_name, book->field_191, (char *)book->field_195, out_3, 200, 1, book->best_average_rating_player_id);
                    strcpy(arguments_4, clubs[book->best_average_rating_club_id].short_name);
                    year_3 = book->field_1aa;
                    if (year_3 > 0) {
                        format_competition_season(year_3, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_26, book->best_average_rating, out_3, arguments_4, book->best_average_rating_appearances, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_27, book->best_average_rating, out_3, arguments_4, book->best_average_rating_appearances);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->best_average_rating_club_id]);
                    if (matches_person_identity(&persons[book->best_average_rating_player_id], book->best_average_rating_first_name, book->field_191, (char *)book->field_195, (CompStats *)((s32)book + 413)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->best_average_rating_player_id]);
                    }
                }
                return 1;
            }
        case 18:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->most_man_of_match > -1) {
                    format_name_by_indexes(book->most_man_of_match_first_name, book->field_1b1, (char *)book->field_1b5, out_3, 200, 1, book->most_man_of_match_player_id);
                    strcpy(arguments_4, clubs[book->most_man_of_match_club_id].short_name);
                    year_2 = book->field_1c9;
                    if (year_2 > 0) {
                        format_competition_season(year_2, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_28, book->most_man_of_match, out_3, arguments_4, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_29, book->most_man_of_match, out_3, arguments_4);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->most_man_of_match_club_id]);
                    if (matches_person_identity(&persons[book->most_man_of_match_player_id], book->most_man_of_match_first_name, book->field_1b1, (char *)book->field_1b5, (CompStats *)((s32)book + 445)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->most_man_of_match_player_id]);
                    }
                }
                return 1;
            }
        case 19:
            {
                char out_3[256];
                char arguments_4[256];
                if (book->most_yellow_cards > -1) {
                    format_name_by_indexes(book->most_yellow_cards_first_name, book->field_1d1, (char *)book->field_1d5, out_3, 200, 1, book->most_yellow_cards_player_id);
                    strcpy(arguments_4, clubs[book->most_yellow_cards_club_id].short_name);
                    year = book->field_1e9;
                    if (year > 0) {
                        format_competition_season(year, this->comp->competition, out_2, 20);
                        {
                            format_text(text, record_from_book_text_30, out_3, arguments_4, book->most_yellow_cards, book->most_red_cards, out_2);
                        }
                    } else {
                        {
                            format_text(text, record_from_book_text_31, out_3, arguments_4, book->most_yellow_cards, book->most_red_cards);
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->most_yellow_cards_club_id]);
                    if (matches_person_identity(&persons[book->most_yellow_cards_player_id], book->most_yellow_cards_first_name, book->field_1d1, (char *)book->field_1d5, (CompStats *)((s32)book + 477)) != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2007, (s32)&persons[book->most_yellow_cards_player_id]);
                    }
                }
                return 1;
            }
        case 20:
            {
                char out_text[8];
                char date[20];
                char out_3[256];
                char arguments_4[256];
                if (book->youngest_player_competition_id > -1) {
                    format_name_by_indexes(book->youngest_player_first_name, book->field_1f7, (char *)book->field_1fb, out, 200, 2, book->youngest_player_id);
                    {
                        format_age((s32)book + 523, (RecordHolder *)&book->field_1eb, date, 5);
                        clubs_3 = clubs;
                        strcpy(arguments_4, clubs_3[book->field_21c].short_name);
                        club_2 = &clubs_3[book->field_220];
                        strcpy(arguments, club_2->short_name);
                        short_name_gender_2 = club_2->short_name_gender;
                        format_venue_letter(book->field_21b, out_text, 5);
                        format_stage_and_round(book->field_217, book->field_219, out_3, 200, 1);
                        ((Date *)((s32)book + 523))->format_short_numeric_date(out_2, 20, 255);
                        if (out_3[0] != 0) {
                            {
                                format_text(text, record_from_book_text_32, short_name_gender_2, short_name_gender_2, 100, out, arguments_4, date, arguments, out_text, out_3, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_from_book_text_33, short_name_gender_2, short_name_gender_2, 100, out, arguments_4, date, arguments, out_text, out_2);
                            }
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_21c]);
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_220]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->youngest_player_competition_id]);
                    }
                    if (matches_person_identity(&persons[book->youngest_player_id], book->youngest_player_first_name, book->field_1f7, (char *)book->field_1fb, (CompStats *)((s32)book + 515)) != 0) {
                        ((CompText *)text_out)->add_replacement(out, 2007, (s32)&persons[book->youngest_player_id]);
                    }
                }
                return 1;
            }
        case 21:
            {
                char out_text[8];
                char date[20];
                char out_3[256];
                char arguments_4[256];
                if (book->oldest_player_competition_id > -1) {
                    format_name_by_indexes(book->oldest_player_first_name, book->field_236, (char *)book->field_23a, out, 200, 2, book->oldest_player_id);
                    format_age((s32)book + 586, (RecordHolder *)&book->field_22a, out_text, 5);
                    clubs_2 = clubs;
                    strcpy(arguments_4, clubs_2[book->field_25b].short_name);
                    club = &clubs_2[book->field_25f];
                    strcpy(arguments, club->short_name);
                    short_name_gender = club->short_name_gender;
                    {
                        format_venue_letter(book->field_25a, date, 5);
                        format_stage_and_round(book->field_256, book->field_258, out_3, 200, 1);
                        ((Date *)((s32)book + 586))->format_short_numeric_date(out_2, 20, 255);
                        if (out_3[0] != 0) {
                            {
                                format_text(text, record_from_book_text_32, short_name_gender, short_name_gender, 100, out, arguments_4, out_text, arguments, date, out_3, out_2);
                            }
                        } else {
                            {
                                format_text(text, record_from_book_text_33, short_name_gender, short_name_gender, 100, out, arguments_4, out_text, arguments, date, out_2);
                            }
                        }
                    }
                    {
                        ((CompText *)text_out)->set_text(text);
                    }
                    ((CompText *)text_out)->add_replacement(arguments_4, 2005, (s32)&clubs[book->field_25b]);
                    ((CompText *)text_out)->add_replacement(arguments, 2005, (s32)&clubs[book->field_25f]);
                    if (out_3[0] != 0) {
                        ((CompText *)text_out)->add_replacement(out_3, 2000, (s32)&competitions[book->oldest_player_competition_id]);
                    }
                    if (matches_person_identity(&persons[book->oldest_player_id], book->oldest_player_first_name, book->field_236, (char *)book->field_23a, (CompStats *)((s32)book + 578)) != 0) {
                        ((CompText *)text_out)->add_replacement(out, 2007, (s32)&persons[book->oldest_player_id]);
                    }
                }
                return 1;
            }
        }
    default:
        REPORT_ERROR(comp_stats_source, 0x136d);
        return 0;
    }
    left_button_down = 0;
    return 0;
}

// fn_004a7f20 exact
struct P { s16 lo; s16 hi; };

struct T {
    s16 lo;
    s16 hi;
    s32 is_same_date(P, s32);  // fn_004a7f20
};

s32 T::is_same_date(P other, s32 value)  // fn_004a7f20
{
    if (other.hi == hi && other.lo == lo) {
        return 1;
    }
    return 0;
}

// fn_004a7f50 plays
struct T {
    void construct_competition_youngest_record();  // fn_0049f390
    void construct_competition_oldest_record();  // fn_0049f3f0
    void do_nothing();  // fn_005a53c0
};
#pragma optimize("p", on)
#pragma pack(1)
void before() {}
inline void *operator new(unsigned int, void *place) { return place; }

u32 CompStats::format_record_news(NewsObject *news, CompText *text_out)
{
    struct Frame {
        u8 unused[7];
        s8 short_name_gender;
        u8 unused_2[4];
        s32 list_c[2];
        u8 unused_3[632];
        char out[256];
        char out_2[256];
        char text[200];
        char text_2[200];
        u8 unused_4[24];
        char out_3[1000];
        u8 unused_5[12];
    } frame;
    char text_3[1544];
    u32 o_frame_0_plain[2];
    u8 *pointer = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 45);
    u8 *record = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 80);
    u8 *birth_info = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 296);
    u8 *birth_info_2 = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 327);
    u8 *record_2 = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 335);
    u8 *news_record = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 539);
    u8 *birth_date = (u8 *)(*(u8 (*)[1536])(s32)&text_3[8] + 558);
    s32 result;
    s32 value;
    s32 club_index;
    s32 club_index_2;
    s32 club_index_3;
    s32 club_index_4;
    s32 short_name_gender_19;
    s8 short_name_gender_2;
    Club *club;
    s8 holder_unstaged_code;
    s8 stage_title_gender;
    s32 short_name_gender_20;
    s8 holder_staged_code;
    Club *club_2;
    s32 short_name_gender_10;
    s8 short_name_gender_3;
    Club *club_3;
    s8 news_unstaged_code;
    s8 stage_title_gender_2;
    s32 short_name_gender_11;
    s8 news_staged_code;
    Club *club_4;
    s32 club_index_5;
    Club *club_5;
    s32 club_index_6;
    Club *club_6;
    s32 club_index_7;
    s8 value_17;
    double number;
    Club *club_7;
    s32 club_index_8;
    Club *club_8;
    s32 unstaged_record_figure;
    s32 short_name_gender_12;
    s8 short_name_gender_4;
    Club *club_9;
    s8 unstaged_match_code;
    s32 staged_record_figure;
    s8 stage_title_gender_3;
    s32 short_name_gender_13;
    s8 staged_match_code;
    Club *club_10;
    Club *club_11;
    s8 short_name_gender_5;
    Club *club_12;
    s32 fourth_run_length;
    s8 short_name_gender_6;
    Club *club_13;
    s32 third_run_length;
    s8 short_name_gender_7;
    Club *club_14;
    s32 second_run_length;
    s8 short_name_gender_8;
    Club *club_15;
    s32 first_run_length;
    s16 second_value;
    s32 short_name_gender_14;
    s8 arguments;
    Club *club_16;
    Club *clubs_2;
    s8 unstaged_second_side_goals;
    s8 unstaged_first_side_goals;
    s8 stage_title_gender_4;
    s32 short_name_gender_15;
    s8 second_side_goals;
    s8 first_side_goals;
    Club *club_17;
    s8 arguments_2;
    s8 arguments_3;
    s32 short_name_gender_16;
    s8 arguments_4;
    Club *club_18;
    Club *clubs_3;
    s8 unstaged_variant_code;
    s8 stage_title_gender_5;
    s32 short_name_gender_17;
    s8 staged_variant_code;
    Club *club_19;
    s32 eighth_kind_total;
    Club *club_20;
    s8 match_opponent_gender;
    s32 match_opponent;
    s32 match_opponent_quarter_offset;
    s32 opponent_club_id_2;
    s32 match_opponent_base;
    Club *clubs_4;
    s8 stage_title_gender_6;
    Club *club_21;
    s8 holder_opponent_gender;
    s32 holder_opponent;
    s32 holder_opponent_quarter_offset;
    s32 club_index_9;
    s32 holder_opponent_base;
    Club *clubs_5;
    s8 stage_title_gender_7;
    Club *club_22;
    s8 fifth_kind_total;
    Club *club_23;
    s16 fourth_kind_total;
    Club *club_24;
    s16 third_kind_total;
    Club *club_25;
    s16 second_kind_total;
    Club *club_26;
    s8 short_name_gender_9;
    Club *club_27;
    u32 format_case_index;
    s8 record_kind;
    s16 holder_day_of_year;
    s8 short_name_gender_18;
    s16 record_day_of_year;
    MatchRecordNews *record_3;
    u32 read_case_index;
    ((Date *)pointer)->init_fixture_date();
    value = 0;
    ((Date *)record)->init_fixture_date();
    ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121))->init_fixture_date();
    ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->init_fixture_date();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->construct_empty_dated_value();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280))->construct_dated_person();
    frame.list_c[0] = (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311))->construct_dated_person();
    ((Date *)record_2)->init_fixture_date();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366))->construct_dated_streak();
    ((ClubScreens *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397))->construct_dated_row();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432))->construct_dated_streak();
    ((ClubRecords *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463))->construct_dated_count();
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495))->construct_competition_youngest_record();
    ((T *)birth_date)->construct_competition_oldest_record();
    if (text_out == 0) {
        REPORT_ERROR(comp_stats_source, 0x1383);
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        result = 0;
        return result;
    }
    ((CompUtil *)text_out)->clear_comp_text();
    text_out->set_text(empty_text);
    if (news == 0) {
        REPORT_ERROR(comp_stats_source, 0x138f);
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        result = 0;
        return result;
    }
    if ((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4 == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(comp_stats_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x1bdf);
            show_message(error_title, message_text, 0);
            record_kind = frame.short_name_gender;
            left_button_down = 0;
        }
    } else {
        frame.short_name_gender = 1;
        news->get_value(0);
        record_kind = news->get_value(frame.short_name_gender++);
        read_case_index = record_kind - 1;
        switch ((s32)read_case_index) {
        case 0:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 1:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 9) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 15) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 2:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 17) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 23) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 3:
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 25) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 31) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 4:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 33) = news->get_value(frame.short_name_gender++);
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 34) = news->get_value(frame.short_name_gender++);
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35) = news->get_value(frame.short_name_gender++);
            *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 39) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 5:
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41) = news->get_value(frame.short_name_gender++);
            record_3 = (MatchRecordNews *)pointer;
            break;
        case 6:
            *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76) = news->get_value(frame.short_name_gender++);
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)record);
            goto go_on;
        case 7:
            ((MatchRecordNews *)record)->field_1f = news->get_value(frame.short_name_gender++);
            ((MatchRecordNews *)record)->record_club_id = news->get_value(frame.short_name_gender++);
            ((MatchRecordNews *)record)->field_27 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 8:
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121));
            goto go_on;
        case 9:
            record_3 = (MatchRecordNews *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152);
            break;
        case 10:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183));
            club_index_4 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 11:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207));
            club_index_3 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 12:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231));
            club_index_2 = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 13:
            read_spell_record(news, (u32)&frame.short_name_gender, (u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255));
            club_index = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 14:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280));
            *(s32 *)(birth_info + 8) = news->get_value(frame.short_name_gender++);
            *(s16 *)(birth_info + 12) = news->get_value(frame.short_name_gender++);
            goto go_on;
        case 15:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311));
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)record_2);
            goto go_on;
        case 16:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367));
            club_index_8 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 17:
            frame.list_c[0] = news->get_value(frame.short_name_gender++);
            *(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397) = (double)frame.list_c[0] * 0.01;
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401));
            value_17 = news->get_value(frame.short_name_gender++);
            club_index_7 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 18:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433));
            club_index_6 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 19:
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463) = news->get_value(frame.short_name_gender++);
            *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 464) = news->get_value(frame.short_name_gender++);
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465));
            club_index_5 = news->get_value(frame.short_name_gender++);
            news->get_value(frame.short_name_gender++);
            goto go_on;
        case 20:
            record_day_of_year = news->get_value(frame.short_name_gender++);
            ((ClubRecords2 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495))->copy_date((Date *)(u32)&Date(record_day_of_year, (s16)news->get_value(frame.short_name_gender++)));
            read_person_record(news, (u32)&frame.short_name_gender, (s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503));
            read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 527));
            value = 0;
            goto go_on;
        case 21:
            holder_day_of_year = news->get_value(frame.short_name_gender++);
            short_name_gender_18 = frame.short_name_gender;
            frame.short_name_gender = short_name_gender_18 + 1;
            {
                Date &unused_52 = *(new (text_3) Date(((ClubRecords2 *)birth_date)->copy_date((Date *)(u32)&Date(holder_day_of_year, (s16)news->get_value(short_name_gender_18)))));
                read_person_record(news, (u32)&frame.short_name_gender, (s32 *)&((RecordHolder *)birth_date)->first_name);
                read_match_record(news, (u32)&frame.short_name_gender, (MatchRecordNews *)(birth_date + 32));
                value = 0;
                goto go_on;
            }
        default:
            REPORT_ERROR(comp_stats_source, 0x1ce2);
            goto go_on;
        }
        read_match_record(news, (u32)&frame.short_name_gender, record_3);
    }
    go_on:;
    format_case_index = record_kind - 1;
    switch ((s32)format_case_index) {
    case 0:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4) > -1) {
            club_27 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5)];
            strcpy(frame.out, club_27->short_name);
            short_name_gender_9 = club_27->short_name_gender;
            if (has_club_league_table(this->comp->competition->id) != 0) {
                format_text(frame.out_3, comp_stats_format_record_news_text_1, short_name_gender_9, short_name_gender_9, frame.out, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4));
            } else {
                format_text(frame.out_3, comp_stats_format_record_news_text_2, short_name_gender_9, short_name_gender_9, frame.out, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4));
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 5)]);
        }
        break;
    case 1:
        second_kind_total = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 9);
        if (second_kind_total > -1) {
            club_26 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11)];
            strcpy(frame.out, club_26->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_3, club_26->short_name_gender, club_26->short_name_gender, second_kind_total, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 11)]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 2:
        third_kind_total = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 17);
        if (third_kind_total > -1) {
            club_25 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19)];
            strcpy(frame.out, club_25->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_4, club_25->short_name_gender, club_25->short_name_gender, third_kind_total, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 19)]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 3:
        fourth_kind_total = *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 25);
        if (fourth_kind_total > -1) {
            club_24 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27)];
            strcpy(frame.out, club_24->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_5, club_24->short_name_gender, club_24->short_name_gender, fourth_kind_total, frame.out);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 27)]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
        result = 1;
        return result;
    case 4:
        fifth_kind_total = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 33);
        if (fifth_kind_total > -1) {
            club_23 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35)];
            strcpy(frame.out, club_23->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_6, club_23->short_name_gender, club_23->short_name_gender, frame.out, fifth_kind_total, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 34));
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 35)]);
        }
        break;
    case 5:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41) > -1) {
            clubs_5 = clubs;
            club_22 = &clubs_5[*(s32 *)(pointer + 17)];
            strcpy(frame.out_2, club_22->short_name);
            club_index_9 = *(s32 *)(pointer + 21);
            holder_opponent_base = (s32)clubs_5 + club_index_9;
            holder_opponent_quarter_offset = club_index_9 * 145;
            frame.short_name_gender = club_22->short_name_gender;
            holder_opponent = holder_opponent_base + holder_opponent_quarter_offset * 4;
            strcpy(frame.text, (char *)(holder_opponent + 56));
            holder_opponent_gender = *(s8 *)(holder_opponent + 82);
            format_stage_and_round(*(s16 *)(pointer + 12), *(s16 *)(pointer + 14), frame.out, 200, 0);
            stage_title_gender_7 = get_stage_title_gender(0, *(s32 *)(pointer + 12), *(s32 *)(pointer + 14), 1);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                format_text(frame.out_3, comp_stats_format_record_news_text_7, frame.short_name_gender, frame.short_name_gender, holder_opponent_gender, holder_opponent_gender, stage_title_gender_7, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41), frame.out_2, frame.text, frame.out);
            } else {
                format_text(frame.out_3, comp_stats_format_record_news_text_8, frame.short_name_gender, frame.short_name_gender, holder_opponent_gender, holder_opponent_gender, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41), frame.out_2, frame.text);
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(pointer + 17)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(pointer + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(pointer + 8)]);
            }
        }
        break;
    case 6:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76) > -1) {
            clubs_4 = clubs;
            club_21 = &clubs_4[((MatchRecordNews *)record)->club_id];
            strcpy(frame.out_2, club_21->short_name);
            opponent_club_id_2 = ((MatchRecordNews *)record)->opponent_club_id;
            match_opponent_base = (s32)clubs_4 + opponent_club_id_2;
            match_opponent_quarter_offset = opponent_club_id_2 * 145;
            frame.short_name_gender = club_21->short_name_gender;
            match_opponent = match_opponent_base + match_opponent_quarter_offset * 4;
            strcpy(frame.text, (char *)(match_opponent + 56));
            match_opponent_gender = *(s8 *)(match_opponent + 82);
            format_stage_and_round(((MatchRecordNews *)record)->stage, ((MatchRecordNews *)record)->round, frame.out, 200, 0);
            stage_title_gender_6 = get_stage_title_gender(0, *(s32 *)(record + 12), *(s32 *)(record + 14), 1);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                format_text(frame.out_3, comp_stats_format_record_news_text_9, frame.short_name_gender, frame.short_name_gender, match_opponent_gender, match_opponent_gender, stage_title_gender_6, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76), frame.out_2, frame.text, frame.out);
            } else {
                format_text(frame.out_3, comp_stats_format_record_news_text_10, frame.short_name_gender, frame.short_name_gender, match_opponent_gender, match_opponent_gender, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76), frame.out_2, frame.text);
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[((MatchRecordNews *)record)->club_id]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[((MatchRecordNews *)record)->opponent_club_id]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[((MatchRecordNews *)record)->competition_id]);
            }
        }
        break;
    case 7:
        eighth_kind_total = ((MatchRecordNews *)record)->field_1f;
        if (eighth_kind_total > -1) {
            club_20 = &clubs[((MatchRecordNews *)record)->record_club_id];
            strcpy(frame.out, club_20->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_11, club_20->short_name_gender, club_20->short_name_gender, frame.out, eighth_kind_total);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[((MatchRecordNews *)record)->record_club_id]);
        }
        break;
    case 8:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 129) > -1) {
            print_to_text((char *)&o_frame_0_plain, hyphenated_numbers_format, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 146), *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 147));
            clubs_3 = clubs;
            club_18 = &clubs_3[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138)];
            strcpy(frame.text_2, club_18->short_name);
            arguments_4 = club_18->short_name_gender;
            club_19 = &clubs_3[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142)];
            strcpy(frame.text, club_19->short_name);
            frame.short_name_gender = club_19->short_name_gender;
            format_stage_and_round(*(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 133), *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 135), frame.out_2, 200, 0);
            stage_title_gender_5 = get_stage_title_gender(0, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 133), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 135), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                staged_variant_code = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 137);
                if (staged_variant_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_12, arguments_4, arguments_4, frame.short_name_gender, frame.short_name_gender, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                } else {
                    short_name_gender_17 = frame.short_name_gender;
                    if (staged_variant_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_13, arguments_4, arguments_4, short_name_gender_17, short_name_gender_17, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_14, arguments_4, arguments_4, short_name_gender_17, short_name_gender_17, stage_title_gender_5, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                    }
                }
            } else {
                unstaged_variant_code = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 137);
                if (unstaged_variant_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_15, arguments_4, arguments_4, frame.short_name_gender, frame.short_name_gender, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                } else {
                    short_name_gender_16 = frame.short_name_gender;
                    if (unstaged_variant_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_16, arguments_4, arguments_4, short_name_gender_16, short_name_gender_16, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_17, arguments_4, arguments_4, short_name_gender_16, short_name_gender_16, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                text_out->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 129)]);
            }
            if (match_stats->matches_index_entry(*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 148), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 138), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 142), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 123)) != 0) {
                text_out->add_replacement((char *)&o_frame_0_plain, 2003, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 148));
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 121))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 76))->do_nothing();
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 41))->do_nothing();
        result = 1;
        return result;
    case 9:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 160) > -1) {
            arguments_3 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
            arguments_2 = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
            if (arguments_3 < arguments_2) {
                print_to_text((char *)&o_frame_0_plain, hyphenated_numbers_format, arguments_2, arguments_3);
            } else {
                print_to_text((char *)&o_frame_0_plain, hyphenated_numbers_format, arguments_3, arguments_2);
            }
            clubs_2 = clubs;
            club_16 = &clubs_2[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169)];
            strcpy(frame.text, club_16->short_name);
            arguments = club_16->short_name_gender;
            club_17 = &clubs_2[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173)];
            strcpy(frame.text_2, club_17->short_name);
            frame.short_name_gender = club_17->short_name_gender;
            format_stage_and_round(*(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 164), *(s16 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 166), frame.out_2, 200, 0);
            stage_title_gender_4 = get_stage_title_gender(0, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 164), *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 166), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                first_side_goals = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
                second_side_goals = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
                short_name_gender_15 = frame.short_name_gender;
                if (first_side_goals > second_side_goals) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_18, arguments, arguments, short_name_gender_15, short_name_gender_15, stage_title_gender_4, frame.text, (u8 *)&o_frame_0_plain, frame.text_2, frame.out_2);
                } else if (first_side_goals < second_side_goals) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_18, arguments, arguments, short_name_gender_15, short_name_gender_15, stage_title_gender_4, frame.text_2, (u8 *)&o_frame_0_plain, frame.text, frame.out_2);
                } else {
                    format_text(frame.out_3, comp_stats_format_record_news_text_19, arguments, arguments, short_name_gender_15, short_name_gender_15, stage_title_gender_4, frame.text, (u8 *)&o_frame_0_plain, frame.text_2, frame.out_2);
                }
            } else {
                unstaged_first_side_goals = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 177);
                unstaged_second_side_goals = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 178);
                short_name_gender_14 = frame.short_name_gender;
                if (unstaged_first_side_goals > unstaged_second_side_goals) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_20, arguments, arguments, short_name_gender_14, short_name_gender_14, frame.text, (u8 *)&o_frame_0_plain, frame.text_2);
                } else if (unstaged_first_side_goals < unstaged_second_side_goals) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_20, arguments, arguments, short_name_gender_14, short_name_gender_14, frame.text_2, (u8 *)&o_frame_0_plain, frame.text);
                } else {
                    format_text(frame.out_3, comp_stats_format_record_news_text_21, arguments, arguments, short_name_gender_14, short_name_gender_14, frame.text, (u8 *)&o_frame_0_plain, frame.text_2);
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169)]);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out_2 != 0) {
                text_out->add_replacement(frame.out_2, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 160)]);
            }
            second_value = ((ClubRecords2 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->get_second_value();
            if (match_stats->matches_index_entry(*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 179), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 169), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 173), ((ClubRecords2 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 152))->get_first_value(), second_value) != 0) {
                text_out->add_replacement((char *)&o_frame_0_plain, 2003, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 179));
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 10:
        first_run_length = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183);
        if (first_run_length > -1 && first_run_length > 1) {
            club_15 = &clubs[club_index_4];
            strcpy(frame.out, club_15->short_name);
            short_name_gender_8 = club_15->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 187))->format_long_day_month(frame.text, 200, 255);
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 195))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_22, short_name_gender_8, short_name_gender_8, 100, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 183), frame.text, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_4]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 11:
        second_run_length = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207);
        if (second_run_length > -1 && second_run_length > 1) {
            club_14 = &clubs[club_index_3];
            strcpy(frame.out, club_14->short_name);
            short_name_gender_7 = club_14->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 211))->format_long_day_month(frame.text, 200, 255);
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 219))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_23, short_name_gender_7, short_name_gender_7, 100, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207), frame.text, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_3]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 12:
        third_run_length = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231);
        if (third_run_length > -1 && third_run_length > 1) {
            club_13 = &clubs[club_index_2];
            strcpy(frame.out, club_13->short_name);
            short_name_gender_6 = club_13->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 235))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_24, short_name_gender_6, short_name_gender_6, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231), frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_2]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 13:
        fourth_run_length = *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255);
        if (fourth_run_length > -1 && fourth_run_length > 1) {
            club_12 = &clubs[club_index];
            strcpy(frame.out, club_12->short_name);
            short_name_gender_5 = club_12->short_name_gender;
            ((Date *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 259))->format_long_day_month(frame.out_2, 200, 255);
            format_text(frame.out_3, comp_stats_format_record_news_text_25, short_name_gender_5, short_name_gender_5, 100, frame.out, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255), frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index]);
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 14:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 284), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 288), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292));
            club_11 = &clubs[*(s32 *)(birth_info + 8)];
            strcpy(frame.out, club_11->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_26, club_11->short_name_gender, club_11->short_name_gender, 100, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 279), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[*(s32 *)(birth_info + 8)]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 280), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 284), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 288), (CompStats *)birth_info) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 292)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 15:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 315), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 319), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323));
            club_9 = &clubs[*(s32 *)(record_2 + 17)];
            strcpy(frame.text, club_9->short_name);
            short_name_gender_4 = club_9->short_name_gender;
            club_10 = &clubs[*(s32 *)(record_2 + 21)];
            strcpy(frame.text_2, club_10->short_name);
            frame.short_name_gender = club_10->short_name_gender;
            format_stage_and_round(*(s16 *)(record_2 + 12), *(s16 *)(record_2 + 14), frame.out, 200, 0);
            stage_title_gender_3 = get_stage_title_gender(0, *(s32 *)(record_2 + 12), *(s32 *)(record_2 + 14), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                staged_match_code = *(s8 *)(record_2 + 16);
                if (staged_match_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_27, 100, short_name_gender_4, short_name_gender_4, frame.short_name_gender, frame.short_name_gender, stage_title_gender_3, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310), frame.out_2, frame.text, frame.text_2, frame.out);
                } else {
                    short_name_gender_13 = frame.short_name_gender;
                    staged_record_figure = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
                    if (staged_match_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_28, 100, short_name_gender_4, short_name_gender_4, short_name_gender_13, short_name_gender_13, stage_title_gender_3, staged_record_figure, frame.out_2, frame.text, frame.text_2, frame.out);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_29, 100, short_name_gender_4, short_name_gender_4, short_name_gender_13, short_name_gender_13, stage_title_gender_3, staged_record_figure, frame.out_2, frame.text, frame.text_2, frame.out);
                    }
                }
            } else {
                unstaged_match_code = *(s8 *)(record_2 + 16);
                if (unstaged_match_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_30, 100, short_name_gender_4, short_name_gender_4, frame.short_name_gender, frame.short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310), frame.out_2, frame.text, frame.text_2);
                } else {
                    short_name_gender_12 = frame.short_name_gender;
                    unstaged_record_figure = *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 310);
                    if (unstaged_match_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_31, 100, short_name_gender_4, short_name_gender_4, short_name_gender_12, short_name_gender_12, unstaged_record_figure, frame.out_2, frame.text, frame.text_2);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_32, 100, short_name_gender_4, short_name_gender_4, short_name_gender_12, short_name_gender_12, unstaged_record_figure, frame.out_2, frame.text, frame.text_2);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)(record_2 + 17)]);
            text_out->add_replacement(frame.text_2, 2005, (s32)&clubs[*(s32 *)(record_2 + 21)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)(record_2 + 8)]);
            }
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 311), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 315), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 319), (CompStats *)birth_info_2) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 323)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 16:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 371), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 375), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379));
            club_8 = &clubs[club_index_8];
            strcpy(frame.out, club_8->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_33, club_8->short_name_gender, club_8->short_name_gender, 100, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 366), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_8]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 367), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 371), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 375), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 383)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 379)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 17:
        if (*(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397) > -1.0) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 405), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 409), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413));
            number = *(float *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 397);
            club_7 = &clubs[club_index_7];
            strcpy(frame.out, club_7->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_34, club_7->short_name_gender, club_7->short_name_gender, 100, number, frame.out, frame.out_2, value_17);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_7]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 401), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 405), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 409), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 417)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 413)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 18:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 437), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 441), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445));
            club_6 = &clubs[club_index_6];
            strcpy(frame.out, club_6->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_35, club_6->short_name_gender, club_6->short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 432), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_6]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 433), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 437), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 441), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 449)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 445)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 19:
        if (*(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 469), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 473), frame.out_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477));
            club_5 = &clubs[club_index_5];
            strcpy(frame.out, club_5->short_name);
            format_text(frame.out_3, comp_stats_format_record_news_text_36, club_5->short_name_gender, club_5->short_name_gender, *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 463), *(s8 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 464), frame.out, frame.out_2);
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out, 2005, (s32)&clubs[club_index_5]);
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 465), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 469), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 473), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 481)) != 0) {
                text_out->add_replacement(frame.out_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 477)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 20:
        if (*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 535) > -1) {
            format_name_by_indexes((Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 507), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 511), frame.text_2, 200, 1, *(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515));
            format_age((u32)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 527), (RecordHolder *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 495), (char *)frame.list_c, 5);
            club_3 = &clubs[*(s32 *)(news_record + 5)];
            strcpy(frame.out_2, club_3->short_name);
            short_name_gender_3 = club_3->short_name_gender;
            club_4 = &clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 548)];
            strcpy(frame.text, club_4->short_name);
            frame.short_name_gender = club_4->short_name_gender;
            format_stage_and_round(*(s16 *)news_record, *(s16 *)(news_record + 2), frame.out, 200, 0);
            stage_title_gender_2 = get_stage_title_gender(0, *(s32 *)news_record, *(s32 *)(news_record + 2), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                news_staged_code = *(s8 *)(news_record + 4);
                if (news_staged_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_37, 100, short_name_gender_3, short_name_gender_3, frame.short_name_gender, frame.short_name_gender, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                } else {
                    short_name_gender_11 = frame.short_name_gender;
                    if (news_staged_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_38, 100, short_name_gender_3, short_name_gender_3, short_name_gender_11, short_name_gender_11, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_39, 100, short_name_gender_3, short_name_gender_3, short_name_gender_11, short_name_gender_11, stage_title_gender_2, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    }
                }
            } else {
                news_unstaged_code = *(s8 *)(news_record + 4);
                if (news_unstaged_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_40, 100, short_name_gender_3, short_name_gender_3, frame.short_name_gender, frame.short_name_gender, frame.text_2, frame.list_c, frame.out_2, frame.text);
                } else {
                    short_name_gender_10 = frame.short_name_gender;
                    if (news_unstaged_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_41, 100, short_name_gender_3, short_name_gender_3, short_name_gender_10, short_name_gender_10, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_42, 100, short_name_gender_3, short_name_gender_3, short_name_gender_10, short_name_gender_10, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[*(s32 *)(news_record + 5)]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 548)]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 535)]);
            }
            if (matches_person_identity(&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515)], (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 503), (Club *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 507), (char *)*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 511), (CompStats *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 519)) != 0) {
                text_out->add_replacement(frame.text_2, 2007, (s32)&persons[*(s32 *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 515)]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    case 21:
        if (((RecordHolder *)birth_date)->competition_id > -1) {
            format_name_by_indexes(((RecordHolder *)birth_date)->first_name, ((RecordHolder *)birth_date)->second_name, (char *)((RecordHolder *)birth_date)->common_name, frame.text_2, 200, 1, ((RecordHolder *)birth_date)->person_id);
            format_age((u32)(birth_date + 32), (RecordHolder *)birth_date, (char *)frame.list_c, 5);
            club = &clubs[((RecordHolder *)birth_date)->field_31];
            strcpy(frame.out_2, club->short_name);
            short_name_gender_2 = club->short_name_gender;
            club_2 = &clubs[((RecordHolder *)birth_date)->field_35];
            strcpy(frame.text, club_2->short_name);
            frame.short_name_gender = club_2->short_name_gender;
            format_stage_and_round(((RecordHolder *)birth_date)->field_2c, ((RecordHolder *)birth_date)->field_2e, frame.out, 200, 0);
            stage_title_gender = get_stage_title_gender(0, *(s32 *)(birth_date + 44), *(s32 *)(birth_date + 46), 0);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                holder_staged_code = ((RecordHolder *)birth_date)->field_30;
                if (holder_staged_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_37, 100, short_name_gender_2, short_name_gender_2, frame.short_name_gender, frame.short_name_gender, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                } else {
                    short_name_gender_20 = frame.short_name_gender;
                    if (holder_staged_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_38, 100, short_name_gender_2, short_name_gender_2, short_name_gender_20, short_name_gender_20, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_39, 100, short_name_gender_2, short_name_gender_2, short_name_gender_20, short_name_gender_20, stage_title_gender, frame.text_2, frame.list_c, frame.out_2, frame.text, frame.out);
                    }
                }
            } else {
                holder_unstaged_code = ((RecordHolder *)birth_date)->field_30;
                if (holder_unstaged_code == 1) {
                    format_text(frame.out_3, comp_stats_format_record_news_text_40, 100, short_name_gender_2, short_name_gender_2, frame.short_name_gender, frame.short_name_gender, frame.text_2, frame.list_c, frame.out_2, frame.text);
                } else {
                    short_name_gender_19 = frame.short_name_gender;
                    if (holder_unstaged_code == 2) {
                        format_text(frame.out_3, comp_stats_format_record_news_text_41, 100, short_name_gender_2, short_name_gender_2, short_name_gender_19, short_name_gender_19, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    } else {
                        format_text(frame.out_3, comp_stats_format_record_news_text_42, 100, short_name_gender_2, short_name_gender_2, short_name_gender_19, short_name_gender_19, frame.text_2, frame.list_c, frame.out_2, frame.text);
                    }
                }
            }
            text_out->set_text(frame.out_3);
            text_out->add_replacement(frame.out_2, 2005, (s32)&clubs[((RecordHolder *)birth_date)->field_31]);
            text_out->add_replacement(frame.text, 2005, (s32)&clubs[((RecordHolder *)birth_date)->field_35]);
            if (*(s8 *)(u8 (*)[256])(s32)frame.out != 0) {
                text_out->add_replacement(frame.out, 2000, (s32)&competitions[((RecordHolder *)birth_date)->competition_id]);
            }
            if (matches_person_identity(&persons[((RecordHolder *)birth_date)->person_id], ((RecordHolder *)birth_date)->first_name, ((RecordHolder *)birth_date)->second_name, (char *)((RecordHolder *)birth_date)->common_name, (CompStats *)(birth_date + 24)) != 0) {
                text_out->add_replacement(frame.text_2, 2007, (s32)&persons[((RecordHolder *)birth_date)->person_id]);
            }
        }
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 1;
        return result;
    default:
        REPORT_ERROR(comp_stats_source, 0x16fe);
        ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 4))->do_nothing();
        result = 0;
        return result;
    }
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 255))->do_nothing();
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 231))->do_nothing();
    ((T *)((u8 *)(u8 (*)[1536])(s32)&text_3[8] + 207))->do_nothing();
    result = 1;
    return result;
}

// fn_004ab0c0 exact
namespace here {
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    void compare_club_records();  // fn_004ad1a0
}

extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_match_streak_record(s32);  // fn_00451570
    void destroy_fixture_list(s32);  // fn_00497910
    void copy_dated_club_record(s32);  // fn_004a1f40
    void copy_two_flag_club_record(s32);  // fn_004a1f70
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
    void copy_keyed_club_record(s32);  // fn_004a2050
    double get_club_record_stat(s32, s8);  // fn_004a2ec0
    s32 collect_record_history(s32);  // fn_004ab0c0
    void copy_history_entry(s32);  // fn_004ab5b0
    void copy_scored_record(s32);  // fn_004ab5d0
    void assign_record_book(s32);  // fn_004ab5f0
    void update_best_rating_record();  // fn_004ad7f0
    s32 read_file_records(s32, s32);  // fn_0058f120
    s32 previous_item();  // fn_0068d1d0
};

#pragma pack(push, 1)
struct A { u8 x[31]; A &operator=(const A &o) { ((T *)this)->copy_match_record((s32)((((((&o))))))); return *this; } };
struct B { u8 x[24]; B &operator=(const B &o) { ((T *)this)->copy_scored_record((s32)((((((&o))))))); return *this; } };
struct C { u8 x[31]; C &operator=(const C &o) { ((T *)this)->copy_dated_club_record((s32)((((((&o))))))); return *this; } };
struct D { u8 x[56]; D &operator=(const D &o) { ((T *)this)->copy_match_streak_record((s32)((((((&o))))))); return *this; } };
struct F { u8 x[35]; F &operator=(const F &o) { ((T *)this)->copy_keyed_club_record((s32)((((((&o))))))); return *this; } };
struct G { u8 x[32]; G &operator=(const G &o) { ((T *)this)->copy_two_flag_club_record((s32)((((((&o))))))); return *this; } };
struct H { u8 x[63]; H &operator=(const H &o) { ((T *)this)->copy_match_record_comp_stats((s32)((((((&o))))))); return *this; } };
struct P { u8 x[35]; P &operator=(const P &o) { ((T *)this)->copy_history_entry((s32)((((((&o))))))); return *this; } };
struct H5 { s32 a; s8 b; };
struct S10 { s32 a, b; s16 c; };
struct R1 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; s32 p; A a1; s32 q; A a2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
struct R2 {
    H5 h; s32 w0, w1, w2, w3, w4, w5, w6, w7; P p1; P p2;
    S10 s; A a3, a4; B b0, b1, b2, b3; C c0; D d0; C c1; F f0; C c2; G g0; H h0, h1;
};
#pragma pack(pop)

s32 T::collect_record_history(s32 out_count)  // fn_004ab0c0
{
    CompStats *self = (CompStats *)this;
    u8 unused[256];
    u8 unused_2[256];
    Date *result;
    *(s32 *)out_count = 0;
    CompetitionSeasonRecord *entries = (CompetitionSeasonRecord *)allocate(0x4b8fc);
    if (entries == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path(comp_stats_source, (char *)0, (char *)0, (char *)file_name, (char *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 0x1715);
            here::show_message((u32)error_title, (u32)message_text, 0);
            left_button_down = 0;
        }
        return 0;
    }
    s32 value = (s32)&self->most_titles;
    entries[*(s32 *)out_count].season_year = 0;
    s32 current_entry_book = (s32)&entries[*(s32 *)out_count] + 2;
    *(R1 *)current_entry_book = *(R1 *)value;
    *(s32 *)out_count += 1;
    if (self->season_average_attendance == -1 && self->club_records != 0) {
        if (self->club_sort_stat != 2) {
            self->club_sort_stat = 2;
            sorting_stats = self;
            sort_array((s32)self->club_records, self->club_record_count, 118, (u32)here::compare_club_records);
        }
        ClubCompetitionTally *record = (ClubCompetitionTally *)self->club_records;
        self->season_average_attendance = (s32)((T *)self)->get_club_record_stat((s32)record, 2);
        self->season_average_attendance_club = record->record_value;
        self->season_average_attendance_year = 0;
    }
    if (self->best_rating == -1.0) {
        ((T *)self)->update_best_rating_record();
    }
    s32 season_book_source = (s32)self + 655;
    entries[*(s32 *)out_count].season_year = self->comp->year;
    s32 season_entry_book = (s32)&entries[*(s32 *)out_count] + 2;
    *(R2 *)season_entry_book = *(R2 *)season_book_source;
    *(s32 *)out_count += 1;
    s32 history_list = ((T *)record_history_file)->read_file_records((s32)self->history_first_offset, (s32)self->history_last_offset);
    if (history_list != 0) {
        *(s32 *)(history_list + 10) = *(s32 *)(history_list + 6);
        while ((result = (Date *)((T *)history_list)->previous_item()) != 0) {
            s32 entry_count = *(s32 *)out_count;
            if (entry_count == 500) {
                break;
            }
            s32 entry_address = (s32)&entries[entry_count];
            *(s32 *)out_count = entry_count + 1;
            *(s16 *)entry_address = result->day;
            ((T *)(entry_address + 2))->assign_record_book((s32)&result->year);
        }
        ((T *)history_list)->destroy_fixture_list(1);
    }
    return (s32)entries;
}

// fn_004ab5b0 exact
CompStats *CompStats::copy_history_entry(MatchRecordSummary *src)
{
    CompStats *self = this;
    char *source_text;
    source_text = (char *)src->field_0;
    self->history_entries = source_text;
    ((ClubRecords2 *)&self->history_entry_count)->copy_match_record((ClubRecords2 *)((s32)src + 4u));
    return self;
}

// fn_004ab5d0 exact
ClubRecords *ClubRecords::copy_scored_record(u8 *source)
{
    u8 *self = (u8 *)this;
    ((ClubRecords *)self)->copy_dated_pair(source);
    *(u32 *)(self + 20) = *(u32 *)(source + 20);
    return (ClubRecords *)self;
}

// fn_004ab5f0 exact
struct T {
    void copy_match_record(s32);  // fn_00448110
    void copy_dated_pair(s32);  // fn_00448170
    void copy_person_record(s32);  // fn_00448490
    void copy_match_record_comp_stats(s32);  // fn_004a1fb0
    u32 assign_record_book(s32);  // fn_004ab5f0
};

#pragma pack(push, 1)
template<int N> struct Gap { u8 x[N]; };
struct S0 { s32 m0; s8 m4; };
struct E00448110_31 { u8 x[31]; E00448110_31 &operator=(const E00448110_31 &o) { ((T *)this)->copy_match_record((s32)((((&o))))); return *this; } };
struct S107 { s32 m0; s32 m4; s16 m8; };
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->copy_dated_pair((s32)((((&o))))); return *this; } };
struct Q179 { E00448170_20 a; s32 b; };
struct Q203 { E00448170_20 a; s32 b; };
struct Q227 { E00448170_20 a; s32 b; };
struct Q251 { E00448170_20 a; s32 b; };
struct E00448490_24 { u8 x[24]; E00448490_24 &operator=(const E00448490_24 &o) { ((T *)this)->copy_person_record((s32)((((&o))))); return *this; } };
struct E004a1fb0_63 { u8 x[63]; E004a1fb0_63 &operator=(const E004a1fb0_63 &o) { ((T *)this)->copy_match_record_comp_stats((s32)((((&o))))); return *this; } };
struct R {
    S0 f0;
    s32 f5;
    s32 f9;
    s32 f13;
    s32 f17;
    s32 f21;
    s32 f25;
    s32 f29;
    s32 f33;
    s32 f37;
    E00448110_31 f41;
    s32 f72;
    E00448110_31 f76;
    S107 f107;
    E00448110_31 f117;
    E00448110_31 f148;
    Q179 f179;
    Q203 f203;
    Q227 f227;
    Q251 f251;
    s8 f275;
    E00448490_24 f276;
    s32 f300;
    s16 f304;
    s8 f306;
    E00448490_24 f307;
    E00448110_31 f331;
    s8 f362;
    E00448490_24 f363;
    s32 f387;
    s16 f391;
    s32 f393;
    E00448490_24 f397;
    s8 f421;
    s32 f422;
    s16 f426;
    s8 f428;
    E00448490_24 f429;
    s32 f453;
    s16 f457;
    s8 f459;
    s8 f460;
    E00448490_24 f461;
    s32 f485;
    s16 f489;
    E004a1fb0_63 f491;
    E004a1fb0_63 f554;
};
#pragma pack(pop)

u32 T::assign_record_book(s32 source)
{
    *(R *)this = *(R *)source;
    return (u32)this;
}

// fn_004ab890 exact
extern "C" s32 abs(s32);
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
#pragma pack(push, 1)
struct Self4ab { u8 pad[25]; u8 *p; u8 pad2[4]; s32 n; };
#pragma pack(pop)

u32 CompStats::load_competition_stats(char *file)
{
    CompStats *self = this;
    char unused[256];
    char unused_2[256];
    if (file == 0) {
        REPORT_ERROR(comp_stats_source, 0x1757);
        return 0;
    }
    s32 club_capacity_address = (s32)&self->club_record_capacity;
    if (read_file(club_capacity_address, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x175e);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 club_count_address = (s32)&self->club_record_count;
    if (read_file(club_count_address, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x1765);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 club_capacity = *(s32 *)club_capacity_address;
    if (club_capacity != 0) {
        s32 memory = allocate(club_capacity * 118);
        self->club_records = (char *)memory;
        if (memory == 0) {
            REPORT_ERROR(comp_stats_source, 0x1770);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        if (read_file(memory, 118, *(s32 *)club_count_address, file) != *(s32 *)club_count_address) {
            REPORT_ERROR(comp_stats_source, 0x1777);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    s32 player_capacity_address = (s32)&self->player_record_capacity;
    if (read_file(player_capacity_address, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x177f);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 player_count_address = (s32)&self->player_record_count;
    if (read_file(player_count_address, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x1786);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 player_capacity = *(s32 *)player_capacity_address;
    s32 drive = 0;
    drive = 0;
    if (player_capacity != 0) {
        PlayerCompetitionTally *memory_2 = (PlayerCompetitionTally *)allocate(player_capacity * 45);
        self->player_records = memory_2;
        if (memory_2 == 0) {
            REPORT_ERROR(comp_stats_source, 0x1791);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        if (abs(save_version) < 0x3e015) {
            for (s32 i = 0; i < *(s32 *)player_count_address; i++) {
                if (read_file((s32)&self->player_records[i], 29, 1, file) != 1) {
                    REPORT_ERROR(comp_stats_source, 0x179c);
                    shut_down_game();
                    do_nothing_at_all();
                    exit_program(-1);
                }
                self->player_records[i].passes_attempted = 0;
                self->player_records[i].passes_completed = 0;
                self->player_records[i].tackles = 0;
                self->player_records[i].dribbles = 0;
                self->player_records[i].shots = 0;
                self->player_records[i].shots_on_target = 0;
            }
            drive = 0;
        } else {
            if (read_file((s32)memory_2, 45, *(s32 *)player_count_address, file) != *(s32 *)player_count_address) {
                REPORT_ERROR(comp_stats_source, 0x17ac);
                shut_down_game();
                do_nothing_at_all();
                exit_program(-1);
            }
        }
    }
    if (abs(save_version) > 0x3e007 && read_file((s32)&self->total_passes_attempted, 100, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17b7);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&self->most_titles, 617, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17bf);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)self + 655, 617, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17c6);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&self->history_first_offset, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17cd);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&self->history_last_offset, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17d4);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&self->season_count, 2, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17db);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)self + 1286, 92, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17e2);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&self->has_new_record, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17e9);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 extra_count_address = (s32)&self->history_entry_count;
    if (read_file(extra_count_address, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17f0);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (read_file((s32)&self->is_history_saved, 4, 1, file) != 1) {
        REPORT_ERROR(comp_stats_source, 0x17f7);
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 extra_record_count = *(s32 *)extra_count_address;
    if (extra_record_count != drive) {
        s32 memory_3 = allocate(extra_record_count * 28);
        self->history_entries = (char *)memory_3;
        if (memory_3 == drive) {
            REPORT_ERROR(comp_stats_source, 0x1802);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
        if (read_file(memory_3, 28, *(s32 *)extra_count_address, file) != *(s32 *)extra_count_address) {
            REPORT_ERROR(comp_stats_source, 0x1809);
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    } else {
        self->history_entries = (char *)drive;
    }
    return 1;
}

// fn_004ac4e0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934

u32 CompStats::save_competition_stats(char *file)
{
    CompStats *self = this;
    if (file == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1821);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (write_file((s32)&self->club_record_capacity, 4, 1, file) != 1) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1828);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 club_count_address = (s32)&self->club_record_count;
    if (write_file(club_count_address, 4, 1, file) != 1) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(comp_stats_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x182f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 club_records_2 = (s32)self->club_records;
    if (club_records_2 != 0 && write_file(club_records_2, 118, *(s32 *)club_count_address, file) != *(s32 *)club_count_address) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(comp_stats_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 0x1839);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->player_record_capacity, 4, 1, file) != 1) {
        {
            char file_name_5[256];
            {
                char file_type_5[256];
                split_path(comp_stats_source, 0, 0, file_name_5, file_type_5);
                print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 0x1841);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 player_count_address = (s32)&self->player_record_count;
    if (write_file(player_count_address, 4, 1, file) != 1) {
        {
            char file_name_6[256];
            {
                char file_type_6[256];
                split_path(comp_stats_source, 0, 0, file_name_6, file_type_6);
                print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 0x1848);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    PlayerCompetitionTally *player_records_2 = self->player_records;
    if (player_records_2 != 0 && write_file((s32)player_records_2, 45, *(s32 *)player_count_address, file) != *(s32 *)player_count_address) {
        {
            char file_name_7[256];
            {
                char file_type_7[256];
                split_path(comp_stats_source, 0, 0, file_name_7, file_type_7);
                print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 0x1852);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->total_passes_attempted, 100, 1, file) != 1) {
        {
            char file_name_8[256];
            {
                char file_type_8[256];
                split_path(comp_stats_source, 0, 0, file_name_8, file_type_8);
                print_to_text(message_text, error_format, version_text(), file_name_8, file_type_8, 0x185f);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->most_titles, 617, 1, file) != 1) {
        {
            char file_name_9[256];
            {
                char file_type_9[256];
                split_path(comp_stats_source, 0, 0, file_name_9, file_type_9);
                print_to_text(message_text, error_format, version_text(), file_name_9, file_type_9, 0x1866);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)self + 655, 617, 1, file) != 1) {
        {
            char file_name_10[256];
            {
                char file_type_10[256];
                split_path(comp_stats_source, 0, 0, file_name_10, file_type_10);
                print_to_text(message_text, error_format, version_text(), file_name_10, file_type_10, 0x186d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->history_first_offset, 4, 1, file) != 1) {
        {
            char file_name_11[256];
            {
                char file_type_11[256];
                split_path(comp_stats_source, 0, 0, file_name_11, file_type_11);
                print_to_text(message_text, error_format, version_text(), file_name_11, file_type_11, 0x1874);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->history_last_offset, 4, 1, file) != 1) {
        {
            char file_name_12[256];
            {
                char file_type_12[256];
                split_path(comp_stats_source, 0, 0, file_name_12, file_type_12);
                print_to_text(message_text, error_format, version_text(), file_name_12, file_type_12, 0x187b);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->season_count, 2, 1, file) != 1) {
        {
            char file_name_13[256];
            {
                char file_type_13[256];
                split_path(comp_stats_source, 0, 0, file_name_13, file_type_13);
                print_to_text(message_text, error_format, version_text(), file_name_13, file_type_13, 0x1882);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)self + 1286, 92, 1, file) != 1) {
        {
            char file_name_14[256];
            {
                char file_type_14[256];
                split_path(comp_stats_source, 0, 0, file_name_14, file_type_14);
                print_to_text(message_text, error_format, version_text(), file_name_14, file_type_14, 0x1889);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->has_new_record, 4, 1, file) != 1) {
        {
            char file_name_15[256];
            {
                char file_type_15[256];
                split_path(comp_stats_source, 0, 0, file_name_15, file_type_15);
                print_to_text(message_text, error_format, version_text(), file_name_15, file_type_15, 0x1890);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (self->is_history_saved == 0) {
        s32 extra_records_to_free = (s32)self->history_entries;
        if (extra_records_to_free != 0) {
            free_memory(extra_records_to_free);
            self->history_entries = 0;
            self->history_entry_count = 0;
        }
    }
    s32 extra_count_address = (s32)&self->history_entry_count;
    if (write_file(extra_count_address, 4, 1, file) != 1) {
        {
            char file_name_16[256];
            {
                char file_type_16[256];
                split_path(comp_stats_source, 0, 0, file_name_16, file_type_16);
                print_to_text(message_text, error_format, version_text(), file_name_16, file_type_16, 0x18a0);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    if (write_file((s32)&self->is_history_saved, 4, 1, file) != 1) {
        {
            char file_name_17[256];
            {
                char file_type_17[256];
                split_path(comp_stats_source, 0, 0, file_name_17, file_type_17);
                print_to_text(message_text, error_format, version_text(), file_name_17, file_type_17, 0x18a7);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        shut_down_game();
        do_nothing_at_all();
        exit_program(-1);
    }
    s32 extra_record_count = *(s32 *)extra_count_address;
    if (extra_record_count != 0) {
        s32 extra_record_array = (s32)self->history_entries;
        if (extra_record_array != 0 && write_file(extra_record_array, 28, extra_record_count, file) != *(s32 *)extra_count_address) {
            {
                char file_name_18[256];
                {
                    char file_type_18[256];
                    split_path(comp_stats_source, 0, 0, file_name_18, file_type_18);
                    print_to_text(message_text, error_format, version_text(), file_name_18, file_type_18, 0x18b1);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    return 1;
}

// fn_004aceb0 exact
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);

char *CompStats::add_club_record(Club *club)
{
    CompStats *self = this;
    if (club == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x18c9);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 old_capacity = self->club_record_capacity;
    if (self->club_record_count == old_capacity) {
        s32 club_record_capacity_2 = old_capacity + 2;
        self->club_record_capacity = club_record_capacity_2;
        s32 club_records_2 = resize_memory_block((s32)self->club_records, club_record_capacity_2 * 118);
        self->club_records = (char *)club_records_2;
        if (club_records_2 == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x18d7);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    s32 record = (s32)self->club_records + self->club_record_count * 118;
    memset((s32 *)record, 0, 118);
    *(s32 *)record = club->id;
    s32 club_record_count_2 = self->club_record_count;
    self->club_sort_stat = -2;
    self->club_record_count = club_record_count_2 + 1;
    self->restore_club_totals((ClubForm *)record);
    return (char *)record;
}

// fn_004ad030 exact
struct T {
    s32 add_player_record(s32, s32);  // fn_004ad030
};
extern "C" __declspec(noreturn) void exit_program(s32);  // fn_00945934
extern "C" s32 *memset(s32 *, s32, u32);

s32 T::add_player_record(s32 player, s32 club_index)
{
    if (player == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_stats_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1902);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 old_capacity = ((CompStats *)this)->player_record_capacity;
    if (((CompStats *)this)->player_record_count == old_capacity) {
        s32 player_record_capacity_2 = old_capacity + 22;
        ((CompStats *)this)->player_record_capacity = player_record_capacity_2;
        PlayerCompetitionTally *player_records_2 = (PlayerCompetitionTally *)resize_memory_block((s32)((CompStats *)this)->player_records, player_record_capacity_2 * 45);
        ((CompStats *)this)->player_records = player_records_2;
        if (player_records_2 == 0) {
            {
                char file_name_2[256];
                {
                    char file_type_2[256];
                    split_path(comp_stats_source, 0, 0, file_name_2, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x1910);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            shut_down_game();
            do_nothing_at_all();
            exit_program(-1);
        }
    }
    PlayerCompetitionTally *record = &((CompStats *)this)->player_records[((CompStats *)this)->player_record_count];
    memset((s32 *)record, 0, 45);
    record->player_id = ((Player *)player)->id;
    record->person_id = club_index;
    record->last_round_number = -1;
    s32 record_index = ((CompStats *)this)->player_record_count;
    ((CompStats *)this)->player_sort_stat = -2;
    ((CompStats *)this)->player_record_count = record_index + 1;
    return (s32)record;
}

// fn_004ad1a0 exact
s32 compare_club_records(ClubCompetitionTally *first, ClubCompetitionTally *second)
{
    if (sorting_stats->club_sort_stat != -1) {
        float first_value = sorting_stats->get_club_record_stat(first, sorting_stats->club_sort_stat);
        float second_value = sorting_stats->get_club_record_stat(second, sorting_stats->club_sort_stat);
        if (sorting_stats->club_sort_stat == 11) {
            if (first_value < second_value) {
                return -1;
            }
            if (first_value > second_value) {
                return 1;
            }
        } else {
            if (first_value < second_value) {
                return 1;
            }
            if (first_value > second_value) {
                return -1;
            }
        }
    }
    if (first->record_value > second->record_value) {
        return 1;
    }
    return first->record_value >= second->record_value ? 0 : -1;
}

// fn_004ad250 plays alone
#include "game.h"
#pragma optimize("p", on)

s32 compare_player_records(PlayerCompetitionTally *first, PlayerCompetitionTally *second)
{
    char unused[512];
    s32 second_key;
    s32 first_key;
    float second_value;
    double player_record_stat;
    float first_value;
    double club_record_stat;
    CompStats *sorting_stats_2;
    char *club_record;
    Club *club;
    CompStats *sorting_stats_3;
    char *club_record_2;
    Club *club_2;
    double club_record_stat_2;
    s8 player_sort_stat;
    float club_record_stat_3;
    CompStats *sorting_stats_4;
    char *club_record_3;
    Club *club_3;
    char *club_record_4;
    Club *club_4;
    float club_record_stat_4;
    CompStats *sorting_stats_5;
    s8 player_sort_stat_2;
    sorting_stats_5 = sorting_stats;
    player_sort_stat_2 = sorting_stats_5->player_sort_stat;
    if (player_sort_stat_2 != -1) {
        first_value = sorting_stats_5->get_player_record_stat(first, player_sort_stat_2);
        player_record_stat = sorting_stats->get_player_record_stat(second, sorting_stats->player_sort_stat);
        sorting_stats_3 = sorting_stats;
        second_value = player_record_stat;
        player_sort_stat = sorting_stats_3->player_sort_stat;
        if (player_sort_stat == 17) {
            club_4 = &clubs[first->club_id];
            if (club_4 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat_4 = 0.0;
            } else {
                club_record_4 = sorting_stats_3->find_club_record(club_4);
                if (club_record_4 != 0) {
                    club_record_stat_4 = sorting_stats_3->get_club_record_stat((ClubCompetitionTally *)club_record_4, 1);
                } else {
                    club_record_stat_4 = 0.0;
                }
            }
            if (sorting_stats->get_player_record_stat(first, 1) < club_record_stat_4 * 0.5) {
                first_value = 0.0;
            }
            sorting_stats_4 = sorting_stats;
            club_3 = &clubs[second->club_id];
            if (club_3 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat_3 = 0.0;
            } else {
                club_record_3 = sorting_stats_4->find_club_record(club_3);
                if (club_record_3 != 0) {
                    club_record_stat_3 = sorting_stats_4->get_club_record_stat((ClubCompetitionTally *)club_record_3, 1);
                } else {
                    club_record_stat_3 = 0.0;
                }
            }
            if (sorting_stats->get_player_record_stat(second, 1) < club_record_stat_3 * 0.5) {
                second_value = 0.0;
            }
        } else if (player_sort_stat == 13 || player_sort_stat == 14 || player_sort_stat == 15 || player_sort_stat == 16) {
            club_2 = &clubs[first->club_id];
            if (club_2 == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat_2 = 0.0;
            } else {
                club_record_2 = sorting_stats_3->find_club_record(club_2);
                if (club_record_2 != 0) {
                    club_record_stat_2 = sorting_stats_3->get_club_record_stat((ClubCompetitionTally *)club_record_2, 1);
                } else {
                    club_record_stat_2 = 0.0;
                }
            }
            if ((double)first->minutes_played < club_record_stat_2 * 35.0) {
                first_value = 0.0;
            }
            sorting_stats_2 = sorting_stats;
            club = &clubs[second->club_id];
            if (club == 0) {
                REPORT_ERROR(comp_stats_source, 2274);
                club_record_stat = 0.0;
            } else {
                club_record = sorting_stats_2->find_club_record(club);
                if (club_record != 0) {
                    club_record_stat = sorting_stats_2->get_club_record_stat((ClubCompetitionTally *)club_record, 1);
                } else {
                    club_record_stat = 0.0;
                }
            }
            if (!((double)second->minutes_played >= club_record_stat * 35.0)) {
                second_value = 0.0;
            }
        }
        if (sorting_stats->player_sort_stat == 18) {
            if (first_value < second_value) {
                return -1;
            }
            if (first_value > second_value) {
                return 1;
            }
        } else {
            if (first_value < second_value) {
                return 1;
            }
            if (first_value > second_value) {
                return -1;
            }
        }
    }
    first_key = first->player_id;
    second_key = second->player_id;
    if (first_key > second_key) {
        return 1;
    }
    return first_key >= second_key ? 0 : -1;
}

// fn_004ad680 exact
extern "C" s32 *memset(s32 *, s32, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 CompStats::update_most_titles_record()
{
    char unused[256];
    char unused_2[256];
    char *wins_by_club;
    s32 changed = 0;
    s32 previous_club = this->most_titles_club_id;
    here::sort_array((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    wins_by_club = allocate_object(club_count * 2);
    if (wins_by_club == 0) {
        REPORT_ERROR(comp_stats_source, 0x19db);
        return 0;
    }
    memset((s32 *)wins_by_club, 0, club_count * 2);
    s32 found_competition_entry = 0;
    s32 index = 0;
    if (competition_history_count > 0) {
        do {
            if (((WinnerHistoryEntry *)competition_history)[index].competition == this->comp->competition) {
                Club *club = ((WinnerHistoryEntry *)competition_history)[index].winner;
                if (club != 0) {
                    ((s16 *)wins_by_club)[club->id] += 1;
                    s16 most_titles = ((s16 *)wins_by_club)[club->id];
                    s8 most_titles_2 = this->most_titles;
                    if (most_titles_2 == -1 || most_titles > most_titles_2) {
                        this->most_titles = most_titles;
                        this->most_titles_club_id = club->id;
                        changed = club->id != previous_club;
                    }
                }
                found_competition_entry = 1;
            } else {
                if (found_competition_entry != 0) {
                    break;
                }
            }
            index++;
        } while (index < competition_history_count);
    }
    delete_object((s32)wins_by_club);
    return changed;
}

// fn_004ad7f0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 CompStats::update_best_rating_record()
{
    s32 *top_record;
    if (this->player_records == 0) {
        return 0;
    }
    if (this->player_sort_stat != 17) {
        if (this->club_sort_stat != -1) {
            this->club_sort_stat = -1;
            sorting_stats = this;
            here::sort_array((s32)this->club_records, this->club_record_count, 118, (u32)compare_club_records);
        }
        this->player_sort_stat = 17;
        sorting_stats = this;
        here::sort_array((s32)this->player_records, this->player_record_count, 45, (u32)compare_player_records);
    }
    top_record = (s32 *)this->player_records;
    this->best_rating = get_player_record_stat((PlayerCompetitionTally *)top_record, 17);
    this->field_434 = (s32)get_player_record_stat((PlayerCompetitionTally *)top_record, 1);
    fill_person_record(&persons[top_record[1]], (s32 *)((s32)this + 1052));
    this->field_435 = top_record[2];
    this->field_439 = 0;
    return 1;
}

// fn_004ad8c0 exact
u32 reset_record_book(RecordBook *book)
{
    char file_type[256];
    char file_name[256];
    if (book == 0) {
        split_path(comp_stats_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x1a84);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    *(s32 *)((s32)book + 393) = -0x40800000;
    book->most_titles_club_id = -1;
    book->most_titles = -1;
    book->most_team_points = -1;
    book->most_team_goals = -1;
    book->most_team_goals_conceded = -1;
    book->worst_team_yellow_cards = -1;
    book->highest_attendance = -1;
    book->lowest_attendance = -1;
    book->record_average_attendance = -1;
    book->biggest_win_competition_id = -1;
    book->highest_scoring_competition_id = -1;
    book->longest_winning_run = -1;
    book->longest_losing_run = -1;
    book->longest_unbeaten_run = -1;
    book->longest_winless_run = -1;
    book->top_scorer_goals = -1;
    book->most_goals_in_match = -1;
    book->most_assists = -1;
    book->most_man_of_match = -1;
    book->most_yellow_cards = -1;
    book->youngest_player_competition_id = -1;
    book->oldest_player_competition_id = -1;
    return 1;
}

// fn_004ad9c0 exact

u32 fill_record_news(s32 competition_id, RecordBook *book, s8 record_type, NewsObject *news)
{
    char unused[256];
    char unused_2[256];
    if (book == 0) {
        REPORT_ERROR(comp_stats_source, 0x1ab7);
        return 0;
    }
    if (news == 0) {
        REPORT_ERROR(comp_stats_source, 0x1abf);
        return 0;
    }
    s8 count = 1;
    news->set_value(0, competition_id);
    news->set_value(count++, record_type);
    u32 type_index = record_type - 1;
    switch ((s32)type_index) {
    case 0:
        news->set_value(count++, book->most_titles);
        news->set_value(count++, book->most_titles_club_id);
        return 1;
    case 1:
        news->set_value(count++, book->most_team_points);
        news->set_value(count++, book->most_team_points_club_id);
        news->set_value(count++, book->field_b);
        return 1;
    case 2:
        news->set_value(count++, book->most_team_goals);
        news->set_value(count++, book->most_team_goals_club_id);
        news->set_value(count++, book->field_13);
        return 1;
    case 3:
        news->set_value(count++, book->most_team_goals_conceded);
        news->set_value(count++, book->most_team_goals_conceded_club_id);
        news->set_value(count++, book->field_1b);
        return 1;
    case 4:
        news->set_value(count++, book->worst_team_yellow_cards);
        news->set_value(count++, book->worst_team_red_cards);
        news->set_value(count++, book->worst_team_yellow_cards_club_id);
        news->set_value(count++, book->field_23);
        return 1;
    case 5:
        news->set_value(count++, book->highest_attendance);
        write_match_record((ScoutReport *)((s32)book + 41), news, (u32)&count);
        return 1;
    case 6:
        news->set_value(count++, book->lowest_attendance);
        write_match_record((ScoutReport *)((s32)book + 76), news, (u32)&count);
        return 1;
    case 7:
        news->set_value(count++, book->record_average_attendance);
        news->set_value(count++, book->record_average_attendance_club_id);
        news->set_value(count++, book->record_average_attendance_year);
        return 1;
    case 8:
        write_match_record((ScoutReport *)((s32)book + 117), news, (u32)&count);
        return 1;
    case 9:
        write_match_record((ScoutReport *)((s32)book + 148), news, (u32)&count);
        return 1;
    case 10:
        write_spell_record((s32)&book->longest_winning_run, news, (u32)&count);
        news->set_value(count++, book->longest_winning_run_club_id);
        return 1;
    case 11:
        write_spell_record((s32)&book->longest_losing_run, news, (u32)&count);
        news->set_value(count++, book->longest_losing_run_club_id);
        return 1;
    case 12:
        write_spell_record((s32)&book->longest_unbeaten_run, news, (u32)&count);
        news->set_value(count++, book->longest_unbeaten_run_club_id);
        return 1;
    case 13:
        write_spell_record((s32)&book->longest_winless_run, news, (u32)&count);
        news->set_value(count++, book->longest_winless_run_club_id);
        return 1;
    case 14:
        news->set_value(count++, book->top_scorer_goals);
        write_person_record((Person *)&book->top_scorer_first_name, news, (u32)&count);
        news->set_value(count++, book->top_scorer_club_id);
        news->set_value(count++, book->field_130);
        return 1;
    case 15:
        news->set_value(count++, book->most_goals_in_match);
        write_person_record((Person *)&book->most_goals_in_match_first_name, news, (u32)&count);
        write_match_record((ScoutReport *)((s32)book + 331), news, (u32)&count);
        return 1;
    case 16:
        news->set_value(count++, book->most_assists);
        write_person_record((Person *)&book->most_assists_first_name, news, (u32)&count);
        news->set_value(count++, book->most_assists_club_id);
        news->set_value(count++, book->field_187);
        return 1;
    case 17:
        news->set_value(count++, (s32)(book->best_average_rating * 100.0f));
        write_person_record((Person *)&book->best_average_rating_first_name, news, (u32)&count);
        news->set_value(count++, book->best_average_rating_appearances);
        news->set_value(count++, book->best_average_rating_club_id);
        news->set_value(count++, book->field_1aa);
        return 1;
    case 18:
        news->set_value(count++, book->most_man_of_match);
        write_person_record((Person *)&book->most_man_of_match_first_name, news, (u32)&count);
        news->set_value(count++, book->most_man_of_match_club_id);
        news->set_value(count++, book->field_1c9);
        return 1;
    case 19:
        news->set_value(count++, book->most_yellow_cards);
        news->set_value(count++, book->most_red_cards);
        write_person_record((Person *)&book->most_yellow_cards_first_name, news, (u32)&count);
        news->set_value(count++, book->most_yellow_cards_club_id);
        news->set_value(count++, book->field_1e9);
        return 1;
    case 20:
        news->set_value(count++, book->field_1eb);
        news->set_value(count++, book->field_1ed);
        write_person_record((Person *)&book->youngest_player_first_name, news, (u32)&count);
        write_match_record((ScoutReport *)((s32)book + 523), news, (u32)&count);
        return 1;
    case 21:
        news->set_value(count++, book->field_22a);
        news->set_value(count++, book->field_22c);
        write_person_record((Person *)&book->oldest_player_first_name, news, (u32)&count);
        write_match_record((ScoutReport *)((s32)book + 586), news, (u32)&count);
        return 1;
    default:
        REPORT_ERROR(comp_stats_source, 0x1bc0);
        return 0;
    }
    left_button_down = 0;
    return 0;
}
