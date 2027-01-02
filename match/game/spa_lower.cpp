// spa_lower.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00851020 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct SpanishLowerDivisionObject : LeagueObject {  // fn_00851020_008511b0
    SpanishLowerDivisionObject(u16);
    virtual ~SpanishLowerDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_lower();  // fn_00853830
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00851260
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void default_zero_b();  // fn_005b9430
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00853790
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

SpanishLowerDivisionObject::SpanishLowerDivisionObject(u16 arg)
    : LeagueObject()
{
    u32 *self = (u32 *)this;
    ((League *)self)->year = arg;
    self[1] = (u32)&competitions[(u32)SPANISH_LOWER_DIVISION];
    ((League *)self)->rule_book_index = -1;
    if (!((League *)self)->load_stored_league(1)) {
        ((League *)self)->group_index = -1;
        self[12] = 0xffffffffu;
        self[11] = 0;
        if (!((SpaLower *)self)->set_up_rules()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(spa_lower_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3f);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            if (!((League *)self)->pick_league_teams_spa_lower()) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(spa_lower_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x46);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                if (!((League *)self)->make_fixture_list()) {
                    {
                        char file_name_3[256];
                        char file_type_4[256];
                        split_path(spa_lower_source, 0, 0, file_name_3, file_type_4);
                        print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x4d);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    return;
                }
            }
        }
    }
}

// fn_00851190 exact
SpaLower *SpaLower::delete_this(u32 flags)
{
    SpaLower *self = this;
    self->free_league_tables();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008511b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(s32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_008511b0 : LeagueBase {
    virtual ~fn_008511b0();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_spa_lower();  // fn_00853830
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void default_zero();  // fn_005b9420
    virtual void default_zero_5();  // fn_005b9420_5
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00851260
    virtual void send_outcome_news();  // fn_00686670
    virtual void record_league_outcome();  // fn_00686940
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0068a850
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void default_zero_b();  // fn_005b9430
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00853790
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

fn_008511b0::~fn_008511b0()
{
    u8 *pointer = (u8 *)this;
    char *block;
    ((League *)pointer)->free_table((NewsObject2 *)0);
    block = (char *)*(u32 *)(pointer + 186);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(pointer + 186) = 0;
    }
    s32 count = *(s32 *)(pointer + 48);
    s32 index = 0;
    if (count >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)(pointer + 12))[(u32)index];
            if (element != 0) {
                ((V0_0 *)element)->call(1);
            }
            count = *(s32 *)(pointer + 48);
            index++;
        } while (index <= count);
    }
    block = (char *)*(u32 *)(pointer + 12);
    if (block != 0) {
        free_memory((s32)block);
        *(u32 *)(pointer + 12) = 0;
    }
}

// fn_00851260 exact
RoundScheduleTable *SpaLower::get_round_schedule(s8 stage, s32 round_count, ScheduledRound2 *first_round, s32 stage_count)
{
    char unused[256];
    char unused_2[256];
    u32 later_date_case;
    u32 earlier_date_case;
    if (stage == -1) {
        if (stage_count != 0) {
            *(s32 *)stage_count = 1;
        }
        *(s16 *)round_count = 42;
        first_round->field_0 = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(2730);
        if (rounds == 0) {
            REPORT_ERROR(spa_lower_source, 139);
        } else {
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date((s32)rounds, 0, 30, 7, 0, 6, 1, year, 0);
                set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 0, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 0, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 0, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 1, 6, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 1, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 1, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 1, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 2, 13, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 2, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 2, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 2, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 2, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 3, 20, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 3, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 3, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 3, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 4, 27, 8, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 4, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 4, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 4, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 5, 4, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 5, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 5, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 5, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 6, 11, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 6, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 6, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 6, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 6, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 7, 18, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 7, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 7, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 7, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 8, 25, 9, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 8, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 8, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 8, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 9, 1, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 9, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 9, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 9, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 10, 8, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 10, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 10, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 10, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 11, 15, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 11, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 11, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 11, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 12, 22, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 12, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 12, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 12, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 13, 29, 10, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 13, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 13, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 13, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 14, 6, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 14, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 14, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 14, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 15, 13, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 15, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 15, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 15, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 20, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 16, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 16, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 16, 3, -1, -1, -1, 0);
                {
                    char text[8];
                    earlier_date_case = (s16)(rounds->field_410 - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 17;
                }
                switch ((s32)earlier_date_case) {
                case 0:
                    set_round_date((s32)rounds, 17, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                    break;
                case 1:
                    set_round_date((s32)rounds, 17, 26, 11, 0, -1, 2, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                    break;
                case 2:
                    set_round_date((s32)rounds, 17, 26, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                    break;
                case 3:
                    set_round_date((s32)rounds, 17, 27, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                case 4:
                    set_round_date((s32)rounds, 17, 28, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                case 5:
                    set_round_date((s32)rounds, 17, 29, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                case 6:
                    set_round_date((s32)rounds, 17, 30, 11, 0, -1, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                default:
                    REPORT_ERROR(spa_lower_source, 296);
                    set_round_date((s32)rounds, 17, 27, 11, 0, 6, 1, this->year, 0);
                    set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
                    set_round_draw((s32)rounds, 17, 1, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 2, 5, 1, 3, 0);
                    set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
                    break;
                }
                set_round_date((s32)rounds, 18, 3, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 18, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 18, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 18, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 10, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 19, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 19, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 19, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 17, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 20, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 20, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 24, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 21, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 21, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 21, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 31, 0, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 22, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 22, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 22, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 7, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 23, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 23, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 23, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 14, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 24, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 24, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 24, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 21, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 25, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 25, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 25, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 28, 1, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 26, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 26, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 26, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 7, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 27, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 27, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 27, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 14, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 28, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 28, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 28, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 29, 21, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 29, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 29, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 29, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 30, 28, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 30, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 30, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 30, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 31, 4, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 31, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 31, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 31, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 32, 11, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 32, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 32, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 32, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 33, 11, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 33, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 33, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 33, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 33, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 34, 18, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 34, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 34, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 34, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 34, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 35, 25, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 35, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 35, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 35, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 35, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 36, 2, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 36, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 36, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 36, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 37, 9, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 37, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 37, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 37, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 37, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 38, 16, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 38, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 38, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 38, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 38, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 39, 23, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 39, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 39, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 39, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 39, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 40, 30, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 40, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 40, 1, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 40, 2, 5, 1, 3, 0);
                set_round_draw((s32)rounds, 40, 3, -1, -1, -1, 0);
                set_round_date((s32)rounds, 41, 6, 5, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 41, 0, -1, -1, -1, 0);
                return rounds;
            }
            set_round_date((s32)rounds, 0, 16, 7, 0, 6, 1, year, 0);
            set_round_draw((s32)rounds, 0, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 0, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 26, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 2, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 4, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 5, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 6, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 8, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 11, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 9, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 10, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 25, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 11, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 1, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 12, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 8, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 13, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 15, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 14, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 22, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 15, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 29, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 16, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 6, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 17, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 18, 13, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 18, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 18, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 19, 20, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 19, 1, -1, -1, -1, 0);
            {
                char text_2[8];
                later_date_case = (s16)(rounds->field_4d3 - (*((Date *)text_2)->set_date(1, 11, this->year, -1)).day + 1) - 17;
            }
            switch ((s32)later_date_case) {
            case 0:
                set_round_date((s32)rounds, 20, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds, 20, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds, 20, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds, 20, 27, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds, 20, 28, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds, 20, 29, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date((s32)rounds, 20, 30, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                break;
            default:
                REPORT_ERROR(spa_lower_source, 567);
                set_round_date((s32)rounds, 20, 27, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, 5, 1, 1, 0);
                set_round_draw((s32)rounds, 20, 1, -1, -1, -1, 0);
                break;
            }
            set_round_date((s32)rounds, 21, 3, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 21, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 10, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 22, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 17, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 23, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 24, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 24, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 31, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 25, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 7, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 26, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 14, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 27, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 21, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 28, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 28, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 29, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 7, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 30, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 14, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 31, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 21, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 32, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 28, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 33, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 4, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 34, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 11, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 35, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 11, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 36, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 18, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 37, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 38, 25, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 38, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 38, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 39, 2, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 39, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 39, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 40, 9, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 40, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 40, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 41, 16, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 41, 0, 5, 1, 1, 0);
            set_round_draw((s32)rounds, 41, 1, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_008533d0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 League::pick_league_teams_spa_lower()
{
    struct Frame {
        u8 unused[4];
        char out_info[8];
        u8 unused_2[516];
        s32 values[100];
    } frame;
    s8 count;
    s16 team_limit;
    s16 j;
    s32 candidate_count;
    s16 count_2;
    Club *clubs_2;
    s32 division_id;
    Competition *division;
    Nation *nation;
    s16 count_3;
    Club *club_2;
    Competition *division_2;
    Club *linked_club;
    s32 division_id_2;
    Competition *division_3;
    Nation *nation_2;
    s16 count_4;
    Club *club;
    Competition *division_4;
    Club *linked_club_2;
    s32 division_id_3;
    Competition *division_5;
    Nation *nation_3;
    s16 i;
    Club *club_division;
    s32 club_division_id;
    char *table;
    i = 0;
    this->team_count = 22;
    count = 0;
    *(s32 *)&frame.out_info[4] = 0;
    table = (char *)allocate(1298);
    this->table_entries = (LeagueTableEntry4 *)table;
    if (table == 0) {
        REPORT_ERROR(spa_lower_source, 684);
        return 0;
    }
    if (club_count - nation_count * 2 > 0) {
        club_division = (Club *)&clubs->division;
        do {
            club_division_id = club_division->id;
            if (club_division_id != 0 && *(s32 *)club_division_id == SPANISH_LOWER_DIVISION) {
                club_division->id = (s32)&competitions[A_LOWER_DIVISION];
            }
            i++;
            club_division++;
        } while (i < club_count - nation_count - nation_count);
    }
    club = clubs;
    count_4 = 0;
    if (club_count - nation_count - nation_count > 0) {
        do {
            division_5 = club->division;
            if (division_5 != 0) {
                nation_3 = club->nation;
                if (nation_3 != 0 && nation_3->id == SPAIN) {
                    division_id_3 = division_5->id;
                    if (division_id_3 != SPANISH_FIRST_DIVISION && division_id_3 != SPANISH_SECOND_DIVISION) {
                        linked_club_2 = get_linked_club(club, (Person *)frame.out_info, 1);
                        if (linked_club_2 != 0 && *(s32 *)frame.out_info == 0 && (division_4 = linked_club_2->division) != 0 && count < this->team_count && division_4->id == SPANISH_FIRST_DIVISION) {
                            this->set_table_entry(count++, club, 0, 0);
                            club->reserve_division = this->competition;
                        } else {
                            club->reserve_division = 0;
                        }
                    }
                }
            }
            count_4++;
            club++;
        } while (count_4 < club_count - nation_count * 2);
    }
    club_2 = clubs;
    count_3 = 0;
    if (club_count - nation_count - nation_count > 0) {
        do {
            division_3 = club_2->division;
            if (division_3 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0 && nation_2->id == SPAIN) {
                    division_id_2 = division_3->id;
                    if (division_id_2 != SPANISH_FIRST_DIVISION && division_id_2 != SPANISH_SECOND_DIVISION) {
                        linked_club = get_linked_club(club_2, (Person *)frame.out_info, 1);
                        if (linked_club != 0 && *(s32 *)frame.out_info == 0 && (division_2 = linked_club->division) != 0 && count < this->team_count && division_2->id == SPANISH_SECOND_DIVISION) {
                            this->set_table_entry(count++, club_2, 0, 0);
                            club_2->reserve_division = this->competition;
                        } else {
                            club_2->reserve_division = 0;
                        }
                    }
                }
            }
            count_3++;
            club_2++;
        } while (count_3 < club_count - nation_count * 2);
    }
    clubs_2 = clubs;
    count_2 = 0;
    if (club_count > 0) {
        do {
            candidate_count = *(s32 *)&frame.out_info[4];
            if ((s16)candidate_count >= 100) {
                break;
            }
            division = clubs_2->division;
            if (division != 0) {
                nation = clubs_2->nation;
                if (nation != 0) {
                    division_id = division->id;
                    if ((division_id == SPANISH_SECOND_DIVISION_B1 || division_id == SPANISH_SECOND_DIVISION_B2 || division_id == SPANISH_SECOND_DIVISION_B3 || division_id == SPANISH_SECOND_DIVISION_B4 || nation->id == SPAIN && division_id == A_LOWER_DIVISION) && get_linked_club(clubs_2, (Person *)frame.out_info, 1) == 0) {
                        frame.values[(s16)candidate_count++] = (s32)clubs_2;
                        *(s32 *)&frame.out_info[4] = candidate_count;
                    }
                }
            }
            clubs_2++;
            count_2++;
        } while (count_2 < club_count);
    } else {
        candidate_count = *(s32 *)&frame.out_info[4];
    }
    here::shuffle_top_clubs((u32)frame.values, candidate_count, (s16)(this->team_count - count));
    j = 0;
    if ((s16)candidate_count > 0) {
        do {
            if (count >= this->team_count) {
                break;
            }
            this->set_table_entry(count++, (Club *)frame.values[j], 0, 0);
            team_limit = *(s16 *)&frame.out_info[4];
            *(s32 *)(frame.values[j++] + 96) = (s32)this->competition;
        } while (j < team_limit);
    }
    return count == this->team_count;
}

// fn_00853790 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 SpaLower::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 4;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xbe] = 2;
    base[0xbf] = 2;
    base[0xc0] = 0;
    base[0xc1] = 4;
    u32 global_value = SPANISH_FIRST_DIVISION;
    ((League *)base)->higher_division_id = global_value;
    base[0x4a] = 3;
    ((League *)base)->lower_division_id = 0xffffffffu;
    ((League *)base)->table_rule_flags = 0x43;
    base[0x49] = 7;
    LeagueFixtureDate *call_result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = call_result;
    return 1;
}

// fn_00853830 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_spa_lower()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *block;
    this->season_recorded = 0;
    free_table(0);
    block = (char *)this->fixture_list;
    if (block != 0) {
        free_memory((s32)block);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *stage = (League *)((s32 *)this->child_stages)[i];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(spa_lower_source, 876);
        return;
    }
    if (pick_league_teams_spa_lower() == 0) {
        REPORT_ERROR(spa_lower_source, 883);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(spa_lower_source, 889);
        return;
    }
    officials_2->refresh_competition_officials(this->competition);
}
