// sco_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_007f3010 exact
s32 ScoSecond::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    if (stage == -1) {
        if (outcome == 5) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 1099, 0, 40);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
        }
    }
    return 0;
}

// fn_007f3080 exact
void ArgSecond::write_outcome_news_sco_second(s32 club_id, s32 outcome, s8 stage, s32 value, s32 stage_id, s32 round, s32 value_2, s32 leg, s32 champions, CompText *text_out)
{
    if (stage == -1) {
        if ((s8)outcome == 1) {
            if (champions != 0) {
                format_text(text_buffer, outcome_news_pol_first_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                return;
            }
            format_text(text_buffer, outcome_news_pol_first_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
            return;
        }
        format_league_fate_news(club_id, outcome, -1, value, stage_id, round, 0, leg, champions, text_out);
        return;
    }
    if (stage == 0) {
        format_league_fate_news(club_id, outcome, 0, value, stage_id, round, 0, leg, champions, text_out);
        return;
    }
    if (stage == 1) {
        format_league_fate_news(club_id, outcome, 1, value, stage_id, round, 0, leg, champions, text_out);
    }
}

// fn_007f31c0 exact
#pragma pack(push, 1)
struct P { u8 pad[115]; s8 a, b, c; };
#pragma pack(pop)

void ScoSecond::set_club_status(Club *club, s32 stage, s8 first_zone, s8 second_zone, s8 third_zone)
{
    char *row;
    row = this->statistics->find_club_record(club);
    P *p = (P *)row;
    if (this->year == 1999) {
        if (second_zone == 10) {
            second_zone = 9;
        }
        if (third_zone == 10) {
            third_zone = 10;
        }
    }
    p->a = first_zone;
    p->b = second_zone;
    p->c = third_zone;
}

// fn_007f3220 exact
s32 compare_split_group(s32 left, s32 right)
{
    return (s8)(*(s8 *)(*(s32 *)(left + 9) + 32) >= 6 ? 2 : 1) - (s8)(*(s8 *)(*(s32 *)(right + 9) + 32) >= 6 ? 2 : 1);
}

// fn_007f3250 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 saved_ebx;
    u32 saved_esi;
    u8 buf_lo[256];
    u8 buf_hi[256];
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 sco_second_source[];  // g_00a7afa8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
    u32 fill_entrant_clubs_sco_second();  // fn_007f3e80
    u32 set_up_rules();  // fn_007f3f80
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ScottishSecondDivisionObject : LeagueObject {  // fn_007f3250_007f3480
    ScottishSecondDivisionObject(u16, u32);
    virtual ~ScottishSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_sco_second();  // fn_007f4030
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
    virtual void get_round_schedule();  // fn_007f3540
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
    virtual void set_up_rules();  // fn_007f3f80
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

ScottishSecondDivisionObject::ScottishSecondDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition;
    *((u8 *)pointer + 0x50) = 0x18;
    if (((T *)(s32 *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 0;
    pointer[3] = 0;
    if (((T *)(u8 *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)sco_second_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x42);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(u32)pointer)->fill_entrant_clubs_sco_second() == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            split_path((u32)sco_second_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x49);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            split_path((u32)sco_second_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x50);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    if (((T *)(s32)pointer)->sort_table(0) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            split_path((u32)sco_second_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x57);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    }
    u32 result = (u32)new CompetitionStatsObject((u32)pointer);
    pointer[2] = result;
    if (result == 0) {
        {
            u8 file_name_7[256];
            u8 file_type_8[256];
            split_path((u32)sco_second_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x5e);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
    } else {
        ((T *)(u32)pointer)->rank_entrants();
    }
}

// fn_007f3460 exact
struct T {
    void destroy_scottish_second_division();  // fn_007f3480
};

char *ScoSecond::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->destroy_scottish_second_division();
    if ((value & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_007f3480 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct ScottishSecondDivisionBase : LeagueBase {  // fn_007f3480
    virtual ~ScottishSecondDivisionBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_sco_second();  // fn_007f4030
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
    virtual void get_round_schedule();  // fn_007f3540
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
    virtual void set_up_rules();  // fn_007f3f80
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

ScottishSecondDivisionBase::~ScottishSecondDivisionBase()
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

// fn_007f3540 exact
RoundScheduleTable *ScoSecond::get_round_schedule(s8 stage, s32 out_rounds, s32 out_points, s32 out_flag)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_rounds = 36;
        *(s16 *)out_points = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(2340);
        if (rounds == 0) {
            REPORT_ERROR(sco_second_source, 165);
        } else {
            set_round_date((s32)rounds, 0, 7, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 14, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 21, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 28, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 4, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 11, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 18, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 25, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 2, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 16, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 23, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 30, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 6, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 13, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 20, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 27, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 4, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 18, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
            u32 split_weekday = (s16)(rounds->field_451 - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 15;
            switch ((s32)split_weekday) {
            case 0:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds, 18, 27, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date((s32)rounds, 18, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            case 7:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                break;
            default:
                REPORT_ERROR(sco_second_source, 265);
                set_round_date((s32)rounds, 18, 26, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
            }
            set_round_date((s32)rounds, 19, 3, 0, 1, 0, 2, this->year, 0);
            set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 20, 15, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 21, 22, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 22, 5, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 12, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 19, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 26, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 4, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 11, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 18, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 25, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 1, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 8, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 15, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 22, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 29, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 6, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_007f3e80 exact
u32 League::fill_entrant_clubs_sco_second()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 10;
    entries = (char *)allocate(590);
    this->table_entries = (LeagueTableEntry4 *)entries;
    if (entries == 0) {
        REPORT_ERROR(sco_second_source, 343);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == SCOTTISH_SECOND_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            index++;
            club++;
        } while (index < club_count);
    }
    return count == this->team_count;
}

// fn_007f3f80 exact alone
#include "match.h"

extern "C" u8 SCOTTISH_FIRST_DIVISION[];  // g_009cf5e0
extern "C" u8 SCOTTISH_THIRD_DIVISION[];  // g_009cf5e8
struct T {
    u32 set_up_rules();  // fn_007f3f80
};
struct V3c_0 {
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
    virtual u32 call(s32, u8 *, u8 *, s32);
};

u32 T::set_up_rules()  // fn_007f3f80
{
    u8 *object = (u8 *)this;
    u8 *self;
    u32 (__fastcall *slot)(u8 *, s32, u8 *, u8 *, s32);
    self = object;
    s32 word40_is_cf = *(u16 *)(self + 0x40) == 0x07cf;
    *(u16 *)(self + 0x3c) = 4;
    self[0xc2] = 3;
    self[0xc3] = 1;
    self[0xc4] = 2;
    self[0x42] = 1;
    self[0xc5] = 1;
    self[0xc6] = 2;
    self[0xc7] = 3;
    self[0xbe] = 2;
    if (word40_is_cf) {
        self[0xbf] = 0;
        self[0xc0] = 0;
        self[0xc1] = 0;
    } else {
        self[0xbf] = 0;
        self[0xc1] = 2;
        self[0xc0] = 0;
    }
    *(u32 *)(self + 0x1c) = *(u32 *)SCOTTISH_FIRST_DIVISION;
    *(u32 *)(self + 0x20) = *(u32 *)SCOTTISH_THIRD_DIVISION;
    self[0x4a] = 3;
    u32 vtable = *(u32 *)object;
    self[0x49] = 5;
    slot = (u32 (__fastcall *)(u8 *, s32, u8 *, u8 *, s32))*(u32 *)(vtable + 0x3c);
    u32 result = ((V3c_0 *)object)->call(-1, object + 0xa9, object + 0x3a, 0);
    *(u32 *)(self + 0xba) = result;
    return 1;
}

// fn_007f4030 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_sco_second()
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
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(sco_second_source, 451);
        return;
    }
    if (fill_entrant_clubs_sco_second() == 0) {
        REPORT_ERROR(sco_second_source, 458);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(sco_second_source, 464);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(sco_second_source, 471);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
