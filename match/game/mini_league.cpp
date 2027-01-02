// mini_league.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007664c0 exact
void MiniLeague::save_extra_data(char *file)
{
    write_file((s32)this + 178, 8, 1, file);
    write_file((s32)&this->fixture_data, 2, 1, file);
}

// fn_00766500 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct MiniLeagueObject : LeagueObject {  // fn_00766500_007668f0
    u8 gap_4[0xea];
    Date m_ee;
    MiniLeagueObject(u16, u32, u32, u32, u8, u8, u32, u32, u16, u8, u16);
    virtual ~MiniLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00766cf0
    virtual void save_start_date();  // fn_00766d90
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00766970
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00766db0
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

MiniLeagueObject::MiniLeagueObject(u16 count_arg, u32 clubs_arg, u32 league_arg, u32 date_arg, u8 first_arg, u8 second_arg, u32 first_four_arg, u32 second_four_arg, u16 year_arg, u8 mode_arg, u16 last_arg)
    : LeagueObject()
{
    League *self = (League *)this;
    s32 i;
    u32 source = first_four_arg;
    self->team_count = (u16)(u32)count_arg;
    self->competition = (Competition *)league_arg;
    self->points_for_win = (u8)(u32)first_arg;
    self->points_for_draw = (u8)(u32)second_arg;
    self->fixture_priority = 1;
    for (i = 0; i < 4; ++i) {
        *(u8 *)((u32)self + i + 0xc5) = *(u8 *)(source + i);
    }
    source = second_four_arg;
    for (i = 0; i < 4; ++i) {
        *(u8 *)((u32)self + i + 0xbe) = *(u8 *)(source + i);
    }
    self->year = (u16)(u32)year_arg;
    self->team_label_kind = (u8)(u32)mode_arg;
    self->current_stage = (Club *)0xffffffffu;
    self->lower_division_id = 0xffffffffu;
    self->higher_division_id = 0xffffffffu;
    self->group_index = -1;
    self->stage = 0;
    self->stage_type = 2;
    self->competition_name_id = 0;
    self->match_rule_flags = (u16)(u32)last_arg;
    ((ClubRecords2 *)&self->entry_list)->copy_date((Date *)date_arg);
    u32 clubs = clubs_arg;
    self->table_rule_flags = 0;
    u32 pointer = *(u32 *)clubs;
    pointer = *(u32 *)(pointer + 0x69);
    if (pointer != 0) {
        self->host_stadium_id = *(u32 *)pointer;
    } else {
        self->host_stadium_id = 0xffffffffu;
    }
    self->substitutes_named = 9;
    self->substitutes_allowed = 9;
    self->times_played = 1;
    self->field_db = 0;
    self->top_zone_places = 0;
    self->second_zone_places = 0;
    self->lower_zone_places = 0;
    self->relegation_places = 0;
    self->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(0xffffffffu, (s32)&self->round_count, (s32)&self->competition_name_id, 0);
    if (self->create_table(clubs) == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(mini_league_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x56);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (self->make_fixture_list() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(mini_league_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5c);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (self->sort_table(0) == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(mini_league_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x63);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *new_stats = (CompStats *)new CompetitionStatsObject((u32)self);
    self->stats = new_stats;
    if (new_stats == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(mini_league_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x6a);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->rank_entrants();
}

// fn_007667e0 exact
MiniLeague *MiniLeague::delete_this(u32 flags)
{
    MiniLeague *self = this;
    self->free_mini_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00766800 exact
struct cm_seh_frame {
    void *prev;
    void *handler;
    u32 state;
};
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct StoredMiniLeagueObject : LeagueObject {  // fn_00766800_007668f0
    u8 gap_4[0xea];
    Date m_ee;
    StoredMiniLeagueObject(u32);
    virtual ~StoredMiniLeagueObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00766cf0
    virtual void save_start_date();  // fn_00766d90
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00766970
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00766db0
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

StoredMiniLeagueObject::StoredMiniLeagueObject(u32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u32 scratch[129];
    self->team_count = 4;
    self->round_count = 3;
    self->competition = (Competition *)competition;
    if (self->load_stored_league(1) == 0u) {
        {
            char file_name[256];
            char file_type[256];
            split_path(mini_league_source, (char *)0u, (char *)0u, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x85u);
            show_message(error_title, message_text, 0);
            left_button_down = 0u;
        }
    }
}

// fn_007668f0 exact
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
struct Blank { u8 body[1]; Blank() {} ~Blank() {} };
#pragma pack(push, 1)
struct fn_007668f0 : LeagueBase {
    u8 gap_4[0xea];
    Blank m_ee;
    virtual ~fn_007668f0();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00766cf0
    virtual void save_start_date();  // fn_00766d90
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void do_nothing_at_all_12();  // fn_005a8f60_12
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00766970
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00766db0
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

fn_007668f0::~fn_007668f0()
{
    League *self = (League *)this;
    u8 frame[4];
    CompStats *match_list;
    char *round_data;
    self->free_table(0);
    round_data = (char *)self->fixture_list;
    if (round_data != 0) {
        free_memory((s32)round_data);
    }
    match_list = self->stats;
    if (match_list != 0) {
        ((T *)match_list)->destroy_competition_stats();
        delete_object((s32)match_list);
    }
}

// fn_00766970 plays alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 mini_league_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
void show_message(s32, s32, s32);  // fn_005e8290
void set_round_draw(s32, s32, s32, s32, s32, s32, s32);  // fn_0068a1c0
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 allocate(s32);  // fn_00944e46
struct Plain {
    s16 day, year;
    s32 leap;
    Plain add_days_to_date(s32);  // fn_0054c5b0
};
struct T {
    Date copy_date(s32);  // fn_00417c10
    s32 weekday();  // fn_0054a3f0
    Date add_days_to_date(s32);  // fn_0054c5b0
    u32 get_round_schedule(s8, s32, s32, s32);  // fn_00766970
};

u32 T::get_round_schedule(s8 round, s32 stage_count, s32 first_stage, s32 has_replays)  // fn_00766970
{
    MiniLeague *self = (MiniLeague *)((s32)this);
    s32 rounds;
    if (round == -1) {
        if (has_replays != 0) {
            *(s32 *)has_replays = 1;
        }
        *(s16 *)stage_count = 3;
        *(s16 *)first_stage = 0;
        rounds = allocate(195);
        if (rounds == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                split_path((u32)mini_league_source, rounds, rounds, (s32)file_name, (s32)file_type);
                print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 182);
                show_message((u32)error_title, (u32)message_text, rounds);
                *(s32 *)left_button_down = rounds;
            }
        } else {
            s32 date_low = self->start_date;
            s32 date_high = self->field_f2;
            Date date = *(Date *)(s32 *)((s32)self + 238);
            *(s16 *)rounds = date_low;
            *(s16 *)(rounds + 2) = *(s16 *)((u8 *)&date + 2) - self->year;
            *(s8 *)(rounds + 4) = 1;
            *(s32 *)(rounds + 61) = 1;
            set_round_draw(rounds, 0, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_draw(rounds, 0, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_draw(rounds, 0, 2, -1, -1, -1, 0);
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_days_to_date(1)));
            *(s16 *)(rounds + 65) = *(s16 *)&date;
            *(s16 *)(rounds + 67) = *(s16 *)((u8 *)&date + 2) - self->year;
            *(s8 *)(rounds + 69) = 1;
            *(s32 *)(rounds + 126) = 1;
            set_round_draw(rounds, 1, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_draw(rounds, 1, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_draw(rounds, 1, 2, -1, -1, -1, 0);
            ((T *)(u32)(u8 *)&date)->copy_date((u32)&(((Plain *)(u32)(u8 *)&date)->add_days_to_date(1)));
            *(s16 *)(rounds + 130) = *(s16 *)&date;
            s16 year_offset = *(s16 *)((u8 *)&date + 2) - self->year;
            *(s8 *)(rounds + 134) = 1;
            *(s16 *)(rounds + 132) = year_offset;
            *(s32 *)(rounds + 191) = 1;
            set_round_draw(rounds, 2, 0, ((T *)(u32)(u8 *)&date)->weekday(), 2, 3, 16);
            set_round_draw(rounds, 2, 1, ((T *)(u32)(u8 *)&date)->weekday(), 1, 3, 16);
            set_round_draw(rounds, 2, 2, -1, -1, -1, 0);
            return rounds;
        }
    }
    rounds = 0;
    return rounds;
}

// fn_00766bf0 exact
u32 League::create_table(s32 club_ids)
{
    char unused[256];
    char unused_2[256];
    Club *club;
    char *table;
    table = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry4 *)table;
    if (table == 0) {
        REPORT_ERROR(mini_league_source, 238);
        return 0;
    }
    s8 i = 0;
    if (this->team_count > 0) {
        do {
            if (club_ids != 0) {
                club = (Club *)((s32 *)club_ids)[i];
                set_table_entry(i, club, 0, 0);
            } else {
                set_table_entry(i, 0, 0, 0);
            }
            i++;
        } while (i < this->team_count);
    }
    return 1;
}

// fn_00766cf0 exact
s32 MiniLeague::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    if (read_file((s32)&this->start_date, 8, 1, file) != 1) {
        REPORT_ERROR(mini_league_source, 278);
        return 0;
    }
    return 1;
}

// fn_00766d90 exact
void MiniLeague::save_start_date(char *file)
{
    write_file((s32)&this->start_date, 8, 1, file);
}

// fn_00766db0 exact
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));

u32 MiniLeague::set_up_rules()
{
    MiniLeague *self = this;
    u32 table = self->field_0;
    self->field_db = 0;
    self->field_be = 0;
    self->field_bf = 0;
    self->field_c0 = 0;
    self->field_c1 = 0;
    self->field_49 = 9;
    self->field_4a = 9;
    self->field_3c = 1;
    u32 target = *(u32 *)(table + 0x3c);
    u32 built_fixture_data = ((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0xa9, (u32)self + 0x3a, 0);
    self->fixture_data = built_fixture_data;
    return 1;
}

// fn_00766e10 plays
struct TeamAwardObject { virtual ~TeamAwardObject(); TeamAwardObject(s32, s32, s32, s32, s32, s32, s32, s32); };  // fn_00412e40_00412ef0
#pragma pack(push, 1)
struct MonthlyAwardObject : TeamAwardObject {  // fn_00766e10_00766f40
    MonthlyAwardObject(s32, s32, s32, s32, s32, s32, s8, u16, s8, u16, s32, s32);
    virtual ~MonthlyAwardObject();
    virtual void save_winners();  // fn_00767070
    virtual void do_nothing();  // fn_005a53c0
    virtual void format_award_news();  // fn_00767580
};
#pragma pack(pop)
void before() {}

MonthlyAwardObject::MonthlyAwardObject(s32 first_setting, s32 second_setting, s32 third_setting, s32 fourth_setting, s32 fifth_setting, s32 sixth_setting, s8 start_month, u16 start_year, s8 end_month, u16 end_year, s32 file, s32 last_setting)
    : TeamAwardObject(first_setting, second_setting, third_setting, fourth_setting, fifth_setting, sixth_setting, file, last_setting)
{
    MonthAward *self = (MonthAward *)this;
    u8 frame[4];
    s8 next_count;
    self->field_4 = 2;
    self->winner_count = 0;
    do {
        *(s8 *)(self->winner_count * 11 + (s32)self + 37) = start_month;
        *(s16 *)(self->winner_count * 11 + (s32)self + 38) = start_year;
        *(s32 *)(self->winner_count * 11 + (s32)self + 29) = -1;
        *(s32 *)(self->winner_count * 11 + (s32)self + 33) = -1;
        next_count = self->winner_count + 1;
        start_month++;
        self->winner_count = next_count;
        if (start_month > 11) {
            start_month = 0;
            start_year++;
        }
        if (start_year == end_year) {
            if (start_month <= end_month) {
                if (start_year > end_year) {
                    break;
                }
            } else {
                break;
            }
        } else if (start_year > end_year) {
            break;
        }
    } while (next_count < 12);
    if (file != 0) {
        self->load_winners((char *)file);
    }
}
