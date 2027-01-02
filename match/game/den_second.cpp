// den_second.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00553e80 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s8 *, s8 *, s32);  // fn_005e8290
    u32 print_to_text(u32, u32, ...);  // fn_00944c9f
    u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
}

void before() {}

struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 pick_division_clubs_den_second();  // fn_00554a40
    u32 set_up_rules();  // fn_00554b60
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct DanishSecondDivisionObject : LeagueObject {  // fn_00553e80_005540b0
    DanishSecondDivisionObject(u16, u32);
    virtual ~DanishSecondDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_den_second();  // fn_00554c00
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
    virtual void get_round_schedule();  // fn_00554170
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
    virtual void set_up_rules();  // fn_00554b60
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

DanishSecondDivisionObject::DanishSecondDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition;
    *((u8 *)pointer + 0x50) = 8;
    if (((T *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 0;
    *(u32 *)((u8 *)pointer + 0xc) = 0;
    if (((T *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            here::split_path((u32)den_second_source, 0, 0, (void *)file_name, (void *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x43);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        if (((T *)pointer)->pick_division_clubs_den_second() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                here::split_path((u32)den_second_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x4a);
                here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            if (((T *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    here::split_path((u32)den_second_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x51);
                    here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                if (((T *)pointer)->sort_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        here::split_path((u32)den_second_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x5a);
                        here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    u32 result = (u32)new CompetitionStatsObject((u32)pointer);
                    pointer[2] = result;
                    if (result == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            here::split_path((u32)den_second_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x61);
                            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                            left_button_down = 0;
                        }
                        return;
                    } else {
                        ((T *)pointer)->rank_entrants();
                        return;
                    }
                }
            }
        }
    }
}

// fn_00554090 exact
DenSecond *DenSecond::delete_this(u32 flags)
{
    DenSecond *self = this;
    self->destroy();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005540b0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_005540b0 : LeagueBase {
    virtual ~fn_005540b0();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_den_second();  // fn_00554c00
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
    virtual void get_round_schedule();  // fn_00554170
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
    virtual void set_up_rules();  // fn_00554b60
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

fn_005540b0::~fn_005540b0()
{
    League *self = (League *)this;
    char *released;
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
    free_memory((s32)self->child_stages);
    extra = self->stats;
    if (extra != 0) {
        ((T *)extra)->destroy_competition_stats();
        delete_object((s32)extra);
    }
}

// fn_00554170 exact
s32 DenSecond::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_extra_count, s32 out_flag)
{
    char unused[256];
    char unused_2[256];
    if (stage_index == -1) {
        if (out_flag != 0) {
            *(s32 *)out_flag = 1;
        }
        *(s16 *)out_round_count = 30;
        *(s16 *)out_extra_count = 0;
        LeagueRound *rounds = (LeagueRound *)allocate(1950);
        if (rounds == 0) {
            REPORT_ERROR(den_second_source, 162);
        } else {
            set_round_date((s32)rounds, 0, 2, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 9, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 16, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 23, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 30, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 6, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 13, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 20, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 27, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 4, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 11, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 18, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 25, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 1, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 8, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, -1, -1, -1, 0);
            s16 year = this->year;
            if (year % 2 == 0) {
                set_round_date((s32)rounds, 15, 29, 2, 1, 6, 1, year, 0);
                set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 1, 3, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 5, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 12, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 15, 3, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 19, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 26, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 3, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 10, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 13, 4, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 17, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 24, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 31, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 7, 5, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
                s16 year_2 = this->year;
                set_round_date((s32)rounds, 29, 14, 5, 1, 6, 1, year_2, 0);
                set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            } else {
                set_round_date((s32)rounds, 15, 15, 2, 1, 6, 1, year, 0);
                set_round_draw((s32)rounds, 15, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 16, 22, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 16, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 17, 29, 2, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 17, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 18, 1, 3, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 5, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 12, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 15, 3, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 22, 19, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 22, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 23, 26, 3, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 23, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 24, 3, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 24, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 25, 10, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 25, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 26, 13, 4, 1, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, 26, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 27, 17, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 27, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 28, 24, 4, 1, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, 28, 0, -1, -1, -1, 0);
                s16 year_3 = this->year;
                set_round_date((s32)rounds, 29, 31, 4, 1, 6, 1, year_3, 0);
                set_round_draw((s32)rounds, 29, 0, -1, -1, -1, 0);
            }
            return (s32)rounds;
        }
    }
    return 0;
}

// fn_00554a40 exact
u32 League::pick_division_clubs_den_second()
{
    League *self = this;
    char scratch[512];
    char *allocation;
    Club *club;
    Competition *candidate;
    Competition *group;
    u8 selected = 0;
    self->team_count = 0x10;
    allocation = (char *)allocate(0x3b0);
    u32 scanned = 0;
    self->table_entries = (LeagueTableEntry *)allocation;
    if (allocation == 0) {
        split_path(den_second_source, 0, 0, &scratch[256], scratch);
        print_to_text(message_text, error_format, version_text(), &scratch[256], scratch, 0x149);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 total = club_count;
    club = clubs;
    if (total > 0) {
        do {
            candidate = club->division;
            if (candidate != 0) {
                candidate = (Competition *)candidate->id;
                group = (Competition *)DANISH_SECOND_DIVISION;
                if (candidate == group) {
                    self->set_table_entry(selected++, club, 0, 0);
                    if ((s16)(s8)selected == self->team_count) {
                        break;
                    }
                }
            }
            total = club_count;
            ++scanned;
            club++;
        } while ((s32)(s16)scanned < total);
    }
    if ((s16)(s8)selected != self->team_count) {
        return 0;
    }
    allocation = self->get_prize_pool(0x1388);
    self->prize_pool = allocation;
    self->prize_payout_mode = 1;
    return 1;
}

// fn_00554b60 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 DenSecond::set_up_rules()
{
    this->field_3c = 2;
    this->field_c4 = 2;
    this->points_for_win = 3;
    this->points_for_draw = 1;
    this->field_ab = 0;
    this->field_c6 = 2;
    this->field_db = 0;
    this->field_42 = 1;
    this->sort_rules = 1;
    this->field_c7 = 0;
    this->field_be = 3;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->field_c1 = 4;
    this->field_1c = DANISH_FIRST_DIVISION;
    this->field_4a = 3;
    this->field_49 = 4;
    this->field_20 = -1;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00554c00 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_den_second()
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
        REPORT_ERROR(den_second_source, 431);
        return;
    }
    if (pick_division_clubs_den_second() == 0) {
        REPORT_ERROR(den_second_source, 438);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(den_second_source, 444);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(den_second_source, 451);
        return;
    }
    ((V5c_2 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
