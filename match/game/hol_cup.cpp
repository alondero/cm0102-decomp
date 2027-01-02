// hol_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_005f31c0 exact
s32 respond_history_index_input(s32 widget)
{
    char text[260];
    char *name;
    char *entries;
    s32 category = screens.get_page_value(0);
    entries = (char *)screens.get_page_value(1);
    if ((s16)widget != -1) {
        screens.set_page_value(3, screens.get_list_first_line(screens.get_page_value(4)), 0);
    }
    s32 row_kind = row_first_or_usual((u32)&screens, (s16)widget);
    if (row_kind == 1) {
        s32 history_code = row_second((u32)&screens, (s16)widget);
        if (history_code != category) {
            s32 history_index = row_second((u32)&screens, (s16)widget);
            screens.set_page_value(0, history_index, 0);
            if (entries != 0) {
                delete_object((s32)entries);
            }
            screens.set_page_value(1, 0, 0);
            screens.set_page_value(2, 0, 0);
            return -11;
        }
    }
    s32 row = row_first_or_usual((u32)&screens, (s16)widget);
    if (row == 2) {
        name = (char *)row_second((u32)&screens, (s16)widget);
        copy_text_padded(text, name, 260);
        text[259] = 0;
        open_history_page(text);
        return -11;
    }
    s32 result = run_menubar_action(widget);
    if (result == 0) {
        s32 result_2 = follow_screen_link(widget);
        return result_2;
    }
    return result;
}

// fn_005f33d0 exact
void close_history_index()
{
    char *page_value;
    page_value = (char *)screens.get_page_value(1);
    if (page_value != 0) {
        delete_object((s32)page_value);
    }
    screens.set_page_value(1, 0, 0);
    screens.set_page_value(2, 0, 0);
}

// fn_005f3410 exact
s32 compare_history_titles(s32 left, s32 right)
{
    if (left == 0) {
        return 1;
    }
    if (right == 0) {
        return -1;
    }
    return compare_text_folded((char *)(left + 260), (char *)(right + 260), 1, 0);
}

// fn_005f3450 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct DutchAmstelCupObject : LeagueObject {  // fn_005f3450_005f3600
    DutchAmstelCupObject(u32, u32);
    virtual ~DutchAmstelCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void reset_for_next_season();  // fn_005f3f10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_hol_cup();  // fn_005f4020
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_entrant_clubs();  // fn_005f4e90
    virtual void save_entrant_clubs();  // fn_005f5070
    virtual void advance_stage();  // fn_005f4190
    virtual void return_zero();  // fn_0048ce70
    virtual void forward_to_link_target();  // fn_005f3f00
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_005f36e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void reward_club_for_fate();  // fn_005f4d40
    virtual void format_club_fate_news();  // fn_005f3c50
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_group_final_positions();  // fn_005f5120
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_expectations();  // fn_005f5390
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_competition_rules_2();  // fn_005f3e70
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

DutchAmstelCupObject::DutchAmstelCupObject(u32 year, u32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *child;
    self->year = (u16)year;
    self->competition = (Competition *)competition;
    self->entry_list = 0;
    self->substitutes_allowed = 3;
    self->substitutes_named = 7;
    self->rule_book_index = 0x0f;
    self->importance_rating = 0x0c;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 0x28;
        self->group_index = -1;
        self->current_stage = (Club *)0xffffffffu;
        self->stage = (char *)0x14;
        self->child_stages = (char *)(u32)(u64)allocate(0x50);
        child = (CompStats *)new CompetitionStatsObject((u32)self);
        self->stats = child;
        if (child == 0) {
            {
                char file_name[256];
                char file_type[256];
                split_path(hol_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x54);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            if (((HolCup *)self)->set_competition_rules() == 0) {
                {
                    char file_name_1[256];
                    char file_type_2[256];
                    split_path(hol_cup_source, 0, 0, file_name_1, file_type_2);
                    print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x5b);
                    show_message(error_title, message_text, 0);
                    left_button_down = 0;
                }
            } else {
                self->is_stage_created = 0;
                self->team_count = 0;
                self->table_entries = 0;
            }
        }
    }
}

// fn_005f35e0 exact
HolCup *HolCup::destroy_and_free(u32 flags)
{
    HolCup *self = this;
    self->destroy_greek_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_005f3600 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct GreekCupBase : LeagueBase {  // fn_005f3600
    virtual ~GreekCupBase();
    virtual void apply_result();  // fn_00685d30
    virtual void reset_for_next_season();  // fn_005f3f10
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date_hol_cup();  // fn_005f4020
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void load_entrant_clubs();  // fn_005f4e90
    virtual void save_entrant_clubs();  // fn_005f5070
    virtual void advance_stage();  // fn_005f4190
    virtual void return_zero();  // fn_0048ce70
    virtual void forward_to_link_target();  // fn_005f3f00
    virtual void ignore_value();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_005f36e0
    virtual void send_outcome_news();  // fn_00686670
    virtual void reward_club_for_fate();  // fn_005f4d40
    virtual void format_club_fate_news();  // fn_005f3c50
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_group_final_positions();  // fn_005f5120
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_expectations();  // fn_005f5390
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_competition_rules();  // fn_005f3e70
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

GreekCupBase::~GreekCupBase()
{
    void *self = (void *)this;
    void(__fastcall *slot)(u32, u32);
    ((League *)self)->free_table((NewsObject2 *)0);
    CompStats *owned_buffer = (CompStats *)*(u32 *)((u32)self + 0xbau);
    if (owned_buffer != 0u) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u32)self + 0xbau) = 0u;
    }
    owned_buffer = (CompStats *)*(u32 *)((u32)self + 0xeeu);
    if (owned_buffer != 0u) {
        free_memory((s32)owned_buffer);
    }
    owned_buffer = (CompStats *)*(u32 *)((u32)self + 0x30u);
    u32 index = 0u;
    if ((s32)owned_buffer >= 0) {
        do {
            u32 element = ((u32 *)*(u32 *)((u32)self + 0x0cu))[index];
            if (element != 0u) {
                slot = (void (__fastcall *)(u32, u32))*(u32 *)*(u32 *)element;
                ((V0_0 *)element)->call(1u);
            }
            owned_buffer = (CompStats *)*(u32 *)((u32)self + 0x30u);
            ++index;
        } while ((s32)index <= (s32)owned_buffer);
    }
    owned_buffer = (CompStats *)*(u32 *)((u32)self + 0x0cu);
    if (owned_buffer != 0u) {
        free_memory((s32)owned_buffer);
        *(u32 *)((u32)self + 0x0cu) = 0u;
    }
    owned_buffer = (CompStats *)*(u32 *)((u32)self + 8u);
    if (owned_buffer != 0u) {
        ((T *)owned_buffer)->destroy_competition_stats();
        delete_object((s32)owned_buffer);
    }
}

// fn_005f36e0 exact
CupRound *HolCup::build_round_schedule(s8 stage, s32 round_count, s32 prize_code, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    s32 value;
    if (stage < 19) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 1;
        }
        *(s16 *)round_count = 3;
        *(s16 *)prize_code = stage + 1001;
        LeagueRound *rounds = (LeagueRound *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(hol_cup_source, 167);
            return 0;
        }
        set_round_date((s32)rounds, 0, 4, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 11, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 18, 7, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    if (stage == 19) {
        value = 0;
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)round_count = 6;
        *(s16 *)prize_code = 0;
        CupRound *allocate_2 = (CupRound *)allocate(624);
        if (allocate_2 == 0) {
            REPORT_ERROR(hol_cup_source, 198);
            return 0;
        }
        set_round_day((s32)allocate_2, 0, 26, 7, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 0, 25, 8, 0, 5, 2, this->year, 0);
        allocate_2->round_name_id = 10;
        allocate_2->fixture_round_number = 0;
        allocate_2->draw_rule_flags = 0;
        allocate_2->first_match_rule_flags = 643;
        allocate_2->fixture_priority = 4;
        allocate_2->team_count = 40;
        allocate_2->tie_count = 20;
        allocate_2->new_entrant_count = 40;
        allocate_2->match_rule_flags = 0;
        allocate_2->first_new_entrant = 0;
        allocate_2->max_replays = 0;
        allocate_2->legs_per_tie = 1;
        allocate_2->replay_delay_days = 0;
        allocate_2->match_prize_money = 0;
        allocate_2->winner_prize_money = -1;
        allocate_2->loser_prize_money = 0;
        set_round_day((s32)allocate_2, 1, 30, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 1, 31, 9, 0, 6, 2, this->year, 0);
        allocate_2[1].round_name_id = 20;
        allocate_2[1].fixture_round_number = 1;
        allocate_2[1].draw_rule_flags = 0;
        allocate_2[1].first_match_rule_flags = 131;
        allocate_2[1].fixture_priority = 4;
        allocate_2[1].team_count = 20;
        allocate_2[1].tie_count = 10;
        allocate_2[1].new_entrant_count = 0;
        allocate_2[1].match_rule_flags = 0;
        allocate_2[1].first_new_entrant = 0;
        allocate_2[1].max_replays = 0;
        allocate_2[1].legs_per_tie = 1;
        allocate_2[1].replay_delay_days = 0;
        allocate_2[1].match_prize_money = 0;
        allocate_2[1].winner_prize_money = -1;
        allocate_2[1].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 2, 5, 10, 0, 4, this->year);
        set_round_dates_with_time((s32)allocate_2, 2, 29, 0, 1, 5, 1, this->year, 0);
        allocate_2[2].round_name_id = 30;
        allocate_2[2].fixture_round_number = 2;
        allocate_2[2].draw_rule_flags = 0;
        allocate_2[2].first_match_rule_flags = 131;
        allocate_2[2].fixture_priority = 4;
        allocate_2[2].team_count = 16;
        allocate_2[2].tie_count = 8;
        allocate_2[2].new_entrant_count = 6;
        allocate_2[2].match_rule_flags = 0;
        allocate_2[2].first_new_entrant = 40;
        allocate_2[2].max_replays = 0;
        allocate_2[2].legs_per_tie = 1;
        allocate_2[2].replay_delay_days = 0;
        allocate_2[2].match_prize_money = 0;
        allocate_2[2].winner_prize_money = -1;
        allocate_2[2].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 3, 30, 0, 1, 6, this->year);
        set_round_dates_with_time((s32)allocate_2, 3, 12, 1, 1, 5, 2, this->year, 0);
        allocate_2[3].round_name_id = 120;
        allocate_2[3].fixture_round_number = 3;
        allocate_2[3].draw_rule_flags = 0;
        allocate_2[3].first_match_rule_flags = 131;
        allocate_2[3].fixture_priority = 6;
        allocate_2[3].team_count = 8;
        allocate_2[3].tie_count = 4;
        allocate_2[3].new_entrant_count = 0;
        allocate_2[3].match_rule_flags = 0;
        allocate_2[3].first_new_entrant = 0;
        allocate_2[3].max_replays = 0;
        allocate_2[3].legs_per_tie = 1;
        allocate_2[3].replay_delay_days = 0;
        allocate_2[3].match_prize_money = 0;
        allocate_2[3].winner_prize_money = -1;
        allocate_2[3].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 4, 13, 1, 1, 6, this->year);
        set_round_dates_with_time((s32)allocate_2, 4, 12, 3, 1, 2, 2, this->year, 0);
        allocate_2[4].round_name_id = 130;
        allocate_2[4].fixture_round_number = 4;
        allocate_2[4].draw_rule_flags = 0;
        allocate_2[4].first_match_rule_flags = 131;
        allocate_2[4].fixture_priority = 6;
        allocate_2[4].team_count = 4;
        allocate_2[4].tie_count = 2;
        allocate_2[4].new_entrant_count = 0;
        allocate_2[4].match_rule_flags = 0;
        allocate_2[4].first_new_entrant = 0;
        allocate_2[4].max_replays = 0;
        allocate_2[4].legs_per_tie = 1;
        allocate_2[4].replay_delay_days = 0;
        allocate_2[4].match_prize_money = 0;
        allocate_2[4].winner_prize_money = -1;
        allocate_2[4].loser_prize_money = 0;
        set_round_day((s32)allocate_2, 5, 13, 3, 1, 3, this->year);
        set_round_dates_with_time((s32)allocate_2, 5, 21, 4, 1, 6, 1, this->year, 4);
        allocate_2[5].round_name_id = 150;
        allocate_2[5].fixture_round_number = 5;
        allocate_2[5].draw_rule_flags = 0;
        allocate_2[5].first_match_rule_flags = 131;
        allocate_2[5].fixture_priority = 6;
        allocate_2[5].team_count = 2;
        allocate_2[5].tie_count = 1;
        allocate_2[5].new_entrant_count = 0;
        allocate_2[5].match_rule_flags = 0;
        allocate_2[5].first_new_entrant = 0;
        allocate_2[5].max_replays = 0;
        allocate_2[5].legs_per_tie = 1;
        allocate_2[5].replay_delay_days = 0;
        allocate_2[5].match_prize_money = 0;
        allocate_2[5].winner_prize_money = -1;
        allocate_2[5].loser_prize_money = 0;
        return allocate_2;
    }
    return 0;
}

// fn_005f3c50 exact
void HolCup::format_club_fate_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 19) {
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
        if (stage_index == 19) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_005f3d70 exact
u32 League::add_listed_teams_hol_cup()
{
    char file_type[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(hol_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 406);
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

// fn_005f3e70 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 HolCup::set_competition_rules()
{
    void *self = (void *)this;
    League *base;
    u32 (__fastcall *slot)(void *, u32, void *, void *, u32);
    base = (League *)self;
    base->fixture_priority = 4;
    base->sort_rules = 4;
    base->fourth_tie_break = 0;
    base->second_zone_places = 0;
    base->lower_zone_places = 0;
    base->relegation_places = 0;
    base->third_tie_break = 2;
    base->top_zone_places = 2;
    base->higher_division_id = -1;
    base->lower_division_id = -1;
    base->times_played = 1;
    base->points_for_win = 3;
    base->points_for_draw = 1;
    base->second_tie_break = 1;
    base->team_label_kind = 1;
    base->prize_pool = (char *)800000;
    VirtualTable *vtable = base->vtable;
    slot = (u32 (__fastcall *)(void *, u32, void *, void *, u32))vtable->round_schedule_function;
    LeagueRound *result = (LeagueRound *)((V3c_0 *)self)->call(0xffffffffu, (void *)&base->round_count, (void *)&base->competition_name_id, 0);
    base->fixture_list = result;
    return 1;
}

// fn_005f3f00 exact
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
    u8 pad[76];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void forward_to_link_target();  // fn_005f3f00
};

void T::forward_to_link_target()
{
    link->target->v12();
}

// fn_005f3f10 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::reset_for_next_season()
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
    this->entry_list = 0;
    this->entrant_count = 0;
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *stage = (League *)((s32 *)this->child_stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    this->year++;
    this->current_stage = (Club *)-1;
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(hol_cup_source, 516);
        return;
    }
    this->is_stage_created = 0;
}

// fn_005f4020 exact
SLOT(23, V5c_0, void, ());

s8 League::update_for_date_hol_cup(Date *date, NewsObject2 *news)
{
    char unused[256];
    char unused_2[256];
    s32 group = 0;
    if (this->is_stage_created == 0 && uefa_seeding_2->year == this->year && news != 0) {
        choose_dutch_cup_entrants();
        ((V5c_0 *)this)->call();
        if (add_listed_teams_hol_cup() == 0) {
            REPORT_ERROR(hol_cup_source, 548);
            return 0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(hol_cup_source, 554);
            return 0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(hol_cup_source, 561);
            return 0;
        }
        do {
            create_qualifying_group_hol_cup(group);
            group++;
        } while (group < 19);
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date(date, news);
}

// fn_005f4190 exact
void HolCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->field_30;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(hol_cup_source, 591);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->field_30 = next_stage;
    if (next_stage == 19) {
        create_first_knockout_round();
    }
}

// fn_005f4220 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, s32, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

s32 League::create_qualifying_group_hol_cup(s32 group)
{
    u8 frame[4];
    s32 options;
    s32 round_count;
    s32 stage_name_id;
    League *child_stage;
    s32 *count;
    s32 count_2 = 0;
    s32 team_count = 4;
    *(s8 *)&options = 2;
    *(s8 *)((u8 *)&options + 1) = 0;
    *(s8 *)((u8 *)&options + 2) = 0;
    *(s8 *)((u8 *)&options + 3) = 0;
    s32 buffer = ((V3c_0 *)this)->call(group, (u32)&round_count, (u32)&stage_name_id, 0);
    if (group == 18) {
        team_count = 3;
        *(s8 *)&options = 1;
    }
    s32 teams = allocate((s16)team_count * 4);
    if (teams == 0) {
        REPORT_ERROR(hol_cup_source, 640);
        return 0;
    }
    if (count_2 < (s16)team_count) {
        s32 entry_offset = 0;
        count = (s32 *)teams;
        do {
            s32 first_club = *(s32 *)((s32)this->entry_list + entry_offset);
            if (first_club != 0) {
                *count = first_club;
                count_2++;
                count++;
                *(s32 *)((s32)this->entry_list + entry_offset) = 0;
            }
            entry_offset += 4;
        } while (count_2 < (s16)team_count);
    }
    ((s32 *)this->child_stages)[group] = (s32)new LeagueStageObject((s32)this, team_count, teams, 1, (s32)this->competition, buffer, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (u32)&options, this->year, group, stage_name_id, this->importance_rating, 1, 0, this->table_rule_flags, -1, 0, 2);
    free_memory(teams);
    free_memory(buffer);
    child_stage = (League *)((s32 *)this->child_stages)[group];
    if (child_stage == 0) {
        REPORT_ERROR(hol_cup_source, 665);
        return 0;
    }
    child_stage->send_group_draw_news();
    this->current_stage = (Club *)group;
    return 1;
}

// fn_005f4480 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}
#pragma pack(1)

void HolCup::create_first_knockout_round()
{
    struct Frame {
        u8 unused_0[4];
        s32 part_4;
        s32 part_8;
        u8 unused_c[1036];
    } locals;
    u8 frame[4];
    Cup *cup;
    s32 *top_teams;
    s32 first_slot_address;
    s32 second_slot_address;
    s32 second_of_pair;
    s32 *pair_cursor;
    s32 *runner_up_slot;
    s32 *winner_slot;
    top_teams = (s32 *)allocate(184);
    s32 stage_offset = 0;
    if (top_teams == 0) {
        REPORT_ERROR(hol_cup_source, 697);
        return;
    }
    s32 pairs = allocate(184);
    if (pairs == 0) {
        REPORT_ERROR(hol_cup_source, 705);
        return;
    }
    winner_slot = top_teams + 1;
    *top_teams = *(s32 *)this->field_b1;
    do {
        TeamEntry *team_entry = ((WcAsiaLeague *)*(s32 *)(this->stages + stage_offset))->get_team_entry(0);
        stage_offset += 4;
        *winner_slot = (s32)team_entry->club;
        winner_slot++;
    } while (stage_offset < 76);
    runner_up_slot = top_teams + 21;
    s32 filled_count = 21;
    top_teams[20] = *(s32 *)(this->field_b1 + 59);
    for (s32 i = 0; i < 76; i += 4) {
        WcAsiaLeague *group_stage = (WcAsiaLeague *)*(s32 *)(this->stages + i);
        if (group_stage->team_count == 4) {
            filled_count++;
            *runner_up_slot = (s32)group_stage->get_team_entry(1)->club;
            runner_up_slot++;
        }
    }
    s8 swap_index = random_below(20);
    s32 swap_slot_address = (s32)&top_teams[swap_index];
    top_teams[filled_count] = top_teams[swap_index];
    *(s32 *)swap_slot_address = ((s32 *)this->entrant_clubs)[this->entrant_count - 7];
    pair_cursor = (s32 *)pairs;
    for (s32 pairs_left = 20; pairs_left != 0; pairs_left--) {
        s16 first_draw_index = random_below(20);
        s32 second_draw_index = random_below(20) + 20;
        if (top_teams[first_draw_index] == 0) {
            do {
                first_draw_index++;
                if (first_draw_index > 19) {
                    first_draw_index = 0;
                }
            } while (top_teams[first_draw_index] == 0);
        }
        if (top_teams[(s16)second_draw_index] == 0) {
            do {
                second_draw_index++;
                if ((s16)second_draw_index > 39) {
                    second_draw_index = 20;
                }
            } while (top_teams[(s16)second_draw_index] == 0);
        }
        if (random_below(2) != 0) {
            first_slot_address = (s32)&top_teams[first_draw_index];
            *pair_cursor = top_teams[first_draw_index];
            s32 second_team_index = (s16)second_draw_index;
            second_of_pair = top_teams[second_team_index];
            second_slot_address = (s32)&top_teams[second_team_index];
        } else {
            s32 second_team_position = (s16)second_draw_index;
            second_slot_address = (s32)&top_teams[second_team_position];
            *pair_cursor = top_teams[second_team_position];
            second_of_pair = top_teams[first_draw_index];
            first_slot_address = (s32)&top_teams[first_draw_index];
        }
        pair_cursor[1] = second_of_pair;
        *(s32 *)second_slot_address = 0;
        *(s32 *)first_slot_address = 0;
        pair_cursor += 2;
    }
    s32 entrant_count = this->entrant_count;
    s32 entrant_index = entrant_count - 6;
    if (entrant_index < entrant_count) {
        s32 remaining_pair_address = pairs + filled_count * 4 + 4;
        do {
            s32 next_pair_address = remaining_pair_address + 4;
            *(s32 *)remaining_pair_address = ((s32 *)this->entrant_clubs)[entrant_index++];
            remaining_pair_address = next_pair_address;
        } while (entrant_index < this->entrant_count);
    }
    s32 round_dates = ((V3c_0 *)this)->call(19, (u32)&locals.part_8, (u32)&locals.part_4, 0);
    Cup *first_round = (Cup *)new CupStageObject((s32)this, 46, pairs, locals.part_8, (s32)this->competition, round_dates, this->year, 19, 1, locals.part_4, 20, 0, 0, 0, 0);
    *(s32 *)(this->stages + 76) = (s32)first_round;
    free_memory(pairs);
    free_memory((s32)top_teams);
    free_memory(round_dates);
    cup = (Cup *)*(s32 *)(this->stages + 76);
    if (cup == 0) {
        REPORT_ERROR(hol_cup_source, 782);
        return;
    }
    cup->draw_round(0);
}

// fn_005f4820 exact alone
#include "match.h"

extern "C" u8 error_title[];  // g_009870e0
extern "C" u8 error_format[];  // g_009870e8
extern "C" u8 hol_cup_source[];  // g_009cedd4
extern "C" u8 HOLLAND[];  // g_009cf338
extern "C" u8 DUTCH_KPN_TELECOMPETITION[];  // g_009cf568
extern "C" u8 DUTCH_TOTO_DIVISION[];  // g_009cf56c
extern "C" u8 EUROPEAN_CHAMPIONS_CUP[];  // g_009cf6e8
extern "C" u8 UEFA_CUP[];  // g_009cf6f0
extern "C" u8 INTER_TOTO_CUP[];  // g_009cf6f8
extern "C" u8 A_LOWER_DIVISION[];  // g_009cf764
extern "C" u8 club_count[];  // g_00ae235c
extern "C" u8 nations[];  // g_00ae23a8
extern "C" u8 clubs[];  // g_00ae23b4
extern "C" u8 message_text[];  // g_00ae24d0
extern "C" u8 left_button_down[];  // g_00b67a34
void shuffle_pointers(s32, s32);  // fn_004afb40
void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
void show_message(s32, s32, s32);  // fn_005e8290
s32 version_text();  // fn_0090d130
extern "C" void print_to_text(s32, s32, ...);  // fn_00944c9f
extern "C" void split_path(s32, s32, s32, s32, s32);  // fn_00944cff
extern "C" void sort_array(s32, s32, s32, s32);  // fn_00945333
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
void compare_clubs_by_latitude_database();  // fn_0053fe50
#pragma pack(1)
struct T { u8 x[238]; s32 *team; s32 count;
    u32 choose_dutch_cup_entrants();  // fn_005f4820
};

inline s32 has(s32 *team, s32 count, s32 p) {
    for (s32 i = 0; i < count; i++)
        if (team[i] == p) return 1;
    return 0;
}

u32 T::choose_dutch_cup_entrants()
{
    s32 self = (s32)this;
    s32 a[300];
    s16 na;
    s32 n = 0;
    s16 i, j;
    s32 k, m;
    s32 p;
#define TEAM team
#define COUNT count
#define DIVISION (*(s32 *)nations + *(s32 *)HOLLAND * 290)
#define CLUBS for (p = *(s32 *)clubs, i = 0; i < *(s32 *)club_count; i++, p += 581)
#define IS(x) (*(s32 *)(p + 87) != 0 && *(s32 *)*(s32 *)(p + 87) == *(s32 *)(x))
    COUNT = 86;
    na = 0;
    TEAM = (s32 *)allocate_zeroed(4, 86);
    if (TEAM == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            split_path((u32)hol_cup_source, 0, 0, (s32)file_name, (s32)file_type);
            print_to_text((u32)message_text, (u32)error_format, version_text(), file_name, file_type, 812);
            show_message((u32)error_title, (u32)message_text, 0);
            *(s32 *)left_button_down = 0;
        }
        return 0;
    }
    CLUBS {
        if (IS(A_LOWER_DIVISION) && *(s32 *)(p + 83) == DIVISION && na < 300)
        a[na++] = p;
    }
    CLUBS {
        if (IS(DUTCH_TOTO_DIVISION) && *(s32 *)(p + 83) == DIVISION && n < COUNT)
        TEAM[n++] = p;
    }
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == -1)
        TEAM[n++] = p;
    }
    for (i = 0; i < 50; i++)
    TEAM[n++] = TEAM[i];
    sort_array((s32)TEAM, n, 4, (u32)compare_clubs_by_latitude_database);
    for (i = 0; i < n; i++)
    for (j = i + 1; j < n; j++)
    if (TEAM[i] == TEAM[j]) TEAM[j] = 0;
    shuffle_top_clubs((u32)a, na, 50);
    for (i = 0; i < 50; i++)
    for (j = 0; j < n; j++)
    if (TEAM[j] == 0) {
        TEAM[j] = a[i];
        break;
    }
    shuffle_pointers((s32)&TEAM[0], 8);
    shuffle_pointers((s32)&TEAM[8], 8);
    shuffle_pointers((s32)&TEAM[16], 8);
    shuffle_pointers((s32)&TEAM[24], 8);
    shuffle_pointers((s32)&TEAM[32], 8);
    shuffle_pointers((s32)&TEAM[40], 8);
    shuffle_pointers((s32)&TEAM[48], 8);
    shuffle_pointers((s32)&TEAM[56], 8);
    shuffle_pointers((s32)&TEAM[64], 8);
    shuffle_pointers((s32)&TEAM[72], n - 72);
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == *(s32 *)INTER_TOTO_CUP)
        TEAM[n++] = p;
    }
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == *(s32 *)UEFA_CUP)
        TEAM[n++] = p;
    }
    CLUBS {
        if (IS(DUTCH_KPN_TELECOMPETITION) && n < COUNT && *(s32 *)(p + 475) == *(s32 *)EUROPEAN_CHAMPIONS_CUP)
        TEAM[n++] = p;
    }
    if (n < COUNT) {
        for (i = 0; i < COUNT; i++) {
            if (TEAM[i] == 0) {
                for (p = *(s32 *)clubs, k = 0; k < *(s32 *)club_count; k++, p += 581) {
                    if (IS(A_LOWER_DIVISION) && *(s32 *)(p + 83) == DIVISION) {
                        if (!has(TEAM, COUNT, p)) {
                            TEAM[i] = p;
                            break;
                        }
                    }
                }
            }
        }
    }
    return 1;
}

// fn_005f4d40 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 HolCup::reward_club_for_fate(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, MatchReportSide *extra)
{
    if (stage_index < 19) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 20, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 19) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 5));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 76))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 5));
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

// fn_005f4e90 exact
s32 HolCup::load_entrant_clubs(char *file)
{
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    if (read_file((s32)&this->entrant_count, 4, 1, file) != 1) {
        REPORT_ERROR(hol_cup_source, 1099);
        return 0;
    }
    if (this->entrant_count != 0) {
        allocate_2 = (char *)allocate(this->entrant_count * 4);
        this->entrant_clubs = allocate_2;
        if (allocate_2 == 0) {
            REPORT_ERROR(hol_cup_source, 1109);
            return 0;
        }
        s32 file_2 = read_file((s32)allocate_2, 4, this->entrant_count, file);
        if (file_2 != this->entrant_count) {
            REPORT_ERROR(hol_cup_source, 1117);
            return 0;
        }
        s32 count = 0;
        if (this->entrant_count > 0) {
            do {
                if (((s32 *)this->entrant_clubs)[count] != -1) {
                    ((s32 *)this->entrant_clubs)[count] = (s32)&clubs[((s32 *)this->entrant_clubs)[count]];
                } else {
                    ((s32 *)this->entrant_clubs)[count] = 0;
                }
                count++;
            } while (count < this->entrant_count);
            return 1;
        }
        return 1;
    }
    this->entrant_clubs = 0;
    return 1;
}

// fn_005f5070 exact
void HolCup::save_entrant_clubs(char *file)
{
    write_file((s32)&this->entrant_count, 4, 1, file);
    s32 count = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[count] != 0) {
                ((s32 *)this->entrant_clubs)[count] = *(s32 *)((s32 *)this->entrant_clubs)[count];
            } else {
                ((s32 *)this->entrant_clubs)[count] = -1;
            }
            count++;
        } while (count < this->entrant_count);
    }
    if (this->entrant_clubs != 0) {
        write_file((s32)this->entrant_clubs, 4, this->entrant_count, file);
    }
    s32 count_2 = 0;
    if (this->entrant_count > 0) {
        do {
            if (((s32 *)this->entrant_clubs)[count_2] != -1) {
                ((s32 *)this->entrant_clubs)[count_2] = (s32)&clubs[((s32 *)this->entrant_clubs)[count_2]];
            } else {
                ((s32 *)this->entrant_clubs)[count_2] = 0;
            }
            count_2++;
        } while (count_2 < this->entrant_count);
    }
}

// fn_005f5120 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void HolCup::record_group_final_positions()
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
        REPORT_ERROR(hol_cup_source, 1214);
        return;
    }
    s32 teams = allocate(this->entrant_count * 4);
    if (teams == 0) {
        REPORT_ERROR(hol_cup_source, 1222);
        return;
    }
    s16 count_3 = 0;
    if (this->entrant_count > 0) {
        s32 entry_index = 0;
        do {
            count_3++;
            ((s32 *)teams)[entry_index] = ((s32 *)this->entrant_clubs)[entry_index];
            entry_index = count_3;
        } while (entry_index < this->entrant_count);
    }
    here::sort_array(teams, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(19, (u32)&frame.round_count, (u32)&frame.part_e, 0);
    s16 last_rank = frame.round_count - 1;
    if (last_rank >= 0) {
        s32 round_index = last_rank;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        s32 count_4 = round_index + 1;
        do {
            s32 round_index_2 = round_index;
            if (round_index == *(s16 *)&frame.round_count - 1) {
                s16 count_5 = 0;
                round_index_2 = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)teams)[count++], position);
                        next_position++;
                        count_5++;
                    } while (count_5 < *pointer);
                    round_index_2 = round_index;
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
                round_index_2 = round_index;
            } else {
                next_position = position;
            }
            round_index = round_index_2 - 1;
            pointer -= 52;
            count_4--;
        } while (count_4 != 0);
        count_2 = count;
    }
    s32 count_8 = count_2;
    if (count_8 < this->entrant_count) {
        u8 count_7 = next_position;
        do {
            this->statistics->add_club_result((Club *)((s32 *)teams)[count_8], next_position);
            count_7++;
            if (count_7 == next_position + 20) {
                next_position = count_7;
            }
            count_2++;
            count_8 = count_2;
        } while (count_8 < this->entrant_count);
    }
    free_memory(rounds);
    free_memory(teams);
}
