// asia_nations.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0040e6b0 exact
void AsiaNations::record_club_placings(Club *club, s8 stage, u8 group_place, u8 cup_place, u8 final_place)
{
    u8 *stats_entry = (u8 *)this->statistics->find_club_record(club);
    if (stage < 1) {
        switch (cup_place) {
        case 1:
            cup_place = 1;
            break;
        case 2:
            cup_place = 9;
            break;
        case 3:
        case 4:
            cup_place = 17;
            break;
        }
        switch (final_place) {
        case 1:
            final_place = 7;
            break;
        case 2:
            final_place = 9;
            break;
        case 3:
        case 4:
            final_place = 17;
            break;
        }
        switch (group_place) {
        case 1:
            group_place = 1;
            break;
        case 2:
            group_place = 9;
            break;
        case 3:
        case 4:
            group_place = 17;
            break;
        }
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
}

// fn_0040e7b0 exact
s32 is_club_in_main_table(Club *club)
{
    s32 competition = asian_main_competition_cache;
    if (competition == 0) {
        s16 active_nation_count_2 = active_nation_count;
        s16 index = 0;
        if (active_nation_count_2 > 0) {
            s32 continent_id = ASIA;
            while (index < active_nation_count_2) {
                s32 index_offset = index * 72;
                s32 slot_continent = *(s32 *)((u32)nation_slot_continents + index_offset);
                if (slot_continent != 0 && *(s32 *)slot_continent == continent_id && *(s32 *)((u32)nation_season_table + index_offset) == 0) {
                    competition = *(s32 *)*(s32 *)((u32)nation_competition_lists + index * 72);
                    asian_main_competition_cache = competition;
                    break;
                }
                index++;
            }
        }
    }
    s16 row = 0;
    s32 group = *(s32 *)*(s32 *)(competition + 12);
    if (*(s16 *)(competition + 62) > 0) {
        while (row < *(s16 *)(competition + 62)) {
            s32 club_slot_offset = row * 6;
            if (*(s32 *)(*(s32 *)(competition + 167) + club_slot_offset) == (s32)club || *(s32 *)(club_slot_offset + *(s32 *)(group + 167)) == (s32)club) {
                return 1;
            }
            row++;
        }
    }
    return 0;
}

// fn_0040e860 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
struct LeagueObject { virtual ~LeagueObject(); LeagueObject(); };  // fn_00682200_00682300
#pragma pack(push, 1)
struct AsianNationsCupObject : LeagueObject {  // fn_0040e860_0040ea40
    AsianNationsCupObject(s16, s32);
    virtual ~AsianNationsCupObject();
    virtual void apply_result();  // fn_00685d30
    virtual void reset_for_next_edition_asia_nations();  // fn_0040f720
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_on_date_asia_nations();  // fn_00410170
    virtual void load_stored_league_2();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage_asia_nations();  // fn_0040f810
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0040eb00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_0040f5a0
    virtual void describe_placing_news();  // fn_0040f130
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_004103a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00410560
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules_2();  // fn_0040f4c0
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

AsianNationsCupObject::AsianNationsCupObject(s16 year, s32 id)
    : LeagueObject()
{
    League *self = (League *)this;
    CompStats *compstats;
    self->year = year;
    self->competition = (Competition *)id;
    self->team_label_kind = 4;
    self->higher_division_id = -1;
    self->lower_division_id = -1;
    self->rule_book_index = 0;
    if ((year - 1996) % 4 != 0) {
        do {
            self->year += 1;
        } while ((self->year - 1996) % 4 != 0);
    }
    self->importance_rating = 15;
    if (self->load_stored_league(1) == 0) {
        self->table_rule_flags = 40;
        self->is_stage_created = 0;
        self->group_index = -1;
        self->current_stage = (Club *)-1;
        self->stage = (char *)3;
        self->child_stages = (char *)allocate(12);
        if (((AsiaNations *)self)->set_up_rules() == 0) {
            REPORT_ERROR(asia_nations_source, 83);
        } else {
            compstats = (CompStats *)new CompetitionStatsObject((s32)self);
            self->stats = compstats;
            if (compstats == 0) REPORT_ERROR(asia_nations_source, 90);
        }
    }
}

// fn_0040ea20 exact
AsiaNations *AsiaNations::scalar_delete(u32 flags)
{
    AsiaNations *self = this;
    self->destroy_african_nations();
    if (*(u8 *)&flags & 1u) {
        delete_object((s32)self);
    }
    return self;
}

// fn_0040ea40 exact
struct A1 {
    u32 prev;
    u32 handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct LeagueBase { virtual ~LeagueBase(); };  // fn_00682300
#pragma pack(push, 1)
struct AfricanNationsBase : LeagueBase {  // fn_0040ea40
    virtual ~AfricanNationsBase();
    virtual void apply_result();  // fn_00685d30
    virtual void reset_for_next_edition_asia_nations();  // fn_0040f720
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_competition_finished();  // fn_00689ad0
    virtual void update_on_date_asia_nations();  // fn_00410170
    virtual void load_stored_league();  // fn_00687b10
    virtual void save_stored_league();  // fn_006891c0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage_asia_nations();  // fn_0040f810
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_0040f590
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0040eb00
    virtual void send_outcome_news();  // fn_00686670
    virtual void award_placing_news();  // fn_0040f5a0
    virtual void describe_placing_news();  // fn_0040f130
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_importance();  // fn_0068a3e0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_004103a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_00410560
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_club();  // fn_0068abd0
    virtual void predict_club_finish();  // fn_0068ac40
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0040f4c0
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

// fn_0040eb00 exact
ScheduledRound2 *AsiaNations::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    s32 zero_fill;
    if (stage < 2) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage + 1056;
        ScheduledRound2 *rounds = (ScheduledRound2 *)allocate(195);
        if (rounds == 0) {
            REPORT_ERROR(asia_nations_source, 153);
            return 0;
        }
        set_round_date((s32)rounds, 0, 13, 9, 0, 4, 1, this->year, 1);
        set_round_draw((s32)rounds, 0, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 1, 16, 9, 0, 0, 1, this->year, 1);
        set_round_draw((s32)rounds, 1, 2, -1, -1, -1, 0);
        set_round_date((s32)rounds, 2, 19, 9, 0, 3, 1, this->year, 1);
        set_round_draw((s32)rounds, 2, 2, -1, -1, -1, 0);
        if (stage != -1) {
            if (stage != 0) {
                if (stage == 1) {
                    set_round_draw((s32)rounds, 0, 0, 5, 1, 3, 4);
                    set_round_draw((s32)rounds, 0, 1, 5, 2, 3, 64);
                    set_round_draw((s32)rounds, 1, 0, 1, 1, 3, 4);
                    set_round_draw((s32)rounds, 1, 1, 1, 2, 3, 64);
                    set_round_draw((s32)rounds, 2, 0, 4, 1, 3, 4);
                    set_round_draw((s32)rounds, 2, 1, 4, 2, 3, 64);
                    return rounds;
                }
            } else {
                set_round_draw((s32)rounds, 0, 0, 4, 1, 3, 4);
                set_round_draw((s32)rounds, 0, 1, 4, 2, 3, 64);
                set_round_draw((s32)rounds, 1, 0, 0, 1, 3, 4);
                set_round_draw((s32)rounds, 1, 1, 0, 2, 3, 64);
                set_round_draw((s32)rounds, 2, 0, 3, 1, 3, 4);
                set_round_draw((s32)rounds, 2, 1, 3, 2, 3, 64);
                return rounds;
            }
        } else {
            set_round_draw((s32)rounds, 0, 0, 3, 1, 3, 4);
            set_round_draw((s32)rounds, 0, 1, 3, 2, 3, 64);
            set_round_draw((s32)rounds, 1, 0, 6, 1, 3, 4);
            set_round_draw((s32)rounds, 1, 1, 6, 2, 3, 64);
            set_round_draw((s32)rounds, 2, 0, 2, 1, 3, 4);
            set_round_draw((s32)rounds, 2, 1, 2, 2, 3, 64);
        }
        return rounds;
    }
    if (stage == 2) {
        zero_fill = 0;
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 4;
        *(s16 *)name_id = 0;
        ScheduledRound2 *final_rounds = (ScheduledRound2 *)allocate(416);
        if (final_rounds == 0) {
            REPORT_ERROR(asia_nations_source, 211);
            return 0;
        }
        set_round_day((s32)final_rounds, 0, 21, 9, 0, 5, this->year);
        set_round_dates_with_time((s32)final_rounds, 0, 23, 9, 0, 0, 1, this->year, 1);
        set_round_broadcast_slot(final_rounds, 0, 0, 0, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 1, 0, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 2, 1, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 0, 3, 1, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 0, 4, -1, -1, -1, 0);
        final_rounds->round_name_id = 120;
        final_rounds->fixture_round_number = 0;
        final_rounds->draw_rule_flags = 0;
        final_rounds->first_match_rule_flags = 771;
        final_rounds->fixture_priority = 10;
        final_rounds->team_count = 8;
        final_rounds->tie_count = 4;
        final_rounds->new_entrant_count = 8;
        final_rounds->match_rule_flags = 0;
        final_rounds->first_new_entrant = 0;
        final_rounds->max_replays = 0;
        final_rounds->legs_per_tie = 1;
        final_rounds->replay_delay_days = 0;
        final_rounds->match_prize_money = 0;
        final_rounds->winner_prize_money = 0;
        final_rounds->loser_prize_money = 0;
        set_round_day((s32)final_rounds, 1, 25, 9, 0, 2, this->year);
        set_round_dates_with_time((s32)final_rounds, 1, 26, 9, 0, 3, 2, this->year, 1);
        set_round_broadcast_slot(final_rounds, 1, 0, 3, 2, 3, 64);
        set_round_broadcast_slot(final_rounds, 1, 1, 3, 1, 3, 4);
        set_round_broadcast_slot(final_rounds, 1, 2, -1, -1, -1, 0);
        *(s16 *)((s32)final_rounds + 111) = 130;
        *(s16 *)((s32)final_rounds + 113) = 1;
        *(s16 *)((s32)final_rounds + 115) = 0;
        *(s16 *)((s32)final_rounds + 117) = 3;
        *(s8 *)((s32)final_rounds + 127) = 10;
        *(s16 *)((s32)final_rounds + 128) = 4;
        *(s16 *)((s32)final_rounds + 130) = 2;
        *(s16 *)((s32)final_rounds + 132) = 0;
        *(s16 *)((s32)final_rounds + 119) = 0;
        *(s16 *)((s32)final_rounds + 134) = 0;
        *(s8 *)((s32)final_rounds + 136) = 0;
        *(s8 *)((s32)final_rounds + 137) = 1;
        *(s8 *)((s32)final_rounds + 138) = 0;
        *(s32 *)((s32)final_rounds + 196) = 0;
        *(s32 *)((s32)final_rounds + 200) = 0;
        *(s32 *)((s32)final_rounds + 204) = 0;
        set_round_day((s32)final_rounds, 2, 27, 9, 0, 4, this->year);
        set_round_dates_with_time((s32)final_rounds, 2, 29, 9, 0, 6, 2, this->year, 4);
        *(s16 *)((s32)final_rounds + 215) = 150;
        *(s16 *)((s32)final_rounds + 217) = 2;
        *(s16 *)((s32)final_rounds + 219) = 0;
        *(s16 *)((s32)final_rounds + 221) = 3;
        *(s8 *)((s32)final_rounds + 231) = 10;
        *(s16 *)((s32)final_rounds + 232) = 2;
        *(s16 *)((s32)final_rounds + 234) = 1;
        *(s16 *)((s32)final_rounds + 236) = 0;
        *(s16 *)((s32)final_rounds + 223) = 0;
        *(s16 *)((s32)final_rounds + 238) = 0;
        *(s8 *)((s32)final_rounds + 240) = 0;
        *(s8 *)((s32)final_rounds + 241) = 1;
        *(s8 *)((s32)final_rounds + 242) = 0;
        *(s32 *)((s32)final_rounds + 300) = 0;
        *(s32 *)((s32)final_rounds + 304) = 0;
        *(s32 *)((s32)final_rounds + 308) = 0;
        set_round_day((s32)final_rounds, 3, 27, 9, 0, 4, this->year);
        set_round_dates_with_time((s32)final_rounds, 3, 29, 9, 0, 6, 1, this->year, 64);
        *(s16 *)((s32)final_rounds + 336) = 2;
        *(s16 *)((s32)final_rounds + 321) = 3;
        *(s16 *)((s32)final_rounds + 325) = 3;
        *(s16 *)((s32)final_rounds + 319) = 140;
        *(s16 *)((s32)final_rounds + 323) = 0;
        *(s8 *)((s32)final_rounds + 335) = 10;
        *(s16 *)((s32)final_rounds + 338) = 1;
        *(s16 *)((s32)final_rounds + 340) = 0;
        *(s16 *)((s32)final_rounds + 327) = 0;
        *(s16 *)((s32)final_rounds + 342) = 0;
        *(s8 *)((s32)final_rounds + 344) = 0;
        *(s8 *)((s32)final_rounds + 345) = 1;
        *(s8 *)((s32)final_rounds + 346) = 0;
        *(s32 *)((s32)final_rounds + 404) = 0;
        *(s32 *)((s32)final_rounds + 408) = 0;
        *(s32 *)((s32)final_rounds + 412) = 0;
        return final_rounds;
    }
    return 0;
}

// fn_0040f130 exact
void before() {}

void AsiaNations::describe_placing_news(Club *club_index, s32 round, s8 stage, s32 place, Fixture *match, s32 extra, s32 other, s32 news_code, s32 is_board, CompText *text_out)
{
    if (stage < 2) {
        if ((s8)round == 6) {
            if (is_board != 0) {
                format_qualification_news((s32)club_index, place, this->competition, 6, is_board, text_out);
            } else {
                format_text(text_buffer, quarter_final_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            }
        } else if ((s8)round == -2) {
            format_qualification_news((s32)club_index, place, this->competition, -2, is_board, text_out);
        }
    } else {
        if (stage == 2) {
            if (is_board != 0) {
                format_cup_result_news(club_index, match, news_code, round, extra, text_out);
                return;
            }
            if ((s8)round == 1) {
                format_text(text_buffer, outcome_news_format_6, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            } else {
                if ((s8)round == 2) {
                    format_text(text_buffer, outcome_news_format_5, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                } else {
                    if ((s8)round == 3) {
                        format_text(text_buffer, outcome_news_format_4, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                    } else {
                        if ((s8)round == 4) {
                            format_text(text_buffer, outcome_news_format_3, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                        } else {
                            if ((s8)round != -1) {
                                format_text(text_buffer, outcome_news_format_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            } else {
                                format_text(text_buffer, outcome_news_format, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
                            }
                        }
                    }
                }
            }
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        }
    }
}

// fn_0040f3d0 exact
u32 League::create_table_entries_asia_nations()
{
    char file_extension[256];
    char file_name[256];
    char *allocate_2;
    this->team_count = 4;
    allocate_2 = (char *)allocate(236);
    this->table_entries = (LeagueTableEntry4 *)allocate_2;
    if (allocate_2 == 0) {
        split_path(asia_nations_source, 0, 0, file_name, file_extension);
        print_to_text(message_text, error_format, version_text(), file_name, file_extension, 484);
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

// fn_0040f4c0 exact
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 AsiaNations::set_up_rules()
{
    this->points_for_win = 3;
    this->field_43 = 2;
    this->field_c6 = 2;
    this->field_be = 2;
    this->field_c7 = 3;
    this->field_3c = 1;
    this->points_for_draw = 1;
    this->field_c4 = 10;
    this->sort_rules = 1;
    this->field_bf = 0;
    this->field_4a = 3;
    this->field_c0 = 0;
    this->field_c1 = 0;
    this->field_49 = 7;
    Date date(5, 5, this->year, 5);
    this->field_b6 = date.day;
    this->field_b8 = 0;
    this->rounds = ((V3c_0 *)this)->call(-1, (s32)this + 169, (s32)this + 58, 0);
    return 1;
}

// fn_0040f590 exact alone
#include "match.h"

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
    u8 pad[8];
    Target *target;
};
struct T {
    u8 pad[12];
    Link *link;
    void finish_season();  // fn_0040f590
};

void T::finish_season()  // fn_0040f590
{
    link->target->v12();
}

// fn_0040f5a0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 AsiaNations::award_placing_news(Club *club, s8 round, s8 stage, s32 value, Fixture *match, Row1573_418 *extra)
{
    if (stage < 2) {
        if (round == 6) {
            staff_records->add_club_achievement(club, this->competition, 0, 120, 25);
            return 0;
        }
        if (round == -2) {
            staff_records->record_yearly_award(club, this->competition, 1052, 25);
            return 0;
        }
    } else {
        if (stage == 2) {
            if (round == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, *(s16 *)(*(s32 *)(*(s32 *)(this->stages + 8) + 163) + match->round_index * 104 + 111), (s8)here::interpolate_percentage(40, 100, match->round_index, 3));
                return 0;
            }
            if (round == -1) {
                staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(40, 100, match->round_index, 3));
                return 0;
            }
            if (round != 4) {
                if (round == 1) {
                    staff_records->record_cup_win(club, (MatchFixture *)match, extra);
                    return 0;
                }
                if (round == 2) {
                    staff_records->record_cup_runner_up(club, (MatchFixture *)match, extra);
                    return 0;
                }
                if (round == 3) {
                    staff_records->record_cup_third_place(club, (MatchFixture *)match, extra);
                }
            }
        }
    }
    return 0;
}

// fn_0040f720 exact
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());

void League::reset_for_next_edition_asia_nations()
{
    char unused[256];
    char unused_2[256];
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
    for (s32 index = 0; index <= (s32)this->current_stage; index++) {
        League *child = (League *)((s32 *)this->child_stages)[index];
        if (child != 0) {
            ((V0_0 *)child)->call(1);
        }
    }
    this->year += 4;
    this->current_stage = (Club *)-1;
    this->is_stage_created = 0;
    if (((V8c_1 *)this)->call() == 0) REPORT_ERROR(asia_nations_source, 667);
}

// fn_0040f810 exact
void WcAsiaLeague::advance_stage_asia_nations()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->stage_count - 1) {
        REPORT_ERROR(asia_nations_source, 685);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 2:
        create_knockout_stage_asia_nations();
        break;
    }
}

// fn_0040f8a0 exact
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));

u32 League::create_group_stage_asia_nations(s32 group)
{
    League *self = this;
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    s32 ok;
    s32 group_teams = allocate(16);
    if (group_teams == 0) {
        REPORT_ERROR(asia_nations_source, 719);
        ok = 0;
        return ok;
    }
    s32 team = 0;
    s32 offset = group * 16 + 16;
    do {
        offset = offset + 4;
        ((s32 *)group_teams)[team] = *(s32 *)(offset + (s32)self->entry_list - 4);
        team = team + 1;
    } while (team < 4);
    s32 fixtures = ((V3c_0 *)self)->call(group, (u32)&round_count, (u32)&schedule_id, 0);
    ((s32 *)self->child_stages)[group] = (s32)new LeagueStageObject((s32)self, 4, group_teams, 1, (s32)self->competition, fixtures, round_count, self->points_for_win, self->points_for_draw, self->fixture_priority, (s32)&self->sort_rules, (s32)&self->top_zone_places, self->year, group, schedule_id, self->importance_rating, 4, 0, self->table_rule_flags, -1, 0, 2);
    free_memory(group_teams);
    free_memory(fixtures);
    if (((s32 *)self->child_stages)[group] == 0) {
        REPORT_ERROR(asia_nations_source, 741);
        ok = 0;
        return ok;
    }
    self->current_stage = (Club *)group;
    ((League *)((s32 *)self->child_stages)[group])->send_group_draw_news();
    ok = 1;
    return ok;
    return ok;
}

// fn_0040fa90 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct V0_1 {  virtual void call(s32); };

void WcAsiaLeague::create_knockout_stage_asia_nations()
{
    u8 frame[4];
    s32 round_count;
    s32 schedule_id;
    Cup *cup;
    League *third_table;
    Preferences *qualifiers;
    qualifiers = (Preferences *)allocate(32);
    if (qualifiers == 0) {
        REPORT_ERROR(asia_nations_source, 773);
        return;
    }
    third_table = (League *)new LeagueStageObject((s32)this, 3, 0, 0, (s32)this->competition, 0, 0, this->points_for_win, this->points_for_draw, 0, (s32)this + 197, (s32)this + 190, this->year, -2, 0, 0, 1, 0, 2, -1, 0, 2);
    s32 index = 0;
    do {
        struct R59 { u8 body[59]; };
        if (index == 0) {
            *(R59 *)third_table->table_entries = *(R59 *)(this->table + 118);
        } else {
            ((R59 *)third_table->table_entries)[index] = *(R59 *)(*(s32 *)(((s32 *)this->stages)[index - 1] + 177) + 118);
        }
        s32 offset = index * 59;
        index++;
        ((LeagueTableEntry4 *)((s32)third_table->table_entries + offset))->match_results = 0;
        *(s32 *)((s32)third_table->table_entries + offset + 5) = 0;
    } while (index < 3);
    third_table->sort_table(0);
    qualifiers->id = (s32)get_team_entry(0)->club;
    qualifiers->favourite_clubs[0] = third_table->table_entries->club;
    qualifiers->favourite_clubs[1] = ((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(0)->club;
    qualifiers->favourite_clubs[2] = (Club *)*(s32 *)((char *)third_table->table_entries + 59);
    qualifiers->disliked_clubs[0] = ((WcAsiaLeague *)this->stages->second_stage)->get_team_entry(0)->club;
    qualifiers->disliked_clubs[1] = get_team_entry(1)->club;
    qualifiers->disliked_clubs[2] = ((WcAsiaLeague *)this->stages->first_stage)->get_team_entry(1)->club;
    qualifiers->favourite_staff[0] = (Person *)((WcAsiaLeague *)this->stages->second_stage)->get_team_entry(1)->club;
    s32 fixtures = ((V3c_0 *)this)->call(2, (u32)&round_count, (u32)&schedule_id, 0);
    this->stages->third_stage = (Cup *)new CupStageObject((s32)this, 8, (s32)qualifiers, round_count, (s32)this->competition, fixtures, this->year, 2, 4, schedule_id, 20, 0, 0, 0, 0);
    free_memory((s32)qualifiers);
    free_memory(fixtures);
    if (third_table != 0) {
        ((V0_1 *)third_table)->call(1);
    }
    cup = this->stages->third_stage;
    if (cup == 0) {
        REPORT_ERROR(asia_nations_source, 827);
        return;
    }
    cup->advance_to_round(0);
    this->current_stage = 2;
}

// fn_0040fdf0 plays
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 League::draw_groups_asia_nations()
{
    struct Frame {
        s32 first_host_nation_id;
        s32 co_host_nation_id;
        u8 unused[512];
        s32 values[100];
    } frame;
    char *drawn_block;
    s8 retry_slot;
    Nation *nation;
    s32 *host_entry_cursor;
    Continent *continent;
    Club *national_team;
    s32 *host_nation_cursor;
    char *entrant_block;
    s32 candidate_count = 0;
    s32 entries_filled = 0;
    *(s16 *)&this->entrant_count = 12;
    entrant_block = (char *)allocate(48);
    this->entry_list = (EntrantTrio *)entrant_block;
    if (entrant_block == 0) {
        REPORT_ERROR(asia_nations_source, 859);
        return 0;
    }
    s8 host_count = host_countries->get_host_nations((MatchFixture *)this->competition->id, this->year, (u32)&frame.first_host_nation_id, (u32)&frame.co_host_nation_id, 1);
    s8 host_total = host_count;
    if (host_count > 0) {
        s32 hosts_left = host_count;
        host_nation_cursor = &frame.first_host_nation_id;
        do {
            national_team = get_national_team(&nations[*host_nation_cursor]);
            host_nation_cursor++;
            ((s32 *)this->entry_list)[entries_filled] = (s32)national_team;
            entries_filled++;
            hosts_left--;
        } while (hosts_left != 0);
        host_total = host_count;
    }
    nation = nations;
    s32 candidate_count_copy = 0;
    for (s16 i = 0; i < nation_count; i = i + 1, nation = nation + 1) {
        continent = nation->continent;
        if (continent != 0 && continent->id == ASIA && (s16)candidate_count < 100) {
            s32 is_host = 0;
            if (host_total > 0) {
                host_entry_cursor = (s32 *)this->entry_list;
                s32 hosts_to_check = host_total;
                do {
                    if (*(s32 *)(*host_entry_cursor + 83) == (s32)nation) {
                        is_host = 1;
                    }
                    host_entry_cursor++;
                    hosts_to_check--;
                } while (hosts_to_check != 0);
                if (is_host != 0) {
                    candidate_count = candidate_count_copy;
                    continue;
                }
                candidate_count = candidate_count_copy;
            }
            frame.values[(s16)candidate_count++] = (s32)get_national_team(nation);
            host_total = host_count;
            candidate_count_copy = candidate_count;
        }
    }
    if ((s16)candidate_count < *(s16 *)&this->entrant_count) {
        return 0;
    }
    here::shuffle_top_clubs((u32)frame.values, candidate_count, (s8)(*(s8 *)&this->entrant_count - host_total));
    s16 qualifiers_added = 0;
    if (*(s16 *)&this->entrant_count - host_count > 0) {
        s32 candidate_index = 0;
        do {
            ((s32 *)this->entry_list)[entries_filled] = frame.values[candidate_index];
            entries_filled++;
            qualifiers_added++;
            candidate_index = qualifiers_added;
        } while (candidate_index < *(s16 *)&this->entrant_count - host_count);
    }
    here::sort_array((s32)this->entry_list, entries_filled, 4, (u32)compare_club_reputation_nulls_last);
    drawn_block = (char *)allocate(48);
    if (drawn_block == 0) {
        REPORT_ERROR(asia_nations_source, 922);
        return 0;
    }
    s32 group_start_index = 0;
    for (s32 left = 3; left != 0; left--) {
        s32 group_size = 0;
        s32 pot_offset = 0;
        s32 pots_left = 4;
        do {
            s8 random_slot = random_below(3);
            s16 chosen_slot = random_slot;
            if (*(s32 *)((s32)this->entry_list + random_slot * 4 + pot_offset * 4) == 0) {
                do {
                    retry_slot = random_below(3);
                    chosen_slot = retry_slot;
                } while (*(s32 *)((s32)this->entry_list + retry_slot * 4 + pot_offset * 4) == 0);
            }
            s32 slot_offset = chosen_slot * 4 + pot_offset * 4;
            pot_offset += 3;
            *(s32 *)((s32)drawn_block + group_start_index * 4 + group_size++ * 4) = *(s32 *)(slot_offset + (s32)this->entry_list);
            *(s32 *)(slot_offset + (s32)this->entry_list) = 0;
            pots_left--;
        } while (pots_left != 0);
        group_start_index += 4;
    }
    free_memory((s32)this->entry_list);
    this->entry_list = (EntrantTrio *)drawn_block;
    return 1;
}

// fn_00410170 exact
struct Words2 {
    u32 at[2];
};
SLOT(23, V5c_0, void, ());

s8 League::update_on_date_asia_nations(s32 date, NewsObject2 *news)
{
    s32 packed_date;
    s32 unused = *(s32 *)(date + 4);
    Date unused_2 = *(Date *)date;
    if (news == 0) {
        return update_league_for_date((Date *)date, 0);
    }
    Date date_2(this->draw_day, (s16)(this->draw_year_offset + this->year));
    s16 year = date_2.year;
    *(Words2 *)&packed_date = *(Words2 *)date;
    s32 packed_date_2 = *(s32 *)&date_2;
    if (date_earlier((u32)&packed_date, (u32)&date_2) != 0) {
        return (s8)0;
    }
    *(Words2 *)&packed_date = *(Words2 *)date;
    if (*(s16 *)((u8 *)&packed_date + 2) == year && (s16)packed_date == (s16)packed_date_2 && this->is_stage_created == 0) {
        draw_groups_asia_nations();
        ((V5c_0 *)this)->call();
        if (create_table_entries_asia_nations() == 0) {
            REPORT_ERROR(asia_nations_source, 989);
            return (s8)0;
        }
        if (make_fixture_list() == 0) {
            REPORT_ERROR(asia_nations_source, 995);
            return (s8)0;
        }
        if (sort_table(0) == 0) {
            REPORT_ERROR(asia_nations_source, 1002);
            return (s8)0;
        }
        create_group_stage_asia_nations(0);
        create_group_stage_asia_nations(1);
        free_memory((s32)this->entry_list);
        this->entry_list = 0;
        *(s16 *)&this->entrant_count = 0;
        this->is_stage_created = (NewsObject2 *)1;
    }
    return update_league_for_date((Date *)date, news);
}

// fn_004103a0 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void AsiaNations::record_final_placings()
{
    char unused[512];
    Preferences *sorted_clubs;
    if (this->statistics == 0) {
        REPORT_ERROR(asia_nations_source, 1039);
        return;
    }
    sorted_clubs = (Preferences *)allocate(this->placed_club_count * 4);
    if (sorted_clubs == 0) {
        REPORT_ERROR(asia_nations_source, 1047);
        return;
    }
    memcpy((s32 *)sorted_clubs, (s32 *)this->field_ee, this->placed_club_count * 4);
    here::sort_array((s32)sorted_clubs, this->placed_club_count, 4, (u32)compare_club_reputation_nulls_last);
    this->statistics->add_club_result((Club *)sorted_clubs->id, 1);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[0], 2);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[1], 3);
    this->statistics->add_club_result(sorted_clubs->favourite_clubs[2], 3);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[0], 5);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[1], 5);
    this->statistics->add_club_result(sorted_clubs->disliked_clubs[2], 5);
    this->statistics->add_club_result((Club *)sorted_clubs->favourite_staff[0], 5);
    this->statistics->add_club_result((Club *)sorted_clubs->favourite_staff[1], 9);
    this->statistics->add_club_result((Club *)sorted_clubs->favourite_staff[2], 9);
    this->statistics->add_club_result((Club *)sorted_clubs->disliked_staff[0], 11);
    this->statistics->add_club_result((Club *)sorted_clubs->disliked_staff[1], 11);
    free_memory((s32)sorted_clubs);
}
