// bra_nat_third.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0042d0d0 plays
s8 ArgSecond::write_outcome_news_bra_nat_third(s32 club_index, s32 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three, s32 extra_four, s32 extra_five, s32 long_form, CompText *news)
{
    if (stage == -1) {
        return (s32)format_league_fate_news(club_index, outcome, -1, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
    }
    if (stage == 0) {
        if (long_form != 0) {
            return (s32)format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
        if ((s8)outcome == 1) {
            format_text(text_buffer, arg_second_write_outcome_news_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else if ((s8)outcome == 2) {
            format_text(text_buffer, arg_second_write_outcome_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
        } else {
            return (s32)format_league_fate_news(club_index, outcome, 0, extra_one, extra_two, extra_three, 0, 0, 0, news);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return (s32)news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
    }
    return stage;
}

// fn_0042d260 exact
void BraNatThird::set_club_position_range(Club *club, s8 stage, s8 low, u8 middle, u8 high)
{
    char *entry;
    entry = this->history->find_club_record(club);
    if (stage == -1) {
        if (middle < 5) middle = 1;
        if (high < 5) high = 4;
    }
    entry[115] = low;
    entry[116] = middle;
    entry[117] = high;
}

// fn_0042d2c0 exact
struct T {
    void create_group_stage_bra_nat_third(s8);  // fn_0042ee80
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct BrazilianThirdDivisionObject : LeagueObject {  // fn_0042d2c0_0042d540
    BrazilianThirdDivisionObject(s16, s32);
    virtual ~BrazilianThirdDivisionObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_nat_third();  // fn_0042def0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042e380
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_005e93e0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0042d620
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0042eb00
    virtual void write_stage_outcome_news();  // fn_0042ec60
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_standings_2();  // fn_0042f0a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_position_codes();  // fn_0042e100
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_league_rules_2();  // fn_0042de50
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

BrazilianThirdDivisionObject::BrazilianThirdDivisionObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    u8 frame[4];
    char *text;
    CompStats *new_stats;
    self->entry_list = 0;
    self->year = year;
    self->rule_book_index = 7;
    self->competition = (Competition *)competition;
    if (self->load_stored_league(1) == 0) {
        self->group_index = -1;
        self->stage = (char *)11;
        self->current_stage = (Club *)-1;
        self->child_stages = (char *)allocate(44);
        if (((BraNatThird *)self)->set_league_rules() == 0) {
            REPORT_ERROR(bra_nat_third_source, 74);
            return;
        } else {
            if (self->fill_entrant_clubs_bra_nat_third() == 0) {
                REPORT_ERROR(bra_nat_third_source, 81);
                return;
            } else {
                if (self->make_fixture_list() == 0) {
                    REPORT_ERROR(bra_nat_third_source, 88);
                    return;
                } else {
                    if (self->sort_table(0) == 0) {
                        REPORT_ERROR(bra_nat_third_source, 97);
                        return;
                    } else {
                        new_stats = (CompStats *)new CompetitionStatsObject((s32)self);
                        self->stats = new_stats;
                        if (new_stats == 0) {
                            REPORT_ERROR(bra_nat_third_source, 104);
                            return;
                        } else {
                            for (s8 group = 0; group < 7; group++) {
                                ((T *)self)->create_group_stage_bra_nat_third(group);
                            }
                            ((BraNatThird *)self)->record_final_standings();
                            text = (char *)self->entry_list;
                            if (text != 0) {
                                free_memory((s32)text);
                            }
                            self->entry_list = 0;
                        }
                    }
                }
            }
        }
    }
}

// fn_0042d520 exact
BraNatThird *BraNatThird::delete_self(u8 flags)
{
    BraNatThird *bra_nat_third = this;
    BraNatThird *self = bra_nat_third;
    self->destroy();
    if ((flags & 1) != 0) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0042d540 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct fn_0042d540 : LeagueBase {
    virtual ~fn_0042d540();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_bra_nat_third();  // fn_0042def0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0042e380
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_005e93e0
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0042d620
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0042eb00
    virtual void write_stage_outcome_news();  // fn_0042ec60
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_standings();  // fn_0042f0a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_position_codes();  // fn_0042e100
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_league_rules();  // fn_0042de50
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

fn_0042d540::~fn_0042d540()
{
    void *self = (void *)this;
    void(__fastcall *slot)(u32, u32);
    u32 loaded_member = *(u32 *)((u32)self + 0xeeu);
    if (loaded_member != 0u) {
        free_memory(loaded_member);
    }
    ((League *)self)->free_table((NewsObject2 *)0);
    loaded_member = *(u32 *)((u32)self + 0xbau);
    if (loaded_member != 0u) {
        free_memory(loaded_member);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    loaded_member = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)loaded_member >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)((u32)self + 0x0cu))[index];
            if (element != 0u) {
                slot = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            loaded_member = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)loaded_member);
    }
    loaded_member = *(u32 *)((u32)self + 0x0cu);
    if (loaded_member != 0u) {
        free_memory(loaded_member);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    loaded_member = *(u32 *)((u32)self + 8u);
    if (loaded_member != 0u) {
        ((T *)loaded_member)->destroy_competition_stats();
        delete_object((s32)loaded_member);
    }
}

// fn_0042d620 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

RoundScheduleTable *BraNatThird::build_round_schedule(s8 stage, s32 out_round_count, s32 out_schedule_id, s32 out_is_league)
{
    char unused[512];
    RoundScheduleTable *knockout_rounds;
    s32 zero_setting;
    s32 value_2;
    if (stage < 7) {
        value_2 = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 1;
        }
        *(s16 *)out_round_count = 14;
        *(s16 *)out_schedule_id = stage + 1056;
        RoundScheduleTable *group_rounds = (RoundScheduleTable *)allocate(910);
        if (group_rounds == 0) {
            REPORT_ERROR(bra_nat_third_source, 187);
            return 0;
        }
        here::set_round_date((s32)group_rounds, 0, 5, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 0, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 1, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 1, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 2, 15, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 2, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 3, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 3, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 4, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 4, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 5, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 5, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 6, 2, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 6, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 7, 5, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 7, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 8, 9, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 8, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 9, 16, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 9, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 10, 19, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 10, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 11, 23, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 11, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 12, 30, 8, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 12, 0, -1, -1, -1, 0);
        here::set_round_date((s32)group_rounds, 13, 7, 9, 0, 6, 1, this->year, 0);
        set_round_draw((s32)group_rounds, 13, 0, -1, -1, -1, 0);
        return group_rounds;
    }
    if (stage == 7) {
        zero_setting = 0;
        value_2 = 0;
        if (out_is_league != 0) {
            *(s32 *)out_is_league = 0;
        }
        *(s16 *)out_round_count = 1;
        *(s16 *)out_schedule_id = 0;
        knockout_rounds = (RoundScheduleTable *)allocate(104);
        if (knockout_rounds == 0) {
            REPORT_ERROR(bra_nat_third_source, 269);
            return 0;
        }
        set_round_day((s32)knockout_rounds, 0, 8, 9, 0, 0, this->year);
        set_round_dates_with_time((s32)knockout_rounds, 0, 14, 9, 0, 6, 1, this->year, 0);
        knockout_rounds->round_name_id = 20;
        knockout_rounds->round_number = 0;
        knockout_rounds->draw_flags = 0;
        knockout_rounds->match_flags = 512;
        knockout_rounds->fixture_priority = 5;
        knockout_rounds->team_count = 16;
        knockout_rounds->tie_count = 8;
        knockout_rounds->new_entrant_count = 16;
        knockout_rounds->match_rule_flags = 1;
        knockout_rounds->replay_match_flags = 0;
    } else {
        if (stage < 10) {
            value_2 = 0;
            if (out_is_league != 0) {
                *(s32 *)out_is_league = 1;
            }
            *(s16 *)out_round_count = 6;
            *(s16 *)out_schedule_id = stage + 1142;
            RoundScheduleTable *second_rounds = (RoundScheduleTable *)allocate(390);
            if (second_rounds == 0) {
                REPORT_ERROR(bra_nat_third_source, 310);
                return 0;
            }
            here::set_round_date((s32)second_rounds, 0, 28, 9, 0, 6, 1, this->year, 0);
            set_round_draw((s32)second_rounds, 0, 0, -1, -1, -1, 0);
            here::set_round_date((s32)second_rounds, 1, 4, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)second_rounds, 1, 0, -1, -1, -1, 0);
            here::set_round_date((s32)second_rounds, 2, 11, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)second_rounds, 2, 0, -1, -1, -1, 0);
            here::set_round_date((s32)second_rounds, 3, 18, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)second_rounds, 3, 0, -1, -1, -1, 0);
            here::set_round_date((s32)second_rounds, 4, 25, 10, 0, 6, 1, this->year, 0);
            set_round_draw((s32)second_rounds, 4, 0, -1, -1, -1, 0);
            here::set_round_date((s32)second_rounds, 5, 2, 11, 0, 6, 1, this->year, 0);
            set_round_draw((s32)second_rounds, 5, 0, -1, -1, -1, 0);
            return second_rounds;
        }
        if (stage == 10) {
            zero_setting = 0;
            value_2 = 0;
            if (out_is_league != 0) {
                *(s32 *)out_is_league = 0;
            }
            *(s16 *)out_round_count = 1;
            *(s16 *)out_schedule_id = 0;
            knockout_rounds = (RoundScheduleTable *)allocate(104);
            if (knockout_rounds == 0) {
                REPORT_ERROR(bra_nat_third_source, 349);
                return 0;
            }
            set_round_day((s32)knockout_rounds, 0, 3, 11, 0, 0, this->year);
            set_round_dates_with_time((s32)knockout_rounds, 0, 9, 11, 0, 6, 1, this->year, 0);
            knockout_rounds->round_name_id = 150;
            knockout_rounds->round_number = 0;
            knockout_rounds->draw_flags = 0;
            knockout_rounds->match_flags = 0;
            knockout_rounds->fixture_priority = 5;
            knockout_rounds->team_count = 2;
            knockout_rounds->tie_count = 1;
            knockout_rounds->new_entrant_count = 2;
            knockout_rounds->match_rule_flags = 1;
            knockout_rounds->replay_match_flags = 1;
        } else {
            return 0;
        }
    }
    knockout_rounds->first_new_entrant = zero_setting;
    knockout_rounds->max_replays = zero_setting;
    knockout_rounds->leg_count = 2;
    knockout_rounds->second_leg_gap_days = 7;
    knockout_rounds->appearance_money = zero_setting;
    knockout_rounds->winner_prize = zero_setting;
    knockout_rounds->loser_prize = zero_setting;
    return knockout_rounds;
    return 0;
}

// fn_0042dc90 exact
namespace here {
    void shuffle_pointers(s32, s16);  // fn_004afb40
}

u32 League::fill_entrant_clubs_bra_nat_third()
{
    Club *club_table_2;
    char *entries;
    char *club_list;
    char *entry_list;
    s8 count = 0;
    entry_list = (char *)this->entry_list;
    this->team_count = 7;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    club_list = (char *)allocate(224);
    this->entry_list = (EntrantTrio *)club_list;
    if (club_list == 0) {
        {
            char unused[256];
            {
                char unused_2[256];
                REPORT_ERROR(bra_nat_third_source, 399);
                return 1;
            }
        }
    }
    entries = (char *)allocate(this->team_count * 59);
    this->table_entries = (LeagueTableEntry4 *)entries;
    if (entries == 0) {
        {
            char unused_3[256];
            {
                char unused_4[256];
                REPORT_ERROR(bra_nat_third_source, 406);
                return 0;
            }
        }
    }
    club_table_2 = clubs;
    for (s32 club_index = 0; club_index < club_count; club_index++) {
        if (count >= 56) {
            break;
        }
        if (club_table_2[club_index].division == this->competition) {
            ((s32 *)this->entry_list)[count++] = (s32)&club_table_2[club_index];
        }
    }
    here::shuffle_pointers((s32)this->entry_list, count);
    for (s32 index = 0; index < 7; index++) {
        set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
    }
    return 1;
}

// fn_0042de50 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 BraNatThird::set_league_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc4] = 2;
    base[0x42] = 1;
    base[0xc5] = 1;
    base[0xc6] = 2;
    base[0xc7] = 4;
    base[0xbe] = 2;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 2;
    u32 global = BRAZILIAN_NATIONAL_SECOND_DIVISION;
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->higher_division_id = global;
    base[0x4a] = 3;
    base[0x52] = 2;
    ((League *)base)->lower_division_id = 0xffffffffu;
    ((League *)base)->table_rule_flags = 8;
    base[0x49] = 7;
    ((League *)base)->fixture_list = (LeagueFixtureDate *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    return 1;
}

// fn_0042def0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(23, V5c_2, void, ());

void League::start_new_season_bra_nat_third()
{
    char unused[256];
    char unused_2[256];
    char *club_list;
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
    this->current_stage = (Club *)-1;
    free_memory((s32)this->child_stages);
    s32 stage_2 = (s32)this->stage;
    this->year++;
    if (stage_2 > 0) {
        this->child_stages = (char *)allocate(stage_2 * 4);
    } else {
        this->child_stages = 0;
    }
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(bra_nat_third_source, 514);
        return;
    }
    if (fill_entrant_clubs_bra_nat_third() == 0) {
        REPORT_ERROR(bra_nat_third_source, 521);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(bra_nat_third_source, 527);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(bra_nat_third_source, 534);
        return;
    }
    refresh_club_managers();
    officials_2->refresh_competition_officials(this->competition);
    for (s32 group = 0; group < 7; group++) {
        create_group_stage_bra_nat_third(group);
    }
    ((V5c_2 *)this)->call();
    club_list = (char *)this->entry_list;
    if (club_list != 0) {
        free_memory((s32)club_list);
    }
    this->entry_list = 0;
}

// fn_0042e100 plays
char *BraNatThird::set_club_position_codes(Club *club, s8 stage, s8 low, u8 middle, u8 high)
{
    char *entry;
    s8 saved_final_place;
    s32 position_code;
    s32 position_index;
    s32 low_3;
    s8 position_index_2;
    entry = this->history->find_club_record(club);
    if (stage < 7) {
        u32 low_place_index_2 = (u8)low - 1;
        switch ((s32)low_place_index_2) {
        case 0:
        case 1:
            low_3 = 1;
            break;
        case 2:
            low_3 = 17;
            break;
        case 3:
            low_3 = 25;
            break;
        case 4:
            low_3 = 33;
            break;
        case 5:
            low_3 = 41;
            break;
        case 6:
            low_3 = 49;
            break;
        default:
            low_3 = low;
            break;
        }
        low = low_3;
        s8 low_2 = low_3;
        position_index_2 = low_3;
        u32 high_place_index_2 = high - 1;
        switch ((s32)high_place_index_2) {
        case 0:
        case 1:
            position_code = 9;
            break;
        case 2:
            position_code = 17;
            break;
        case 3:
            position_code = 25;
            break;
        case 4:
            position_code = 33;
            break;
        case 5:
            position_code = 41;
            break;
        case 6:
            position_code = 49;
            break;
        default:
            position_code = high;
            break;
        }
        saved_final_place = position_code;
        s8 position_code_2 = position_code;
        high = position_code;
        u32 middle_place_index_2 = middle - 1;
        if (middle_place_index_2 <= 6) {
            high = position_code_2;
            position_index_2 = low_2;
            switch ((s32)middle_place_index_2) {
            case 0:
            case 1:
                break;
            case 2:
                entry[115] = low_3;
                entry[116] = 17;
                entry[117] = position_code;
                return entry;
            case 3:
                entry[115] = low_3;
                entry[116] = 25;
                entry[117] = position_code;
                return entry;
            case 4:
                entry[115] = low_3;
                entry[116] = 33;
                entry[117] = position_code;
                return entry;
            case 5:
                entry[115] = low_3;
                entry[116] = 41;
                entry[117] = position_code;
                return entry;
            case 6:
                entry[115] = low_3;
                entry[116] = 49;
                entry[117] = position_code;
                return entry;
            }
        } else {
            entry[115] = low;
            entry[116] = middle;
            entry[117] = saved_final_place;
            return entry;
        }
    } else {
        if (stage == 1) {
            entry[115] = (s8)(low - 1) != 0 ? 9 : 5;
            entry[117] = (s8)(high - 1) != 0 ? 9 : 5;
            entry[116] = (s8)(middle - 1) != 0 ? 9 : 1;
            return entry;
        }
        if (stage < 4) {
            u32 low_place_index = (u8)low - 1;
            switch ((s32)low_place_index) {
            case 0:
                position_index = 1;
                break;
            case 1:
                position_index = 3;
                break;
            case 2:
                position_index = 5;
                break;
            case 3:
                position_index = 7;
                break;
            default:
                position_index = low;
                break;
            }
            low = position_index;
            position_index_2 = position_index;
            u32 high_place_index = high - 1;
            switch ((s32)high_place_index) {
            case 0:
                high = 2;
                break;
            case 1:
                high = 3;
                break;
            case 2:
                high = 5;
                break;
            case 3:
                high = 7;
                break;
            default:
                break;
            }
            u32 middle_place_index = middle - 1;
            saved_final_place = high;
            switch ((s32)middle_place_index) {
            case 0:
                break;
            case 1:
                entry[115] = position_index;
                entry[116] = 3;
                entry[117] = high;
                return entry;
            case 2:
                entry[115] = position_index;
                entry[116] = 5;
                entry[117] = high;
                return entry;
            case 3:
                entry[115] = position_index;
                entry[116] = 7;
                entry[117] = high;
                return entry;
            default:
                entry[115] = low;
                entry[116] = middle;
                entry[117] = saved_final_place;
                return entry;
            }
        } else {
            saved_final_place = high;
            entry[115] = low;
            entry[116] = middle;
            entry[117] = saved_final_place;
            return entry;
        }
    }
    entry[115] = position_index_2;
    entry[116] = 1;
    entry[117] = high;
    return entry;
}

// fn_0042e380 exact
void BraNatThird::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current = this->current_stage;
    if (current >= this->field_2c - 1) {
        REPORT_ERROR(bra_nat_third_source, 695);
        return;
    }
    s32 next_stage = current + 1;
    this->current_stage = next_stage;
    switch (next_stage) {
    case 10:
        start_final();
        return;
    case 8:
        start_quarter_groups();
        return;
    case 7:
        start_round_of_sixteen();
        break;
    }
}

// fn_0042e430 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void BraNatThird::start_round_of_sixteen()
{
    struct Frame {
        u8 unused_0[4];
        char text_4[16];
        u8 unused_14[4];
        s32 part_18;
        s32 part_1c;
        char text_20[8];
        char text_28[92];
        u8 unused_84[1036];
    } locals;
    u8 frame[4];
    KnockoutStage *stage;
    *(s8 *)locals.text_4 = 0;
    *(s8 *)(locals.text_4 + 1) = 2;
    *(s8 *)(locals.text_4 + 2) = 4;
    *(s8 *)(locals.text_4 + 3) = 6;
    *(s8 *)(locals.text_4 + 4) = 8;
    *(s8 *)(locals.text_4 + 5) = 10;
    *(s8 *)(locals.text_4 + 6) = 12;
    *(s8 *)(locals.text_4 + 7) = 14;
    *(s8 *)(locals.text_4 + 8) = 15;
    *(s8 *)(locals.text_4 + 9) = 13;
    *(s8 *)(locals.text_4 + 10) = 11;
    *(s8 *)(locals.text_4 + 11) = 9;
    *(s8 *)(locals.text_4 + 12) = 7;
    *(s8 *)(locals.text_4 + 13) = 5;
    *(s8 *)(locals.text_4 + 14) = 3;
    *(s8 *)(locals.text_4 + 15) = 1;
    CupEntrant *entrants = (CupEntrant *)allocate(64);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_third_source, 742);
        return;
    }
    s32 group = -1;
    s32 points_cursor = (u32)locals.text_28;
    s32 club_cursor = (u32)(locals.text_20 + 4);
    do {
        if (group == -1) {
            stage = (KnockoutStage *)this;
        } else {
            stage = (KnockoutStage *)this->stages[group];
        }
        s32 stage_teams = (s32)stage->stage_teams;
        s32 runner_up_club_slot = club_cursor + 6;
        s32 runner_up_points_slot = points_cursor + 6;
        club_cursor = runner_up_club_slot + 6;
        points_cursor = runner_up_points_slot + 6;
        *(s32 *)(club_cursor - 12) = (s32)((Row59_446 *)stage_teams)->club;
        *(s16 *)(points_cursor - 12) = *(s16 *)(stage_teams + 25);
        s16 runner_up_points = *(s16 *)(stage_teams + 84);
        *(s32 *)runner_up_club_slot = *(s32 *)(stage_teams + 59);
        *(s16 *)runner_up_points_slot = runner_up_points;
        group = group + 1;
    } while (group < 7);
    s32 slot_index = 0;
    do {
        s32 best_entry = 0;
        s32 remaining = 16;
        s32 candidate_entry = (u32)(locals.text_20 + 4);
        do {
            if ((best_entry == 0 || *(s16 *)(candidate_entry + 4) > *(s16 *)(best_entry + 4)) && *(s32 *)candidate_entry != 0) {
                best_entry = candidate_entry;
            }
            candidate_entry = candidate_entry + 6;
            remaining = remaining - 1;
        } while (remaining != 0);
        if (best_entry == 0) {
            REPORT_ERROR(bra_nat_third_source, 779);
        }
        s8 entrant_index = *(s8 *)((u32)locals.text_4 + slot_index);
        s32 entrant_club = *(s32 *)best_entry;
        slot_index = slot_index + 1;
        *(s32 *)best_entry = 0;
        ((s32 *)entrants)[entrant_index] = entrant_club;
    } while (slot_index < 16);
    s32 schedule = ((V3c_0 *)this)->call(7, (u32)&locals.part_18, (u32)&locals.part_1c, 0);
    Cup *cup = (Cup *)new CupStageObject((s32)this, 16, (s32)entrants, locals.part_18, (s32)this->competition, schedule, this->year, 7, 1, locals.part_1c, 20, 0, 0, 0, 0);
    this->stages[7] = (s32)cup;
    if (this->stages[7] == 0) {
        REPORT_ERROR(bra_nat_third_source, 795);
        return;
    }
    free_memory(schedule);
    free_memory((s32)entrants);
    this->current_stage = 7;
}

// fn_0042e700 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void BraNatThird::start_quarter_groups()
{
    u8 frame[4];
    char both[8];
    s32 pair[2];
    char text[16];
    char text_2[16];
    both[4] = 2;
    both[5] = 0;
    both[6] = 0;
    both[7] = 0;
    both[0] = 1;
    both[1] = 2;
    both[2] = 4;
    both[3] = 0;
    Cup *previous_stage = (Cup *)this->stages[7];
    s32 count = 0;
    for (s32 i = 0; i < previous_stage->team_count; i++) {
        if (*(s8 *)((s32)previous_stage->entrants + i * 6 + 5) == 1) {
            ((s32 *)text)[count++] = *(s32 *)((s32)previous_stage->entrants + i * 6);
        }
    }
    shuffle_pointers(text, 8);
    s32 schedule = ((V3c_0 *)this)->call(8, (u32)&pair[1], (u32)&pair[0], 0);
    this->stages[8] = (s32)new LeagueStageObject((s32)this, 4, (u32)text, 2, (s32)this->competition, schedule, pair[1], 3, 1, 5, (u32)both, (u32)&both[4], this->year, 8, pair[0], 20, 1, 0, 2, -1, 0, 2);
    if (this->stages[8] == 0) {
        REPORT_ERROR(bra_nat_third_source, 851);
        return;
    }
    free_memory(schedule);
    s32 second_schedule = ((V3c_0 *)this)->call(9, (u32)&pair[1], (u32)&pair[0], 0);
    this->stages[9] = (s32)new LeagueStageObject((s32)this, 4, (u32)text_2, 2, (s32)this->competition, second_schedule, pair[1], 3, 1, 5, (u32)both, (u32)&both[4], this->year, 9, pair[0], 20, 1, 0, 2, -1, 0, 2);
    if (this->stages[9] == 0) {
        REPORT_ERROR(bra_nat_third_source, 867);
        return;
    }
    free_memory(second_schedule);
    this->current_stage = 9;
}

// fn_0042e980 exact alone
#include "match.h"
#include "records.h"
#include "classes.h"
void before() {}

extern "C" u8 error_title[];
extern "C" u8 error_format[];
extern "C" u8 bra_nat_third_source[];
extern "C" u8 message_text[];
extern "C" u8 left_button_down[];
s32 show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, s32, s32, s32, s32);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" s32 free_memory(s32);  // fn_009452ca
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct T {
    u32 start_final();  // fn_0042e980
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
    virtual s32 call(s32, s32, s32, s32);
};

u32 T::start_final()
{
    BraNatThird *self = (BraNatThird *)((s32)this);
    u8 frame[4];
    s32 value;
    s32 round_count;
    u8 finalists[8];
    s32 result;
    s32 source_stage_object;
    s32 *p;
    s32 index = 8; p = (s32 *)finalists; for (; index < 10; index++) {
        if (index == -1) {
            source_stage_object = (s32)self;
        } else {
            source_stage_object = *(s32 *)((s32)self->stages + index * 4);
        }
        *p++ = *(s32 *)*(s32 *)(source_stage_object + 177);
    }
    s32 schedule = ((V3c_0 *)(s32)self)->call(10, (u32)&round_count, (u32)&value, 0);
    *(s32 *)((s32)self->stages + 40) = (s32)(u32)new CupStageObject((s32)self, 2, (u32)finalists, *&round_count, (s32)self->competition, schedule, self->year, 10, 1, *&value, 20, 0, 0, 0, 0);
    if (*(s32 *)((s32)self->stages + 40) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)bra_nat_third_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), (s32)file_name, (s32)file_type, 914);
            result = show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return result;
    }
    s32 result_2 = free_memory(schedule);
    self->current_stage = 10;
    return result_2;
}

// fn_0042eb00 exact
s32 BraNatThird::award_club_outcome(Club *club, s8 outcome, s8 stage, s32 extra_one, s32 extra_two, s32 extra_three)
{
    s8 next_stage_number;
    s8 found_stage;
    s8 index;
    Row59_446 *stage_teams;
    KnockoutStage *stage_2;
    BraNatThird *bra_nat_third;
    s16 team_total;
    if (stage < 7) {
        if (outcome == 6) {
            staff_records->add_club_achievement(club, this->competition, 20, 0, 40);
        }
    } else if (stage == 7) {
        if (outcome == 1) {
            staff_records->add_club_achievement(club, this->competition, 0, 30, 40);
            return 0;
        }
        return -1;
    } else if (stage < 10) {
        if (outcome == 0) {
            staff_records->record_promotion(club, this->competition, 50);
            staff_records->add_club_achievement(club, this->competition, 0, 150, 40);
            found_stage = -1;
            bra_nat_third = this;
            do {
                if ((s8)found_stage == -1) {
                    stage_2 = (KnockoutStage *)bra_nat_third;
                } else {
                    stage_2 = (KnockoutStage *)bra_nat_third->stages[(s8)found_stage];
                }
                team_total = stage_2->team_count;
                index = 0;
                if (team_total > 0) {
                    stage_teams = stage_2->stage_teams;
                    while (1) {
                        if (stage_teams[index].club != club) {
                            index++;
                            if (index >= team_total) {
                                break;
                            }
                        } else {
                            found_stage = 8;
                            stage_teams[index].field_37 = 0;
                            break;
                        }
                    }
                    bra_nat_third = this;
                }
                next_stage_number = found_stage + 1;
                found_stage = (u8)next_stage_number;
            } while (next_stage_number < 7);
            return 0;
        }
        return -1;
    } else if (stage == 10) {
        if (outcome == 1) {
            staff_records->record_league_title(club, this->competition);
            return 0;
        }
        return -1;
    }
    return 0;
fail:
    return -1;
}

// fn_0042ec60 exact
char *ArgSecond::write_stage_outcome_news(s32 club_index, char *outcome, s32 stage, s32 extra_one, s32 extra_two, s32 extra_three, s32 extra_four, s32 extra_five, s32 long_form, CompText *news)
{
    if ((s8)(s32)outcome == 6) {
        if ((s8)stage < 7) {
            if (long_form != 0) {
                format_text(text_buffer, outcome_news_2_text_1, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name);
            } else {
                format_text(text_buffer, outcome_news_2_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, clubs[club_index].short_name);
            }
            news->set_text(text_buffer);
            news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
            return news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
        if ((s8)stage == 7) {
            return format_league_fate_news(club_index, (s32)outcome, 7, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
    } else {
        if ((s8)stage == 7) {
            return format_league_fate_news(club_index, (s32)outcome, 7, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
    }
    if ((s8)stage < 10) {
        return format_league_fate_news(club_index, (s32)outcome, stage, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
    }
    if ((s8)stage == 10) {
        if (long_form == 0 && (s8)(s32)outcome == 1) {
            format_text(text_buffer, outcome_news_2_text_3, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, this->competition->short_name_gender, clubs[club_index].short_name, this->competition->short_name, this->competition->short_name);
        } else {
            format_league_fate_news(club_index, (s32)outcome, 10, extra_one, extra_two, extra_three, 0, extra_five, long_form, news);
        }
        news->set_text(text_buffer);
        news->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
        return news->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
    }
    return outcome;
}

// fn_0042ee80 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

void League::create_group_stage_bra_nat_third(s32 group)
{
    League *self = this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *out_entry;
    s32 schedule = ((V3c_0 *)self)->call(group, (u32)&frame__4, (u32)&frame__0, 0);
    s32 entrants = allocate(self->team_count * 4);
    if (entrants == 0) {
        REPORT_ERROR(bra_nat_third_source, 1141);
    } else {
        s32 group_index = (s8)group;
        s32 count = 7;
        out_entry = (s32 *)entrants;
        s32 entry_offset = group_index * 28 + 28;
        do {
            entry_offset += 4;
            count--;
            *out_entry = *(s32 *)((s32)self->entry_list + entry_offset - 4);
            out_entry++;
        } while (count != 0);
        ((s32 *)self->child_stages)[group_index] = (s32)new LeagueStageObject((s32)self, 7, entrants, 2, (s32)self->competition, schedule, *(s32 *)&frame__4, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, group, *(s32 *)&frame__0, self->importance_rating, 1, 0, self->table_rule_flags, -1, 0, 2);
        if (((s32 *)self->child_stages)[group_index] == 0) {
            REPORT_ERROR(bra_nat_third_source, 1159);
        } else {
            free_memory(entrants);
            free_memory(schedule);
            self->current_stage = (Club *)group_index;
        }
    }
}

// fn_0042f0a0 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void BraNatThird::record_final_standings()
{
    char unused[512];
    if (this->history == 0) {
        REPORT_ERROR(bra_nat_third_source, 1186);
        return;
    }
    here::sort_array((s32)this->placed_clubs, 56, 4, (u32)compare_club_reputation_nulls_last);
    this->history->add_club_result((Club *)this->placed_clubs->field_0, 1);
    this->history->add_club_result((Club *)this->placed_clubs->field_4, 2);
    this->history->add_club_result((Club *)this->placed_clubs->field_8, 3);
    this->history->add_club_result((Club *)this->placed_clubs->field_c, 3);
    this->history->add_club_result((Club *)this->placed_clubs->field_10, 5);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 20), 5);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 24), 7);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 28), 7);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 32), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 36), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 40), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 44), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 48), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 52), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 56), 9);
    this->history->add_club_result((Club *)*(s32 *)((s32)this->placed_clubs + 60), 9);
    s8 index = 16;
    s32 offset = 64;
    s8 place = 16;
    for (s32 remaining = 40; remaining != 0; remaining--) {
        this->history->add_club_result((Club *)*(s32 *)(offset + (s32)this->placed_clubs), place);
        index++;
        if (index == place + 8) {
            place = index;
        }
        offset += 4;
    }
}
