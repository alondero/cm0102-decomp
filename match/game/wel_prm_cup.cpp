// wel_prm_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00927760 plays
char *WelPrmCup::update_club_placing(Club *club, s8 stage, u8 top_place, u8 second_place, u8 last_place)
{
    char *record;
    record = this->statistics->find_club_record(club);
    s32 last = 5;
    if (stage < 5) {
        if (second_place > 0) {
            if (second_place > 2) {
                if (second_place == 3) {
                    second_place = 9;
                }
            } else {
                second_place = 1;
            }
        }
        switch (last_place) {
        case 2:
        case 3:
            last = 13;
            break;
        default:
            last = last_place;
            break;
        case 1:
            break;
        }
        s8 last_value = last;
        last_place = last;
        if (top_place > 0) {
            if (top_place > 2) {
                last_place = last_value;
                if (top_place == 3) {
                    record[117] = last;
                    record[115] = 9;
                    record[116] = second_place;
                    return record;
                }
            } else {
                record[117] = last;
                record[115] = 1;
                record[116] = second_place;
                return record;
            }
        }
    }
    record[117] = last_place;
    record[115] = top_place;
    record[116] = second_place;
    return record;
}

// fn_009277f0 exact
struct A1 {
    void *prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct WelshPremierCupObject : LeagueObject {  // fn_009277f0_00927a50
    WelshPremierCupObject(u16, u32);
    virtual ~WelshPremierCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wel_prm_cup();  // fn_009281f0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00928c40
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_009283c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00927b30
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00928af0
    virtual void write_outcome_news();  // fn_00927f40
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_00928e00
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_009290b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_00928160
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

WelshPremierCupObject::WelshPremierCupObject(u16 a, u32 b)
    : LeagueObject()
{
    u32 *self = (u32 *)this;
    CompStats *p;
    ((League *)self)->year = a;
    self[1] = b;
    ((League *)self)->substitutes_allowed = 3;
    ((League *)self)->substitutes_named = 5;
    ((League *)self)->rule_book_index = -1;
    ((League *)self)->importance_rating = 12;
    if (((League *)self)->load_stored_league(1)) {
        return;
    }
    ((League *)self)->table_rule_flags = 8;
    ((League *)self)->group_index = -1;
    self[12] = 0xffffffffu;
    self[11] = 2;
    self[3] = allocate(8);
    ((League *)self)->collect_entrants_wel_prm_cup();
    p = (CompStats *)new CompetitionStatsObject((u32)self);
    self[2] = (u32)p;
    if (!p) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wel_prm_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x53);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        ((WelPrmCup *)self)->rank_entrants();
        if (!((WelPrmCup *)self)->set_up_rules()) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(wel_prm_cup_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5d);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        } else {
            if (!((League *)self)->add_listed_teams_wel_prm_cup()) {
                {
                    char file_name_3[256];
                    char file_type_4[256];
                    split_path(wel_prm_cup_source, 0, 0, file_name_3, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x64);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
                return;
            } else {
                if (!((League *)self)->make_fixture_list()) {
                    {
                        char file_name_5[256];
                        char file_type_6[256];
                        split_path(wel_prm_cup_source, 0, 0, file_name_5, file_type_6);
                        print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x6a);
                        show_message(error_title, message_text, 0);
                        left_button_down = 0;
                    }
                    return;
                } else {
                    if (!((League *)self)->sort_table(0)) {
                        {
                            char file_name_7[256];
                            char file_type_8[256];
                            split_path(wel_prm_cup_source, 0, 0, file_name_7, file_type_8);
                            print_to_text(message_text, error_format, version_text(), file_name_7, file_type_8, 0x71);
                            show_message(error_title, message_text, 0);
                            left_button_down = 0;
                        }
                        return;
                    } else {
                        ((League *)self)->build_group_stage_wel_prm_cup(0);
                    }
                }
            }
        }
    }
}

// fn_00927a30 exact
struct T {
    void destroy_welsh_premier_cup();  // fn_00927a50
};

char *WelPrmCup::delete_this(u8 value)
{
    char *result = (char *)this;
    ((T *)result)->destroy_welsh_premier_cup();
    if ((value & 1) != 0) {
        delete_object((s32)result);
    }
    return result;
}

// fn_00927a50 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct WelshPremierCupBase : LeagueBase {  // fn_00927a50
    virtual ~WelshPremierCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_wel_prm_cup();  // fn_009281f0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_00928c40
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_009283c0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_00927b30
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_00928af0
    virtual void write_outcome_news();  // fn_00927f40
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_00928e00
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_009290b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_00928160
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

WelshPremierCupBase::~WelshPremierCupBase()
{
    void *self = (void *)this;
    ((League *)self)->free_table((NewsObject2 *)0);
    CompStats *pointer = (CompStats *)*(u32 *)((u32)self + 0xbau);
    if (pointer != 0u) {
        free_memory((s32)pointer);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    pointer = (CompStats *)*(u32 *)((u32)self + 0xeeu);
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    u32 count = *(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)count >= 0) {
        do {
            pointer = (CompStats *)*(u32 *)((u32)self + 0x0cu);
            pointer = (CompStats *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                ((V0_0 *)pointer)->call(1u);
            }
            count = *(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)count);
    }
    pointer = (CompStats *)*(u32 *)((u32)self + 0x0cu);
    if (pointer != 0u) {
        free_memory((s32)pointer);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    pointer = (CompStats *)*(u32 *)((u32)self + 8u);
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_00927b30 exact
CupRound *WelPrmCup::get_round_schedule(s8 stage, s32 out_rounds, s32 out_name_id, s32 out_is_knockout)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 1;
        }
        *(s16 *)out_rounds = 6;
        *(s16 *)out_name_id = stage + 1056;
        LeagueRound *group_rounds = (LeagueRound *)allocate(390);
        if (group_rounds == 0) {
            REPORT_ERROR(wel_prm_cup_source, 191);
            return 0;
        }
        set_round_date((s32)group_rounds, 0, 5, 8, 0, 1, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 1, 3, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 2, 10, 9, 0, 1, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 3, 14, 10, 0, 1, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 4, 12, 11, 0, 1, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)group_rounds, 5, 9, 0, 1, 1, 2, this->year, 0);
        set_round_draw((s32)group_rounds, 5, 0, -1, -1, -1, 0);
        return (CupRound *)group_rounds;
    }
    if (stage == 1) {
        value = 0;
        if (out_is_knockout != 0) {
            *(s32 *)out_is_knockout = 0;
        }
        *(s16 *)out_rounds = 3;
        *(s16 *)out_name_id = 0;
        CupRound *knockout = (CupRound *)allocate(312);
        if (knockout == 0) {
            REPORT_ERROR(wel_prm_cup_source, 234);
            return 0;
        }
        set_round_day((s32)knockout, 0, 10, 0, 1, 2, this->year);
        set_round_dates_with_time((s32)knockout, 0, 13, 1, 1, 1, 2, this->year, 0);
        knockout->round_name_id = 120;
        knockout->fixture_round_number = 0;
        knockout->draw_rule_flags = 8;
        knockout->first_match_rule_flags = 515;
        knockout->fixture_priority = 4;
        knockout->team_count = 8;
        knockout->tie_count = 4;
        knockout->new_entrant_count = 8;
        knockout->match_rule_flags = 0;
        knockout->first_new_entrant = 0;
        knockout->max_replays = 0;
        knockout->legs_per_tie = 1;
        knockout->replay_delay_days = 0;
        knockout->match_prize_money = 0x3a98;
        knockout->winner_prize_money = 0;
        knockout->loser_prize_money = 0;
        set_round_day((s32)knockout, 1, 14, 1, 1, 2, this->year);
        set_round_dates_with_time((s32)knockout, 1, 10, 3, 1, 1, 2, this->year, 0);
        knockout[1].round_name_id = 130;
        knockout[1].fixture_round_number = 1;
        knockout[1].draw_rule_flags = 0;
        knockout[1].first_match_rule_flags = 0;
        knockout[1].fixture_priority = 4;
        knockout[1].team_count = 4;
        knockout[1].tie_count = 2;
        knockout[1].new_entrant_count = 0;
        knockout[1].match_rule_flags = 3;
        knockout[1].first_new_entrant = 0;
        knockout[1].max_replays = 0;
        knockout[1].legs_per_tie = 2;
        knockout[1].replay_delay_days = 7;
        knockout[1].match_prize_money = 0x2710;
        knockout[1].winner_prize_money = 0;
        knockout[1].loser_prize_money = 0;
        set_round_day((s32)knockout, 2, 18, 3, 1, 2, this->year);
        set_round_dates_with_time((s32)knockout, 2, 13, 4, 1, 6, 1, this->year, 0);
        knockout[2].round_name_id = 150;
        knockout[2].fixture_round_number = 2;
        knockout[2].draw_rule_flags = 0;
        knockout[2].first_match_rule_flags = 3;
        knockout[2].fixture_priority = 6;
        knockout[2].team_count = 2;
        knockout[2].tie_count = 1;
        knockout[2].new_entrant_count = 0;
        knockout[2].match_rule_flags = 0;
        knockout[2].first_new_entrant = 0;
        knockout[2].max_replays = 0;
        knockout[2].legs_per_tie = 1;
        knockout[2].replay_delay_days = 0;
        knockout[2].match_prize_money = 0;
        knockout[2].winner_prize_money = 0x186a0;
        knockout[2].loser_prize_money = 0xc350;
        return knockout;
    }
    return 0;
}

// fn_00927f40 exact
void WelPrmCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 1) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_8, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 1) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_00928060 exact
u32 League::add_listed_teams_wel_prm_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(wel_prm_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 385);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 8;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + entry_offset), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_00928160 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 WelPrmCup::set_up_rules()
{
    void *self = (void *)this;
    League *base;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    base = (League *)self;
    base->fixture_priority = 4;
    base->third_tie_break = 4;
    base->fourth_tie_break = 0;
    base->second_zone_places = 0;
    base->lower_zone_places = 0;
    base->relegation_places = 0;
    base->times_played = 2;
    base->second_tie_break = 2;
    base->top_zone_places = 2;
    base->higher_division_id = -1;
    base->lower_division_id = -1;
    base->points_for_win = 3;
    base->points_for_draw = 1;
    base->sort_rules = 1;
    base->team_label_kind = 1;
    base->prize_pool = (char *)100000;
    VirtualTable *vtable = base->vtable;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))vtable->round_schedule_function;
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (void *)&base->round_count, (void *)&base->competition_name_id, 0);
    base->fixture_list = result;
    return 1;
}

// fn_009281f0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_wel_prm_cup()
{
    char unused[256];
    char unused_2[256];
    char *entry_list;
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
    entry_list = (char *)this->entry_list;
    if (entry_list != 0) {
        free_memory((s32)entry_list);
    }
    for (s32 i = 0; i <= (s32)this->current_stage; i++) {
        League *child_stage = (League *)((s32 *)this->child_stages)[i];
        if (child_stage != 0) {
            ((V0_0 *)child_stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    collect_entrants_wel_prm_cup();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(wel_prm_cup_source, 499);
        return;
    }
    if (add_listed_teams_wel_prm_cup() == 0) {
        REPORT_ERROR(wel_prm_cup_source, 506);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(wel_prm_cup_source, 512);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(wel_prm_cup_source, 519);
        return;
    }
    build_group_stage_wel_prm_cup(0);
}

// fn_009283c0 exact
void WelPrmCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(wel_prm_cup_source, 544);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        build_knockout_stage();
        break;
    }
}

// fn_00928450 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::build_group_stage_wel_prm_cup(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 group_flags;
    s32 stage_name_id;
    s32 round_count;
    s32 result;
    League *league;
    s32 *slot;
    s32 zero = 0;
    *(s8 *)&group_flags = 2;
    *(s8 *)((u8 *)&group_flags + 1) = 0;
    *(s8 *)((u8 *)&group_flags + 2) = 0;
    *(s8 *)((u8 *)&group_flags + 3) = 0;
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    s32 teams = allocate(16);
    if (teams == 0) {
        REPORT_ERROR(wel_prm_cup_source, 583);
        result = 0;
        return result;
    }
    slot = (s32 *)teams;
    s32 offset = group * 4 + 4;
    s32 left = 4;
    do {
        s32 next_offset = offset + 8;
        *slot = *(s32 *)(offset + (s32)self->entry_list);
        left--;
        *(s32 *)(next_offset + (s32)self->entry_list - 8) = 0;
        slot++;
        offset = next_offset;
    } while (left != 0);
    zero = 0;
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 4, teams, 2, (s32)self->competition, fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (u32)&group_flags, self->year, group, stage_name_id, self->importance_rating, 1, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(teams);
    free_memory(fixtures);
    league = (League *)((s32 *)self->child_stages)[group];
    if (league == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wel_prm_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 605);
            show_message(error_title, message_text, 0);
            left_button_down = zero;
        }
        result = 0;
        return result;
    }
    league->send_group_draw_news();
    self->current_stage = (Club *)group;
    result = 1;
    return result;
    return result;
}

// fn_00928650 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void WelPrmCup::build_knockout_stage()
{
    u8 frame[4];
    char places[8];
    s32 stage_name_id;
    s32 round_count;
    Cup *cup;
    Preferences *teams;
    places[0] = 2;
    places[1] = 1;
    places[2] = 2;
    places[3] = 1;
    places[4] = 2;
    places[5] = 1;
    places[6] = 2;
    places[7] = 1;
    teams = (Preferences *)allocate(32);
    if (teams == 0) {
        REPORT_ERROR(wel_prm_cup_source, 636);
        return;
    } else {
        teams->id = *(s32 *)this->table;
        teams->favourite_clubs[0] = (Club *)*(s32 *)(this->entrants + 32);
        teams->favourite_clubs[1] = ((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(0)->club;
        teams->favourite_clubs[2] = (Club *)*(s32 *)(this->entrants + 36);
        teams->disliked_clubs[0] = ((WcAsiaLeague *)*(s32 *)this->stages)->get_team_entry(1)->club;
        teams->disliked_clubs[1] = (Club *)*(s32 *)(this->entrants + 40);
        teams->disliked_clubs[2] = (Club *)*(s32 *)(this->table + 59);
        teams->favourite_staff[0] = (Person *)*(s32 *)(this->entrants + 44);
        s32 fixtures = ((V3c_0 *)this)->call(1, (u32)&round_count, (u32)&stage_name_id, 0);
        *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, 8, (s32)teams, round_count, (s32)this->competition, fixtures, this->year, 1, 1, stage_name_id, 20, 0, 0, 0, (u32)places);
        free_memory((s32)teams);
        free_memory(fixtures);
        cup = (Cup *)*(s32 *)(this->stages + 4);
        if (cup == 0) {
            REPORT_ERROR(wel_prm_cup_source, 663);
            return;
        } else {
            cup->draw_round(0);
            return;
        }
    }
}

// fn_00928860 plays
u32 League::collect_entrants_wel_prm_cup()
{
    char unused[512];
    s32 next;
    s32 count;
    s16 k;
    Club *third_club;
    Club *holder;
    Competition *third_division;
    s16 j;
    Club *other_club;
    s32 place_limit;
    Competition *other_division;
    s16 i;
    Club *club;
    Competition *division;
    char *memory;
    i = 0;
    count = 0;
    this->entrant_count = (char *)12;
    memory = (char *)allocate_zeroed(4, 12);
    this->entry_list = (EntrantTrio *)memory;
    if (memory == 0) {
        REPORT_ERROR(wel_prm_cup_source, 691);
        return 0;
    }
    holder = get_latest_placed_club(&competitions[WELSH_CUP], 0);
    place_limit = holder != 0 && holder->last_position < 9 ? 8 : 7;
    if (holder != 0) {
        count = 1;
        this->entry_list->first_entrant = holder;
    }
    club = clubs;
    if (club_count > 0) {
        do {
            if (count >= 8) {
                break;
            }
            division = club->last_division;
            if (division != 0 && division->id == WELSH_PREMIER_DIVISION && club->last_position <= (s8)place_limit && club != holder) {
                count++;
                ((s32 *)this->entry_list)[count - 1] = (s32)club;
            }
            i++;
            club++;
        } while (i < club_count);
    }
    other_club = clubs;
    for (j = 0; j < club_count; j = j + 1, other_club = other_club + 1) {
        if (count >= 8) {
            break;
        }
        other_division = other_club->last_division;
        if (other_division != 0 && other_division->id == WELSH_PREMIER_DIVISION && other_club->last_position > (s8)place_limit && other_club != holder) {
            count++;
            ((s32 *)this->entry_list)[count - 1] = (s32)other_club;
        }
    }
    third_club = clubs;
    for (k = 0; k < club_count; k = k + 1, third_club = third_club + 1) {
        if (count >= 8) {
            break;
        }
        third_division = third_club->division;
        if (third_division != 0 && third_division->id == WELSH_PREMIER_DIVISION && third_club != holder) {
            count++;
            ((s32 *)this->entry_list)[count - 1] = (s32)third_club;
        }
    }
    shuffle_pointers((char *)this->entry_list, count);
    count++;
    ((s32 *)this->entry_list)[count - 1] = (s32)&clubs[CARDIFF_CITY];
    next = count + 1;
    ((s32 *)this->entry_list)[next - 1] = (s32)&clubs[SWANSEA_CITY];
    ((s32 *)this->entry_list)[next] = (s32)&clubs[WREXHAM];
    ((s32 *)this->entry_list)[next + 1] = (s32)&clubs[MERTHYR_TYDFIL];
    shuffle_pointers((char *)this->entry_list + 32, 4);
    return 1;
}

// fn_00928af0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 WelPrmCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, MatchReportSide *extra)
{
    if (stage_index < 1) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 1) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 3));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 4))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 3));
                return 0;
            }
            if (fate == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                return 0;
            }
            if (fate == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
            }
        }
    }
    return 0;
}

// fn_00928c40 exact
s32 WelPrmCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(wel_prm_cup_source, 878);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(wel_prm_cup_source, 886);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(wel_prm_cup_source, 894);
        return 0;
    }
    for (s32 i = 0; i < this->entrant_count; i++) {
        if (((s32 *)this->entrants)[i] != -1) {
            ((s32 *)this->entrants)[i] = (s32)&clubs[((s32 *)this->entrants)[i]];
        } else {
            ((s32 *)this->entrants)[i] = 0;
        }
    }
    return 1;
}

// fn_00928e00 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void WelPrmCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s16 next_club = 0;
    s16 count = 0;
    s8 kind = 1;
    u8 position = 1;
    if (this->statistics == 0) {
        REPORT_ERROR(wel_prm_cup_source, 987);
        return;
    }
    s32 ranked_clubs = allocate(this->entrant_count * 4);
    if (ranked_clubs == 0) {
        REPORT_ERROR(wel_prm_cup_source, 995);
        return;
    }
    s16 count_2 = 0;
    if (this->entrant_count > 0) {
        s32 entrant_index = 0;
        do {
            count_2++;
            ((s32 *)ranked_clubs)[entrant_index] = ((s32 *)this->entrants)[entrant_index];
            entrant_index = count_2;
        } while (entrant_index < this->entrant_count);
    }
    here::sort_array(ranked_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 buffer = ((V3c_0 *)this)->call(1, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_round_index = frame.round_count - 1;
    if (last_round_index >= 0) {
        s32 last_index = last_round_index;
        pointer = (s16 *)(buffer + last_index * 104 + 26);
        s32 count_3 = last_index + 1;
        do {
            s32 last_index_2 = last_index;
            if (last_index == *(s16 *)&frame.round_count - 1) {
                s16 count_4 = 0;
                last_index_2 = last_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[next_club++], kind);
                        position++;
                        count_4++;
                    } while (count_4 < *pointer);
                    last_index_2 = last_index;
                    kind = position;
                } else {
                    kind = position;
                }
            } else {
                kind = position;
            }
            s16 count_5 = 0;
            if (*pointer > 0) {
                position = kind;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[next_club++], kind);
                    position++;
                    count_5++;
                } while (count_5 < *pointer);
                last_index_2 = last_index;
            } else {
                position = kind;
            }
            last_index = last_index_2 - 1;
            pointer -= 52;
            count_3--;
        } while (count_3 != 0);
        count = next_club;
    }
    s32 club_index = count;
    if (club_index < this->entrant_count) {
        u8 count_6 = position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)ranked_clubs)[club_index], position);
            count_6++;
            if (count_6 == position + 2) {
                position = count_6;
            }
            count++;
            club_index = count;
        } while (club_index < this->entrant_count);
    }
    free_memory(buffer);
    free_memory(ranked_clubs);
}
