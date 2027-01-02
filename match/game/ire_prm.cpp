// ire_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00639bb0 exact alone
#include "game.h"
#include "classes.h"

namespace here {
    void show_message(s8 *, s8 *, s32);  // fn_005e8290
    u32 print_to_text(u32, u32, ...);  // fn_00944c9f
    u32 split_path(u32, u32, u32, void *, void *);  // fn_00944cff
}

void before() {}

struct cm_frame {
    u8 scratch[520];
    void *prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct T {
    u32 collect_division_clubs_ire_prm();  // fn_0063a740
    u32 set_up_rules();  // fn_0063a900
    u32 sort_table(s32);  // fn_006827d0
    u32 make_fixture_list();  // fn_006835c0
    u32 load_stored_league(u32);  // fn_00687b10
    u32 rank_entrants();  // fn_0068a850
};

struct LeagueObject { u8 body[4]; LeagueObject(); ~LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct IrishPremierDivisionObject : LeagueObject { IrishPremierDivisionObject(u16, u32); };  // fn_00639bb0
#pragma pack(pop)

IrishPremierDivisionObject::IrishPremierDivisionObject(u16 year, u32 competition)
    : LeagueObject()
{
    u32 *pointer = (u32 *)this;
    u32 *p;
    *(u16 *)((u8 *)pointer + 0x40) = year;
    *(u32 *)((u8 *)pointer + 4) = competition;
    pointer[0] = (u32)irish_premier_league_vtable;
    *((u8 *)pointer + 0x50) = 0x10;
    p = (u32 *)((u8 *)pointer + 0xee);
    for (s32 i = 10; i != 0; i--) {
        *p = 0xffffffffu;
        p = (u32 *)((u8 *)p + 5);
    }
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
            here::split_path((u32)ire_prm_source, 0, 0, (void *)file_name, (void *)file_type);
            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name, file_type, 0x4b);
            here::show_message((s8 *)error_title, (s8 *)message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        if (((T *)pointer)->collect_division_clubs_ire_prm() == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                here::split_path((u32)ire_prm_source, 0, 0, (void *)file_name_1, (void *)file_type_2);
                here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_1, file_type_2, 0x52);
                here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            if (((T *)pointer)->make_fixture_list() == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    here::split_path((u32)ire_prm_source, 0, 0, (void *)file_name_3, (void *)file_type_4);
                    here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_3, file_type_4, 0x59);
                    here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                if (((T *)pointer)->sort_table(0) == 0) {
                    {
                        u8 file_name_5[256];
                        u8 file_type_6[256];
                        here::split_path((u32)ire_prm_source, 0, 0, (void *)file_name_5, (void *)file_type_6);
                        here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_5, file_type_6, 0x62);
                        here::show_message((s8 *)error_title, (s8 *)message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    u32 built = (u32)new CompetitionStatsObject((u32)pointer);
                    *(u32 *)((u8 *)pointer + 8) = built;
                    if (built == 0) {
                        {
                            u8 file_name_7[256];
                            u8 file_type_8[256];
                            here::split_path((u32)ire_prm_source, 0, 0, (void *)file_name_7, (void *)file_type_8);
                            here::print_to_text((u32)message_text, (u32)error_format, (u32)version_text(), file_name_7, file_type_8, 0x69);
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

// fn_00639de0 exact
IrePrm *IrePrm::delete_this(u32 flags)
{
    IrePrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00639e00 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_00639e00
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ire_prm();  // fn_0063a9b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0063ac80
    virtual void save_extra_data();  // fn_0063acb0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00639e90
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
    virtual void set_club_status();  // fn_0063ab60
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0063a900
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_club_qualify_code();  // fn_0063aba0
    virtual void set_club_qualify_code();  // fn_0063abe0
    virtual void run_promotion_chain();  // fn_00689c20
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *value;
    CompStats *owned;
    ((League *)self)->free_table(0);
    value = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (value != 0) {
        free_memory((s32)value);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_00639e90 exact
struct Words2 {
    u32 at[2];
};
inline s16 year_of(s32 self) { return *(s16 *)(self + 64); }

s32 IrePrm::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    LeagueRound *rounds;
    if (stage == -1) {
        s16 round_count = (s16)(this->field_3c - 3) != 0 ? 36 : 34;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = round_count;
        *(s16 *)extra_out = 0;
        rounds = (LeagueRound *)allocate(round_count * 65);
        if (rounds == 0) {
            REPORT_ERROR(ire_prm_source, 173);
        } else {
            set_round_date((s32)rounds, 0, 15, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            s32 round = 1;
            if (round_count == 36) {
                set_round_date((s32)rounds, 1, 17, 7, 0, 1, 2, this->year, 0);
                set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
                round = 2;
            }
            set_round_date((s32)rounds, round, 22, 7, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 5, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 12, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 19, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 26, 8, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 3, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 10, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 17, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 24, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 31, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 7, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 14, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 21, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 28, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 5, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 12, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 19, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            Words2 when;
            if ((when = *(Words2 *)&Date(25, 11, this->year, -1), *(Date *)&when == Date(26, 11, this->year, 6)) || (when = *(Words2 *)&Date(24, 11, this->year, -1), *(Date *)&when == Date(26, 11, this->year, 6))) {
                set_round_date((s32)rounds, round, 22, 11, 0, 2, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            } else {
                set_round_date((s32)rounds, round, 26, 11, 0, 6, 1, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            }
            round++;
            set_round_date((s32)rounds, round, 3, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 16, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 23, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 30, 0, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            if (round_count == 36) {
                set_round_date((s32)rounds, round, 8, 1, 1, 1, 2, this->year, 0);
                set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
                round++;
            }
            set_round_date((s32)rounds, round, 13, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 20, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 27, 1, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 7, 2, 1, 1, 2, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 12, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 19, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 26, 2, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 2, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 9, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 16, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            round++;
            set_round_date((s32)rounds, round, 23, 3, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, round, 0, -1, -1, -1, 0);
            if ((s16)(round + 1) != round_count) {
                REPORT_ERROR(ire_prm_source, 342);
            }
            return (s32)rounds;
        }
    }
    rounds = 0;
    return (s32)rounds;
}

// fn_0063a740 exact
u32 League::collect_division_clubs_ire_prm()
{
    char unused[256];
    char unused_2[256];
    Club *clubs_2;
    Competition *division;
    char *allocate_2;
    Competition *division_2;
    Club *club;
    Club *clubs_3;
    s8 added = 0;
    this->team_count = 0;
    this->matches_per_team = -1;
    clubs_3 = clubs;
    club = clubs_3;
    for (s16 index = 0; index < club_count; index = index + 1, club = club + 1) {
        division_2 = club->division;
        if (division_2 != 0 && division_2->id == IRISH_PREMIER_DIVISION) {
            this->team_count++;
        }
    }
    s16 count = 0;
    s16 team_count = this->team_count;
    if (team_count != 10) {
        if (team_count != 12) {
            return 0;
        }
    }
    if (this->team_count == 10) {
        this->times_played = 4;
    } else {
        this->times_played = 3;
    }
    allocate_2 = (char *)allocate(team_count * 59);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ire_prm_source, 390);
        return 0;
    }
    clubs_2 = clubs;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == IRISH_PREMIER_DIVISION) {
                set_table_entry(added++, clubs_2, 0, 0);
                if (added == this->team_count) {
                    break;
                }
            }
            count++;
            clubs_2++;
        } while (count < club_count);
        if (added == 12) {
            this->lower_zone_places = 1;
            this->relegation_places = 3;
        }
    }
    if (added != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x7530);
    this->prize_payout_mode = 1;
    return 1;
}

// fn_0063a900 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, u32));

u32 IrePrm::set_up_rules()
{
    void *object = (void *)this;
    u8 *s;
    u32 (__fastcall *slot)(void *, s32, void *, void *, u32);
    s = (u8 *)object;
    ((League *)s)->times_played = 3;
    s[0xc2] = 3;
    s[0xc3] = 1;
    s[0xc4] = 2;
    ((League *)s)->match_rule_flags = 0;
    ((League *)s)->field_db = 0;
    s[0x42] = 1;
    s[0xc5] = 1;
    s[0xc6] = 2;
    s[0xc7] = 0;
    s[0xbe] = 0;
    s[0xbf] = 0;
    s[0xc0] = 1;
    s[0xc1] = 1;
    ((League *)s)->higher_division_id = 0xffffffffu;
    ((League *)s)->lower_division_id = IRISH_FIRST_DIVISION;
    s[0x4a] = 3;
    s[0x52] = 0;
    VirtualTable *vtable = ((League *)s)->vtable;
    s[0x49] = 5;
    ((League *)s)->table_rule_flags = 0x103;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, u32))((u32)vtable + 0x3c);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)object)->call(-1, (void *)&((League *)s)->round_count, (void *)&((League *)s)->competition_name_id, 0);
    ((League *)s)->fixture_list = result;
    return 1;
}

// fn_0063a9b0 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(2, V8_2, void, ());
SLOT(23, V5c_3, void, ());

void League::start_new_season_ire_prm()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(0);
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
    this->year++;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(ire_prm_source, 499);
        return;
    }
    if (collect_division_clubs_ire_prm() == 0) {
        REPORT_ERROR(ire_prm_source, 506);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ire_prm_source, 512);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ire_prm_source, 519);
        return;
    }
    ((V8_2 *)((s32 *)competition_objects)[IRISH_FIRST_DIVISION])->call();
    ((V5c_3 *)this)->call();
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}
