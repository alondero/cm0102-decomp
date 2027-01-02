// jap_super.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00665d70 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct JapaneseSuperCupObject : CupObject {  // fn_00665d70_00665f50
    JapaneseSuperCupObject(u16, u32);
    virtual ~JapaneseSuperCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_006664e0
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
    virtual void get_round_schedule();  // fn_00666020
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

JapaneseSuperCupObject::JapaneseSuperCupObject(u16 year, u32 competition)
    : CupObject()
{
    CompetitionBase *self = (CompetitionBase *)this;
    u32 scratch[130];
    self->year = year;
    self->competition_id = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->stage_count = 0;
    self->current_stage = 0xffffffffu;
    self->participant_kind = 1;
    self->discipline_rules_id = 0x14;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if ((s32)((JapSuper *)self)->pick_super_cup_teams() < 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(jap_super_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x3fu);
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
            split_path(jap_super_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x4du);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *result = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = result;
    if (result == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(jap_super_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x54u);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_00665f30 exact
JapSuper *JapSuper::delete_this(u32 flags)
{
    JapSuper *self = this;
    self->destroy_two_team_cup();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_00665f50 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct A2 {
    u32 this_slot;
    A1 frame;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct TwoTeamCupBase : CupBase {  // fn_00665f50
    virtual ~TwoTeamCupBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_006664e0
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
    virtual void get_round_schedule();  // fn_00666020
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

TwoTeamCupBase::~TwoTeamCupBase()
{
    JapSuper *self = (JapSuper *)this;
    u32 *arrayp;
    s16 *countp;
    char *child;
    EntrantList *pointer = self->entry_records;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    pointer = self->entrants;
    if (pointer != 0) {
        free_memory((u32)pointer);
    }
    if (self->round_ties != 0) {
        arrayp = (u32 *)&self->round_ties;
        countp = &self->field_3c;
        u32 index = 0;
        if (*countp > 0) {
            for (; ; ) {
                u32 element = ((u32 *)*arrayp)[index];
                if (element != 0) {
                    free_memory(element);
                }
                ++index;
                if (!((s32)index < (s32)*countp)) {
                    break;
                }
            }
        }
        free_memory(*arrayp);
    }
    child = (char *)self->statistics;
    if (child != 0) {
        ((T *)child)->destroy_competition_stats();
        delete_object((s32)child);
    }
}

// fn_00666020 exact
CupRound *JapSuper::get_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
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
            REPORT_ERROR(jap_super_source, 152);
        } else {
            set_round_day((s32)rounds, 0, 1, 1, 0, 5, this->year);
            set_round_dates_with_time((s32)rounds, 0, 4, 2, 0, 5, 1, this->year, 4);
            rounds->team_count = 2;
            rounds->new_entrant_count = 2;
            rounds->round_name_id = 0;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 1;
            rounds->fixture_priority = 6;
            rounds->tie_count = 1;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 0;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = 0x249f0;
            rounds->loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00666160 exact
u32 JapSuper::pick_super_cup_teams()
{
    this->team_count = 2;
    EntrantList *allocate_2 = (EntrantList *)allocate(12);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(jap_super_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 193);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    this->entry_records->club = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 0);
    Club *entry_records = this->entry_records->club;
    if (entry_records == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(jap_super_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 202);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (entry_records->nation == 0) {
        this->entry_records->club = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
        if (this->entry_records->club == 0) {
            {
                char file_name_3[256];
                {
                    char file_type_3[256];
                    split_path(jap_super_source, 0, 0, file_name_3, file_type_3);
                    print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 214);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    this->entry_records->second_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 0);
    EntrantList *entry_records_2 = this->entry_records;
    Club *second_club_2 = entry_records_2->second_club;
    if (second_club_2 == 0) {
        {
            char file_name_4[256];
            {
                char file_type_4[256];
                split_path(jap_super_source, 0, 0, file_name_4, file_type_4);
                print_to_text(message_text, error_format, version_text(), file_name_4, file_type_4, 224);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    if (second_club_2->nation == 0) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
        entry_records_2 = this->entry_records;
        second_club_2 = entry_records_2->second_club;
        if (second_club_2 == 0) {
            {
                char file_name_5[256];
                {
                    char file_type_5[256];
                    split_path(jap_super_source, 0, 0, file_name_5, file_type_5);
                    print_to_text(message_text, error_format, version_text(), file_name_5, file_type_5, 236);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
    }
    if (entry_records_2->club == second_club_2) {
        this->entry_records->second_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
        entry_records_2 = this->entry_records;
        Club *second_club_3 = entry_records_2->second_club;
        if (second_club_3 == 0) {
            {
                char file_name_6[256];
                {
                    char file_type_6[256];
                    split_path(jap_super_source, 0, 0, file_name_6, file_type_6);
                    print_to_text(message_text, error_format, version_text(), file_name_6, file_type_6, 249);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        if (entry_records_2->club == second_club_3) {
            this->entry_records->club = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
            entry_records_2 = this->entry_records;
            if (entry_records_2->club == 0) {
                {
                    char file_name_7[256];
                    {
                        char file_type_7[256];
                        split_path(jap_super_source, 0, 0, file_name_7, file_type_7);
                        print_to_text(message_text, error_format, version_text(), file_name_7, file_type_7, 261);
                    }
                }
                show_message(error_title, message_text, 0);
                left_button_down = 0;
                return 0;
            }
        }
    }
    entry_records_2->seeding = 0;
    this->entry_records->finishing_place = 0;
    this->entry_records->second_seeding = 0;
    this->entry_records->second_finishing_place = 0;
    return 1;
}

// fn_006664e0 exact
struct T {
    s32 pick_super_cup_teams();  // fn_00666160
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void JapSuper::start_new_season()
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
    EntrantList *entrant_list = this->entrants;
    if (entrant_list != 0) {
        free_memory((s32)entrant_list);
        this->entrants = 0;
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
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->pick_super_cup_teams() < 0) {
        REPORT_ERROR(jap_super_source, 331);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(jap_super_source, 338);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(jap_super_source, 345);
        return;
    }
    ((V5c_2 *)this)->call();
}
