// ita_c_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0063cc40 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct ItalianSerieCCupObject : LeagueObject {  // fn_0063cc40_0063ceb0
    ItalianSerieCCupObject(s16, s32);
    virtual ~ItalianSerieCCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_c_cup();  // fn_0063d780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0063e3c0
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0063d950
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0063d770
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0063cf90
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0063e270
    virtual void write_outcome_news();  // fn_0063d4c0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0063e580
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0063e7f0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0063d6e0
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

ItalianSerieCCupObject::ItalianSerieCCupObject(s16 year, s32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *comp_stats;
    self->year = year;
    self->competition = (Competition *)competition;
    self->substitutes_allowed = 3;
    self->substitutes_named = 7;
    self->rule_book_index = 18;
    self->importance_rating = 12;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)16;
        self->child_stages = (char *)allocate(64);
        self->collect_cup_entrants_ita_c_cup();
        comp_stats = (CompStats *)new CompetitionStatsObject((s32)self);
        self->stats = comp_stats;
        if (comp_stats == 0) {
            REPORT_ERROR(ita_c_cup_source, 79);
        } else {
            ((ItaCCup *)self)->rank_entrants();
            if (((ItaCCup *)self)->set_up_rules() == 0) {
                REPORT_ERROR(ita_c_cup_source, 89);
            } else {
                if (self->add_listed_teams_ita_c_cup() == 0) {
                    REPORT_ERROR(ita_c_cup_source, 96);
                } else {
                    if (self->make_fixture_list() == 0) {
                        REPORT_ERROR(ita_c_cup_source, 102);
                    } else {
                        if (self->sort_table(0) == 0) {
                            REPORT_ERROR(ita_c_cup_source, 109);
                        } else {
                            for (s32 group = 0; group < 15; group++) {
                                self->create_group_ita_c_cup(group);
                            }
                        }
                    }
                }
            }
        }
    }
}

// fn_0063ce90 exact
ItaCCup *ItaCCup::delete_this(u32 flags)
{
    ItaCCup *self = this;
    self->destroy_group_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0063ceb0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct GroupCupBase : LeagueBase {  // fn_0063ceb0
    virtual ~GroupCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_ita_c_cup();  // fn_0063d780
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_league_for_date();  // fn_006847c0
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_extra_data();  // fn_0063e3c0
    virtual void save_entrant_clubs();  // fn_005e9fb0
    virtual void advance_stage();  // fn_0063d950
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0063d770
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0063cf90
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_0063e270
    virtual void write_outcome_news();  // fn_0063d4c0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0063e580
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0063e7f0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0063d6e0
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

GroupCupBase::~GroupCupBase()
{
    void *self = (void *)this;
    void(__fastcall *f)(u32, u32);
    ((League *)self)->free_table((NewsObject2 *)0);
    CompStats *first_field = (CompStats *)*(u32 *)((u32)self + 0xbau);
    if (first_field) {
        free_memory((s32)first_field);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    first_field = (CompStats *)*(u32 *)((u32)self + 0xeeu);
    if (first_field) {
        free_memory((s32)first_field);
    }
    first_field = (CompStats *)*(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)first_field >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)((u32)self + 0x0cu))[index];
            if (element) {
                f = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            first_field = (CompStats *)*(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)first_field);
    }
    first_field = (CompStats *)*(u32 *)((u32)self + 0x0cu);
    if (first_field) {
        free_memory((s32)first_field);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    first_field = (CompStats *)*(u32 *)((u32)self + 8u);
    if (first_field) {
        ((T *)first_field)->destroy_competition_stats();
        delete_object((s32)first_field);
    }
}

// fn_0063cf90 exact
CupRound *ItaCCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 15) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = stage + 1056;
        LeagueRound *rounds = (LeagueRound *)allocate(325);
        if (rounds == 0) {
            REPORT_ERROR(ita_c_cup_source, 188);
            return 0;
        }
        set_round_date((s32)rounds, 0, 12, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 19, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 22, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 26, 7, 0, 6, 1, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 29, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    if (stage == 15) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        CupRound *allocate_2 = (CupRound *)allocate(520);
        if (allocate_2 == 0) {
            REPORT_ERROR(ita_c_cup_source, 227);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 30, 7, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 11, 9, 0, 2, 2, this->year, 0);
        allocate_2->round_name_id = 20;
        allocate_2->fixture_round_number = 0;
        allocate_2->draw_rule_flags = 0;
        allocate_2->first_match_rule_flags = 0;
        allocate_2->fixture_priority = 4;
        allocate_2->team_count = 32;
        allocate_2->tie_count = 16;
        allocate_2->new_entrant_count = 32;
        allocate_2->match_rule_flags = 3;
        allocate_2->first_new_entrant = 0;
        allocate_2->max_replays = 0;
        allocate_2->legs_per_tie = 2;
        allocate_2->replay_delay_days = 14;
        allocate_2->match_prize_money = 0;
        allocate_2->winner_prize_money = -1;
        allocate_2->loser_prize_money = 0;
        set_round_day((s32)allocate_2, 1, 26, 9, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 1, 10, 0, 2, 2, this->year, 0);
        allocate_2[1].round_name_id = 30;
        allocate_2[1].fixture_round_number = 1;
        allocate_2[1].draw_rule_flags = 0;
        allocate_2[1].first_match_rule_flags = 0;
        allocate_2[1].fixture_priority = 4;
        allocate_2[1].team_count = 16;
        allocate_2[1].tie_count = 8;
        allocate_2[1].new_entrant_count = 0;
        allocate_2[1].match_rule_flags = 3;
        allocate_2[1].first_new_entrant = 0;
        allocate_2[1].max_replays = 0;
        allocate_2[1].legs_per_tie = 2;
        allocate_2[1].replay_delay_days = 7;
        allocate_2[1].match_prize_money = 0;
        allocate_2[1].winner_prize_money = -1;
        allocate_2[1].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 2, 9, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 2, 15, 10, 0, 2, 2, this->year, 0);
        allocate_2[2].round_name_id = 120;
        allocate_2[2].fixture_round_number = 2;
        allocate_2[2].draw_rule_flags = 0;
        allocate_2[2].first_match_rule_flags = 0;
        allocate_2[2].fixture_priority = 6;
        allocate_2[2].team_count = 8;
        allocate_2[2].tie_count = 4;
        allocate_2[2].new_entrant_count = 0;
        allocate_2[2].match_rule_flags = 3;
        allocate_2[2].first_new_entrant = 0;
        allocate_2[2].max_replays = 0;
        allocate_2[2].legs_per_tie = 2;
        allocate_2[2].replay_delay_days = 14;
        allocate_2[2].match_prize_money = 0;
        allocate_2[2].winner_prize_money = -1;
        allocate_2[2].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 3, 30, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 3, 11, 3, 1, 2, 2, this->year, 0);
        allocate_2[3].round_name_id = 130;
        allocate_2[3].fixture_round_number = 3;
        allocate_2[3].draw_rule_flags = 0;
        allocate_2[3].first_match_rule_flags = 0;
        allocate_2[3].fixture_priority = 6;
        allocate_2[3].team_count = 4;
        allocate_2[3].tie_count = 2;
        allocate_2[3].new_entrant_count = 0;
        allocate_2[3].match_rule_flags = 3;
        allocate_2[3].first_new_entrant = 0;
        allocate_2[3].max_replays = 0;
        allocate_2[3].legs_per_tie = 2;
        allocate_2[3].replay_delay_days = 14;
        allocate_2[3].match_prize_money = 0;
        allocate_2[3].winner_prize_money = -1;
        allocate_2[3].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 4, 26, 3, 1, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 4, 9, 4, 1, 2, 2, this->year, 0);
        allocate_2[4].round_name_id = 150;
        allocate_2[4].fixture_round_number = 4;
        allocate_2[4].draw_rule_flags = 0;
        allocate_2[4].first_match_rule_flags = 0;
        allocate_2[4].fixture_priority = 6;
        allocate_2[4].team_count = 2;
        allocate_2[4].tie_count = 1;
        allocate_2[4].new_entrant_count = 0;
        allocate_2[4].match_rule_flags = 3;
        allocate_2[4].first_new_entrant = 0;
        allocate_2[4].max_replays = 0;
        allocate_2[4].legs_per_tie = 2;
        allocate_2[4].replay_delay_days = 7;
        allocate_2[4].match_prize_money = 0;
        allocate_2[4].winner_prize_money = -1;
        allocate_2[4].loser_prize_money = 0;
        return allocate_2;
    }
    return 0;
}

// fn_0063d4c0 exact
void ItaCCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 15) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, outcome_news_format_7, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 15) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_0063d5e0 exact
u32 League::add_listed_teams_ita_c_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 5;
    allocate_2 = (char *)allocate(295);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(ita_c_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 416);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            s32 entry_offset = index * 4;
            set_table_entry(index, (Club *)*(s32 *)((s32)this->entry_list + entry_offset), 0, 0);
            index++;
            *(s32 *)((s32)this->entry_list + entry_offset) = 0;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_0063d6e0 exact
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 ItaCCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    void *vtable;
    u32 (__fastcall *slot)(void *, s32, void *, void *, s32);
    base = (u8 *)self;
    base[0xc4] = 4;
    base[0xc5] = 4;
    vtable = *(void **)self;
    base[0xc8] = 0;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->higher_division_id = -1;
    ((League *)base)->lower_division_id = -1;
    ((League *)base)->times_played = 1;
    base[0xc2] = 3;
    base[0xc3] = 1;
    base[0xc6] = 1;
    base[0xc7] = 2;
    base[0xbe] = 1;
    base[0x42] = 1;
    ((League *)base)->prize_pool = (char *)300000;
    slot = *(u32 (__fastcall **)(void *, s32, void *, void *, s32))((u8 *)vtable + 0x3c);
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)&((League *)base)->round_count, (void *)&((League *)base)->competition_name_id, 0);
    ((League *)base)->fixture_list = result;
    return 1;
}

// fn_0063d770 exact
struct Target {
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
};
struct Link {
    u8 pad[60];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_0063d770
};

void T::finish_season()  // fn_0063d770
{
    link->target->v12();
}

// fn_0063d780 exact
struct V0_0 {  virtual void call(s32); };
SLOT(23, V5c_1, void, ());
SLOT(35, V8c_2, s32, ());

void League::start_new_season_ita_c_cup()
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
    collect_cup_entrants_ita_c_cup();
    ((V5c_1 *)this)->call();
    if (((V8c_2 *)this)->call() == 0) {
        REPORT_ERROR(ita_c_cup_source, 530);
        return;
    }
    if (add_listed_teams_ita_c_cup() == 0) {
        REPORT_ERROR(ita_c_cup_source, 537);
        return;
    }
    if (make_fixture_list() == 0) {
        REPORT_ERROR(ita_c_cup_source, 543);
        return;
    }
    if (sort_table(0) == 0) {
        REPORT_ERROR(ita_c_cup_source, 550);
        return;
    }
    for (s32 j = 0; j < 15; j++) {
        create_group_ita_c_cup(j);
    }
}

// fn_0063d950 exact
void ItaCCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(ita_c_cup_source, 576);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 15) {
        create_knockout_stage();
    }
}

// fn_0063d9e0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_ita_c_cup(s32 group)
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 result;
    League *group_league;
    s32 *count;
    s32 taken = 0;
    s32 round_dates = ((V3c_0 *)this)->call(group, (u32)&frame__4, (u32)&frame__0, 0);
    s32 group_clubs = allocate(this->team_count * 4);
    if (group_clubs == 0) {
        REPORT_ERROR(ita_c_cup_source, 613);
        result = 0;
    } else {
        if (this->team_count > 0) {
            s32 entry_offset = 0;
            count = (s32 *)group_clubs;
            do {
                if (*(s32 *)(entry_offset + (s32)this->entry_list) != 0) {
                    *count = *(s32 *)(entry_offset + (s32)this->entry_list);
                    taken++;
                    count++;
                    *(s32 *)(entry_offset + (s32)this->entry_list) = 0;
                }
                entry_offset += 4;
            } while (taken < this->team_count);
        }
        ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, this->team_count, group_clubs, 1, (s32)this->competition, round_dates, *(s32 *)&frame__4, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group, *(s32 *)&frame__0, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
        free_memory(group_clubs);
        free_memory(round_dates);
        group_league = (League *)((s32 *)this->child_stages)[group];
        if (group_league == 0) {
            REPORT_ERROR(ita_c_cup_source, 638);
            result = 0;
        } else {
            group_league->send_group_draw_news();
            this->current_stage = (Club *)group;
            result = 1;
        }
    }
    return result;
}

// fn_0063dc10 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
struct V0_0 {  virtual void call(s32); };
SLOT(15, V3c_1, s32, (s32, s32, s32, s32));
void before() {}

void ItaCCup::create_knockout_stage()
{
    s32 whole_frame[266];
    ItaCCup *self = this;
    u8 frame[4];
    Cup *cup;
    s32 *count;
    League *ranking_league;
    ItaCCup *previous_stage;
    s32 *count_2;
    s32 *qualifiers;
    *(s8 *)whole_frame = 1;
    *(s8 *)((s32)whole_frame + 1) = 2;
    *(s8 *)((s32)whole_frame + 2) = 3;
    *(s8 *)((s32)whole_frame + 3) = 0;
    ranking_league = (League *)new LeagueStageObject((s32)self, 16, 0, 0, (s32)self->competition, 0, 0, self->points_for_win, self->points_for_draw, 0, (u32)whole_frame, (s32)self + 190, self->year, -2, 0, 0, 1, 0, 2, -1, 0, 2);
    s32 count_3 = 0;
    do {
        if (count_3 == 0) {
            memcpy((s32 *)ranking_league->table_entries, (s32 *)(self->table + 59), 59);
        } else {
            memcpy((s32 *)&ranking_league->table_entries[count_3], (s32 *)(((ItaCCup *)((s32 *)self->stages)[count_3 - 1])->table + 59), 59);
        }
        s32 row_offset = count_3 * 59;
        count_3++;
        ((LeagueTableEntry *)((s32)ranking_league->table_entries + row_offset))->match_results = 0;
        *(s32 *)((s32)ranking_league->table_entries + row_offset + 5) = 0;
    } while (count_3 < 16);
    ranking_league->sort_table(0);
    qualifiers = (s32 *)allocate(128);
    whole_frame[1] = (s32)qualifiers;
    if (qualifiers == 0) {
        REPORT_ERROR(ita_c_cup_source, 698);
        return;
    }
    for (s32 i = 0; i < 16; i++) {
        if (i == 0) {
            *qualifiers = *(s32 *)self->table;
        } else {
            qualifiers[i] = *(s32 *)((ItaCCup *)((s32 *)self->stages)[i - 1])->table;
        }
    }
    s32 whole_frame_2 = 0;
    count_2 = qualifiers + 16;
    whole_frame[2] = 0;
    do {
        s32 count_4 = 0;
        *count_2 = *(s32 *)(whole_frame_2 + (s32)ranking_league->table_entries);
        while (1) {
            if (count_4 == 0) {
                previous_stage = self;
            } else {
                previous_stage = (ItaCCup *)((s32 *)self->stages)[count_4 - 1];
            }
            s32 stage_size = *(s16 *)((s32)previous_stage + 62);
            s32 row_address = previous_stage->table;
            for (s32 j = 0; j < stage_size; j++) {
                if (*(s32 *)row_address == *(s32 *)(whole_frame_2 + (s32)ranking_league->table_entries)) {
                    *(s8 *)((s32)previous_stage + 190) = 2;
                    count_4 = 16;
                    *(s8 *)(j * 59 + previous_stage->table + 55) = 6;
                    break;
                }
                row_address += 59;
            }
            count_4++;
            if (count_4 >= 16) {
                break;
            }
            whole_frame_2 = whole_frame[2];
        }
        count_2++;
        whole_frame_2 = whole_frame[2] += 59;
    } while (whole_frame_2 < 354);
    if (ranking_league != 0) {
        ((V0_0 *)ranking_league)->call(1);
    }
    s32 index = 0;
    s32 total = 22;
    if (self->entrant_count > 0) {
        count = (s32 *)(whole_frame[1] + 88);
        do {
            if (total >= 32) {
                break;
            }
            s32 entrant_id = ((s32 *)self->entrants)[index];
            if (entrant_id != 0) {
                *count = entrant_id;
                total++;
                count++;
                ((s32 *)self->entrants)[index] = 0;
            }
            index++;
        } while (index < self->entrant_count);
    }
    s32 draw_buffer = ((V3c_1 *)self)->call(15, (u32)&whole_frame[6], (u32)&whole_frame[5], 0);
    Cup *knockout_cup = (Cup *)new CupStageObject((s32)self, 32, whole_frame[1], whole_frame[6], (s32)self->competition, draw_buffer, self->year, 15, 1, whole_frame[5], 20, 0, 0, 0, 0);
    s32 whole_frame_3 = whole_frame[1];
    *(s32 *)(self->stages + 60) = (s32)knockout_cup;
    free_memory(whole_frame_3);
    free_memory(draw_buffer);
    cup = (Cup *)*(s32 *)(self->stages + 60);
    if (cup == 0) {
        REPORT_ERROR(ita_c_cup_source, 772);
        return;
    }
    cup->draw_round(0);
}

// fn_0063dfe0 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::collect_cup_entrants_ita_c_cup()
{
    char unused[512];
    Club *club;
    char *entry_list;
    Club *club_2;
    Competition *last_division;
    Club *club_3;
    Club *club_4;
    Competition *division;
    Nation *nation;
    char *allocate_2;
    s32 entry_offset = 0;
    s32 added = 0;
    this->entrant_count = (char *)90;
    allocate_2 = (char *)allocate(360);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_c_cup_source, 802);
        return 0;
    }
    club_4 = clubs;
    for (s32 index = 0; index < club_count - nation_count * 2; index = index + 1, club_4 = club_4 + 1) {
        nation = club_4->nation;
        if (nation != 0 && nation->id == ITALY) {
            division = club_4->division;
            if (division != 0) {
                s32 division_id = division->id;
                if (division_id == ITALIAN_SERIE_C1_A || division_id == ITALIAN_SERIE_C1_B || division_id == ITALIAN_SERIE_C2_A || division_id == ITALIAN_SERIE_C2_B || division_id == ITALIAN_SERIE_C2_C) {
                    added++;
                    ((s32 *)this->entry_list)[added - 1] = (s32)club_4;
                    if (added == (s32)this->entrant_count) {
                        break;
                    }
                }
            }
        }
    }
    s32 swap_slot = 80;
    do {
        entry_list = (char *)this->entry_list;
        club_2 = (Club *)*(s32 *)((s32)entry_list + entry_offset);
        last_division = club_2->last_division;
        if (last_division != 0 && last_division->id == ITALIAN_SERIE_B) {
            s32 next_slot = swap_slot + 1;
            s32 slot_entry = (s32)entry_list + (s16)swap_slot * 4;
            club_3 = (Club *)*(s32 *)slot_entry;
            *(s32 *)slot_entry = (s32)club_2;
            *(s32 *)((s32)this->entry_list + entry_offset) = (s32)club_3;
            if ((s16)next_slot < (s32)this->entrant_count) {
                swap_slot = next_slot;
            } else {
                break;
            }
        } else if (last_division != 0) {
            s32 last_division_id = last_division->id;
            if (last_division_id == ITALIAN_SERIE_C1_A || last_division_id == ITALIAN_SERIE_C1_B) {
                s8 last_position = club_2->last_position;
                if (last_position == 3 || last_position == 4 || last_position == 5) {
                    s32 entrant_count = swap_slot + 1;
                    s32 swap_entry_address = (s32)entry_list + (s16)swap_slot * 4;
                    club = (Club *)*(s32 *)swap_entry_address;
                    *(s32 *)swap_entry_address = (s32)club_2;
                    *(s32 *)((s32)this->entry_list + entry_offset) = (s32)club;
                    swap_slot = entrant_count;
                    if ((s16)entrant_count >= (s32)this->entrant_count) {
                        break;
                    }
                }
            }
        }
        entry_offset += 4;
    } while (entry_offset < 320);
    shuffle_pointers((char *)this->entry_list, 80);
    here::sort_array((s32)this->entry_list, 80, 4, (u32)compare_clubs_by_latitude_database);
    s32 index_1 = 0;
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    shuffle_pointers((char *)((s32)this->entry_list + index_1++ * 40), 10);
    return 1;
}

// fn_0063e270 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 ItaCCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, MatchReportSide *extra)
{
    if (stage_index < 15) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 20, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 15) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 60))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 5));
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

// fn_0063e3c0 exact
s32 ItaCCup::load_extra_data(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(ita_c_cup_source, 972);
        return 0;
    }
    allocate_2 = (char *)allocate(this->entrant_count * 4);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(ita_c_cup_source, 980);
        return 0;
    }
    s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
    if (file_2 != this->entrant_count) {
        REPORT_ERROR(ita_c_cup_source, 988);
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

// fn_0063e580 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ItaCCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_count;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s8 position = 1;
    u8 next_position = 1;
    s16 count = 0;
    s16 count_2 = 0;
    if (this->statistics == 0) {
        REPORT_ERROR(ita_c_cup_source, 1081);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(ita_c_cup_source, 1089);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 entrant_index = 0;
        do {
            count_3++;
            ((s32 *)teams)[entrant_index] = ((s32 *)this->entrants)[entrant_index];
            entrant_index = count_3;
        } while (entrant_index < this->entrant_count);
    }
    here::sort_array(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(15, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 round_index = frame.round_count - 1;
    if (round_index >= 0) {
        s32 previous_round = round_index;
        pointer = (s16 *)(rounds + previous_round * 104 + 26);
        s32 count_4 = previous_round + 1;
        do {
            s32 previous_round_2 = previous_round;
            if (previous_round == *(s16 *)&frame.round_count - 1) {
                s16 count_5 = 0;
                previous_round_2 = previous_round;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    previous_round_2 = previous_round;
                    position = next_position;
                } else {
                    position = next_position;
                }
            } else {
                position = next_position;
            }
            s16 count_6 = 0;
            if (*pointer > 0) {
                next_position = position;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                    next_position++;
                    count_6++;
                } while (count_6 < *pointer);
                previous_round_2 = previous_round;
            } else {
                next_position = position;
            }
            previous_round = previous_round_2 - 1;
            pointer -= 52;
            count_4--;
        } while (count_4 != 0);
        count_2 = count;
    }
    s32 team_index = count_2;
    if (team_index < this->entrant_count) {
        u8 count_7 = next_position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)teams)[team_index], next_position);
            count_7++;
            if (count_7 == next_position + 16) {
                next_position = count_7;
            }
            count_2++;
            team_index = count_2;
        } while (team_index < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
