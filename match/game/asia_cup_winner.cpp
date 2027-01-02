// asia_cup_winner.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0040ca20 plays
char *AsiaCupWinner::record_club_placings(Club *club, s8 stage, u8 group_place, s8 cup_place, u8 final_place)
{
    char *stats_entry;
    s32 final_place_3;
    s8 cup_place_4;
    s32 cup_place_6;
    s32 cup_place_9;
    s8 cup_place_2;
    s8 cup_place_3;
    stats_entry = this->history->find_club_record(club);
    if (stage < 1) {
        switch ((u8)cup_place) {
        case 3:
            cup_place_9 = 17;
            break;
        case 2:
            cup_place_9 = 9;
            break;
        case 1:
            cup_place_9 = 1;
            break;
        default:
            cup_place_9 = cup_place;
            break;
        }
        cup_place = cup_place_9;
        cup_place_2 = cup_place_9;
        cup_place_3 = cup_place_9;
        cup_place_4 = cup_place_9;
        switch (final_place) {
        case 3:
            final_place = 17;
            break;
        case 2:
            final_place = 9;
            break;
        case 1:
            final_place = 7;
            break;
        default:
            break;
        }
        switch (group_place) {
        case 3:
            stats_entry[116] = cup_place_4;
            stats_entry[115] = 17;
            stats_entry[117] = final_place;
            return stats_entry;
        case 2:
            stats_entry[116] = cup_place_3;
            stats_entry[115] = 9;
            stats_entry[117] = final_place;
            return stats_entry;
        case 1:
            stats_entry[116] = cup_place_2;
            stats_entry[115] = 1;
            stats_entry[117] = final_place;
            return stats_entry;
        default:
            stats_entry[116] = cup_place;
            stats_entry[115] = group_place;
            stats_entry[117] = final_place;
            return stats_entry;
        }
    } else if (stage < 3) {
        u32 cup_place_index = (u8)cup_place - 1;
        switch ((s32)cup_place_index) {
        case 0:
        case 1:
            cup_place_6 = 1;
            break;
        case 2:
            cup_place_6 = 5;
            break;
        case 3:
            cup_place_6 = 7;
            break;
        default:
            cup_place_6 = cup_place;
            break;
        }
        s8 cup_place_5 = cup_place_6;
        s8 cup_place_7 = cup_place_6;
        s8 cup_place_8 = cup_place_6;
        cup_place_4 = cup_place_6;
        u32 final_place_index = final_place - 1;
        switch ((s32)final_place_index) {
        case 0:
            final_place_3 = 4;
            break;
        case 1:
            final_place_3 = 9;
            break;
        case 2:
            final_place_3 = 17;
            break;
        case 3:
            cup_place_4 = 7;
            final_place_3 = final_place;
            break;
        default:
            final_place_3 = final_place;
            break;
        }
        s8 saved_final_place = final_place_3;
        s8 final_place_4 = final_place_3;
        s8 final_place_2 = final_place_3;
        final_place = final_place_3;
        u32 group_place_index = group_place - 1;
        cup_place = cup_place_4;
        if (group_place_index > 3) {
            final_place = saved_final_place;
            stats_entry[116] = cup_place;
            stats_entry[115] = group_place;
            stats_entry[117] = final_place;
            return stats_entry;
        }
        cup_place_2 = cup_place_4;
        cup_place_3 = cup_place_4;
        switch ((s32)group_place_index) {
        case 2:
            stats_entry[116] = cup_place_4;
            stats_entry[115] = 17;
            stats_entry[117] = final_place;
            return stats_entry;
        case 0:
            final_place = final_place_4;
            stats_entry[116] = cup_place_2;
            stats_entry[115] = 1;
            stats_entry[117] = final_place;
            return stats_entry;
        case 1:
            final_place = final_place_2;
            stats_entry[116] = cup_place_3;
            stats_entry[115] = 9;
            stats_entry[117] = final_place;
            return stats_entry;
        default:
            stats_entry[116] = 7;
            stats_entry[115] = group_place;
            stats_entry[117] = final_place_3;
            return stats_entry;
        }
    } else {
        stats_entry[116] = cup_place;
        stats_entry[115] = group_place;
        stats_entry[117] = final_place;
        return stats_entry;
    }
}

// fn_0040cba0 exact
u8 find_club_nation_index(Club *object, u32 values, s8 count)
{
    Nation *nested;
    u32 key = 0xffffffffu;
    if (object != 0) {
        nested = object->nation;
        if (nested != 0) {
            key = nested->id;
        }
    }
    for (s8 index = 0; index < count; ++index) {
        if (key == ((u32 *)values)[(u32)index]) {
            return (u8)index;
        }
    }
    return 0xffu;
}

// fn_0040cbe0 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct AsianCupWinnersCupObject : CupObject {  // fn_0040cbe0_0040ce70
    AsianCupWinnersCupObject(s16, s32);
    virtual ~AsianCupWinnersCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_0040d5b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0040dfa0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0040cf90
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_placing_news();  // fn_0040e260
    virtual void describe_placing_news_asia_cup_winner();  // fn_0040d460
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings_2();  // fn_0040e3b0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_0040e6b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_fixtures_and_prize();  // fn_0040d800
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

AsianCupWinnersCupObject::AsianCupWinnersCupObject(s16 year, s32 id)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    u8 frame[4];
    self->season_year = year;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = -1;
    self->stage_count = 2;
    self->competition = id;
    self->field_43 = 1;
    self->participant_kind = 2;
    self->field_1c = -1;
    self->field_20 = -1;
    self->entrant_clubs = 0;
    self->discipline_rules_id = 41;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    if (((Cup2 *)self)->load_from_disk(1) == 0) {
        s32 stage_total = self->stage_count;
        if (stage_total > 0) {
            self->stages = allocate(stage_total * 4);
        } else {
            self->stages = 0;
        }
        self->field_51 = 15;
        self->is_draw_complete = 0;
        if (((AsiaCupWinner *)self)->pick_qualifiers() == 0) {
            REPORT_ERROR(asia_cup_winner_source, 78);
            return;
        } else {
            if (((AsiaCupWinner *)self)->create_table_entries() == 0) {
                REPORT_ERROR(asia_cup_winner_source, 85);
                return;
            } else {
                self->prize_fund = 0x3d0900;
                self->rounds = (CompStats *)((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)self + 58, 0);
                CompStats *statistics_object = (CompStats *)new CompetitionStatsObject((s32)self);
                self->statistics = statistics_object;
                if (statistics_object == 0) {
                    REPORT_ERROR(asia_cup_winner_source, 100);
                    return;
                } else {
                    ((AsiaCupWinner *)self)->create_first_cup();
                    s32 entrant_list = self->entrant_clubs;
                    if (entrant_list != 0) {
                        free_memory(entrant_list);
                        self->entrant_clubs = 0;
                    }
                    if (((Cup *)self)->map_fixture_tree() == 0) {
                        REPORT_ERROR(asia_cup_winner_source, 116);
                        return;
                    } else {
                        ((AsiaCupWinner *)self)->record_final_placings();
                    }
                }
            }
        }
    }
}

// fn_0040ce50 exact
AsiaCupWinner *AsiaCupWinner::scalar_delete(u32 flags)
{
    AsiaCupWinner *self = this;
    self->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0040ce70 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct AsiaClubChampBase : CupBase {  // fn_0040ce70
    virtual ~AsiaClubChampBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_0040d5b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0040dfa0
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0040cf90
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_placing_news();  // fn_0040e260
    virtual void describe_placing_news_asia_cup_winner();  // fn_0040d460
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_0040e3b0
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_0040e6b0
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_fixtures_and_prize();  // fn_0040d800
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

AsiaClubChampBase::~AsiaClubChampBase()
{
    void *self = (void *)this;
    char *edi_v;
    u32 elem;
    s32 i;
    u32 block_pointer = ((Block273 *)self)->field_a7;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = ((Block273 *)self)->field_a3;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    if (((Block273 *)self)->field_ad != 0) {
        for (i = 0; i < ((Block273 *)self)->field_3c; i++) {
            elem = ((u32 *)((Block273 *)self)->field_ad)[i];
            if (elem != 0) {
                free_memory(elem);
            }
        }
        free_memory(((Block273 *)self)->field_ad);
    }
    for (i = 0; i <= ((Block273 *)self)->field_30; i++) {
        elem = ((u32 *)((Block273 *)self)->field_c)[i];
        if (elem != 0) {
            u32 vt = *(u32 *)elem;
            ((V0_0 *)elem)->call(1);
        }
    }
    u32 arr = ((Block273 *)self)->field_c;
    if (arr != 0) {
        free_memory(arr);
        ((Block273 *)self)->field_c = 0;
    }
    edi_v = (char *)((Block273 *)self)->field_8;
    if (edi_v != 0) {
        ((T *)edi_v)->destroy_competition_stats();
        delete_object((s32)edi_v);
    }
    block_pointer = ((Block273 *)self)->field_b2;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
}

// fn_0040cf90 exact
ScheduledRound2 *AsiaCupWinner::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[256];
    char unused_2[256];
    ScheduledRound2 *rounds;
    if (stage == -1 || stage == 0) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = stage != -1 ? 1153 : 1152;
        rounds = (ScheduledRound2 *)allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(asia_cup_winner_source, 198);
            return 0;
        }
        set_round_day((s32)rounds, 0, 1, 7, 0, 5, this->year);
        set_round_dates_with_time((s32)rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
        rounds->round_name_id = 10;
        rounds->fixture_round_number = 0;
        rounds->draw_rule_flags = 0;
        rounds->first_match_rule_flags = 0;
        rounds->fixture_priority = 4;
        rounds->team_count = 16;
        rounds->tie_count = 8;
        rounds->new_entrant_count = 16;
        rounds->match_rule_flags = 131;
        rounds->first_new_entrant = 0;
        rounds->max_replays = 0;
        rounds->legs_per_tie = 2;
        rounds->replay_delay_days = 21;
        rounds->match_prize_money = 0;
        rounds->winner_prize_money = 0;
        rounds->loser_prize_money = 0;
        set_round_day((s32)rounds, 1, 14, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
        *(s16 *)((s32)rounds + 111) = 20;
        *(s16 *)((s32)rounds + 113) = 1;
        *(s16 *)((s32)rounds + 115) = 0;
        *(s16 *)((s32)rounds + 117) = 0;
        *(s16 *)((s32)rounds + 119) = 131;
        *(s8 *)((s32)rounds + 127) = 4;
        *(s16 *)((s32)rounds + 128) = 8;
        *(s16 *)((s32)rounds + 130) = 4;
        *(s16 *)((s32)rounds + 132) = 0;
        *(s16 *)((s32)rounds + 134) = 0;
        *(s8 *)((s32)rounds + 136) = 0;
        *(s8 *)((s32)rounds + 137) = 2;
        *(s8 *)((s32)rounds + 138) = 7;
        *(s32 *)((s32)rounds + 196) = 0;
        *(s32 *)((s32)rounds + 200) = 0;
        *(s32 *)((s32)rounds + 204) = 0;
        set_round_day((s32)rounds, 2, 28, 8, 0, 3, this->year);
        set_round_dates_with_time((s32)rounds, 2, 24, 2, 1, 2, 2, this->year, 0);
        *(s16 *)((s32)rounds + 215) = 120;
        *(s16 *)((s32)rounds + 217) = 2;
        *(s16 *)((s32)rounds + 219) = 0;
        *(s16 *)((s32)rounds + 221) = 0;
        *(s16 *)((s32)rounds + 223) = 131;
        *(s8 *)((s32)rounds + 231) = 4;
        *(s16 *)((s32)rounds + 232) = 4;
        *(s16 *)((s32)rounds + 234) = 2;
        *(s16 *)((s32)rounds + 236) = 0;
        *(s16 *)((s32)rounds + 238) = 0;
        *(s8 *)((s32)rounds + 240) = 0;
        *(s8 *)((s32)rounds + 241) = 2;
        *(s8 *)((s32)rounds + 242) = 7;
        ;
        *(s32 *)((s32)rounds + 300) = 0;
        *(s32 *)((s32)rounds + 304) = 0;
        *(s32 *)((s32)rounds + 308) = 0;
        return rounds;
    }
    if (stage == 1) {
        if (has_groups != 0) {
            *(s32 *)has_groups = 0;
        }
        *(s16 *)team_total = 3;
        if (name_id != 0) {
            *(s16 *)name_id = 0;
        }
        rounds = (ScheduledRound2 *)allocate(312);
        if (rounds == 0) {
            REPORT_ERROR(asia_cup_winner_source, 274);
            return 0;
        }
        set_round_day((s32)rounds, 0, 15, 3, 1, 6, this->year);
        set_round_dates_with_time((s32)rounds, 0, 24, 4, 1, 3, 2, this->year, 1);
        set_round_broadcast_slot(rounds, 0, 0, 3, 1, 3, 16);
        set_round_broadcast_slot(rounds, 0, 1, 3, 2, 3, 16);
        set_round_broadcast_slot(rounds, 0, 2, -1, -1, -1, 0);
        rounds->round_name_id = 130;
        rounds->fixture_round_number = 0;
        rounds->draw_rule_flags = 0;
        rounds->first_match_rule_flags = 899;
        rounds->fixture_priority = 6;
        rounds->team_count = 4;
        rounds->tie_count = 2;
        rounds->new_entrant_count = 4;
        rounds->match_rule_flags = 0;
        rounds->first_new_entrant = 0;
        rounds->max_replays = 0;
        rounds->legs_per_tie = 1;
        rounds->replay_delay_days = 0;
        rounds->match_prize_money = 0;
        rounds->winner_prize_money = 0;
        rounds->loser_prize_money = 0;
        set_round_day((s32)rounds, 1, 25, 4, 1, 4, this->year);
        set_round_dates_with_time((s32)rounds, 1, 26, 4, 1, 5, 2, this->year, 16);
        *(s16 *)((s32)rounds + 111) = 150;
        *(s16 *)((s32)rounds + 113) = 1;
        *(s16 *)((s32)rounds + 115) = 0;
        *(s16 *)((s32)rounds + 117) = 131;
        *(s16 *)((s32)rounds + 119) = 0;
        *(s8 *)((s32)rounds + 127) = 6;
        *(s16 *)((s32)rounds + 128) = 2;
        *(s16 *)((s32)rounds + 130) = 1;
        *(s16 *)((s32)rounds + 132) = 0;
        *(s16 *)((s32)rounds + 134) = 0;
        *(s8 *)((s32)rounds + 136) = 0;
        *(s8 *)((s32)rounds + 137) = 1;
        *(s8 *)((s32)rounds + 138) = 0;
        *(s32 *)((s32)rounds + 196) = 0;
        *(s32 *)((s32)rounds + 200) = 0;
        *(s32 *)((s32)rounds + 204) = 0;
        set_round_day((s32)rounds, 2, 25, 4, 1, 4, this->year);
        set_round_dates_with_time((s32)rounds, 2, 26, 4, 1, 5, 1, this->year, 16);
        *(s16 *)((s32)rounds + 215) = 140;
        *(s16 *)((s32)rounds + 217) = 2;
        *(s16 *)((s32)rounds + 219) = 0;
        *(s16 *)((s32)rounds + 221) = 131;
        *(s16 *)((s32)rounds + 223) = 0;
        *(s8 *)((s32)rounds + 231) = 6;
        *(s16 *)((s32)rounds + 232) = 2;
        *(s16 *)((s32)rounds + 234) = 1;
        *(s16 *)((s32)rounds + 236) = 0;
        *(s16 *)((s32)rounds + 238) = 0;
        *(s8 *)((s32)rounds + 240) = 0;
        *(s8 *)((s32)rounds + 241) = 1;
        *(s8 *)((s32)rounds + 242) = 0;
        *(s32 *)((s32)rounds + 300) = 0;
        *(s32 *)((s32)rounds + 304) = 0;
        *(s32 *)((s32)rounds + 308) = 0;
        return rounds;
    }
    return 0;
}

// fn_0040d460 exact
void ArgSecond::describe_placing_news_asia_cup_winner(Club *club_index, s32 round, s32 stage, s32 place, Fixture *match, s32 extra, s32 other, s32 leg, s32 is_board, CompText *text_out)
{
    if ((s8)stage < 1) {
        format_cup_result_news(club_index, match, leg, round, extra, text_out);
        return;
    }
    format_league_fate_news((s32)club_index, round, stage, place, (s32)match, extra, 0, leg, is_board, text_out);
}

// fn_0040d4d0 exact
u32 AsiaCupWinner::create_table_entries()
{
    char file_type[256];
    char file_name[256];
    s16 next_index;
    this->entrant_count = 16;
    EntrantList *allocate_2 = (EntrantList *)allocate(96);
    this->entry_records = allocate_2;
    if (allocate_2 == 0) {
        split_path(asia_cup_winner_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 389);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 index = 0;
    if (this->entrant_count > 0) {
        do {
            s32 entry_offset = index * 6;
            next_index = index + 1;
            *(s32 *)(entry_offset + (s32)this->entry_records) = ((s32 *)this->qualifiers)[index];
            *(s8 *)((s32)this->entry_records + entry_offset + 4) = 0;
            *(s8 *)((s32)this->entry_records + entry_offset + 5) = 0;
            index = next_index;
        } while (next_index < this->entrant_count);
    }
    return 1;
}

// fn_0040d5b0 exact
struct T {
    s32 create_table_entries();  // fn_0040d4d0
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void AsiaCupWinner::reset_for_next_edition()
{
    char unused[256];
    char unused_2[256];
    char *qualifiers;
    CompStats *history;
    char *qualifiers_2;
    EntrantList *entry_records = this->entry_records;
    this->field_4c = 0;
    if (entry_records != 0) {
        free_memory((s32)entry_records);
        this->entry_records = 0;
    }
    s32 round_table_ptr = this->round_table;
    if (round_table_ptr != 0) {
        free_memory(round_table_ptr);
        this->round_table = 0;
    }
    qualifiers_2 = this->qualifiers;
    if (qualifiers_2 != 0) {
        free_memory((s32)qualifiers_2);
        this->qualifiers = 0;
    }
    if (this->round_ties != 0) {
        for (s32 i = 0; i < this->field_3c; i++) {
            s32 round_ty = ((s32 *)this->round_ties)[i];
            if (round_ty != 0) {
                free_memory(round_ty);
                ((s32 *)this->round_ties)[i] = 0;
            }
        }
        free_memory(this->round_ties);
        this->round_ties = 0;
    }
    for (s32 j = 0; j <= this->current_stage_index; j++) {
        s32 stage = this->stages[j];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    history = this->history;
    this->current_stage_index = -1;
    if (history != 0) {
        history->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    if (pick_qualifiers() == 0) {
        REPORT_ERROR(asia_cup_winner_source, 468);
        return;
    }
    this->field_b1 = 0;
    if (((T *)this)->create_table_entries() < 0) {
        REPORT_ERROR(asia_cup_winner_source, 478);
        return;
    }
    if (((V8c_1 *)this)->call() < 0) {
        REPORT_ERROR(asia_cup_winner_source, 485);
        return;
    }
    if (((V94_2 *)this)->call() < 0) {
        REPORT_ERROR(asia_cup_winner_source, 492);
        return;
    }
    create_first_cup();
    qualifiers = this->qualifiers;
    if (qualifiers != 0) {
        free_memory((s32)qualifiers);
        this->qualifiers = 0;
    }
    ((V5c_3 *)this)->call();
}

// fn_0040d800 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 AsiaCupWinner::set_fixtures_and_prize()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x3d0900;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_0040d830 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    s8 find_club_nation_index(s32, s32, s32);  // fn_0040cba0
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 AsiaCupWinner::pick_qualifiers()
{
    struct Frame {
        u8 unused[4];
        char text[20];
        char text_2[24];
        s32 values[11];
        char text_3[8];
        s32 values_2[25];
        char text_4[8];
        s32 values_3[66];
        u8 unused_2[256];
        s32 candidate_clubs;
        char text_5[4796];
    } frame;
    s32 candidates_left;
    s32 candidate_count;
    Club *club;
    Club **club_2;
    s8 free_slot;
    Club **qualifiers;
    s32 second_zone_flag_address;
    s8 second_zone_index;
    s32 first_zone_flag_address;
    s8 first_zone_index;
    s32 clubs_left;
    Club *scan_club;
    Club **qualifiers_2;
    s32 asia_continent_id;
    Continent *continent;
    Nation *nation;
    Club *korea_cup_club;
    Club **qualifiers_3;
    Club **qualifiers_4;
    Club *japan_cup_club;
    Club **qualifiers_5;
    Club **qualifiers_6;
    Club *title_holder_club;
    char *qualifier_buffer;
    s32 yemen_nation;
    s32 tajikistan_nation;
    s32 syria_nation;
    s32 saudi_arabia_nation;
    s32 qatar_nation;
    s32 palestine_nation;
    s32 oman_nation;
    s32 lebanon_nation;
    s32 kazakhstan_nation;
    s32 jordan_nation;
    s32 bahrain_nation;
    s32 afghanistan_nation;
    s32 vietnam_nation;
    s32 philippines_nation;
    s32 thailand_nation;
    s32 taiwan_nation;
    s32 sri_lanka_nation;
    s32 south_korea_nation;
    s32 singapore_nation;
    s32 north_korea_nation;
    s32 nepal_nation;
    s32 myanmar_nation;
    s32 macau_nation;
    s32 pakistan_nation;
    s32 laos_nation;
    s32 kampuchea_nation;
    s32 japan_nation;
    s32 hong_kong_nation;
    s32 china_nation;
    s32 brunei_darussalam_nation;
    this->field_b6 = 32;
    brunei_darussalam_nation = BRUNEI_DARUSSALAM;
    china_nation = CHINA;
    frame.values[0] = BANGLADESH;
    hong_kong_nation = HONG_KONG;
    frame.values[1] = brunei_darussalam_nation;
    frame.values[2] = china_nation;
    frame.values[3] = hong_kong_nation;
    japan_nation = JAPAN;
    kampuchea_nation = KAMPUCHEA;
    *(Words2 *)(s32)&frame.values[4] = *(Words2 *)&INDIA;
    laos_nation = LAOS;
    frame.values[6] = japan_nation;
    pakistan_nation = PAKISTAN;
    frame.values[7] = kampuchea_nation;
    macau_nation = MACAU;
    frame.values[8] = laos_nation;
    frame.values[9] = pakistan_nation;
    frame.values[10] = macau_nation;
    myanmar_nation = MYANMAR;
    nepal_nation = NEPAL;
    *(Words2 *)(s32)frame.text_3 = *(Words2 *)&MALAYSIA;
    north_korea_nation = NORTH_KOREA;
    frame.values_2[0] = myanmar_nation;
    singapore_nation = SINGAPORE;
    frame.values_2[1] = nepal_nation;
    south_korea_nation = SOUTH_KOREA;
    frame.values_2[2] = north_korea_nation;
    sri_lanka_nation = SRI_LANKA;
    frame.values_2[3] = singapore_nation;
    taiwan_nation = TAIWAN;
    frame.values_2[4] = south_korea_nation;
    thailand_nation = THAILAND;
    frame.values_2[5] = sri_lanka_nation;
    philippines_nation = THE_PHILIPPINES;
    frame.values_2[6] = taiwan_nation;
    vietnam_nation = VIETNAM;
    frame.values_2[7] = thailand_nation;
    afghanistan_nation = AFGHANISTAN;
    frame.values_2[8] = philippines_nation;
    bahrain_nation = BAHRAIN;
    frame.values_2[9] = vietnam_nation;
    frame.values_2[10] = afghanistan_nation;
    frame.values_2[11] = bahrain_nation;
    jordan_nation = JORDAN;
    kazakhstan_nation = KAZAKHSTAN;
    *(Words2 *)(s32)&frame.values_2[12] = *(Words2 *)&IRAN;
    frame.values_2[14] = jordan_nation;
    frame.values_2[15] = kazakhstan_nation;
    lebanon_nation = LEBANON;
    oman_nation = OMAN;
    *(Words2 *)(s32)&frame.values_2[16] = *(Words2 *)&KUWAIT;
    palestine_nation = PALESTINE;
    frame.values_2[18] = lebanon_nation;
    qatar_nation = QATAR;
    frame.values_2[19] = oman_nation;
    saudi_arabia_nation = SAUDI_ARABIA;
    frame.values_2[20] = palestine_nation;
    syria_nation = SYRIA;
    frame.values_2[21] = qatar_nation;
    tajikistan_nation = TAJIKISTAN;
    frame.values_2[22] = saudi_arabia_nation;
    frame.values_2[23] = syria_nation;
    frame.values_2[24] = tajikistan_nation;
    frame.values_3[0] = UZBEKISTAN;
    *(s32 *)frame.text_2 = 0;
    *(s32 *)&frame.text_2[4] = 0;
    *(s32 *)frame.text = 0;
    *(s32 *)&frame.text_2[8] = 0;
    *(s32 *)&frame.text[4] = 0;
    *(s32 *)&frame.text_2[12] = 0;
    *(s32 *)&frame.text[8] = 0;
    *(s32 *)&frame.text_2[16] = 0;
    *(s32 *)&frame.text[12] = 0;
    *(Words2 *)(s32)frame.text_4 = *(Words2 *)&TURKMENISTAN;
    yemen_nation = YEMEN;
    *(s16 *)&frame.text_2[20] = 0;
    *(s16 *)&frame.text[16] = 0;
    frame.values_3[1] = yemen_nation;
    frame.text_2[22] = 0;
    frame.text[18] = 0;
    qualifier_buffer = (char *)allocate_zeroed(32, 4);
    this->qualifiers = qualifier_buffer;
    if (qualifier_buffer == 0) {
        REPORT_ERROR(asia_cup_winner_source, 577);
        return 0;
    }
    title_holder_club = get_latest_placed_club(this->competition, 0);
    if (is_club_in_main_table(title_holder_club) == 0) {
        if (here::find_club_nation_index((s32)title_holder_club, (u32)frame.values, 23) > -1) {
            *(s32 *)this->qualifiers = (s32)title_holder_club;
        } else {
            *(s32 *)(this->qualifiers + 64) = (s32)title_holder_club;
        }
    }
    candidate_count = 0;
    if (nations[JAPAN].league_selected != 0) {
        japan_cup_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 0);
        qualifiers_6 = (Club **)this->qualifiers;
        if (japan_cup_club == *qualifiers_6 || japan_cup_club == qualifiers_6[16] || is_club_in_main_table(japan_cup_club) != 0) {
            japan_cup_club = get_latest_placed_club(&competitions[JAPANESE_EMPEROR_S_CUP], 1);
            qualifiers_5 = (Club **)this->qualifiers;
            if (japan_cup_club == *qualifiers_5 || japan_cup_club == qualifiers_5[16] || is_club_in_main_table(japan_cup_club) != 0) {
                japan_cup_club = 0;
            }
        }
        if (japan_cup_club != 0) {
            frame.candidate_clubs = (s32)japan_cup_club;
            candidate_count = 1;
        }
    }
    if (nations[SOUTH_KOREA].league_selected != 0) {
        korea_cup_club = get_latest_placed_club(&competitions[SOUTH_KOREA_FA_CUP], 0);
        qualifiers_4 = (Club **)this->qualifiers;
        if (korea_cup_club == *qualifiers_4 || korea_cup_club == qualifiers_4[16] || is_club_in_main_table(korea_cup_club) != 0) {
            korea_cup_club = get_latest_placed_club(&competitions[SOUTH_KOREA_FA_CUP], 1);
            qualifiers_3 = (Club **)this->qualifiers;
            if (korea_cup_club == *qualifiers_3 || korea_cup_club == qualifiers_3[16] || is_club_in_main_table(korea_cup_club) != 0) {
                korea_cup_club = 0;
            }
        }
        if (korea_cup_club != 0) {
            (&frame.candidate_clubs)[(s16)candidate_count++] = (s32)korea_cup_club;
        }
    }
    scan_club = clubs;
    clubs_left = club_count - nation_count * 2;
    if (clubs_left > 0) {
        asia_continent_id = ASIA;
        do {
            nation = scan_club->nation;
            if (nation != 0) {
                continent = nation->continent;
                if (continent != 0 && continent->id == asia_continent_id && (s16)candidate_count < 1200) {
                    qualifiers_2 = (Club **)this->qualifiers;
                    if (scan_club != *qualifiers_2 && scan_club != qualifiers_2[16]) {
                        (&frame.candidate_clubs)[(s16)candidate_count++] = (s32)scan_club;
                    }
                }
            }
            scan_club++;
            clubs_left--;
        } while (clubs_left != 0);
    }
    here::shuffle_top_clubs((u32)frame.text_5, candidate_count - 1, 40);
    candidates_left = (s16)candidate_count;
    if (candidates_left > 0) {
        club_2 = (Club **)&frame.candidate_clubs;
        do {
            club = *club_2;
            first_zone_index = here::find_club_nation_index((s32)club, (u32)frame.values, 23);
            if (first_zone_index > -1) {
                first_zone_flag_address = (u32)frame.text_2 + first_zone_index;
                if (*(s8 *)((u32)frame.text_2 + first_zone_index) == 0 && is_club_in_main_table(club) == 0) {
                    qualifiers = (Club **)this->qualifiers;
                    *(s8 *)first_zone_flag_address = 1;
                    if (qualifiers[15] == 0) {
                        for (free_slot = 0; free_slot < 16 && qualifiers[free_slot] != 0; free_slot++) {
                        }
                        if (free_slot < 16) {
                            qualifiers[free_slot] = club;
                        }
                    }
                }
            } else {
                second_zone_index = here::find_club_nation_index((s32)club, (u32)&frame.values_2[10], 19);
                if (second_zone_index > -1) {
                    second_zone_flag_address = (u32)frame.text + second_zone_index;
                    if (*(s8 *)((u32)frame.text + second_zone_index) == 0 && is_club_in_main_table(club) == 0) {
                        qualifiers = (Club **)this->qualifiers;
                        *(s8 *)second_zone_flag_address = 1;
                        if (qualifiers[31] == 0) {
                            for (free_slot = 16; free_slot < 32 && qualifiers[free_slot] != 0; free_slot++) {
                            }
                            if (free_slot < 32) {
                                qualifiers[free_slot] = club;
                            }
                        }
                    }
                }
            }
            club_2++;
            candidates_left--;
        } while (candidates_left != 0);
    }
    return 1;
}

// fn_0040ddf0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
void before() {}

void AsiaCupWinner::create_first_cup()
{
    AsiaCupWinner *self = this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    s32 *result;
    u32 clubs = allocate((u32)(s32)(s16)self->entrant_count * 4u);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_cup_winner_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2fd);
            result = (s32 *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    for (s32 index = 0; index < (s32)(u32)self->entrant_count; ++index) {
        ((u32 *)clubs)[index] = ((u32 *)self->qualifiers)[index + 16];
    }
    u32 schedule = ((V3c_0 *)self)->call(0, (u32)&scratch__0, (u32)&scratch__4, 0);
    self->stages[0] = (u32)new CupStageObject((u32)self, (s16)self->entrant_count, clubs, (s16)*(u32 *)&scratch__0, (u32)self->competition, schedule, (u16)self->year, 0, 2, (u16)*(u32 *)&scratch__4, self->field_51, 0, 0, 0, 0);
    free_memory(clubs);
    free_memory(schedule);
    s32 *holder = self->stages;
    if (holder[0] == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_cup_winner_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x314);
            result = (s32 *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        self->current_stage_index = 0;
        result = holder;
        return;
    }
}

// fn_0040dfa0 exact
void AsiaCupWinner::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 old_stage = this->current_stage_index;
    if (old_stage >= this->field_2c - 1) {
        REPORT_ERROR(asia_cup_winner_source, 808);
        return;
    }
    s32 new_stage = old_stage + 1;
    this->current_stage_index = new_stage;
    switch (new_stage) {
    case 1:
        create_knockout_stage();
        break;
    }
}

// fn_0040e030 plays
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void AsiaCupWinner::create_knockout_stage()
{
    s32 whole_frame[262];
    u8 frame[4];
    s32 *qualifiers;
    Cup *cup;
    s16 count = 0;
    s16 count_2 = 0;
    qualifiers = (s32 *)allocate(16);
    if (qualifiers == 0) {
        REPORT_ERROR(asia_cup_winner_source, 843);
    } else {
        for (s16 i = 0; i < this->entrant_count; i++) {
            count_2 = count;
            if (count >= 4) {
                break;
            }
            s32 entry_ptr = (s32)this->entry_records + i * 6;
            if (*(s8 *)(entry_ptr + 5) == 1) {
                qualifiers[count++] = *(s32 *)entry_ptr;
            }
            count_2 = count;
        }
        for (s16 j = 0; j < this->entrant_count; j++) {
            if (count_2 >= 4) {
                break;
            }
            s32 entrant_ptr = (s32)((Cup *)this->stages[0])->entrants + j * 6;
            if (*(s8 *)(entrant_ptr + 5) == 1) {
                qualifiers[count_2++] = *(s32 *)entrant_ptr;
            }
        }
        s32 qualifier_club = qualifiers[2];
        qualifiers[2] = qualifiers[1];
        qualifiers[1] = qualifier_club;
        s32 fixtures = ((V3c_0 *)this)->call(1, (u32)whole_frame, (u32)&whole_frame[1], 0);
        Cup *knockout_cup = (Cup *)new CupStageObject((s32)this, 4, (s32)qualifiers, *whole_frame, (s32)this->competition, fixtures, this->year, 1, 2, whole_frame[1], 20, 0, 0, 0, 0);
        this->stages[1] = (s32)knockout_cup;
        free_memory(fixtures);
        cup = (Cup *)this->stages[1];
        if (cup == 0) {
            REPORT_ERROR(asia_cup_winner_source, 885);
        } else {
            cup->draw_round(0);
            free_memory((s32)qualifiers);
        }
    }
}

// fn_0040e260 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 AsiaCupWinner::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, Fixture *match, Row1573_418 *extra)
{
    if (stage < 1) {
        if (round == -1 || round == 2) {
            staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(1, 80, match->round_index, 3));
            return 0;
        }
        if (round == 0) {
            staff_records->add_club_achievement(club, this->competition, match->stage_name_id, *(s16 *)(this->round_table + match->round_index * 104 + 111), here::interpolate_percentage(1, 80, match->round_index, 3));
        } else {
            if (round == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 130, 90);
                return 0;
            }
        }
    } else {
        if (stage == 1) {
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
                return 0;
            }
            return -1;
        }
    }
    return 0;
}

// fn_0040e3b0 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 AsiaCupWinner::record_final_placings()
{
    Finance *sorted_clubs;
    s16 next_index;
    if (this->history == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(asia_cup_winner_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 987);
            }
        }
        s32 result = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result;
    }
    sorted_clubs = (Finance *)allocate(this->entrant_count * 8);
    if (sorted_clubs == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(asia_cup_winner_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 995);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s16 index = 0;
    if (this->entrant_count > 0) {
        do {
            ((s32 *)sorted_clubs)[index] = *(s32 *)(index * 6 + (s32)this->entry_records);
            *(s32 *)((s32)sorted_clubs + this->entrant_count * 4 + index * 4) = *(s32 *)((s32)((Cup *)this->stages[0])->entrants + index * 6);
            next_index = index + 1;
            index = next_index;
        } while (next_index < this->entrant_count);
    }
    here::sort_array((s32)sorted_clubs, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    here::sort_array((s32)sorted_clubs + this->entrant_count * 4, this->entrant_count, 4, (u32)compare_club_reputation_nulls_last);
    this->history->add_club_result((Club *)sorted_clubs->club_finance_records, 1);
    this->history->add_club_result((Club *)sorted_clubs->competition, 3);
    this->history->add_club_result((Club *)sorted_clubs->club_id, 5);
    this->history->add_club_result(sorted_clubs->stages, 7);
    this->history->add_club_result((Club *)sorted_clubs->highest_wage, 9);
    this->history->add_club_result((Club *)sorted_clubs->wage_limit, 9);
    this->history->add_club_result(sorted_clubs->average_table, 9);
    this->history->add_club_result(sorted_clubs->placed_club_8, 9);
    this->history->add_club_result(sorted_clubs->placed_club_9, 17);
    this->history->add_club_result(sorted_clubs->placed_club_10, 17);
    this->history->add_club_result(sorted_clubs->placed_club_11, 17);
    this->history->add_club_result(sorted_clubs->placed_club_12, 17);
    this->history->add_club_result(sorted_clubs->current_stage, 17);
    this->history->add_club_result(sorted_clubs->average_count, 17);
    this->history->add_club_result(sorted_clubs->placed_club_15, 17);
    this->history->add_club_result(sorted_clubs->placed_club_16, 17);
    this->history->add_club_result(sorted_clubs->year, 1);
    this->history->add_club_result(sorted_clubs->group_index, 3);
    this->history->add_club_result(sorted_clubs->placed_club_19, 5);
    this->history->add_club_result(sorted_clubs->placed_club_20, 7);
    this->history->add_club_result(sorted_clubs->placed_club_21, 9);
    this->history->add_club_result(sorted_clubs->placed_club_22, 9);
    this->history->add_club_result(sorted_clubs->placed_club_23, 9);
    this->history->add_club_result((Club *)sorted_clubs->placed_club_24, 9);
    this->history->add_club_result(sorted_clubs->field_60, 17);
    this->history->add_club_result(sorted_clubs->placed_club_26, 17);
    this->history->add_club_result(sorted_clubs->placed_club_27, 17);
    this->history->add_club_result(sorted_clubs->field_6c, 17);
    this->history->add_club_result(sorted_clubs->field_70, 17);
    this->history->add_club_result(sorted_clubs->field_74, 17);
    this->history->add_club_result(sorted_clubs->placed_club_31, 17);
    this->history->add_club_result(sorted_clubs->field_7c, 17);
    return here::free_memory((s32)sorted_clubs);
}
