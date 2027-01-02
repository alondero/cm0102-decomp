// eng_prm.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00573260 plays
char *EngPrm::set_club_status(Club *club, s8 stage, u8 named_subs, u8 used_subs, u8 extra_subs)
{
    char *rules;
    s32 used_setting;
    rules = this->statistics->find_club_record(club);
    if (stage == -1) {
        if (used_subs >= 3 && used_subs <= 6) {
            used_subs = 3;
        }
        if (extra_subs >= 3 && extra_subs <= 6) {
            rules[115] = named_subs;
            rules[116] = used_subs;
            rules[117] = 6;
            return rules;
        }
    } else if (stage == 0) {
        switch (used_subs) {
        case 3:
            used_setting = 5;
            break;
        case 2:
            used_setting = 4;
            break;
        case 1:
            used_setting = 3;
            break;
        default:
            used_setting = (s8)used_subs;
            break;
        }
        used_subs = used_setting;
        switch (extra_subs) {
        case 3:
            extra_subs = 5;
            break;
        case 2:
            extra_subs = 4;
            break;
        case 1:
            extra_subs = 3;
            break;
        default:
            break;
        }
        switch (named_subs) {
        case 3:
            rules[116] = used_setting;
            rules[117] = extra_subs;
            rules[115] = 5;
            return rules;
        case 2:
            rules[116] = used_setting;
            rules[117] = extra_subs;
            rules[115] = 4;
            return rules;
        case 1:
            rules[116] = used_setting;
            rules[117] = extra_subs;
            rules[115] = 3;
            return rules;
        }
    }
    rules[116] = used_subs;
    rules[115] = named_subs;
    rules[117] = extra_subs;
    return rules;
}

// fn_00573380 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct EnglishPremierDivisionObject : LeagueObject {  // fn_00573380_005735d0
    EnglishPremierDivisionObject(s16, s32);
    virtual ~EnglishPremierDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_prm();  // fn_00574c10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season_league();  // fn_00684640
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00573660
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
    virtual void set_up_rules_2();  // fn_00574b70
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_eng_second();  // fn_005752e0
};
#pragma pack(pop)

EnglishPremierDivisionObject::EnglishPremierDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->rule_book_index = 9;
    self->required_capacity = 0x2710;
    self->required_seats = 0x2710;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = 0;
        self->child_stages = 0;
        if (((EngPrm *)self)->set_up_rules() == 0) {
            REPORT_ERROR(eng_prm_source, 77);
        } else {
            if (self->select_league_clubs_eng_prm() == 0) {
                REPORT_ERROR(eng_prm_source, 84);
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(eng_prm_source, 91);
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(eng_prm_source, 100);
                    } else {
                        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = comp_stats;
                        if (comp_stats == 0) {
                            REPORT_ERROR(eng_prm_source, 107);
                        } else {
                            self->rank_entrants();
                        }
                    }
                }
            }
        }
    }
}

// fn_005735b0 exact
EngPrm *EngPrm::delete_this(u32 flags)
{
    EngPrm *self = this;
    self->destroy_den_league();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005735d0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct DenLeagueBase : LeagueBase {  // fn_005735d0
    virtual ~DenLeagueBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_eng_prm();  // fn_00574c10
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
    virtual void get_round_schedule();  // fn_00573660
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
    virtual void set_up_rules();  // fn_00574b70
    virtual void get_match_points();  // fn_0068aad0
    virtual void update_table_status();  // fn_00684cd0
    virtual void is_flag_two_set();  // fn_00684790
    virtual void has_relegation_places();  // fn_006847b0
    virtual void get_club_list();  // fn_00687a20
    virtual void store_final_positions();  // fn_0068aa30
    virtual void get_slot42_value();  // fn_004011e0
    virtual void ignore_slot43();  // fn_004011f0
    virtual void link_divisions_eng_second();  // fn_005752e0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

DenLeagueBase::~DenLeagueBase()
{
    u32 *self = (u32 *)this;
    char *owned_text;
    CompStats *owned;
    ((League *)self)->free_table(0);
    owned_text = (char *)*(u32 *)((u8 *)self + 0xbau);
    if (owned_text != 0) {
        free_memory((s32)owned_text);
        *(u32 *)((u8 *)self + 0xbau) = 0;
    }
    owned = (CompStats *)self[2];
    if (owned != 0) {
        ((T *)owned)->destroy_competition_stats();
        delete_object((s32)owned);
    }
}

// fn_00573660 exact
RoundScheduleTable *EngPrm::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char text[8];
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 1;
        }
        *(s16 *)round_count = 38;
        *(s16 *)extra_days = 0;
        RoundScheduleTable *rounds = (RoundScheduleTable *)allocate(2470);
        if (rounds == 0) {
            REPORT_ERROR(eng_prm_source, 167);
        } else {
            set_round_date((s32)rounds, 0, 19, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 1, 23, 7, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 1, 0, 1, 2, 2, 0);
            set_round_draw((s32)rounds, 1, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 2, 26, 7, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 2, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 2, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 2, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 2, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 3, 6, 8, 0, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 3, 0, 1, 2, 2, 0);
            set_round_draw((s32)rounds, 3, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 4, 9, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 4, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 4, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 4, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 4, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 5, 16, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 5, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 5, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 5, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 5, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 6, 23, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 6, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 6, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 6, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 6, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 7, 30, 8, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 7, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 7, 1, -1, -1, -1, 0);
            set_round_date((s32)rounds, 8, 13, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 8, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 8, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 8, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 8, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 9, 21, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 9, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 9, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 9, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 9, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 10, 28, 9, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 10, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 10, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 10, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 10, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 11, 4, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 11, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 11, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 11, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 11, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 12, 11, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 12, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 12, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 12, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 12, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 13, 18, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 13, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 13, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 13, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 13, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 14, 25, 10, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 14, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 14, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 14, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 14, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 15, 2, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 15, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 15, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 15, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 15, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 16, 9, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 16, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 16, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 16, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 16, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 17, 16, 11, 0, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 17, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 17, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 17, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 17, 3, -1, -1, -1, 0);
            u32 november_start_shift = (s16)(rounds->field_451 - (*((Date *)text)->set_date(1, 11, this->year, -1)).day + 1) - 13;
            switch ((s32)november_start_shift) {
            case 0:
                set_round_date((s32)rounds, 18, 20, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 27, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 30, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 3, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 1:
                set_round_date((s32)rounds, 18, 21, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 28, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 1, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 2:
                set_round_date((s32)rounds, 18, 22, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 29, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 1, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 3:
                set_round_date((s32)rounds, 18, 23, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 30, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 1, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 4:
                set_round_date((s32)rounds, 18, 21, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 31, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 4, 0, 1, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 5:
                set_round_date((s32)rounds, 18, 22, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 1, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            case 6:
                set_round_date((s32)rounds, 18, 26, 11, 0, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 28, 11, 0, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 2, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 5, 0, 1, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            default:
                REPORT_ERROR(eng_prm_source, 371);
                set_round_date((s32)rounds, 18, 26, 11, 0, 5, 1, this->year, 0);
                set_round_draw((s32)rounds, 18, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 19, 28, 11, 0, 0, 2, this->year, 0);
                set_round_draw((s32)rounds, 19, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 20, 2, 0, 1, -1, 1, this->year, 0);
                set_round_draw((s32)rounds, 20, 0, -1, -1, -1, 0);
                set_round_date((s32)rounds, 21, 5, 0, 1, -1, 2, this->year, 0);
                set_round_draw((s32)rounds, 21, 0, -1, -1, -1, 0);
                break;
            }
            set_round_date((s32)rounds, 22, 13, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 22, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 22, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 22, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 22, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 23, 20, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 23, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 23, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 23, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 23, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 24, 31, 0, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 24, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 24, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 24, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 24, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 25, 3, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 25, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 25, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 25, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 25, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 26, 10, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 26, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 26, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 26, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 26, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 27, 24, 1, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 27, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 27, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 27, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 27, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 28, 3, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 28, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 28, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 28, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 28, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 29, 17, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 29, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 29, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 29, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 29, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 30, 31, 2, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 30, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 30, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 30, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 30, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 31, 7, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 31, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 31, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 31, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 31, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 32, 14, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 32, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 33, 18, 3, 1, 2, 2, this->year, 0);
            set_round_draw((s32)rounds, 33, 0, -1, -1, -1, 0);
            set_round_date((s32)rounds, 34, 21, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 34, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 34, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 34, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 34, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 35, 28, 3, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 35, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 35, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 35, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 35, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 36, 5, 4, 1, 5, 1, this->year, 0);
            set_round_draw((s32)rounds, 36, 0, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 36, 1, 6, 1, 2, 0);
            set_round_draw((s32)rounds, 36, 2, 0, 2, 2, 0);
            set_round_draw((s32)rounds, 36, 3, -1, -1, -1, 0);
            set_round_date((s32)rounds, 37, 20, 4, 1, 6, 1, this->year, 0);
            set_round_draw((s32)rounds, 37, 0, -1, -1, -1, 0);
            return rounds;
        }
    }
    return 0;
}

// fn_00574a20 exact
// number 0x004c4b40 0xb71b00

u32 League::select_league_clubs_eng_prm()
{
    char unused[256];
    char unused_2[256];
    Club *club;
    Competition *division;
    char *allocate_2;
    s8 count = 0;
    this->team_count = 20;
    allocate_2 = (char *)allocate(1180);
    s16 count_2 = 0;
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_prm_source, 494);
        return 0;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            division = club->division;
            if (division != 0 && division->id == ENGLISH_PREMIER_DIVISION) {
                set_table_entry(count++, club, 0, 0);
                if (count == this->team_count) {
                    break;
                }
            }
            count_2++;
            club++;
        } while (count_2 < club_count);
    }
    if (count != this->team_count) {
        return 0;
    }
    this->prize_pool = get_prize_pool(0x3d090);
    this->prize_payout_mode = 1;
    if ((u16)game_year > 1999) {
        pay_each_club(12000000, 0);
        return 1;
    }
    pay_each_club(5000000, 0);
    return 1;
}

// fn_00574b70 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 EngPrm::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    ((League *)base)->match_rule_flags = 0;
    ((League *)base)->field_db = 0;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 3;
    base[0xbe] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 3;
    ((League *)base)->higher_division_id = 0xffffffffu;
    u32 global_value = ENGLISH_FIRST_DIVISION;
    ((League *)base)->lower_division_id = global_value;
    base[0x52] = 2;
    LeagueFixtureDate *call_result = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = call_result;
    return 1;
}

// fn_00574c10 exact
SLOT(44, Vb0_0, void, (s32));
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());
SLOT(2, V8_3, void, ());

void League::start_new_season_eng_prm()
{
    char unused[256];
    char unused_2[256];
    League *league;
    CompStats *stats;
    char *fixture_list;
    this->season_recorded = 0;
    ((Vb0_0 *)this)->call(1);
    if (((s32 *)competition_objects)[ENGLISH_CONFERENCE] != 0) {
        replace_relegated_with_non_league();
    } else {
        promote_one_conference_club();
    }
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
        REPORT_ERROR(eng_prm_source, 615);
        return;
    }
    if (select_league_clubs_eng_prm() == 0) {
        REPORT_ERROR(eng_prm_source, 622);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(eng_prm_source, 628);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(eng_prm_source, 635);
        return;
    }
    ((V5c_2 *)this)->call();
    ((League *)((s32 *)competition_objects)[ENGLISH_THIRD_DIVISION])->set_club_professional_status(1, 3, -3, 1);
    league = (League *)((s32 *)competition_objects)[ENGLISH_CONFERENCE];
    if (league != 0) {
        league->set_club_professional_status(2, 0, -3, 1);
    }
    ((V8_3 *)((s32 *)competition_objects)[ENGLISH_FIRST_DIVISION])->call();
    ((V8_3 *)((s32 *)competition_objects)[ENGLISH_SECOND_DIVISION])->call();
    ((V8_3 *)((s32 *)competition_objects)[ENGLISH_THIRD_DIVISION])->call();
    s32 conference_league = ((s32 *)competition_objects)[ENGLISH_CONFERENCE];
    if (conference_league != 0) {
        ((V8_3 *)conference_league)->call();
    }
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
}

// fn_00574e60 plays
struct T {

};
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::promote_one_conference_club()
{
    char unused[512];
    Club **candidates;
    Competition *competition;
    Club *clubs_2;
    Competition *division;
    League *conference = (League *)*(s32 *)((s32)competition_objects + ENGLISH_THIRD_DIVISION * 4);
    s32 count = 0;
    candidates = (Club **)allocate(club_count * 4);
    if (candidates == 0) {
        REPORT_ERROR(eng_prm_source, 681);
        return;
    }
    clubs_2 = clubs;
    s16 count_2 = 0;
    if (club_count > 0) {
        do {
            division = clubs_2->division;
            if (division != 0 && division->id == ENGLISH_CONFERENCE) {
                candidates[(s16)count++] = clubs_2;
            }
            count_2++;
            clubs_2++;
        } while (count_2 < club_count);
        if ((s16)count != 0) {
            here::shuffle_top_clubs((s32)candidates, count, 1);
            s16 capacity_wanted = conference->required_capacity;
            s16 seats_wanted = conference->required_seats;
            s32 date = conference->competition->id;
            if (((Finance2 *)finance_manager->get_club_finances(*candidates))->expand_stadium(seats_wanted, capacity_wanted, date, 1) == 0) {
                *(s8 *)((u32)((WcAsiaLeague *)conference)->get_team_entry(conference->team_count - 1) + 55) = -2;
                ((Comp *)conference)->send_promotion_news(&competitions[ENGLISH_CONFERENCE], *candidates, 0, 2);
                free_memory((s32)candidates);
                return;
            }
            move_club_to_division(*candidates, &competitions[ENGLISH_THIRD_DIVISION], 1);
            for (s32 i = 0; i < conference->team_count; i++) {
                if (*(s8 *)((u32)((WcAsiaLeague *)conference)->get_team_entry(i) + 55) == 3) {
                    competition = &competitions[ENGLISH_CONFERENCE];
                    relegate_club(((WcAsiaLeague *)conference)->get_team_entry(i)->club, competition, 1);
                }
            }
            free_memory((s32)candidates);
            return;
        }
    }
    free_memory((s32)candidates);
    REPORT_ERROR(eng_prm_source, 702);
}

// fn_005750a0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

void League::replace_relegated_with_non_league()
{
    struct Frame {
        s32 values[3];
        u8 unused[516];
    } frame;
    Competition *competition;
    Club *club;
    Club **club_2;
    Competition *division;
    Competition *division_2;
    Club *clubs_2;
    Nation *nation;
    Competition *division_3;
    WcAsiaLeague *conference = (WcAsiaLeague *)*(s32 *)((s32)competition_objects + ENGLISH_CONFERENCE * 4);
    s32 count = 0;
    s32 candidates_size = club_count * 4;
    s32 count_2 = 0;
    division_2 = 0;
    frame.values[0] = 0;
    frame.values[1] = 0;
    frame.values[2] = 0;
    s32 candidates = allocate(candidates_size);
    if (candidates == 0) {
        REPORT_ERROR(eng_prm_source, 761);
        return;
    }
    clubs_2 = clubs;
    s32 count_3 = 0;
    if (club_count > 0) {
        do {
            division_3 = clubs_2->division;
            if (division_3 != 0) {
                nation = clubs_2->nation;
                if (nation != 0) {
                    s32 division_id = division_3->id;
                    if (division_id != A_LOWER_DIVISION && division_id != ENGLISH_PREMIER_DIVISION && division_id != ENGLISH_FIRST_DIVISION && division_id != ENGLISH_SECOND_DIVISION && division_id != ENGLISH_THIRD_DIVISION && division_id != ENGLISH_CONFERENCE && nation->id == ENGLAND) {
                        ((s32 *)candidates)[(s16)count_2++] = (s32)clubs_2;
                        if (division_2 == 0) {
                            division_2 = clubs_2->division;
                        }
                    }
                }
            }
            count_3++;
            clubs_2++;
        } while (count_3 < club_count);
        if ((s16)count_2 != 0) {
            here::shuffle_top_clubs(candidates, count_2, 3);
            s32 candidate_total = (s16)count_2;
            if (candidate_total > 0) {
                club_2 = (Club **)candidates;
                do {
                    club = *club_2;
                    s8 count_4 = 0;
                    division = club->division;
                    while (count_4 < 3) {
                        if (division != 0 && (s32)division == frame.values[count_4]) {
                            break;
                        }
                        count_4++;
                    }
                    if (count_4 == 3) {
                        s8 count_5 = 0;
                        while (count_5 < 3) {
                            if (frame.values[count_5] == 0) {
                                frame.values[count_5] = (s32)division;
                                break;
                            }
                            count_5++;
                        }
                        move_club_to_division(club, &competitions[ENGLISH_CONFERENCE], 1);
                        if (count_5 == 2) {
                            break;
                        }
                    }
                    count++;
                    club_2++;
                } while (count < candidate_total);
            }
            s8 count_6 = 0;
            for (s32 i = 0; i < conference->team_count; i++) {
                if (count_6 >= 3) {
                    break;
                }
                if (*(s8 *)((u32)conference->get_team_entry(i) + 55) == 3) {
                    competition = (Competition *)frame.values[count_6];
                    count_6++;
                    relegate_club(conference->get_team_entry(i)->club, competition, 1);
                }
            }
            free_memory(candidates);
            return;
        }
    }
    free_memory(candidates);
}
