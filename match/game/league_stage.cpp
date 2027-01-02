// league_stage.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0068afb0 exact
s32 compare_rating_descending(s32 left, s32 right)
{
    return *(s16 *)(*(s32 *)right + 128) - *(s16 *)(*(s32 *)left + 128);
}

// fn_0068afd0 exact
s32 compare_score_descending(s32 left, s32 right)
{
    return *(s16 *)(right + 10) - *(s16 *)(left + 10);
}

// fn_0068aff0 exact
s32 Date::find_club_ids_by_name(s32 stage, s32 day, s32 month, s32 year, char *first_name, char *second_name)
{
    s32 date_value = set_day_month_year(day, month, year, -1);
    *(s32 *)((s32)this + 12) = -1;
    *(s32 *)(this + 1) = -1;
    s32 index = 0;
    if (((KnockoutStage *)stage)->team_count > 0) {
        do {
            if (strcmp(get_club_short_name(((KnockoutStage *)stage)->stage_teams[index].club), first_name) == 0) {
                *(s32 *)(this + 1) = ((KnockoutStage *)stage)->stage_teams[index].club->id;
            }
            if (strcmp(get_club_short_name(((KnockoutStage *)stage)->stage_teams[index].club), second_name) == 0) {
                *(s32 *)((s32)this + 12) = ((KnockoutStage *)stage)->stage_teams[index].club->id;
            }
            if (*(s32 *)(this + 1) != -1 && *(s32 *)((s32)this + 12) != -1) {
                return -1;
            }
            index++;
        } while (index < ((KnockoutStage *)stage)->team_count);
        return index;
    }
    return date_value;
}

// fn_0068b100 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct LeagueStageObject : LeagueObject {  // fn_0068b100_0068b6a0
    LeagueStageObject(s32, s16, s32, s16, s32, s32, s16, s8, s8, s8, s32, s32, s16, s8, s16, s8, s8, s16, s16, s16, s32, s8);
    virtual ~LeagueStageObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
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
    virtual void set_up_rules_league();  // fn_006826f0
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

LeagueStageObject::LeagueStageObject(s32 source, s16 team_count, s32 clubs_2, s16 meetings, s32 competition, s32 round_dates, s16 round_total, s8 value, s8 points_for_draw_2, s8 value_3, s32 flags_a, s32 flags_b, s16 year_offset, s8 group_index_2, s16 competition_name_id_2, s8 value_6, s8 value_7, s16 value_8, s16 value_9, s16 matches_per_team_2, s32 prize_pool_2, s8 value_12)
    : LeagueObject()
{
    u8 frame[4];
    char *allocate_2;
    char *allocate_3;
    ((League *)this)->team_count = team_count;
    ((League *)this)->times_played = meetings;
    ((League *)this)->competition = (Competition *)competition;
    ((League *)this)->round_count = round_total;
    ((League *)this)->points_for_win = value;
    ((League *)this)->points_for_draw = points_for_draw_2;
    ((League *)this)->fixture_priority = value_3;
    ((League *)this)->importance_rating = value_6;
    for (s32 i = 0; i < 4; i++) {
        *(s8 *)(i + (s32)this + 197) = *(s8 *)(i + flags_a);
    }
    for (s32 j = 0; j < 4; j++) {
        *(s8 *)(j + (s32)this + 190) = *(s8 *)(j + flags_b);
    }
    ((League *)this)->year = year_offset;
    ((League *)this)->current_stage = (Club *)-1;
    ((League *)this)->stage = (char *)-1;
    ((League *)this)->lower_division_id = -1;
    ((League *)this)->higher_division_id = -1;
    ((League *)this)->group_index = group_index_2;
    ((League *)this)->team_label_kind = value_7;
    ((League *)this)->competition_name_id = competition_name_id_2;
    ((League *)this)->stage_type = 2;
    ((League *)this)->match_rule_flags = value_8;
    ((League *)this)->table_rule_flags = value_9;
    ((League *)this)->matches_per_team = matches_per_team_2;
    ((League *)this)->substitutes_named = *(s8 *)(source + 73);
    ((League *)this)->substitutes_allowed = *(s8 *)(source + 74);
    ((League *)this)->prize_pool = (char *)prize_pool_2;
    ((League *)this)->prize_payout_mode = value_12;
    if (round_dates != 0) {
        allocate_3 = (char *)allocate(((League *)this)->round_count * 65);
        ((League *)this)->fixture_list = (LeagueFixtureDate *)allocate_3;
        if (allocate_3 == 0) {
            REPORT_ERROR(league_stage_source, 96);
            return;
        }
        memcpy((s32 *)allocate_3, (s32 *)round_dates, ((League *)this)->round_count * 65);
    } else {
        ((League *)this)->fixture_list = 0;
    }
    allocate_2 = (char *)allocate(((League *)this)->team_count * 59);
    ((League *)this)->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(league_stage_source, 111);
        return;
    }
    s32 team_total = ((League *)this)->team_count;
    s8 slot = 0;
    if (team_total > 0) {
        do {
            if (clubs_2 != 0) {
                ((League *)this)->set_table_entry(slot, (Club *)((s32 *)clubs_2)[slot], 0, 0);
            } else {
                ((League *)this)->set_table_entry(slot, 0, 0, 0);
            }
            slot++;
        } while (slot < team_total);
    }
    if (((League *)this)->fixture_list != 0) {
        s32 fixtures = ((League *)this)->make_fixture_list();
        if (fixtures == 0) {
            REPORT_ERROR(league_stage_source, 127);
            return;
        }
    } else {
        LeagueFixtureDate *allocate_4 = (LeagueFixtureDate *)allocate(65);
        ((League *)this)->fixture_list = allocate_4;
        if (allocate_4 == 0) {
            REPORT_ERROR(league_stage_source, 138);
            return;
        }
        allocate_4->day = game_date.day;
        ((League *)this)->fixture_list->year_offset = game_year - ((League *)this)->year;
        ((League *)this)->fixture_list->slot_kind = 0;
        ((League *)this)->round_count = 1;
    }
    ((League *)this)->sort_table(0);
}

// fn_0068b4d0 exact
LeagueStage *LeagueStage::delete_this(u32 flags)
{
    LeagueStage *self = this;
    self->destroy_league_stage();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0068b4f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EmptyLeagueStageObject : LeagueObject {  // fn_0068b4f0_0068b6a0
    EmptyLeagueStageObject(u32, s16);
    virtual ~EmptyLeagueStageObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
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
    virtual void set_up_rules_league();  // fn_006826f0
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

EmptyLeagueStageObject::EmptyLeagueStageObject(u32 count, s16 rounds)
    : LeagueObject()
{
    League *self = (League *)this;
    count = (u32)(s32)(s16)count;
    LeagueFixtureDate *allocated = (LeagueFixtureDate *)allocate(count * 59u);
    self->table_entries = (LeagueTableEntry4 *)allocated;
    if (allocated == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(league_stage_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0xa6);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (rounds > 0) {
        allocated = (LeagueFixtureDate *)allocate((u32)(s32)rounds * 65u);
        self->fixture_list = allocated;
        if (allocated == 0) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(league_stage_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0xaf);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            return;
        }
    }
    allocated = (LeagueFixtureDate *)allocate(65);
    self->fixture_list = allocated;
    if (allocated == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(league_stage_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0xba);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    allocated->day = (u16)(u32)*(u16 *)&game_date;
    u32 current_year = (u16)game_year;
    current_year = (u16)(current_year - (u32)self->year);
    self->fixture_list->year_offset = (u16)current_year;
    self->fixture_list->slot_kind = 0;
}

// fn_0068b6a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct LeagueStageBase : LeagueBase {  // fn_0068b6a0
    virtual ~LeagueStageBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season();  // fn_00682760
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00682650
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
    virtual void set_up_rules_league();  // fn_006826f0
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

LeagueStageBase::~LeagueStageBase()
{
    LeagueStage *self = (LeagueStage *)((u32)this);
    ((League *)(s32)self)->free_table(0);
    u32 value = (u32)self->rounds;
    if (value) {
        free_memory(value);
    }
    value = (u32)self->average_table;
    if (value) {
        free_memory(value);
        *(u32 *)((s32)self + 0x18) = 0;
    }
}

// fn_0068b720 exact
namespace here {
    void shut_down_game();  // fn_005cc7d0
    void show_message(s32, s32, s32);  // fn_005e8290
    void print_to_text(s32, s32, ...);  // fn_00944c9f
    __declspec(noreturn) void exit_program(s32);  // fn_00945934
}

struct T {
    s32 load_stored_league(s32);  // fn_0068b720
};

s32 T::load_stored_league(s32 file)  // fn_0068b720
{
    s32 has_head_to_head;
    s32 has_match_history;
    s32 competition_index;
    u8 unused[256];
    u8 unused_2[256];
    s32 i;
    s32 j;
    s32 club_row_offset;
    s32 history_row_offset;
    s32 k;
    s32 memory;
    if (read_file(((s32)this) + 225, 1, 1, (char *)file) != 1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name), (char *)((s32)file_type));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name, file_type, 255);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 40, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_1), (char *)((s32)file_type_2));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_1, file_type_2, 261);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 221, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_3), (char *)((s32)file_type_4));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_3, file_type_4, 267);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 167, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_5), (char *)((s32)file_type_6));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_5, file_type_6, 273);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 81, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_7), (char *)((s32)file_type_8));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_7, file_type_8, 279);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 73, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_9[256];
            u8 file_type_10[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_9), (char *)((s32)file_type_10));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_9, file_type_10, 285);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 74, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_11[256];
            u8 file_type_12[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_11), (char *)((s32)file_type_12));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_11, file_type_12, 291);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 60, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_13[256];
            u8 file_type_14[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_13), (char *)((s32)file_type_14));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_13, file_type_14, 297);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 62, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_15[256];
            u8 file_type_16[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_15), (char *)((s32)file_type_16));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_15, file_type_16, 303);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 64, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_17[256];
            u8 file_type_18[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_17), (char *)((s32)file_type_18));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_17, file_type_18, 309);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 67, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_19[256];
            u8 file_type_20[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_19), (char *)((s32)file_type_20));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_19, file_type_20, 316);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 66, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_21[256];
            u8 file_type_22[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_21), (char *)((s32)file_type_22));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_21, file_type_22, 323);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    read_file(((s32)this) + 58, 2, 1, (char *)file);
    if (read_file((u32)&competition_index, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_23[256];
            u8 file_type_24[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_23), (char *)((s32)file_type_24));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_23, file_type_24, 337);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (*&competition_index != -1) {
        ((LeagueStage *)this)->competition = *&competition_index * 107 + *(s32 *)&competitions;
    } else {
        ((LeagueStage *)this)->competition = 0;
    }
    if (read_file(((s32)this) + 169, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_25[256];
            u8 file_type_26[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_25), (char *)((s32)file_type_26));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_25, file_type_26, 352);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 194, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_27[256];
            u8 file_type_28[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_27), (char *)((s32)file_type_28));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_27, file_type_28, 359);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 195, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_29[256];
            u8 file_type_30[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_29), (char *)((s32)file_type_30));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_29, file_type_30, 366);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 196, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_31[256];
            u8 file_type_32[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_31), (char *)((s32)file_type_32));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_31, file_type_32, 373);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 197, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_33[256];
            u8 file_type_34[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_33), (char *)((s32)file_type_34));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_33, file_type_34, 380);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 190, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_35[256];
            u8 file_type_36[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_35), (char *)((s32)file_type_36));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_35, file_type_36, 387);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 217, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_37[256];
            u8 file_type_38[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_37), (char *)((s32)file_type_38));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_37, file_type_38, 394);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 219, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_39[256];
            u8 file_type_40[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_39), (char *)((s32)file_type_40));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_39, file_type_40, 401);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 171, 2, 1, (char *)file) != 1) {
        {
            u8 file_name_41[256];
            u8 file_type_42[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_41), (char *)((s32)file_type_42));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_41, file_type_42, 408);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 28, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_43[256];
            u8 file_type_44[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_43), (char *)((s32)file_type_44));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_43, file_type_44, 415);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 32, 4, 1, (char *)file) != 1) {
        {
            u8 file_name_45[256];
            u8 file_type_46[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_45), (char *)((s32)file_type_46));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_45, file_type_46, 422);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file(((s32)this) + 68, 1, 1, (char *)file) != 1) {
        {
            u8 file_name_47[256];
            u8 file_type_48[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_47), (char *)((s32)file_type_48));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_47, file_type_48, 429);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    if (read_file((s32)((LeagueStage *)this)->rounds, 65, ((LeagueStage *)this)->round_count, (char *)file) != ((LeagueStage *)this)->round_count) {
        {
            u8 file_name_49[256];
            u8 file_type_50[256];
            split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_49), (char *)((s32)file_type_50));
            here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_49, file_type_50, 436);
            here::show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)&left_button_down = 0;
        }
        here::shut_down_game();
        do_nothing_at_all();
        here::exit_program(-1);
    }
    read_file(((s32)this) + 24, 4, 1, (char *)file);
    read_file(((s32)this) + 52, 2, 1, (char *)file);
    if ((s32)((LeagueStage *)this)->average_table != 0 && ((LeagueStage *)this)->average_count != 0) {
        memory = allocate(((LeagueStage *)this)->average_count * 19);
        *(s32 *)(((s32)this) + 24) = memory;
        read_file(memory, 19, ((LeagueStage *)this)->average_count, (char *)file);
    }
    if (((LeagueStage *)this)->team_count != 0) {
        if (read_file((s32)((LeagueStage *)this)->table, 59, ((LeagueStage *)this)->team_count, (char *)file) != ((LeagueStage *)this)->team_count) {
            {
                u8 file_name_51[256];
                u8 file_type_52[256];
                split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_51), (char *)((s32)file_type_52));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_51, file_type_52, 460);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        if (read_file((u32)&has_head_to_head, 4, 1, (char *)file) != 1) {
            {
                u8 file_name_53[256];
                u8 file_type_54[256];
                split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_53), (char *)((s32)file_type_54));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_53, file_type_54, 468);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            here::shut_down_game();
            do_nothing_at_all();
            here::exit_program(-1);
        }
        for (k = 0; k < ((LeagueStage *)this)->team_count; k++) {
            if (*&has_head_to_head != 0) {
                ((Row59_404 *)(k * 59 + (s32)((LeagueStage *)this)->table))->head_to_head = allocate((((LeagueStage *)this)->team_count - 1) * 14);
                if (((Row59_404 *)(k * 59 + (s32)((LeagueStage *)this)->table))->head_to_head == 0) {
                    {
                        u8 file_name_55[256];
                        u8 file_type_56[256];
                        split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_55), (char *)((s32)file_type_56));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_55, file_type_56, 482);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    return 0;
                }
                if (read_file(((Row59_404 *)(k * 59 + (s32)((LeagueStage *)this)->table))->head_to_head, 14, ((LeagueStage *)this)->team_count - 1, (char *)file) != ((LeagueStage *)this)->team_count - 1) {
                    {
                        u8 file_name_57[256];
                        u8 file_type_58[256];
                        split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_57), (char *)((s32)file_type_58));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_57, file_type_58, 491);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    return 0;
                }
            } else {
                ((Row59_404 *)(k * 59 + (s32)((LeagueStage *)this)->table))->head_to_head = 0;
            }
        }
        if (read_file((u32)&has_match_history, 4, 1, (char *)file) != 1) {
            {
                u8 file_name_59[256];
                u8 file_type_60[256];
                split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_59), (char *)((s32)file_type_60));
                here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_59, file_type_60, 503);
                here::show_message((u32)error_title, (u32)message_text, 0);
                *(s32 *)&left_button_down = 0;
            }
            return 0;
        }
        if (((LeagueStage *)this)->matches_per_team == -1) {
            ((LeagueStage *)this)->matches_per_team = (((LeagueStage *)this)->team_count - 1) * ((LeagueStage *)this)->field_3c;
        }
        if (*&has_match_history != 0) {
            for (i = 0; i < ((LeagueStage *)this)->team_count; i++) {
                history_row_offset = i * 59;
                *(s32 *)(history_row_offset + (s32)((LeagueStage *)this)->table + 9) = allocate(((LeagueStage *)this)->matches_per_team);
                if (*(s32 *)(history_row_offset + (s32)((LeagueStage *)this)->table + 9) == 0) {
                    {
                        u8 file_name_61[256];
                        u8 file_type_62[256];
                        split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_61), (char *)((s32)file_type_62));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_61, file_type_62, 524);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    return 0;
                }
                if (read_file(*(s32 *)(history_row_offset + (s32)((LeagueStage *)this)->table + 9), ((LeagueStage *)this)->matches_per_team, 1, (char *)file) != 1) {
                    {
                        u8 file_name_63[256];
                        u8 file_type_64[256];
                        split_path((char *)((u32)league_stage_source), (char *)0, (char *)0, (char *)((s32)file_name_63), (char *)((s32)file_type_64));
                        here::print_to_text((u32)message_text, (u32)error_format, (s32)version_text(), file_name_63, file_type_64, 533);
                        here::show_message((u32)error_title, (u32)message_text, 0);
                        *(s32 *)&left_button_down = 0;
                    }
                    return 0;
                }
            }
        } else {
            for (i = 0; i < ((LeagueStage *)this)->team_count; i++) {
                ((Row59_404 *)(i * 59 + (s32)((LeagueStage *)this)->table))->field_9 = 0;
            }
        }
        for (i = 0; i < ((LeagueStage *)this)->team_count; i++) {
            club_row_offset = i * 59;
            if (*(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table) != -1) {
                *(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table) = *(s32 *)&clubs + *(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table) * 581;
            } else {
                *(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table) = 0;
            }
            if (((LeagueStage *)this)->table->head_to_head != 0) {
                for (j = 0; j < ((LeagueStage *)this)->team_count - 1; j++) {
                    if (*(s32 *)(*(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table + 5) + j * 14) != -1) {
                        *(s32 *)(*(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table + 5) + j * 14) = *(s32 *)&clubs + *(s32 *)(*(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table + 5) + j * 14) * 581;
                    } else {
                        *(s32 *)(*(s32 *)(club_row_offset + (s32)((LeagueStage *)this)->table + 5) + j * 14) = 0;
                    }
                }
            }
        }
    }
L109_l:;
    ;
    return 1;
}

// fn_0068ca40 plays
#pragma pack(1)

void LeagueStage::save_stored_league(char *file)
{
    struct Frame {
        s32 has_match_history;
        s32 has_head_to_head;
        u8 unused[4];
        s32 part_c;
        u8 unused_2[512];
    } frame;
    char *table;
    char *averages;
    char *competition;
    char *rounds;
    rounds = this->rounds;
    frame.part_c = -1;
    frame.has_head_to_head = 0;
    frame.has_match_history = 0;
    if (rounds == 0 || this->table == 0) {
        REPORT_ERROR(league_stage_source, 601);
    } else {
        write_file((s32)this + 225, 1, 1, file);
        write_file((s32)this + 40, 4, 1, file);
        write_file((s32)this + 221, 4, 1, file);
        write_file((s32)&this->matches_per_team, 2, 1, file);
        write_file((s32)this + 81, 1, 1, file);
        write_file((s32)this + 73, 1, 1, file);
        write_file((s32)this + 74, 1, 1, file);
        write_file((s32)&this->field_3c, 2, 1, file);
        s32 team_count_field = (s32)&this->team_count;
        write_file(team_count_field, 2, 1, file);
        write_file((s32)this + 64, 2, 1, file);
        write_file((s32)this + 67, 1, 1, file);
        write_file((s32)this + 66, 1, 1, file);
        write_file((s32)this + 58, 2, 1, file);
        competition = (char *)this->competition;
        if (competition == 0) {
            REPORT_ERROR(league_stage_source, 630);
            write_file((u32)&frame.part_c, 4, 1, file);
        } else {
            write_file((s32)competition, 4, 1, file);
        }
        s32 round_count_field = (s32)&this->round_count;
        write_file(round_count_field, 2, 1, file);
        write_file((s32)this + 194, 1, 1, file);
        write_file((s32)this + 195, 1, 1, file);
        write_file((s32)this + 196, 1, 1, file);
        write_file((s32)this + 197, 4, 1, file);
        write_file((s32)(this + 1), 4, 1, file);
        write_file((s32)this + 217, 2, 1, file);
        write_file((s32)this + 219, 2, 1, file);
        write_file((s32)this + 171, 2, 1, file);
        write_file((s32)this + 28, 4, 1, file);
        write_file((s32)this + 32, 4, 1, file);
        write_file((s32)this + 68, 1, 1, file);
        write_file((s32)this->rounds, 65, *(s16 *)round_count_field, file);
        s32 average_table_field = (s32)&this->average_table;
        write_file(average_table_field, 4, 1, file);
        write_file((s32)&this->average_count, 2, 1, file);
        averages = (char *)*(s32 *)average_table_field;
        if (averages != 0) {
            write_file((s32)averages, 19, this->average_count, file);
        }
        if (*(s16 *)team_count_field > 0) {
            s32 team_index = 0;
            do {
                s32 row_club_slot = (s32)&this->table[team_index];
                s32 row_club = *(s32 *)row_club_slot;
                if (row_club != 0) {
                    *(s32 *)row_club_slot = *(s32 *)row_club;
                } else {
                    *(s32 *)row_club_slot = -1;
                }
                if (this->table->head_to_head != 0) {
                    s32 opponent_total = *(s16 *)team_count_field - 1;
                    s32 opponent_index = 0;
                    frame.has_head_to_head = 1;
                    if (opponent_total > 0) {
                        do {
                            s32 head_to_head_entries = this->table[team_index].head_to_head;
                            s32 head_to_head_slot = head_to_head_entries + opponent_index * 14;
                            s32 opponent_club = *(s32 *)(head_to_head_entries + opponent_index * 14);
                            if (opponent_club != 0) {
                                *(s32 *)head_to_head_slot = *(s32 *)opponent_club;
                            } else {
                                *(s32 *)head_to_head_slot = -1;
                            }
                            opponent_index++;
                        } while (opponent_index < *(s16 *)team_count_field - 1);
                    }
                }
                team_index++;
            } while (team_index < *(s16 *)team_count_field);
            write_file((s32)this->table, 59, *(s16 *)team_count_field, file);
            write_file((u32)&frame.has_head_to_head, 4, 1, file);
            if (frame.has_head_to_head != 0) {
                s32 team_total = *(s16 *)team_count_field;
                s32 head_row = 0;
                if (team_total > 0) {
                    do {
                        write_file(this->table[head_row].head_to_head, 14, team_total - 1, file);
                        team_total = *(s16 *)team_count_field;
                        head_row++;
                    } while (head_row < team_total);
                }
            }
            if (this->table->field_9 != 0) {
                if (this->matches_per_team == -1) {
                    this->matches_per_team = (*(s16 *)team_count_field - 1) * this->field_3c;
                }
                frame.has_match_history = 1;
                write_file((u32)&frame.has_match_history, 4, 1, file);
                for (s32 i = 0; i < *(s16 *)team_count_field; i++) {
                    write_file(this->table[i].field_9, this->matches_per_team, 1, file);
                }
            } else {
                write_file((u32)&frame.has_match_history, 4, 1, file);
            }
            s32 row_offset = 0;
            if (*(s16 *)team_count_field > 0) {
                s32 loaded_row = 0;
                do {
                    table = (char *)this->table;
                    s32 loaded_row_slot = row_offset + (s32)table;
                    s32 club_index = *(s32 *)(row_offset + (s32)table);
                    if (club_index != -1) {
                        *(s32 *)loaded_row_slot = (s32)&clubs[club_index];
                    } else {
                        *(s32 *)loaded_row_slot = 0;
                    }
                    if (this->table->head_to_head != 0) {
                        s32 loaded_opponent = 0;
                        s32 saved_row_offset = row_offset;
                        if (*(s16 *)team_count_field - 1 > 0) {
                            do {
                                s32 loaded_entries = *(s32 *)(saved_row_offset + (s32)this->table + 5);
                                s32 loaded_entry_slot = loaded_entries + loaded_opponent * 14;
                                s32 opponent_club_index = *(s32 *)(loaded_entries + loaded_opponent * 14);
                                if (opponent_club_index != -1) {
                                    *(s32 *)loaded_entry_slot = (s32)&clubs[opponent_club_index];
                                    saved_row_offset = row_offset;
                                } else {
                                    *(s32 *)loaded_entry_slot = 0;
                                }
                                loaded_opponent++;
                            } while (loaded_opponent < *(s16 *)team_count_field - 1);
                            row_offset = saved_row_offset;
                        }
                    }
                    row_offset += 59;
                    loaded_row++;
                } while (loaded_row < *(s16 *)team_count_field);
                return;
            }
        }
    }
}
