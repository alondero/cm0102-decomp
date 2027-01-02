// bel_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00420ca0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct T {

};

void League::post_period_winner_news(u32 *club, s8 period)
{
    void *self = (void *)this;
    u32 *esi;
    u32 *arg;
    esi = (u32 *)self;
    arg = club;
    Message o_local_ec(0x11, 0);
    ((NewsObject *)&o_local_ec)->set_value(0, *arg);
    ((NewsObject *)&o_local_ec)->set_value(1, (u32)(s32)period);
    ((NewsObject *)&o_local_ec)->set_value(2, (u32)((Competition *)*(u32 **)(esi + 1))->id);
    news_manager->send_to_division((char *)&o_local_ec, (Competition *)esi[1]);
}

// fn_00420d40 plays
char *BelSuper2::record_club_placings(Club *club, s8 stage, s8 group_place, u8 cup_place, u8 final_place)
{
    char *stats_entry;
    s8 current_state = -1;
    s8 previous_state = -1;
    stats_entry = this->field_8->find_club_record(club);
    s16 group_total = this->field_3e;
    s16 count = 0;
    if (group_total > 0) {
        s32 group_table = this->field_b1;
        do {
            if (*(s32 *)(count * 59 + group_table) == (s32)club) {
                current_state = *(s8 *)(group_table + count * 59 + 55);
                break;
            }
            count++;
        } while (count < group_total);
        previous_state = current_state;
    }
    if (stage == -1) {
        if (previous_state != 1) {
            if (cup_place >= 2 && cup_place <= 5) {
                cup_place = 2;
            }
            if (final_place >= 2 && final_place <= 5) {
                stats_entry[115] = group_place;
                stats_entry[116] = cup_place;
                stats_entry[117] = 5;
                return stats_entry;
            }
        } else {
            return stats_entry;
        }
    } else if (stage == 3) {
        stats_entry[115] = group_place + 1;
        stats_entry[116] = cup_place + 1;
        stats_entry[117] = final_place + 1;
        return stats_entry;
    }
    stats_entry[116] = cup_place;
    stats_entry[115] = group_place;
    stats_entry[117] = final_place;
    return stats_entry;
}

// fn_00420e30 exact
s32 BelSuper::load_extra_data(char *file)
{
    read_file((s32)this + 246, 1, 1, file);
    read_file((s32)this + 247, 1, 1, file);
    read_file((s32)this + 248, 1, 1, file);
    read_file((s32)this + 238, 4, 2, file);
    return 1;
}

// fn_00420e90 exact
void BelSuper::save_extra_data(char *file)
{
    write_file((s32)this + 246, 1, 1, file);
    write_file((s32)this + 247, 1, 1, file);
    write_file((s32)this + 248, 1, 1, file);
    write_file((s32)this + 238, 4, 2, file);
}

// fn_00420ef0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct BelgianSuperCupObject : CupObject {  // fn_00420ef0_004210e0
    BelgianSuperCupObject(u16, u32);
    virtual ~BelgianSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_00421540
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_004211b0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams_2();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

BelgianSuperCupObject::BelgianSuperCupObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 1;
    self->substitutes_named = 7;
    self->substitutes_allowed = 7;
    self->discipline_rules_id = 5;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((BelSuper *)self)->create_table_entries() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(bel_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x44);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->rounds = ((V3c_0 *)self)->call(0xffffffffu, (s32)&self->field_3c, (s32)&self->stage_name_id, 0);
    if ((s32)((Cup *)self)->map_fixture_tree() < 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(bel_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x52);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *stats_object = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = stats_object;
    if (stats_object == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(bel_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x59);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_004210c0 exact
BelSuper *BelSuper::scalar_delete(u8 flags)
{
    BelSuper *self = this;
    self->destroy_asia_super_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_004210e0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct AsiaSuperCupBase : CupBase {  // fn_004210e0
    virtual ~AsiaSuperCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_00421540
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void do_nothing_at_all();  // fn_005a8f60
    virtual void return_zero();  // fn_0048ce70
    virtual void record_final_places();  // fn_00519a90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_004211b0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void record_club_cup_outcome();  // fn_00519890
    virtual void format_league_fate_news();  // fn_0048c6d0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_teams();  // fn_005223a0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_stat_bytes();  // fn_0048e380
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void build_entry_schedule();  // fn_00858e70
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AsiaSuperCupBase::~AsiaSuperCupBase()
{
    Cup *self = (Cup *)this;
    char *child;
    u32 value = (u32)self->entrants;
    if (value != 0) {
        free_memory(value);
    }
    value = (u32)self->round_table;
    if (value != 0) {
        free_memory(value);
    }
    if (self->round_ties != 0) {
        for (s32 index = 0; index < self->round_count; index++) {
            value = ((u32 *)self->round_ties)[index];
            if (value != 0) {
                free_memory(value);
            }
        }
        free_memory((u32)self->round_ties);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_004211b0 exact
CupRound *BelSuper::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 1;
        *(s16 *)name_id = 0;
        CupRound *rounds = (CupRound *)allocate(104);
        if (rounds == 0) {
            REPORT_ERROR(bel_super_source, 157);
        } else {
            set_round_day((s32)rounds, 0, 5, 6, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 5, 7, 0, 5, 2, this->year, 0);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 8;
            rounds->first_match_rule_flags = 513;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_004212f0 exact
u32 BelSuper::create_table_entries()
{
    this->field_3e = 2;
    EntrantList *allocate_2 = (EntrantList *)allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(bel_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 198);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[BELGIAN_FIRST_DIVISION], 0);
    if (this->entry_records->club == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(bel_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 207);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[BELGIAN_CUP], 0);
    EntrantList *entry_records = this->entry_records;
    Club *second_club_2 = entry_records->second_club;
    if (second_club_2 == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(bel_super_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 216);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->club == second_club_2) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[BELGIAN_FIRST_DIVISION], 1);
        entry_records = this->entry_records;
        if (entry_records->second_club == 0) {
            {
                char file_name_4[256];
                {
                    char file_type_4[256];
                    split_path(bel_super_source, 0, 0, file_name_4, file_type_4);
                    print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 228);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    entry_records->seeding = 2;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 1;
    this->entry_records->second_finishing_place = 0;
    if (this->year == 2001) {
        EntrantList *entry_records_2 = this->entry_records;
        Club *club_2 = entry_records_2->club;
        entry_records_2->club = entry_records_2->second_club;
        this->entry_records->second_club = club_2;
    }
    return 1;
}

// fn_00421540 exact
struct T {
    s32 create_table_entries();  // fn_004212f0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void BelSuper::reset_for_next_edition()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    EntrantList *entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory((s32)entry_records);
        this->entry_records = 0;
    }
    s32 round_block = this->field_a3;
    if (round_block != 0) {
        free_memory(round_block);
        this->field_a3 = 0;
    }
    if (this->round_ties != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round_ty = ((s32 *)this->round_ties)[index];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[index] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    stats = this->field_8;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->create_table_entries() < 0) {
        REPORT_ERROR(bel_super_source, 308);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(bel_super_source, 315);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(bel_super_source, 322);
        return;
    }
    ((V5c_2 *)this)->call();
}
