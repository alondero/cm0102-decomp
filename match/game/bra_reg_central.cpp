// bra_reg_central.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004304b0 exact alone
#include "match.h"
#include "classes.h"
void before() {}

struct seh_frame {
    seh_frame *prev;
    u32 handler;
    u32 state;
};
extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 bra_reg_central_source[];  // g_0098ae10
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void show_message(s8 *, s8 *, s32);  // fn_005e8290
s8 *version_text();  // fn_0090d130
extern "C" u32 print_to_text(u32, u32, ...);  // fn_00944c9f
extern "C" u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
extern "C" u32 allocate(u32);  // fn_00944e46
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 fill_entrant_clubs_bra_reg_central();  // fn_00430ef0
    u32 set_up_rules();  // fn_00430ff0
    u32 rank_entrants();  // fn_00431610
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(s8);  // fn_00687b10
};

struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BrazilCentralChampionshipObject : LeagueObject {  // fn_004304b0_004306f0
    BrazilCentralChampionshipObject(u16, u32);
    virtual ~BrazilCentralChampionshipObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_central();  // fn_00431090
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00431240
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004307b0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004314e0
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00431610
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00433cf0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00430ff0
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

BrazilCentralChampionshipObject::BrazilCentralChampionshipObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    pointer[1] = competition;
    *((u8 *)pointer + 0x50) = 7;
    if (((T *)(s32 *)pointer)->load_stored_league(1) != 0) {
        return;
    }
    *((u8 *)pointer + 0x51) = 0xf;
    *(s8 *)((u8 *)pointer + 0x44) = -1;
    pointer[0xc] = 0xffffffffu;
    pointer[0xb] = 1;
    pointer[3] = allocate(4);
    if (((T *)pointer)->set_up_rules() == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)bra_reg_central_source, 0, 0, (void *)file_name, (void *)file_type);
            (u32)pointer;
            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4c);
            show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
            *(u32 *)left_button_down = 0;
        }
        return;
    } else {
        if (((T *)(u32)pointer)->fill_entrant_clubs_bra_reg_central() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                split_path((u32)bra_reg_central_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                (u32)pointer;
                print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x53);
                show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                *(u32 *)left_button_down = 0;
            }
            return;
        } else {
            if (((T *)(s32 *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    split_path((u32)bra_reg_central_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    (u32)pointer;
                    print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x59);
                    show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                    *(u32 *)left_button_down = 0;
                }
                return;
            } else {
                if (((T *)(s32)(u32)pointer)->sort_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        split_path((u32)bra_reg_central_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        (u32)pointer;
                        print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x60);
                        show_message((s8 *)error_title, (s8 *)(u8 *)message_text, 0);
                        *(u32 *)left_button_down = 0;
                    }
                    return;
                } else {
                    u32 result = (u32)new CompetitionStatsObject((u32)pointer);
                    pointer[2] = result;
                    if (result == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            split_path((u32)bra_reg_central_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            (u32)pointer;
                            print_to_text((u32)(u8 *)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x67);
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

// fn_004306d0 exact
struct T {
    void destroy_brazil_central_championship();  // fn_004306f0
};

char *BraRegCentral::delete_this(u8 delete_flags)
{
    char *result = (char *)this;
    ((T *)result)->destroy_brazil_central_championship();
    if ((delete_flags & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_004306f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct BrazilCentralChampionshipBase : LeagueBase {  // fn_004306f0
    virtual ~BrazilCentralChampionshipBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_reg_central();  // fn_00431090
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_00431240
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00432970
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004307b0
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004314e0
    virtual void write_outcome_news_bra_reg_gaucho();  // fn_00432770
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00431610
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_00433cf0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00430ff0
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

BrazilCentralChampionshipBase::~BrazilCentralChampionshipBase()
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

// fn_004307b0 exact
Row65_132 *BraRegCentral::get_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage == -1) {
        zero_fill = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 15;
        *(s16 *)out_schedule_id = 0;
        Row65_132 *league_rounds = (Row65_132 *)allocate(975);
        if (league_rounds == 0) {
            REPORT_ERROR(bra_reg_central_source, 164);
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
        set_round_date((s32)league_rounds, 2, 25, 1, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 2, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 2, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 2, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 3, 4, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 3, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 3, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 3, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 4, 11, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 4, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 4, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 4, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 5, 18, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 5, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 5, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 5, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 6, 25, 2, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 6, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 6, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 6, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 7, 1, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 7, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 7, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 8, 4, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 8, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 9, 8, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 9, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 9, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 10, 15, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 10, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 10, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 11, 22, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 11, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 11, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 12, 25, 3, 0, 2, 2, this->year, 0);
        set_round_draw((s32)league_rounds, 12, 0, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 13, 29, 3, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 13, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 13, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 13, 2, -1, -1, -1, 0);
        set_round_date((s32)league_rounds, 14, 6, 4, 0, 6, 1, this->year, 0);
        set_round_draw((s32)league_rounds, 14, 0, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 14, 1, 5, 1, 1, 0);
        set_round_draw((s32)league_rounds, 14, 2, -1, -1, -1, 0);
        return league_rounds;
    }
    zero_fill = 0;
    if (stage == 0) {
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 3;
        *(s16 *)out_schedule_id = 0;
        Row65_132 *playoff_rounds = (Row65_132 *)allocate(312);
        if (playoff_rounds == 0) {
            REPORT_ERROR(bra_reg_central_source, 276);
            return 0;
        }
        set_round_day((s32)playoff_rounds, 0, 7, 4, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 0, 13, 4, 0, 6, 1, this->year, 0);
        playoff_rounds->field_7 = 120;
        playoff_rounds->field_9 = 0;
        playoff_rounds->field_b = 0;
        playoff_rounds->field_d = 512;
        *(s8 *)((s32)playoff_rounds + 23) = 8;
        playoff_rounds->field_18 = 8;
        playoff_rounds->field_1a = 4;
        playoff_rounds->field_1c = 8;
        playoff_rounds->field_f = 2052;
        playoff_rounds->field_1e = 0;
        playoff_rounds->field_20 = 0;
        playoff_rounds->field_21 = 2;
        playoff_rounds->field_22 = 7;
        *(s32 *)((s32)playoff_rounds + 92) = 0;
        *(s32 *)((s32)playoff_rounds + 96) = 0;
        *(s32 *)((s32)playoff_rounds + 100) = 0;
        set_round_day((s32)playoff_rounds, 1, 21, 4, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 1, 27, 4, 0, 6, 1, this->year, 0);
        *(s16 *)((s32)playoff_rounds + 111) = 130;
        *(s16 *)((s32)playoff_rounds + 113) = 1;
        *(s16 *)((s32)playoff_rounds + 115) = 0;
        *(s16 *)((s32)playoff_rounds + 117) = 512;
        *(s8 *)((s32)playoff_rounds + 127) = 8;
        *(s16 *)((s32)playoff_rounds + 128) = 4;
        *(s16 *)((s32)playoff_rounds + 130) = 2;
        *(s16 *)((s32)playoff_rounds + 132) = 0;
        *(s16 *)((s32)playoff_rounds + 119) = 2052;
        *(s16 *)((s32)playoff_rounds + 134) = 0;
        *(s8 *)((s32)playoff_rounds + 136) = 0;
        *(s8 *)((s32)playoff_rounds + 137) = 2;
        *(s8 *)((s32)playoff_rounds + 138) = 7;
        *(s32 *)((s32)playoff_rounds + 196) = 0;
        *(s32 *)((s32)playoff_rounds + 200) = 0;
        *(s32 *)((s32)playoff_rounds + 204) = 0;
        set_round_day((s32)playoff_rounds, 2, 4, 5, 0, 0, this->year);
        set_round_dates_with_time((s32)playoff_rounds, 2, 10, 5, 0, 6, 1, this->year, 0);
        *(s16 *)((s32)playoff_rounds + 217) = 2;
        *(s16 *)((s32)playoff_rounds + 232) = 2;
        *(s16 *)((s32)playoff_rounds + 215) = 150;
        *(s16 *)((s32)playoff_rounds + 219) = 0;
        *(s16 *)((s32)playoff_rounds + 221) = 0;
        *(s8 *)((s32)playoff_rounds + 231) = 8;
        *(s16 *)((s32)playoff_rounds + 234) = 1;
        *(s16 *)((s32)playoff_rounds + 236) = 0;
        *(s16 *)((s32)playoff_rounds + 223) = 2052;
        *(s16 *)((s32)playoff_rounds + 238) = 0;
        *(s8 *)((s32)playoff_rounds + 240) = 0;
        *(s8 *)((s32)playoff_rounds + 241) = 2;
        *(s8 *)((s32)playoff_rounds + 242) = 7;
        *(s32 *)((s32)playoff_rounds + 300) = 0;
        *(s32 *)((s32)playoff_rounds + 304) = 0x3d090;
        *(s32 *)((s32)playoff_rounds + 308) = 0x186a0;
        return playoff_rounds;
    }
    return 0;
}

// fn_00430ef0 exact
u32 League::fill_entrant_clubs_bra_reg_central()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *entries;
    s8 count = 0;
    this->team_count = 15;
    entries = (char *)allocate(885);
    this->table_entries = (LeagueTableEntry4 *)entries;
    if (entries == 0) {
        REPORT_ERROR(bra_reg_central_source, 360);
        return 0;
    }
    s16 index = 0;
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->reserve_division;
            if (division != 0 && division->id == BRAZILIAN_CENTRAL_STATE_CHAMPIONSHIP) {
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

// fn_00430ff0 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 BraRegCentral::set_up_rules()
{
    this->field_ab = 0;
    this->field_db = 0;
    this->field_c7 = 0;
    this->field_bf = 0;
    this->field_c0 = 0;
    this->points_for_win = 3;
    this->sort_rules = 3;
    this->field_c1 = 3;
    this->field_4a = 3;
    this->field_be = 8;
    this->field_d9 = 8;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 2;
    this->field_42 = 1;
    this->field_c6 = 1;
    this->field_1c = -1;
    this->field_20 = -1;
    this->field_49 = 7;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_00431090 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_reg_central()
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
        REPORT_ERROR(bra_reg_central_source, 459);
        return;
    }
    if (fill_entrant_clubs_bra_reg_central() == 0) {
        REPORT_ERROR(bra_reg_central_source, 466);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_reg_central_source, 472);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_reg_central_source, 479);
        return;
    }
    ((V5c_2 *)this)->call();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00431240 exact
void BraRegCentral::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(bra_reg_central_source, 505);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 0) {
        start_playoff_cup();
    }
}

// fn_004312d0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void BraRegCentral::start_playoff_cup()
{
    u8 frame[4];
    char text[8];
    s32 schedule_id;
    s32 round_count;
    Preferences *entrants;
    Cup *cup;
    text[0] = 0;
    text[1] = 7;
    text[2] = 2;
    text[3] = 5;
    text[4] = 6;
    text[5] = 1;
    text[6] = 4;
    text[7] = 3;
    entrants = (Preferences *)allocate(32);
    if (entrants == 0) {
        REPORT_ERROR(bra_reg_central_source, 540);
        return;
    } else {
        entrants->id = (s32)this->table->club;
        entrants->favourite_clubs[0] = (Club *)*(s32 *)((s32)this->table + 413);
        entrants->favourite_clubs[1] = (Club *)*(s32 *)((s32)this->table + 118);
        entrants->favourite_clubs[2] = (Club *)*(s32 *)((s32)this->table + 295);
        entrants->disliked_clubs[0] = (Club *)*(s32 *)((s32)this->table + 354);
        entrants->disliked_clubs[1] = (Club *)*(s32 *)((s32)this->table + 59);
        entrants->disliked_clubs[2] = (Club *)*(s32 *)((s32)this->table + 236);
        entrants->favourite_staff[0] = (Person *)*(s32 *)((s32)this->table + 177);
        s32 schedule = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)this->stages = (s32)new CupStageObject((s32)this, 8, (s32)entrants, round_count, (s32)this->competition, schedule, this->year, 0, 1, schedule_id, 20, 0, 1, 0, (u32)text);
        cup = (Cup *)*(s32 *)this->stages;
        if (cup == 0) {
            REPORT_ERROR(bra_reg_central_source, 564);
            return;
        } else {
            cup->advance_to_round(0);
            free_memory(schedule);
            free_memory((s32)entrants);
            this->current_stage = 0;
            return;
        }
    }
}

// fn_004314e0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 BraRegCentral::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, Fixture *match, s32 extra_three)
{
    if (stage == -1) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 50);
            return 0;
        }
        if (outcome == 3) {
            staff_records->record_relegation(club, this->competition);
            return 0;
        }
    } else {
        if (stage == 0) {
            for (s32 index = 0; index < this->team_count; index++) {
                if (this->table[index].club == club) {
                    if (outcome == 1) {
                        staff_records->record_league_title(club, this->competition);
                        this->table[index].outcome = 5;
                        return 0;
                    }
                    if (outcome == 2 || outcome == -1) {
                        staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(30, 50, match->round_index, 3));
                        this->table[index].outcome = -2;
                        break;
                    }
                }
            }
        }
    }
    return 0;
}

// fn_00431610 plays
void BraRegCentral::rank_entrants()
{
    char unused[512];
    Preferences *clubs_by_place;
    s16 next_index;
    if (this->statistics == 0) {
        REPORT_ERROR(bra_reg_central_source, 780);
        return;
    }
    clubs_by_place = (Preferences *)allocate(this->team_count * 4);
    if (clubs_by_place == 0) {
        REPORT_ERROR(bra_reg_central_source, 788);
        return;
    }
    s16 copy_index = 0;
    if (this->team_count > 0) {
        do {
            next_index = copy_index + 1;
            ((s32 *)clubs_by_place)[copy_index] = (s32)this->table[copy_index].club;
            copy_index = next_index;
        } while (next_index < this->team_count);
    }
    sort_clubs_by_strength((s32)clubs_by_place, this->team_count);
    this->statistics->add_club_result((Club *)clubs_by_place->id, 1);
    this->statistics->add_club_result(clubs_by_place->favourite_clubs[0], 2);
    this->statistics->add_club_result(clubs_by_place->favourite_clubs[1], 3);
    this->statistics->add_club_result(clubs_by_place->favourite_clubs[2], 3);
    this->statistics->add_club_result(clubs_by_place->disliked_clubs[0], 5);
    this->statistics->add_club_result(clubs_by_place->disliked_clubs[1], 5);
    this->statistics->add_club_result(clubs_by_place->disliked_clubs[2], 5);
    s32 index = 8;
    this->statistics->add_club_result((Club *)clubs_by_place->favourite_staff[0], 5);
    for (s32 place = 9; place <= this->team_count; place++) {
        if ((s16)index >= this->team_count) {
            break;
        }
        this->statistics->add_club_result((Club *)((s32 *)clubs_by_place)[(s16)index++], place);
    }
    free_memory((s32)clubs_by_place);
}
