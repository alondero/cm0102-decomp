// con_merc_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004c16f0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct MerconorteCupObject : LeagueObject {  // fn_004c16f0_004c18a0
    MerconorteCupObject(u32, u32);
    virtual ~MerconorteCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_con_merc_cup();  // fn_004c1fb0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date();  // fn_004c2c90
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004c20b0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004c1960
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004c2940
    virtual void write_outcome_news();  // fn_004c1cc0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004c2a90
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004c2e40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_004c1ed0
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

MerconorteCupObject::MerconorteCupObject(u32 year, u32 competition)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *child;
    self->year = (u16)year;
    self->competition = (Competition *)competition;
    self->rule_book_index = -1;
    self->entry_list = 0;
    self->importance_rating = 0x0f;
    if (!self->load_stored_league(1)) {
        self->table_rule_flags = 40;
        self->group_index = -1;
        self->current_stage = (Club *)0xffffffffu;
        self->stage = (char *)4;
        self->child_stages = (char *)allocate(16);
        if (!((ConMercCup *)self)->set_up_rules()) {
            {
                char file_name[256];
                char file_type[256];
                split_path(con_merc_cup_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4d);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return;
        }
        self->team_count = 0;
        self->table_entries = 0;
        child = (CompStats *)new CompetitionStatsObject((u32)self);
        self->stats = child;
        if (!child) {
            {
                char file_name_1[256];
                char file_type_2[256];
                split_path(con_merc_cup_source, 0, 0, file_name_1, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x59);
                show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
        } else {
            self->is_stage_created = 0;
        }
    }
}

// fn_004c1880 exact
ConMercCup *ConMercCup::delete_this(u32 flags)
{
    ConMercCup *self = this;
    self->destroy_african_nations();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_004c18a0 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_004c18a0
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void start_new_season_con_merc_cup();  // fn_004c1fb0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_for_date();  // fn_004c2c90
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_004c20b0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_004c1960
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_club_outcome();  // fn_004c2940
    virtual void write_outcome_news();  // fn_004c1cc0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_004c2a90
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_004c2e40
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_004c1ed0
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

// fn_004c1960 exact
CupRound *ConMercCup::get_round_schedule(s8 stage_index, s32 out_round_count, s32 out_stage_name, s32 out_is_group)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage_index < 3) {
        zero_fill = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 1;
        }
        *(s16 *)out_round_count = 6;
        *(s16 *)out_stage_name = stage_index + 1001;
        LeagueRound *rounds = (LeagueRound *)allocate(390);
        if (rounds == 0) {
            REPORT_ERROR(con_merc_cup_source, 155);
            return 0;
        }
        set_round_date((s32)rounds, 0, 9, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 0, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 23, 8, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 1, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 7, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 2, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 3, 21, 9, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 3, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 4, 4, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 4, 0, -1, -1, -1, 0);
        set_round_date((s32)rounds, 5, 18, 10, 0, 2, 2, this->year, 0);
        set_round_draw((s32)rounds, 5, 0, -1, -1, -1, 0);
        return (CupRound *)rounds;
    }
    if (stage_index == 3) {
        zero_fill = 0;
        if (out_is_group != 0) {
            *(s32 *)out_is_group = 0;
        }
        *(s16 *)out_round_count = 2;
        *(s16 *)out_stage_name = 0;
        CupRound *ties = (CupRound *)allocate(208);
        if (ties == 0) {
            REPORT_ERROR(con_merc_cup_source, 193);
            return 0;
        }
        set_round_day((s32)ties, 0, 19, 10, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 0, 25, 10, 0, 2, 2, this->year, 0);
        ties->round_name_id = 130;
        ties->fixture_round_number = 0;
        ties->draw_rule_flags = 0;
        ties->first_match_rule_flags = 3;
        ties->fixture_priority = 8;
        ties->team_count = 4;
        ties->tie_count = 2;
        ties->new_entrant_count = 4;
        ties->match_rule_flags = 0;
        ties->first_new_entrant = 0;
        ties->max_replays = 0;
        ties->legs_per_tie = 2;
        ties->replay_delay_days = 7;
        ties->match_prize_money = 0;
        ties->winner_prize_money = -1;
        ties->loser_prize_money = 0;
        set_round_day((s32)ties, 1, 3, 11, 0, 3, this->year);
        set_round_dates_with_time((s32)ties, 1, 9, 11, 0, 2, 2, this->year, 0);
        ties[1].fixture_round_number = 1;
        ties[1].tie_count = 1;
        ties[1].round_name_id = 150;
        ties[1].draw_rule_flags = 0;
        ties[1].first_match_rule_flags = 3;
        ties[1].fixture_priority = 8;
        ties[1].team_count = 2;
        ties[1].new_entrant_count = 0;
        ties[1].match_rule_flags = 0;
        ties[1].first_new_entrant = 0;
        ties[1].max_replays = 0;
        ties[1].legs_per_tie = 1;
        ties[1].replay_delay_days = 0;
        ties[1].match_prize_money = 0;
        ties[1].winner_prize_money = -1;
        ties[1].loser_prize_money = 0;
        return ties;
    }
    return 0;
}

// fn_004c1cc0 exact
void ConMercCup::write_outcome_news(Club *club, char *fate, s8 stage_index, s32 stage_id, Fixture *match, s32 round, s32 value, s32 leg, s32 is_past, CompText *text_out)
{
    if (stage_index < 3) {
        if ((s8)(s32)fate == 6) {
            if (is_past != 0) {
                format_qualification_news((s32)club, stage_id, this->competition, 6, is_past, text_out);
                return;
            }
            format_text(text_buffer, con_merc_cup_write_outcome_news_text_1, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
            return;
        }
        if ((s8)(s32)fate == -2) {
            format_qualification_news((s32)club, stage_id, this->competition, -2, is_past, text_out);
            return;
        }
    } else {
        if (stage_index == 3) {
            if (is_past != 0) {
                format_cup_result_news(club, match, leg, (s32)fate, round, text_out);
                return;
            }
            format_league_result_news(club, match, fate, text_out);
        }
    }
}

// fn_004c1de0 exact
u32 League::create_table_entries_con_merc_cup()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry *)allocate_2;
    if (allocate_2 == 0) {
        split_path(con_merc_cup_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 325);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s8 index = 0;
    if (this->team_count > 0) {
        do {
            set_table_entry(index, (Club *)((s32 *)this->entry_list)[index], 0, 0);
            index++;
        } while (index < this->team_count);
    }
    send_group_draw_news();
    return 1;
}

// fn_004c1ed0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
SLOT(15, V3c_0, u32, (s32, void *, void *, s32));

u32 ConMercCup::set_up_rules()
{
    void *self = (void *)this;
    u8 *base;
    u8 *vtable;
    base = (u8 *)self;
    ((League *)base)->times_played = 2;
    base[0xc6] = 2;
    base[0xc2] = 3;
    base[0x42] = 2;
    base[0xc7] = 3;
    base[0xc3] = 1;
    base[0xc4] = 7;
    base[0xc5] = 1;
    base[0xbe] = 1;
    base[0xbf] = 0;
    base[0xc0] = 0;
    base[0xc1] = 0;
    ((League *)base)->higher_division_id = 0xffffffffu;
    ((League *)base)->lower_division_id = 0xffffffffu;
    Date o_scratch(1, 7, (u16)((League *)base)->year, 0xffffffffu);
    vtable = (u8 *)((League *)base)->vtable;
    ((League *)base)->draw_day = *(u16 *)&o_scratch;
    ((League *)base)->draw_year_offset = 0;
    ((League *)base)->prize_pool = (char *)2000000;
    ((League *)base)->fixture_list = (LeagueRound *)((V3c_0 *)self)->call(-1, (void *)((u8 *)self + 0xa9), (void *)((u8 *)self + 0x3a), 0);
    return 1;
}

// fn_004c1fb0 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::start_new_season_con_merc_cup()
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
    if (((V8c_1 *)this)->call() == 0) {
        REPORT_ERROR(con_merc_cup_source, 433);
        return;
    }
    this->is_stage_created = 0;
}

// fn_004c20b0 exact
void ConMercCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(con_merc_cup_source, 455);
        return;
    }
    s32 next_stage = current_stage + 1;
    this->current_stage = next_stage;
    if (next_stage == 3) {
        create_knockout_stage();
    }
}

// fn_004c2140 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_stage_con_merc_cup(s32 group_index)
{
    s32 round_count;
    s32 schedule_id;
    s32 result;
    League *child_stage;
    s32 clubs_2 = allocate(16);
    if (clubs_2 == 0) {
        REPORT_ERROR(con_merc_cup_source, 489);
        return 0;
    } else {
        s32 count = 0;
        for (s32 i = group_index * 4 + 4; i < group_index * 4 + 8; i++) {
            ((s32 *)clubs_2)[count++] = ((s32 *)this->entry_list)[i];
        }
        s32 rounds = ((V3c_0 *)this)->call(group_index, (u32)&round_count, (u32)&schedule_id, 0);
        ((s32 *)this->child_stages)[group_index] = (s32)new LeagueStageObject((s32)this, 4, clubs_2, this->times_played, (s32)this->competition, rounds, round_count, this->points_for_win, this->points_for_draw, this->fixture_priority, (s32)&this->sort_rules, (s32)&this->top_zone_places, this->year, group_index, schedule_id, this->importance_rating, 2, 0, this->table_rule_flags, -1, 0, 2);
        free_memory(clubs_2);
        free_memory(rounds);
        child_stage = (League *)((s32 *)this->child_stages)[group_index];
        if (child_stage == 0) {
            REPORT_ERROR(con_merc_cup_source, 511);
            return 0;
        } else {
            child_stage->send_group_draw_news();
            this->current_stage = (Club *)group_index;
            return 1;
        }
    }
    return result;
}

// fn_004c2330 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void ConMercCup::create_knockout_stage()
{
    ConMercCup *self = this;
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    Cup *cup;
    s32 count = 0;
    s32 i = 0;
    s32 clubs_2 = allocate(16);
    if (clubs_2 == 0) {
        REPORT_ERROR(con_merc_cup_source, 541);
    } else {
        for (i = 0; i < self->field_be; i++) {
            ((s32 *)clubs_2)[count++] = *(s32 *)(i * 59 + self->table);
        }
        for (s32 j = 0; j < 3; j++) {
            for (s32 k = 0; k < self->field_be; k++) {
                ((s32 *)clubs_2)[count++] = (s32)((WcAsiaLeague *)((s32 *)self->stages)[j])->get_team_entry(k)->club;
            }
        }
        s32 rounds = ((V3c_0 *)self)->call(3, (u32)&round_count, (u32)&schedule_id, 0);
        *(s32 *)(self->stages + 12) = (s32)new CupStageObject((s32)self, 4, clubs_2, round_count, (s32)self->competition, rounds, self->year, 3, 2, schedule_id, 20, 0, 0, 0, 0);
        free_memory(clubs_2);
        free_memory(rounds);
        cup = (Cup *)*(s32 *)(self->stages + 12);
        if (cup == 0) {
            REPORT_ERROR(con_merc_cup_source, 571);
        } else {
            cup->draw_round(0);
        }
    }
}

// fn_004c2560 exact
namespace here {
    void shuffle_top_clubs(s32, s16, s32);  // fn_004afbd0
}

u32 League::pick_competition_entrants()
{
    Club *club[12];
    Club *club_2[30];
    Club *club_3[30];
    Club *club_4[30];
    Club *club_5[30];
    char unused[256];
    char unused_2[256];
    Club *club_6;
    Competition *division;
    Nation *nation;
    char *allocate_2;
    s8 count = 0;
    this->entrant_count = (char *)16;
    u8 count_2 = 0;
    u8 count_3 = 0;
    s32 other_comp = ((s32 *)competition_objects)[US_OPEN_CUP];
    u8 count_4 = 0;
    u8 count_5 = 0;
    allocate_2 = (char *)allocate(64);
    this->entry_list = (EntrantTrio *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(con_merc_cup_source, 610);
        return 0;
    }
    s32 index = 0;
    club_6 = clubs;
    if (club_count > 0) {
        while (1) {
            if (is_national_team(club_6) == 0) {
                nation = club_6->nation;
                if (nation != 0) {
                    s32 nation_id = nation->id;
                    if (nation_id == MEXICO) {
                        if (count_2 < 30) {
                            club_3[count_2] = club_6;
                            count_2++;
                        }
                    } else {
                        if (nation_id == COLOMBIA) {
                            if (count_3 < 30) {
                                club_2[count_3++] = club_6;
                            }
                        } else {
                            if (nation_id == PERU) {
                                if (count_4 < 30) {
                                    club_4[count_4++] = club_6;
                                }
                            } else {
                                if (nation_id == BOLIVIA) {
                                    if (count_5 < 30) {
                                        club_5[count_5] = club_6;
                                        count_5++;
                                    }
                                } else {
                                    division = club_6->division;
                                    if (division != 0 && division->id == AMERICAN_MAJOR_LEAGUE && count < 12) {
                                        club[count++] = club_6;
                                    }
                                }
                            }
                        }
                    }
                }
                index++;
                club_6++;
                if (index >= club_count) {
                    break;
                }
            } else {
                break;
            }
        }
    }
    here::shuffle_top_clubs((u32)club_3, count_2, 4);
    here::shuffle_top_clubs((u32)club_2, count_3, 5);
    here::shuffle_top_clubs((u32)club_4, count_4, 3);
    here::shuffle_top_clubs((u32)club_5, count_5, 2);
    here::shuffle_top_clubs((u32)club, count, 2);
    this->entry_list->third_entrant = (Club *)(s32)club_3[0];
    *(s32 *)((char *)this->entry_list + 12) = (s32)club_3[1];
    *(s32 *)((char *)this->entry_list + 16) = (s32)club_3[2];
    *(s32 *)((char *)this->entry_list + 20) = (s32)club_3[3];
    *(s32 *)((char *)this->entry_list + 24) = (s32)club_2[0];
    *(s32 *)((char *)this->entry_list + 28) = (s32)club_2[1];
    *(s32 *)((char *)this->entry_list + 32) = (s32)club_2[2];
    *(s32 *)((char *)this->entry_list + 36) = (s32)club_2[3];
    *(s32 *)((char *)this->entry_list + 40) = (s32)club_2[4];
    *(s32 *)((char *)this->entry_list + 44) = (s32)club_4[0];
    *(s32 *)((char *)this->entry_list + 48) = (s32)club_4[1];
    *(s32 *)((char *)this->entry_list + 52) = (s32)club_4[2];
    *(s32 *)((char *)this->entry_list + 56) = (s32)club_5[0];
    *(s32 *)((char *)this->entry_list + 60) = (s32)club_5[1];
    if (other_comp == 0) {
        this->entry_list->first_entrant = (Club *)(s32)club[0];
        this->entry_list->second_entrant = (Club *)(s32)club[1];
    } else {
        this->entry_list->first_entrant = get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 0);
        this->entry_list->second_entrant = get_latest_placed_club((Competition *)*(s32 *)(other_comp + 4), 0);
        if (this->entry_list->first_entrant == this->entry_list->second_entrant) {
            this->entry_list->first_entrant = get_latest_placed_club(&competitions[AMERICAN_MAJOR_LEAGUE], 1);
        }
    }
    shuffle_pointers((char *)this->entry_list, 16);
    return 1;
}

// fn_004c2940 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 ConMercCup::award_club_outcome(Club *club, s8 fate, s8 stage_index, s32 value, Fixture *match, MatchReportSide *extra)
{
    if (stage_index < 3) {
        if (fate == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 130, 40);
            return 0;
        }
        if (fate == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 40);
            return 0;
        }
    } else {
        if (stage_index == 3) {
            if (fate == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(50, 100, match->round_index, 2));
                return 0;
            }
            if (fate == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, ((Cup *)*(s32 *)(this->stages + 12))->round_table[match->round_index + 1].round_name_id, (s8)here::interpolate_percentage(50, 100, match->round_index, 2));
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

// fn_004c2a90 plays
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
#pragma pack(1)
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void ConMercCup::rank_entrants()
{
    struct Frame {
        u8 unused[4];
        s32 round_total;
        u8 unused_2[6];
        s16 part_e;
        u8 unused_3[512];
    } frame;
    s16 *pointer;
    s16 index = 0;
    s16 placed = 0;
    s8 position = 1;
    u8 kind = 1;
    s8 kind_2 = 1;
    if (this->statistics == 0) {
        REPORT_ERROR(con_merc_cup_source, 814);
        return;
    }
    here::sort_array(this->ranked_clubs, this->ranked_club_count, 4, (u32)compare_club_reputation_nulls_last);
    s32 rounds = ((V3c_0 *)this)->call(3, (u32)&frame.round_total, (u32)&frame.part_e, 0);
    s16 last_round = frame.round_total - 1;
    if (last_round >= 0) {
        s32 round_index = last_round;
        s32 count = round_index + 1;
        pointer = (s16 *)(rounds + round_index * 104 + 26);
        do {
            s32 round_copy = round_index;
            if (round_index == *(s16 *)&frame.round_total - 1) {
                s16 count_2 = 0;
                round_copy = round_index;
                if (*pointer > 0) {
                    do {
                        this->statistics->add_club_result((Club *)((s32 *)this->ranked_clubs)[index++], kind_2);
                        position++;
                        count_2++;
                    } while (count_2 < *pointer);
                    round_copy = round_index;
                    kind_2 = position;
                } else {
                    kind_2 = position;
                }
            } else {
                kind_2 = position;
            }
            s16 count_3 = 0;
            if (*pointer > 0) {
                position = kind_2;
                do {
                    this->statistics->add_club_result((Club *)((s32 *)this->ranked_clubs)[index++], kind_2);
                    position++;
                    count_3++;
                } while (count_3 < *pointer);
                round_copy = round_index;
            } else {
                position = kind_2;
            }
            round_index = round_copy - 1;
            pointer -= 52;
            count--;
            placed = index;
            kind = position;
        } while (count != 0);
    }
    s32 team_index = placed;
    if (team_index < this->ranked_club_count) {
        u8 count_4 = kind;
        do {
            this->statistics->add_club_result((Club *)((s32 *)this->ranked_clubs)[team_index], kind);
            count_4++;
            if (count_4 == kind + 4) {
                kind = count_4;
            }
            placed++;
            team_index = placed;
        } while (team_index < this->ranked_club_count);
    }
    free_memory(rounds);
}

// fn_004c2c90 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_for_date(Date *today, NewsObject2 *draw_news)
{
    char unused[8];
    char unused_2[8];
    char unused_3[256];
    char unused_4[256];
    if (this->is_stage_created == 0 && draw_news != 0) {
        Words2 w = *(Words2 *)&Date(this->draw_day, (s16)(this->draw_year_offset + this->year));
        if (((s16 *)&w)[1] == today->year && ((s16 *)&w)[0] == (*today).day) {
            pick_competition_entrants();
            if (create_table_entries_con_merc_cup() == 0) {
                REPORT_ERROR(con_merc_cup_source, 901);
                return 0;
            }
            if (make_fixture_list() == 0) {
                REPORT_ERROR(con_merc_cup_source, 907);
                return 0;
            }
            if (sort_table(0) == 0) {
                REPORT_ERROR(con_merc_cup_source, 914);
                return 0;
            }
            for (s32 i = 0; i < 3; i++) {
                create_group_stage_con_merc_cup(i);
            }
            ((V5c_0 *)this)->call();
            free_memory((s32)this->entry_list);
            this->entry_list = 0;
            this->is_stage_created = (NewsObject2 *)1;
        }
    }
    return update_league_for_date(today, draw_news);
}
