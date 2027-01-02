// tur_second_b.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_008ff4c0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct TurkishSecondCategoryBObject : LeagueObject {  // fn_008ff4c0_008ff720
    TurkishSecondCategoryBObject(s16, s32);
    virtual ~TurkishSecondCategoryBObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_tur_second_b();  // fn_00900500
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_009006c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00901c60
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_008ff7e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_009012d0
    virtual void write_outcome_news_tur_second_b();  // fn_009015f0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00901950
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00901ac0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00900460
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void list_clubs();  // fn_00901800
    virtual void store_final_positions();  // fn_00901ba0
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)

TurkishSecondCategoryBObject::TurkishSecondCategoryBObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 37;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)11;
        self->child_stages = (char *)allocate(44);
        if (((TurSecondB *)self)->set_up_rules() == 0) {
            REPORT_ERROR(tur_second_b_source, 74);
        } else {
            if (self->set_up_teams_tur_second_b() == 0) {
                REPORT_ERROR(tur_second_b_source, 81);
            } else {
                if (self->sort_table(0) == 0) {
                    REPORT_ERROR(tur_second_b_source, 88);
                } else {
                    CompStats *stats = (CompStats *)new CompetitionStatsObject((s32)self);
                    self->stats = stats;
                    if (stats == 0) {
                        REPORT_ERROR(tur_second_b_source, 96);
                    } else {
                        if (self->make_fixture_list() == 0) {
                            REPORT_ERROR(tur_second_b_source, 105);
                        } else {
                            for (s8 i = 0; i < 4; i++) {
                                self->create_group_league_tur_second_b(i);
                            }
                            ((TurSecondB *)self)->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_008ff700 exact
TurSecondB *TurSecondB::delete_this(u32 flags)
{
    TurSecondB *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_008ff720 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_008ff720
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_tur_second_b();  // fn_00900500
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_009006c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00901c60
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_008ff7e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_009012d0
    virtual void write_outcome_news_tur_second_b();  // fn_009015f0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00901950
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00901ac0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00900460
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void get_slot34_value();  // fn_00404480
    virtual void get_slot34_value_39();  // fn_00404480_39
    virtual void list_clubs();  // fn_00901800
    virtual void store_final_positions();  // fn_00901ba0
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AfricanNationsBase::~AfricanNationsBase()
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

// fn_008ff7e0 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

Row65_127 *TurSecondB::get_round_schedule(s8 stage, s32 round_count, s32 type, s32 flag)
{
    char unused[512];
    s32 value;
    s32 round = 2;
    if (stage < 4) {
        value = 0;
        s32 rounds = 18;
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        if (stage == 0) {
            rounds = 22;
        }
        Row65_127 *list = (Row65_127 *)allocate((s16)rounds * 65);
        if (list == 0) {
            REPORT_ERROR(tur_second_b_source, 180);
            return 0;
        }
        *(s16 *)type = stage + 1001;
        here::set_round_date((s32)list, 0, 13, 7, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, 1, 20, 7, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 27, 7, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            round = 4;
            here::set_round_date((s32)list, 3, 30, 7, 0, 2, 2, this->year, 0);
        }
        here::set_round_date((s32)list, round++, 3, 8, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            here::set_round_date((s32)list, round++, 6, 8, 0, 2, 2, this->year, 0);
        }
        here::set_round_date((s32)list, round++, 10, 8, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 17, 8, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 24, 8, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 1, 9, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 8, 9, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            here::set_round_date((s32)list, round++, 11, 9, 0, 2, 2, this->year, 0);
        }
        here::set_round_date((s32)list, round++, 15, 9, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 22, 9, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 29, 9, 0, 6, 1, this->year, 0);
        if ((s16)rounds == 22) {
            here::set_round_date((s32)list, round++, 1, 10, 0, 2, 2, this->year, 0);
        }
        here::set_round_date((s32)list, round++, 5, 10, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 12, 10, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 19, 10, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round++, 26, 10, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round, 3, 11, 0, 6, 1, this->year, 0);
        here::set_round_date((s32)list, round + 1, 10, 11, 0, 6, 1, this->year, 0);
        *(s16 *)round_count = rounds;
        s32 offset = 0;
        for (s16 i = 0; i < (s16)rounds; i = i + 1, offset = offset + 1) {
            if ((i != 1 && i != 5 && i != 9 && i != 15 || (s16)rounds != 22) && (stage + offset + 1) % 5 == 0) {
                set_round_draw((s32)list, i, 0, 5, 1, 1, 0);
                set_round_draw((s32)list, i, 1, -1, -1, -1, 0);
            } else {
                set_round_draw((s32)list, i, 0, -1, -1, -1, 0);
            }
        }
        return list;
    }
    if (stage == 4) {
        value = 0;
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        *(s16 *)round_count = 18;
        *(s16 *)type = 1112;
        Row65_127 *final_list = (Row65_127 *)allocate(1170);
        if (final_list == 0) {
            REPORT_ERROR(tur_second_b_source, 253);
            return 0;
        }
        here::set_round_date((s32)final_list, 0, 14, 0, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 1, 21, 0, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 2, 28, 0, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 3, 4, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 4, 11, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 5, 18, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 6, 25, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 7, 4, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 8, 11, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 9, 25, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 10, 1, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 11, 8, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 12, 15, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 13, 22, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 14, 29, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 15, 6, 4, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 16, 13, 4, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)final_list, 17, 20, 4, 1, 6, 1, this->year, 0);
        *(s16 *)round_count = 18;
        s8 count = 0;
        s16 round_2 = 0;
        do {
            set_round_draw((s32)final_list, round_2, 0, 5, 1, 1, 0);
            set_round_draw((s32)final_list, round_2, 1, -1, -1, -1, 0);
            count++;
            round_2 = count;
        } while (round_2 < 18);
        return final_list;
    }
    if (stage < 10) {
        value = 0;
        if (flag != 0) {
            *(s32 *)flag = 1;
        }
        *(s16 *)round_count = 14;
        *(s16 *)type = stage + 1136;
        Row65_127 *allocate_2 = (Row65_127 *)allocate(910);
        if (allocate_2 == 0) {
            REPORT_ERROR(tur_second_b_source, 308);
            return 0;
        }
        here::set_round_date((s32)allocate_2, 0, 11, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 1, 18, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 2, 25, 1, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 3, 4, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 4, 11, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 5, 18, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 6, 25, 2, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 7, 8, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 8, 15, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 9, 22, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 10, 29, 3, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 11, 6, 4, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 12, 13, 4, 1, 6, 1, this->year, 0);
        here::set_round_date((s32)allocate_2, 13, 20, 4, 1, 6, 1, this->year, 0);
        *(s16 *)round_count = 14;
        s8 count_2 = 0;
        s16 round_3 = 0;
        do {
            set_round_draw((s32)allocate_2, round_3, 0, -1, -1, -1, 0);
            count_2++;
            round_3 = count_2;
        } while (round_3 < 14);
        return allocate_2;
    }
    if (stage == 10) {
        value = 0;
        if (flag != 0) {
            *(s32 *)flag = 0;
        }
        *(s16 *)round_count = 3;
        *(s16 *)type = 160;
        Row65_127 *allocate_3 = (Row65_127 *)allocate(312);
        if (allocate_3 == 0) {
            REPORT_ERROR(tur_second_b_source, 364);
            return 0;
        }
        set_round_day((s32)allocate_3, 0, 21, 4, 1, 0, this->year);
        set_round_dates_with_time((s32)allocate_3, 0, 26, 4, 1, 5, 1, this->year, 40);
        allocate_3->field_7 = 120;
        allocate_3->field_9 = 0;
        allocate_3->field_b = 0;
        allocate_3->field_d = 3;
        *(s8 *)((s32)allocate_3 + 23) = 5;
        allocate_3->field_18 = 8;
        allocate_3->field_1a = 4;
        allocate_3->field_1c = 8;
        allocate_3->field_f = 0;
        allocate_3->field_1e = 0;
        allocate_3->field_20 = 0;
        allocate_3->field_21 = 0;
        allocate_3->field_22 = 0;
        *(s32 *)((s32)allocate_3 + 92) = 0;
        *(s32 *)((s32)allocate_3 + 96) = 0;
        *(s32 *)((s32)allocate_3 + 100) = 0;
        set_round_day((s32)allocate_3, 1, 27, 4, 1, 6, this->year);
        set_round_dates_with_time((s32)allocate_3, 1, 28, 4, 1, 0, 2, this->year, 40);
        *(s16 *)((s32)allocate_3 + 111) = 130;
        *(s16 *)((s32)allocate_3 + 113) = 1;
        *(s16 *)((s32)allocate_3 + 115) = 0;
        *(s16 *)((s32)allocate_3 + 117) = 3;
        *(s8 *)((s32)allocate_3 + 127) = 5;
        *(s16 *)((s32)allocate_3 + 128) = 4;
        *(s16 *)((s32)allocate_3 + 130) = 2;
        *(s16 *)((s32)allocate_3 + 132) = 0;
        *(s16 *)((s32)allocate_3 + 119) = 0;
        *(s16 *)((s32)allocate_3 + 134) = 0;
        *(s8 *)((s32)allocate_3 + 136) = 0;
        *(s8 *)((s32)allocate_3 + 137) = 0;
        *(s8 *)((s32)allocate_3 + 138) = 0;
        *(s32 *)((s32)allocate_3 + 196) = 0;
        *(s32 *)((s32)allocate_3 + 200) = 0;
        *(s32 *)((s32)allocate_3 + 204) = 0;
        set_round_day((s32)allocate_3, 2, 29, 4, 1, 1, this->year);
        set_round_dates_with_time((s32)allocate_3, 2, 30, 4, 1, 2, 2, this->year, 40);
        *(s16 *)((s32)allocate_3 + 215) = 150;
        *(s16 *)((s32)allocate_3 + 217) = 2;
        *(s16 *)((s32)allocate_3 + 219) = 0;
        *(s16 *)((s32)allocate_3 + 221) = 3;
        *(s8 *)((s32)allocate_3 + 231) = 5;
        *(s16 *)((s32)allocate_3 + 232) = 2;
        *(s16 *)((s32)allocate_3 + 234) = 1;
        *(s16 *)((s32)allocate_3 + 236) = 0;
        *(s16 *)((s32)allocate_3 + 223) = 0;
        *(s16 *)((s32)allocate_3 + 238) = 0;
        *(s8 *)((s32)allocate_3 + 240) = 0;
        *(s8 *)((s32)allocate_3 + 241) = 0;
        *(s8 *)((s32)allocate_3 + 242) = 0;
        *(s32 *)((s32)allocate_3 + 300) = 0;
        *(s32 *)((s32)allocate_3 + 304) = 0;
        *(s32 *)((s32)allocate_3 + 308) = 0;
        return allocate_3;
    }
    return 0;
}

// fn_009002c0 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 TURKISH_2_DIVISION_CATEGORY_B[];  // g_009cf8e0
extern "C" u8 TURKISH_2_DIVISION_CATEGORY_B_G1[];  // g_009cf8e4
extern "C" u8 tur_second_b_source[];  // g_00aa18b8
extern "C" u8 nation_count[];  // g_00ae2350
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 g_00ae23b4[];  // clubs
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(u32, u32, u32);  // fn_005e8290
u32 version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct T {
    u32 set_table_entry(u8, u32, u8, u32);  // fn_00687430
    u32 set_up_teams_tur_second_b();  // fn_009002c0
};

u32 T::set_up_teams_tur_second_b()
{
    u32 self = (u32)this;
    u8 scratch[516];
    u8 found;
    u32 allocation;
    u32 nations;
    u32 clubs;
    u32 club;
    u32 scanned;
    u32 competition;
    u32 group;
    u32 group_id;
    u32 group_target;
    u32 competition_id;
    u32 competition_target;
    u8 index;
    found = 0;
    *(u16 *)(self + 0x3e) = 10;
    *(u8 *)(u32)scratch = 0;
    allocation = allocate(0x24e);
    *(u32 *)(self + 0xb1) = allocation;
    if (!allocation) {
        split_path((u32)tur_second_b_source, 0, 0, (void *)(scratch + 0x104), (void *)(scratch + 4));
        print_to_text((u32)message_text, (u32)error_format, version_text(), scratch + 0x104, scratch + 4, 0x1c4);
        show_message((u32)error_title, (u32)message_text, 0);
        *(u32 *)left_button_down = 0;
        return 0;
    }
    nations = *(u32 *)nation_count;
    clubs = *(u32 *)club_count;
    club = *(u32 *)g_00ae23b4;
    scanned = 0;
    while ((s32)scanned < (s32)(clubs - nations * 2)) {
        competition = *(u32 *)(club + 0x57);
        if (competition) {
            group = *(u32 *)(club + 0x60);
            if (group) {
                group_id = *(u32 *)group;
                group_target = *(u32 *)TURKISH_2_DIVISION_CATEGORY_B_G1;
                if (group_id == group_target) {
                    competition_id = *(u32 *)competition;
                    competition_target = *(u32 *)TURKISH_2_DIVISION_CATEGORY_B;
                    if (competition_id == competition_target) {
                        if ((s16)(s8)found >= (s16)*(u16 *)(self + 0x3e)) {
                            goto overflow_l;
                        }
                        index = (u8)*(u32 *)(u32)scratch;
                        ((T *)self)->set_table_entry(index, club, 0, 0);
                        found = (u8)(found + 1);
                        *(u8 *)(u32)scratch = found;
                    }
                }
            }
        }
        nations = *(u32 *)nation_count;
        clubs = *(u32 *)club_count;
        ++scanned;
        club += 0x245;
    }
    goto done_l;
overflow_l:;
    split_path((u32)tur_second_b_source, 0, 0, (void *)(scratch + 4), (void *)(scratch + 0x104));
    print_to_text((u32)message_text, (u32)error_format, version_text(), scratch + 4, scratch + 0x104, 0x1d5);
    show_message((u32)error_title, (u32)message_text, 0);
    *(u32 *)left_button_down = 0;
    *(u32 *)(club + 0x57) = 0;
done_l:;
    return (u16)(s16)(s8)found == *(u16 *)(self + 0x3e);
}

// fn_00900460 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 TurSecondB::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 0;
    base[0xbe] = 0;
    base[0xbf] = 2;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->higher_division_id = TURKISH_2_DIVISION_CATEGORY_A;
    base[0x4a] = 3;
    ((League *)base)->table_rule_flags = 2;
    ((League *)base)->lower_division_id = 0xffffffffu;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_00900500 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_tur_second_b()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *rounds;
    this->season_recorded = 0;
    free_table(0);
    rounds = (char *)this->fixture_list;
    if (rounds != 0) {
        free_memory((s32)rounds);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *group = (League *)((s32 *)this->child_stages)[i];
        if (group != 0) {
            ((V0_0 *)group)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(tur_second_b_source, 563);
        return;
    }
    if (set_up_teams_tur_second_b() == 0) {
        REPORT_ERROR(tur_second_b_source, 570);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(tur_second_b_source, 577);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(tur_second_b_source, 583);
        return;
    }
    for (s32 j = 0; j < 4; j++) {
        create_group_league_tur_second_b(j);
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_009006c0 exact
void TurSecondB::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage = this->current_stage;
    if (stage >= this->field_2c - 1) {
        REPORT_ERROR(tur_second_b_source, 613);
        return;
    }
    s32 next = stage + 1;
    this->current_stage = next;
    if (next != 4) {
        if (next == 10) {
            create_playoff_cup();
            return;
        }
    } else {
        create_promotion_league();
        create_relegation_leagues();
    }
}

// fn_00900780 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void League::create_group_league_tur_second_b(s8 group)
{
    s32 whole_frame[264];
    u8 frame[4];
    Club *club;
    Competition *division;
    s32 group_id;
    Competition *reserve_division;
    s16 team_count = 0;
    *(s8 *)whole_frame = 0;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    s32 rounds = ((V3c_0 *)this)->call(group, (u32)&whole_frame[4], (u32)&whole_frame[3], 0);
    if ((s8)group == 0) {
        group_id = TURKISH_2_DIVISION_CATEGORY_B_G2;
    } else {
        if ((s8)group == 1) {
            group_id = TURKISH_2_DIVISION_CATEGORY_B_G3;
        } else {
            if ((s8)group == 2) {
                group_id = TURKISH_2_DIVISION_CATEGORY_B_G4;
            } else {
                group_id = TURKISH_2_DIVISION_CATEGORY_B_G5;
            }
        }
    }
    s32 teams = allocate(40);
    if (teams == 0) {
        REPORT_ERROR(tur_second_b_source, 665);
        return;
    }
    club = clubs;
    s32 i = 0;
    if (club_count - nation_count * 2 > 0) {
        do {
            division = club->division;
            if (division != 0) {
                reserve_division = club->reserve_division;
                if (reserve_division != 0 && reserve_division->id == group_id && division == this->competition) {
                    if (team_count >= 10) {
                        REPORT_ERROR(tur_second_b_source, 682);
                        club->division = 0;
                    } else {
                        ((s32 *)teams)[team_count++] = (s32)club;
                    }
                }
            }
            i++;
            club++;
        } while (i < club_count - nation_count * 2);
        if (team_count >= 10) {
            League *league = (League *)new LeagueStageObject((s32)this, 10, teams, 2, (s32)this->competition, rounds, whole_frame[4], this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)whole_frame, this->year, group, whole_frame[3], this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
            s32 index = (s8)group;
            ((s32 *)this->child_stages)[index] = (s32)league;
            if (((s32 *)this->child_stages)[index] == 0) {
                REPORT_ERROR(tur_second_b_source, 706);
                return;
            }
            free_memory(teams);
            free_memory(rounds);
            this->current_stage = (Club *)index;
            return;
        }
    }
    REPORT_ERROR(tur_second_b_source, 695);
}

// fn_00900ab0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void TurSecondB::create_promotion_league()
{
    s32 group_flags;
    s32 stage_name_id;
    s32 round_count;
    s32 teams[10];
    TurSecondB *league;
    *(s8 *)&group_flags = 2;
    *(s8 *)((u8 *)&group_flags + 1) = 3;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s8 team_count = 0;
    for (s8 group = -1; group < 4; group++) {
        if (group == -1) {
            league = this;
        } else {
            league = (TurSecondB *)this->stages[group];
        }
        s16 i = 0;
        s8 group_index = group;
        if (league->team_count > 0) {
            do {
                s32 row_address = i * 59 + league->table;
                if (*(s8 *)(row_address + 55) == 1) {
                    if (team_count < 10) {
                        teams[team_count++] = *(s32 *)row_address;
                    } else {
                        REPORT_ERROR(tur_second_b_source, 754);
                        group_index = group;
                    }
                }
                i++;
            } while (i < league->team_count);
            ;
        }
    }
    s32 rounds = ((V3c_0 *)this)->call(4, (u32)&round_count, (u32)&stage_name_id, 0);
    this->stages[4] = (s32)new LeagueStageObject((s32)this, 10, (u32)teams, 2, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->field_c4, (s32)(this + 1), (u32)&group_flags, this->year, 4, stage_name_id, 20, 1, 0, 3, -1, 0, 2);
    if (this->stages[4] == 0) {
        REPORT_ERROR(tur_second_b_source, 768);
    } else {
        free_memory(rounds);
        this->current_stage = 4;
    }
}

// fn_00900d00 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s8, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}
void before() {}

void TurSecondB::create_relegation_leagues()
{
    s32 whole_frame[276];
    u8 frame[4];
    TurSecondB *source;
    TurSecondB *league;
    s8 group = -1;
    *(s8 *)whole_frame = 0;
    *(s8 *)((u8 *)whole_frame + 1) = 1;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 2;
    s32 group_number = 255;
    s8 current_stage = 5;
    while (group < 4) {
        s8 team_count = 0;
        if (group == -1) {
            league = this;
        } else {
            league = (TurSecondB *)this->stages[group];
        }
        for (s16 i = 0; i < league->team_count; i = i + 1) {
            s32 entry = i * 59 + league->table;
            if (*(s8 *)(entry + 55) != 1) {
                if (team_count >= 8) {
                    REPORT_ERROR(tur_second_b_source, 819);
                } else {
                    *(s32 *)((u32)*(u8 (*)[32])(s32)&whole_frame[9] + team_count++ * 4) = *(s32 *)entry;
                }
            }
        }
        s32 rounds = ((V3c_0 *)this)->call(current_stage, (u32)*(u8 (*)[8])(s32)&whole_frame[5], (u32)&whole_frame[8], 0);
        TurSecondB *new_league = (TurSecondB *)new LeagueStageObject((s32)this, 8, (u32)*(u8 (*)[32])(s32)&whole_frame[9], 2, (s32)this->competition, rounds, *(s32 *)*(u8 (*)[8])(s32)&whole_frame[5], this->points_for_win, this->points_for_draw, this->field_c4, (s32)(this + 1), (u32)whole_frame, this->year, current_stage, whole_frame[8], 20, 1, 0, 2, -1, 0, 2);
        this->stages[current_stage] = (s32)new_league;
        if (this->stages[current_stage] == 0) {
            REPORT_ERROR(tur_second_b_source, 832);
            break;
        }
        s32 unused = here::free_memory(rounds);
        this->current_stage = current_stage;
        TurSecondB *league_copy = (TurSecondB *)this->stages[current_stage];
        s32 table_offset = 0;
        s32 teams_left = 8;
        source = league;
        do {
            s16 team_count_2 = source->team_count;
            s16 team_index = 0;
            *(s32 *)(*(u8 (*)[8])(s32)&whole_frame[5] + 4) = (u16)team_count_2;
            if (team_count_2 > 0) {
                s32 table = source->table;
                s32 copy_target = league_copy->table + table_offset;
                s32 target_club = *(s32 *)copy_target;
                do {
                    if (target_club == *(s32 *)(table + team_index * 59)) {
                        memcpy((s32 *)(copy_target + 13), (s32 *)(table + team_index * 59 + 13), 42);
                        *(s8 *)(league_copy->table + table_offset + 17) = 0;
                        *(s8 *)(league_copy->table + table_offset + 31) = 0;
                        *(s8 *)(league_copy->table + table_offset + 45) = 0;
                        break;
                    }
                    team_index = team_index + 1;
                } while (team_index < *(s16 *)(*(u8 (*)[8])(s32)&whole_frame[5] + 4));
                source = league;
            }
            table_offset = table_offset + 59;
            teams_left = teams_left - 1;
        } while (teams_left != 0);
        group = group_number + 1;
        current_stage = current_stage + 1;
        group_number = (u8)group;
    }
}

// fn_00901040 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct S12 { s32 h[5]; s32 list[5]; };
SLOT(15, DescribeStage, s32, (s32, s32, s32, s32));

void TurSecondB::create_playoff_cup()
{
    u8 frame[4];
    s32 round_count;
    s32 stage_name_id;
    s32 teams[8];
    s16 i = 0;
    s8 team_count = 0;
    team_count = 0;
    League *league = (League *)this->stages[4];
    for (i = 0; i < league->team_count; i++) {
        if (league->table_entries[i].outcome == 1) {
            if (team_count < 8) {
                teams[team_count++] = (s32)league->table_entries[i].club;
            } else {
                char file_type[256];
                char file_name[256];
                split_path(tur_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 894);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        }
    }
    s32 slot_offset = 20;
    for (s32 left = 5; left != 0; left--) {
        if (team_count < 8) {
            teams[team_count++] = *(s32 *)*(s32 *)(*(s32 *)((s32)this->stages + slot_offset) + 177);
        } else {
            char file_type_2[256];
            char file_name_2[256];
            split_path(tur_second_b_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 905);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        slot_offset += 4;
    }
    s32 rounds = ((DescribeStage *)this)->call(10, (u32)&round_count, (u32)&stage_name_id, 0);
    this->stages[10] = (s32)new CupStageObject((s32)this, 8, (u32)teams, round_count, (s32)this->competition, rounds, this->year, 10, 1, stage_name_id, 20, 0, 0, 0, 0);
    if (this->stages[10] == 0) {
        REPORT_ERROR(tur_second_b_source, 917);
    } else {
        free_memory(rounds);
        ((Cup *)this->stages[10])->advance_to_round(0);
        this->current_stage = 10;
    }
}

// fn_009012d0 plays
s32 TurSecondB::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 value, s32 value_2, s32 value_3)
{
    char unused[512];
    char *last_entry;
    s32 stages;
    Competition *reserve_division;
    char *table_row;
    s32 stages_2;
    Competition *reserve_division_2;
    char *entry;
    s32 league;
    Competition *reserve_division_3;
    if (stage < 4) {
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 1112, 0, 40);
        }
    } else {
        if (stage == 4) {
            reserve_division_3 = club->reserve_division;
            if (reserve_division_3 == 0) {
                return 0;
            }
            s32 reserve_id = reserve_division_3->id;
            if (reserve_id == TURKISH_2_DIVISION_CATEGORY_B_G1) {
                league = (s32)this;
            } else if (reserve_id == TURKISH_2_DIVISION_CATEGORY_B_G2) {
                league = this->stages[0];
            } else if (reserve_id == TURKISH_2_DIVISION_CATEGORY_B_G3) {
                league = this->stages[1];
            } else if (reserve_id == TURKISH_2_DIVISION_CATEGORY_B_G4) {
                league = this->stages[2];
            } else {
                if (reserve_id != TURKISH_2_DIVISION_CATEGORY_B_G5) {
                    REPORT_ERROR(tur_second_b_source, 980);
                    return -1;
                }
                league = this->stages[3];
            }
            entry = ((League *)league)->find_table_row(club, 0);
            if (entry != 0 && (outcome == 0 || outcome == 5)) {
                entry[55] = outcome;
            } else {
                return -1;
            }
        } else {
            if (stage < 10) {
                reserve_division_2 = club->reserve_division;
                if (reserve_division_2 != 0) {
                    s32 reserve_division_id = reserve_division_2->id;
                    if (reserve_division_id == TURKISH_2_DIVISION_CATEGORY_B_G1) {
                        stages_2 = (s32)this;
                    } else if (reserve_division_id == TURKISH_2_DIVISION_CATEGORY_B_G2) {
                        stages_2 = this->stages[0];
                    } else if (reserve_division_id == TURKISH_2_DIVISION_CATEGORY_B_G3) {
                        stages_2 = this->stages[1];
                    } else if (reserve_division_id == TURKISH_2_DIVISION_CATEGORY_B_G4) {
                        stages_2 = this->stages[2];
                    } else {
                        if (reserve_division_id != TURKISH_2_DIVISION_CATEGORY_B_G5) {
                            REPORT_ERROR(tur_second_b_source, 1024);
                            return -1;
                        }
                        stages_2 = this->stages[3];
                    }
                    table_row = ((League *)stages_2)->find_table_row(club, 0);
                    if (table_row == 0) {
                        return -1;
                    }
                    if (outcome == 3) {
                        table_row[55] = 3;
                        staff_records->record_relegation(club, this->competition);
                        return 0;
                    }
                }
                return 0;
            }
            if (stage != 10) {
                return 0;
            }
            reserve_division = club->reserve_division;
            if (reserve_division == 0) {
                return 0;
            }
            s32 reserve_division_id_2 = reserve_division->id;
            if (reserve_division_id_2 == TURKISH_2_DIVISION_CATEGORY_B_G1) {
                stages = (s32)this;
            } else if (reserve_division_id_2 == TURKISH_2_DIVISION_CATEGORY_B_G2) {
                stages = this->stages[0];
            } else if (reserve_division_id_2 == TURKISH_2_DIVISION_CATEGORY_B_G3) {
                stages = this->stages[1];
            } else if (reserve_division_id_2 == TURKISH_2_DIVISION_CATEGORY_B_G4) {
                stages = this->stages[2];
            } else {
                if (reserve_division_id_2 != TURKISH_2_DIVISION_CATEGORY_B_G5) {
                    REPORT_ERROR(tur_second_b_source, 1066);
                    return -1;
                }
                stages = this->stages[3];
            }
            last_entry = ((League *)stages)->find_table_row(club, 0);
            if (last_entry == 0) {
                return -1;
            }
            if (outcome != 1) {
                return 0;
            }
            last_entry[55] = 0;
        }
        staff_records->record_promotion(club, this->competition, 100);
        return 0;
        return -1;
    }
    return 0;
}

// fn_009015f0 plays
s8 ArgSecond::write_outcome_news_tur_second_b(s32 club_id, char *outcome, char *stage, s32 value, s32 stage_id, s32 round, s32 value_2, s32 leg, s32 full_text, CompText *text_out)
{
    if ((s8)(s32)stage >= 4) {
        if ((s8)(s32)stage == 4) {
            if (full_text != 0) {
                return (s32)format_league_fate_news(club_id, (s32)outcome, 4, value, stage_id, round, 0, leg, full_text, text_out);
            }
            if ((s8)(s32)outcome != 0 && (s8)(s32)outcome != 5) {
                return (s32)outcome;
            }
            s32 club_offset = club_id * 581;
            format_text(text_buffer, win_promotion_format, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, &clubs->short_name[club_offset]);
            text_out->set_text(text_buffer);
            return (s32)text_out->add_replacement(&clubs->short_name[club_offset], 2005, (s32)clubs + club_offset);
        }
        if ((s8)(s32)stage < 10) {
            if ((s8)(s32)outcome == 1) {
                if (full_text != 0) {
                    format_text(text_buffer, outcome_news_tur_second_b_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_id].short_name, this->competition->short_name);
                } else {
                    format_text(text_buffer, outcome_news_tur_second_b_text_2, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, clubs[club_id].short_name);
                }
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[club_id].short_name, 2005, (s32)&clubs[club_id]);
                return (s32)text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            }
            if ((s8)(s32)outcome == 3) {
                return (s32)format_league_fate_news(club_id, 3, (s32)stage, value, stage_id, round, 0, leg, full_text, text_out);
            }
            return (s32)stage;
        }
    }
    return (s32)format_league_fate_news(club_id, (s32)outcome, (s32)stage, value, stage_id, round, 0, leg, full_text, text_out);
}

// fn_00901800 exact
void TurSecondB::list_clubs(s32 out_list, s32 out_count)
{
    TurSecondB *self = this;
    char unused[256];
    char unused_2[256];
    s32 left;
    s32 group;
    *(s16 *)out_count = 50;
    RoundScheduleEntry *allocate_2 = (RoundScheduleEntry *)allocate(200);
    *(s32 *)out_list = (s32)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(tur_second_b_source, 1221);
        *(s16 *)out_count = 0;
        return;
    }
    for (s16 i = 0; i < self->team_count; i++) {
        ((s32 *)*(s32 *)out_list)[i] = *(s32 *)(i * 59 + self->table);
    }
    for (group = 0, left = 4; left > 0; left--, group++) {
        for (s16 j = 0; j < ((TurSecondB *)self->stages[group])->team_count; j++) {
            *(s32 *)(*(s32 *)out_list + self->team_count * 4 + j * 4) = *(s32 *)(((TurSecondB *)self->stages[group])->table + j * 59);
        }
    }
}

// fn_00901950 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 TurSecondB::rank_entrants()
{
    TurSecondB *group;
    s16 next_index;
    if (this->statistics == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(tur_second_b_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1260);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    s32 list = allocate(200);
    if (list == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(tur_second_b_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1268);
            }
        }
        s32 alloc_result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return alloc_result;
    }
    for (s8 i = -1; i < 4; i++) {
        if (i == -1) {
            group = this;
        } else {
            group = (TurSecondB *)this->stages[i];
        }
        s16 team_index = 0;
        if (group->team_count > 0) {
            do {
                ((s32 *)list)[team_index] = *(s32 *)(team_index * 59 + group->table);
                next_index = team_index + 1;
                team_index = next_index;
            } while (next_index < group->team_count);
        }
        here::sort_array(list, group->team_count, 4, (u32)compare_club_reputation_nulls_last);
        s16 place = 0;
        if (group->team_count > 0) {
            do {
                this->statistics->add_club_result((Club *)((s32 *)list)[place], (s8)(place * 5 + 1));
                place++;
            } while (place < group->team_count);
        }
    }
    return here::free_memory(list);
}

// fn_00901ac0 plays
s8 TurSecondB::set_club_status(Club *club, s8 stage, u8 seed_group, s8 country_key, u8 finish_place)
{
    char *entry;
    s32 first_key;
    entry = this->statistics->find_club_record(club);
    if (stage < 4) {
        finish_place = finish_place < 3 ? 7 : 46;
        first_key = 1;
        seed_group = seed_group * 5 - 4;
    } else {
        if (stage == 4) {
            u32 place_index = finish_place - 1;
            switch ((s32)place_index) {
            case 0:
            case 1:
                finish_place = 1;
                break;
            case 2:
            case 3:
            case 4:
                finish_place = 5;
                break;
            default:
                break;
            }
            if (seed_group < 3) {
                seed_group = 1;
            }
        } else {
            first_key = country_key;
        }
    }
    s8 middle_key = first_key;
    s8 key = first_key;
    if (stage >= 10) {
        if (stage == 10) {
            if ((s8)first_key != 1) {
                middle_key = 11;
            }
            if (seed_group != 1) {
                seed_group = 11;
            }
            key = middle_key;
            if (finish_place != 1) {
                finish_place = 11;
                key = middle_key;
            }
        }
        entry[115] = seed_group;
        entry[116] = key;
        entry[117] = finish_place;
        return stage;
    }
    entry[116] = 1;
    s8 result = seed_group * 5 + 1;
    entry[117] = finish_place * 5 + 1;
    entry[115] = result;
    return result;
}
