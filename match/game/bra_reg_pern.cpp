// bra_reg_pern.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004388f0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 bra_reg_pern_source[];  // g_0098afd8
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 fill_entrant_clubs_bra_reg_pern();  // fn_00439330
    u32 set_up_rules();  // fn_00439430
    u32 rank_entrants();  // fn_004398d0
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct PernambucoChampionshipObject : LeagueObject {  // fn_004388f0_00438b30
    PernambucoChampionshipObject(u16, u32);
    virtual ~PernambucoChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_pern();  // fn_004394d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00439680
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00438bf0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00430210
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004398d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00432af0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00439430
    virtual void choose_winner();  // fn_0043c4a0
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

PernambucoChampionshipObject::PernambucoChampionshipObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = competition;
    *((u8 *)pointer + 0x50) = 7;
    if (((T *)(s32 *)pointer)->load_stored_league((s8)1) != 0) {
        return;
    }
    *((u8 *)pointer + 0x51) = 0xf;
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    *(u32 *)((u8 *)pointer + 0x30) = 0xffffffffu;
    *(u32 *)((u8 *)pointer + 0x2c) = 1;
    *(u32 *)((u8 *)pointer + 0xc) = allocate(4);
    if (((T *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)bra_reg_pern_source, 0, 0, (void *)file_name, (void *)file_type);
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4d);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (((T *)(u32)pointer)->fill_entrant_clubs_bra_reg_pern() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)bra_reg_pern_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x54);
                show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)bra_reg_pern_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x5b);
                    show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (((T *)(s32)(u32)pointer)->sort_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        split_path((u32)bra_reg_pern_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x64);
                        show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    u32 allocResult = (u32)new CompetitionStatsObject((u32)pointer);
                    *(u32 *)((u8 *)pointer + 8) = allocResult;
                    if (allocResult == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)bra_reg_pern_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x6b);
                            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                            *(u32 *)left_button_down = 0;
                        }
                        return;
                    } else {
                        ((T *)(u32)pointer)->rank_entrants();
                        return;
                    }
                }
            }
        }
    }
}

// fn_00438b10 exact
struct T {
    void destroy_pernambuco_championship();  // fn_00438b30
};

char *BraRegPern::delete_this(u8 delete_flags)
{
    char *result = (char *)this;
    ((T *)result)->destroy_pernambuco_championship();
    if ((delete_flags & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_00438b30 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct PernambucoChampionshipBase : LeagueBase {  // fn_00438b30
    virtual ~PernambucoChampionshipBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_pern();  // fn_004394d0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00439680
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00438bf0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00430210
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004398d0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00432af0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00439430
    virtual void choose_winner();  // fn_0043c4a0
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

PernambucoChampionshipBase::~PernambucoChampionshipBase()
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

// fn_00438bf0 exact
Row65_193 *BraRegPern::get_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 18;
        *(s16 *)out_schedule_id = 0;
        Row65_193 *league_rounds = (Row65_193 *)allocate(1170);
        if (league_rounds == 0) {
            REPORT_ERROR(bra_reg_pern_source, 168);
            return 0;
        }
        set_round_date((s32)league_rounds, 0, 11, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 0, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 0, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 1, 18, 1, 0, 6, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 1, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 1, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 2, 21, 1, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 25, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 3, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 4, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 11, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 14, 2, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 8, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 8, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 12, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 12, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 14, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 14, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 15, 13, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 15, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 15, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 15, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 16, 16, 4, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 16, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 17, 20, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 17, 0, -1, -1, -1, 0);
        return league_rounds;
    }
    zero_fill = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_schedule_id = 0;
        Row65_193 *playoff_rounds = (Row65_193 *)allocate(208);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bra_reg_pern_source, 294);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 21, 4, 0, 6, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 27, 4, 0, 6, 1, this->year, 0);
        playoff_rounds->field_7 = 130;
        playoff_rounds->field_9 = 0;
        playoff_rounds->field_b = 0;
        playoff_rounds->field_d = 512;
        playoff_rounds->field_17 = 8;
        playoff_rounds->field_18 = 4;
        playoff_rounds->field_1a = 2;
        playoff_rounds->field_1c = 4;
        playoff_rounds->field_f = 2052;
        playoff_rounds->field_1e = 0;
        playoff_rounds->field_20 = 0;
        playoff_rounds->field_21 = 2;
        playoff_rounds->field_22 = 7;
        *(s32 *)((s32)playoff_rounds + 92) = 0;
        *(s32 *)((s32)playoff_rounds + 96) = 0;
        *(s32 *)((s32)playoff_rounds + 100) = 0;
        set_round_day((s32)playoff_rounds, 1, 4, 5, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 10, 5, 0, 6, 1, this->year, 0);
        *(s16 *)((s32)playoff_rounds + 113) = 1;
        *(s16 *)((s32)playoff_rounds + 130) = 1;
        *(s16 *)((s32)playoff_rounds + 111) = 150;
        *(s16 *)((s32)playoff_rounds + 115) = 0;
        *(s16 *)((s32)playoff_rounds + 117) = 0;
        *(s8 *)((s32)playoff_rounds + 127) = 8;
        *(s16 *)((s32)playoff_rounds + 128) = 2;
        *(s16 *)((s32)playoff_rounds + 132) = 0;
        *(s16 *)((s32)playoff_rounds + 119) = 2052;
        *(s16 *)((s32)playoff_rounds + 134) = 0;
        *(s8 *)((s32)playoff_rounds + 136) = 0;
        *(s8 *)((s32)playoff_rounds + 137) = 2;
        *(s8 *)((s32)playoff_rounds + 138) = 7;
        *(s32 *)((s32)playoff_rounds + 196) = 0;
        *(s32 *)((s32)playoff_rounds + 200) = 0x2ab98;
        *(s32 *)((s32)playoff_rounds + 204) = 0x186a0;
        return playoff_rounds;
    }
    return 0;
}

// fn_00439330 exact
u32 League::fill_entrant_clubs_bra_reg_pern()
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
        REPORT_ERROR(bra_reg_pern_source, 359);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->reserve_division;
            if (division != 0 && division->id == BRAZILIAN_PERNAMBUCO_STATE_CHAMPIONSHIP) {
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

// fn_00439430 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 BraRegPern::set_up_rules()
{
    this->field_ab = 0;
    this->field_db = 0;
    this->field_c7 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->points_for_win = 3;
    this->sort_rules = 3;
    this->field_4a = 3;
    this->field_3c = 2;
    this->field_c4 = 2;
    this->field_c1 = 2;
    this->points_for_draw = 1;
    this->field_42 = 1;
    this->field_c6 = 1;
    this->field_be = 4;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 7;
    this->field_d9 = 8;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_004394d0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_pern()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *schedule;
    this->season_recorded = 0;
    free_table(0);
    schedule = (char *)this->fixture_list;
    if (schedule != 0) {
        free_memory((s32)schedule);
        this->fixture_list = 0;
    }
    stats = this->stats;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *stage = (League *)((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_reg_pern_source, 458);
        return;
    }
    if (fill_entrant_clubs_bra_reg_pern() == 0) {
        REPORT_ERROR(bra_reg_pern_source, 465);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_pern_source, 471);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_reg_pern_source, 478);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00439680 exact
void BraRegPern::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_reg_pern_source, 504);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}

// fn_00439710 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
namespace here {
    u32 free_memory(u32) throw();  // fn_009452ca
}

u32 BraRegPern::start_playoff_cup()
{
    BraRegPern *self = this;
    u8 scratch__0_0[4];
    u32 scratch__0_4[1];
    u8 scratch__8[4];
    u32 *clubs;
    Cup *child;
    u32 result;
    scratch__0_0[0] = 0;
    scratch__0_0[1] = 3;
    scratch__0_0[2] = 1;
    scratch__0_0[3] = 2;
    clubs = (u32 *)allocate(16);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bra_reg_pern_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x21b);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    *clubs = *(u32 *)self->table;
    clubs[1] = *(u32 *)(self->table + 0xb1);
    clubs[2] = *(u32 *)(self->table + 0x3b);
    clubs[3] = *(u32 *)(self->table + 0x76);
    u32 schedule = ((V3c_0 *)self)->call(0, (u32)&scratch__8, (u32)scratch__0_4, 0);
    *(u32 *)self->stages = (u32)new CupStageObject((u32)self, 4, (u32)clubs, (s16)*(u32 *)&scratch__8, self->competition, schedule, (u16)self->year, 0, 1, (u16)scratch__0_4[0], 0x14, 0, 1, 0, (u32)scratch__0_0);
    child = (Cup *)*(u32 *)self->stages;
    if (child == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bra_reg_pern_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x22f);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    child->advance_to_round(0);
    here::free_memory(schedule);
    result = here::free_memory((u32)clubs);
    self->current_stage = 0;
    return result;
    return result;
}

// fn_004398d0 plays
void BraRegPern::rank_entrants()
{
    char unused[512];
    Club **clubs_by_place;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_pern_source, 775);
        return;
    }
    clubs_by_place = (Club **)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_pern_source, 783);
        return;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            next_index = index + 1;
            clubs_by_place[index] = (Club *)*(s32 *)(index * 59 + (s32)this->table);
            index = next_index;
        } while (next_index < this->team_count);
    }
    sort_clubs_by_strength((s32)clubs_by_place, this->team_count);
    this->statistics->add_club_result(*clubs_by_place, 1);
    this->statistics->add_club_result(clubs_by_place[1], 2);
    this->statistics->add_club_result(clubs_by_place[2], 3);
    this->statistics->add_club_result(clubs_by_place[3], 3);
    for (s32 place = 5; place <= this->team_count; place++) {
        this->statistics->add_club_result(clubs_by_place[(s16)(place - 1)], place);
    }
    free_memory((s32)clubs_by_place);
}
