// asia_club_champ.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0040a900 exact
s32 ItalyRules::check_loan_allowed(ContractOffer *offer, Club *club, Date *date, s32 reason)
{
    ItalyRules *self = this;
    Club *current_club;
    Person *contract;
    s32 open_window = 0;
    contract = (Person *)contract_manager_2->find_contract(&persons[(s32)offer->field_c]);
    found_contract = (PersonContract *)contract;
    if (contract != 0) {
        current_club = &clubs[(s32)contract->first_name];
    } else {
        current_club = 0;
    }
    if (club == current_club && offer->club_id == 0) {
        return self->can_complete_offer(offer, club, date, reason);
    }
    if (self->is_window_open(date, (u32)&open_window) != 0) {
        s8 loan_count = 1;
        if (*(s8 *)(open_window + 1) == 1) {
            contract = (Person *)(club->id * 16 + (s32)all_transfers->club_transfer_table);
            if (club == current_club) {
                loan_count = *(s8 *)offer->club_id;
            }
            if (loan_count + *(s8 *)contract > 2) {
                if (reason != 0) {
                    *(s16 *)reason = 14;
                    return 0;
                }
                return 0;
            }
        }
        return self->can_complete_offer(offer, club, date, reason);
    }
    if (reason != 0) {
        *(s16 *)reason = 9;
    }
    return 0;
}

// fn_0040aa10 exact
extern "C" s32 *memset(s32 *, s32, u32);

void AsiaClubChamp::clear_info_block(s32 value, s32 info)
{
    memset((s32 *)info, -1, 42);
    *(s8 *)(info + 2) = 4;
}

// fn_0040aa30 exact
void AsiaClubChamp::describe_award_news(NewsObject *news, s32 is_board, CompText *comp_text)
{
    char out[100];
    s8 award_kind = news->get_value(1);
    s8 value_2 = news->get_value(2);
    s32 nation_index = news->get_value(5);
    if (award_kind == 3 && value_2 == 1 && is_board != 0) {
        get_nation_adjective(&nations[nation_index], out, 100, 2);
        format_text(text_buffer, award_news_text_1, 100, 100, out);
        comp_text->set_text(text_buffer);
        return;
    }
    compose_deadline_news(news, is_board, comp_text);
}

// fn_0040aae0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct AsianChampionsCupObject : CupObject {  // fn_0040aae0_0040ad70
    AsianChampionsCupObject(u16, u32);
    virtual ~AsianChampionsCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_0040b700
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0040c070
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0040ae90
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_placing_news();  // fn_0040c5b0
    virtual void describe_placing_news_asia_club_champ();  // fn_0040b460
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings_2();  // fn_0040c720
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_0040ca20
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

AsianChampionsCupObject::AsianChampionsCupObject(u16 year_arg, u32 competition_arg)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = (u16)(u32)year_arg;
    self->competition = competition_arg;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 4;
    self->field_43 = 1;
    self->participant_kind = 2;
    self->field_1c = 0xffffffffu;
    self->field_20 = 0xffffffffu;
    self->entrant_clubs = 0;
    self->discipline_rules_id = 0x29;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    u32 stage_total = self->stage_count;
    if ((s32)stage_total > 0) {
        stage_total = allocate(stage_total * 4);
        self->stages = stage_total;
    } else {
        self->stages = 0;
    }
    self->field_51 = 0xf;
    self->is_draw_complete = 0;
    if (((AsiaClubChamp *)self)->pick_qualifiers() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_club_champ_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x4d);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    if (((AsiaClubChamp *)self)->create_table_entries() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_club_champ_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x54);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0x3d0900;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    stage_total = (u32)new CompetitionStatsObject((u32)self);
    self->statistics = (CompStats *)stage_total;
    if (stage_total == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(asia_club_champ_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x63);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    ((AsiaClubChamp *)self)->create_first_cup();
    stage_total = self->entrant_clubs;
    if (stage_total != 0) {
        free_memory(stage_total);
        self->entrant_clubs = 0;
    }
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_5[256];
            char file_type_6[256];
            split_path(asia_club_champ_source, 0, 0, file_name_5, file_type_6);
            print_to_text(message_text, error_format, version_text(), file_name_5, file_type_6, 0x73);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    ((AsiaClubChamp *)self)->record_final_placings();
}

// fn_0040ad50 exact
AsiaClubChamp *AsiaClubChamp::scalar_delete(u32 flags)
{
    AsiaClubChamp *self = this;
    self->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0040ad70 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct AsiaClubChampBase : CupBase {  // fn_0040ad70
    virtual ~AsiaClubChampBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void reset_for_next_edition();  // fn_0040b700
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0040c070
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00401b90
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void build_round_schedule();  // fn_0040ae90
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_placing_news();  // fn_0040c5b0
    virtual void describe_placing_news_asia_club_champ();  // fn_0040b460
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void record_final_placings();  // fn_0040c720
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void record_club_placings();  // fn_0040ca20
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
    u32 first_field = ((AsianClubTournament *)self)->field_a7;
    if (first_field != 0) {
        free_memory(first_field);
    }
    first_field = ((AsianClubTournament *)self)->field_a3;
    if (first_field != 0) {
        free_memory(first_field);
    }
    if (((AsianClubTournament *)self)->round_ties != 0) {
        for (i = 0; i < ((AsianClubTournament *)self)->field_3c; i++) {
            elem = ((u32 *)((AsianClubTournament *)self)->round_ties)[i];
            if (elem != 0) {
                free_memory(elem);
            }
        }
        free_memory(((AsianClubTournament *)self)->round_ties);
    }
    for (i = 0; i <= ((AsianClubTournament *)self)->field_30; i++) {
        elem = ((u32 *)((AsianClubTournament *)self)->stages)[i];
        if (elem != 0) {
            u32 vt = *(u32 *)elem;
            ((V0_0 *)elem)->call(1);
        }
    }
    u32 arr = ((AsianClubTournament *)self)->stages;
    if (arr != 0) {
        free_memory(arr);
        ((AsianClubTournament *)self)->stages = 0;
    }
    edi_v = (char *)((AsianClubTournament *)self)->field_8;
    if (edi_v != 0) {
        ((T *)edi_v)->destroy_competition_stats();
        delete_object((s32)edi_v);
    }
    first_field = ((AsianClubTournament *)self)->field_b2;
    if (first_field != 0) {
        free_memory(first_field);
    }
}

// fn_0040ae90 plays
namespace here {
    void set_round_date(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_0068a160
}

u32 AsiaClubChamp::build_round_schedule(s8 stage, s32 team_total, s32 name_id, s32 has_groups)
{
    char unused[512];
    if (stage != -1 && stage != 0) {
        if (stage != 1 && stage != 2) {
            if (stage == 3) {
                if (has_groups != 0) {
                    *(s32 *)has_groups = 0;
                }
                *(s16 *)team_total = 3;
                if (name_id != 0) {
                    *(s16 *)name_id = 0;
                }
                CupRound *final_rounds = (CupRound *)allocate(312);
                if (final_rounds == 0) {
                    REPORT_ERROR(asia_club_champ_source, 293);
                    return 0;
                }
                set_round_day((s32)final_rounds, 0, 26, 2, 1, 0, this->year);
                set_round_dates_with_time((s32)final_rounds, 0, 24, 4, 1, 3, 2, this->year, 1);
                set_round_broadcast_slot(final_rounds, 0, 0, 3, 1, 3, 16);
                set_round_broadcast_slot(final_rounds, 0, 1, 3, 2, 3, 16);
                set_round_broadcast_slot(final_rounds, 0, 2, -1, -1, -1, 0);
                final_rounds->round_name_id = 130;
                final_rounds->fixture_round_number = 0;
                final_rounds->draw_rule_flags = 0;
                final_rounds->first_match_rule_flags = 899;
                final_rounds->fixture_priority = 6;
                final_rounds->team_count = 4;
                final_rounds->tie_count = 2;
                final_rounds->new_entrant_count = 4;
                final_rounds->match_rule_flags = 0;
                final_rounds->first_new_entrant = 0;
                final_rounds->max_replays = 0;
                final_rounds->legs_per_tie = 1;
                final_rounds->replay_delay_days = 0;
                final_rounds->match_prize_money = 0;
                final_rounds->winner_prize_money = 0;
                final_rounds->loser_prize_money = 0;
                set_round_day((s32)final_rounds, 1, 25, 4, 1, 4, this->year);
                set_round_dates_with_time((s32)final_rounds, 1, 26, 4, 1, 5, 2, this->year, 16);
                final_rounds[1].round_name_id = 150;
                final_rounds[1].fixture_round_number = 1;
                final_rounds[1].draw_rule_flags = 0;
                final_rounds[1].first_match_rule_flags = 131;
                final_rounds[1].match_rule_flags = 0;
                final_rounds[1].fixture_priority = 6;
                final_rounds[1].team_count = 2;
                final_rounds[1].tie_count = 1;
                final_rounds[1].new_entrant_count = 0;
                final_rounds[1].first_new_entrant = 0;
                final_rounds[1].max_replays = 0;
                final_rounds[1].legs_per_tie = 1;
                final_rounds[1].replay_delay_days = 0;
                final_rounds[1].match_prize_money = 0;
                final_rounds[1].winner_prize_money = 0;
                final_rounds[1].loser_prize_money = 0;
                set_round_day((s32)final_rounds, 2, 25, 4, 1, 4, this->year);
                set_round_dates_with_time((s32)final_rounds, 2, 26, 4, 1, 5, 1, this->year, 16);
                final_rounds[2].round_name_id = 140;
                final_rounds[2].fixture_round_number = 2;
                final_rounds[2].draw_rule_flags = 0;
                final_rounds[2].first_match_rule_flags = 131;
                final_rounds[2].match_rule_flags = 0;
                final_rounds[2].fixture_priority = 6;
                final_rounds[2].team_count = 2;
                final_rounds[2].tie_count = 1;
                final_rounds[2].new_entrant_count = 0;
                final_rounds[2].first_new_entrant = 0;
                final_rounds[2].max_replays = 0;
                final_rounds[2].legs_per_tie = 1;
                final_rounds[2].replay_delay_days = 0;
                final_rounds[2].match_prize_money = 0;
                final_rounds[2].winner_prize_money = 0;
                final_rounds[2].loser_prize_money = 0;
                return (s32)final_rounds;
            }
            return 0;
        }
        if (has_groups != 0) {
            *(s32 *)has_groups = 1;
        }
        *(s16 *)team_total = 3;
        *(s16 *)name_id = 0;
        *(s16 *)name_id = stage != 1 ? 1155 : 1154;
        s32 draw_rounds = allocate(195);
        if (draw_rounds == 0) {
            REPORT_ERROR(asia_club_champ_source, 259);
            return 0;
        }
        here::set_round_date(draw_rounds, 0, 21, 2, 1, 2, 1, this->year, 1);
        set_round_draw(draw_rounds, 0, 0, 2, 2, 3, 16);
        set_round_draw(draw_rounds, 0, 1, 2, 1, 3, 16);
        set_round_draw(draw_rounds, 0, 2, -1, -1, -1, 0);
        here::set_round_date(draw_rounds, 1, 23, 2, 1, 4, 1, this->year, 1);
        set_round_draw(draw_rounds, 1, 0, 4, 2, 3, 16);
        set_round_draw(draw_rounds, 1, 1, 4, 1, 3, 16);
        set_round_draw(draw_rounds, 1, 2, -1, -1, -1, 0);
        here::set_round_date(draw_rounds, 2, 25, 2, 1, 6, 1, this->year, 1);
        set_round_draw(draw_rounds, 2, 0, 6, 2, 3, 16);
        set_round_draw(draw_rounds, 2, 1, 6, 1, 3, 16);
        set_round_draw(draw_rounds, 2, 2, -1, -1, -1, 0);
        return draw_rounds;
    }
    if (has_groups != 0) {
        *(s32 *)has_groups = 0;
    }
    *(s16 *)team_total = 2;
    *(s16 *)name_id = stage != -1 ? 1153 : 1152;
    CupRound *knockout_rounds = (CupRound *)allocate(208);
    if (knockout_rounds == 0) {
        REPORT_ERROR(asia_club_champ_source, 197);
        return 0;
    }
    set_round_day((s32)knockout_rounds, 0, 1, 7, 0, 5, this->year);
    set_round_dates_with_time((s32)knockout_rounds, 0, 23, 7, 0, 2, 2, this->year, 0);
    knockout_rounds->round_name_id = 10;
    knockout_rounds->fixture_round_number = 0;
    knockout_rounds->draw_rule_flags = 0;
    knockout_rounds->first_match_rule_flags = 0;
    knockout_rounds->fixture_priority = 4;
    knockout_rounds->team_count = 16;
    knockout_rounds->tie_count = 8;
    knockout_rounds->new_entrant_count = 16;
    knockout_rounds->match_rule_flags = 131;
    knockout_rounds->first_new_entrant = 0;
    knockout_rounds->max_replays = 0;
    knockout_rounds->legs_per_tie = 2;
    knockout_rounds->replay_delay_days = 21;
    knockout_rounds->match_prize_money = 0;
    knockout_rounds->winner_prize_money = 0;
    knockout_rounds->loser_prize_money = 0;
    set_round_day((s32)knockout_rounds, 1, 14, 8, 0, 3, this->year);
    set_round_dates_with_time((s32)knockout_rounds, 1, 20, 8, 0, 2, 2, this->year, 0);
    knockout_rounds[1].round_name_id = 20;
    knockout_rounds[1].fixture_round_number = 1;
    knockout_rounds[1].draw_rule_flags = 0;
    knockout_rounds[1].first_match_rule_flags = 0;
    knockout_rounds[1].match_rule_flags = 131;
    knockout_rounds[1].fixture_priority = 4;
    knockout_rounds[1].team_count = 8;
    knockout_rounds[1].tie_count = 4;
    knockout_rounds[1].new_entrant_count = 0;
    knockout_rounds[1].first_new_entrant = 0;
    knockout_rounds[1].max_replays = 0;
    knockout_rounds[1].legs_per_tie = 2;
    knockout_rounds[1].replay_delay_days = 7;
    knockout_rounds[1].match_prize_money = 0;
    knockout_rounds[1].winner_prize_money = 0;
    knockout_rounds[1].loser_prize_money = 0;
    return (s32)knockout_rounds;
    return 0;
}

// fn_0040b460 exact
void ArgSecond::describe_placing_news_asia_club_champ(Club *club_index, s32 round, s32 stage, s32 place, Fixture *match, s32 extra, s32 other, s32 leg, s32 is_board, CompText *text_out)
{
    if ((s8)stage < 1) {
        format_cup_result_news(club_index, match, leg, round, extra, text_out);
        return;
    }
    if ((s8)stage < 3) {
        if ((s8)round == 6) {
            format_qualification_news((s32)club_index, place, this->competition, 6, is_board, text_out);
            return;
        }
        if ((s8)round == -2) {
            if (is_board != 0) {
                format_text(text_buffer, placing_news_asia_club_champ_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->name_gender, this->competition->name_gender, clubs[(s32)club_index].short_name, this->competition->name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
                text_out->add_replacement(this->competition->name, 2000, (s32)this->competition);
                return;
            }
            format_text(text_buffer, placing_news_asia_club_champ_text_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club_index].short_name, this->competition->short_name);
            text_out->set_text(text_buffer);
            text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
            text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
            return;
        }
    } else {
        format_league_fate_news((s32)club_index, round, stage, place, (s32)match, extra, 0, leg, is_board, text_out);
    }
}

// fn_0040b620 exact
u32 AsiaClubChamp::create_table_entries()
{
    char file_type[256];
    char file_name[256];
    s16 next_index;
    this->entrant_count = 16;
    s32 allocate_2 = allocate(96);
    this->group_entries = allocate_2;
    if (allocate_2 == 0) {
        split_path(asia_club_champ_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 461);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 index = 0;
    if (this->entrant_count > 0) {
        do {
            s32 group_offset = index * 6;
            next_index = index + 1;
            *(s32 *)(group_offset + this->group_entries) = ((s32 *)this->qualifiers)[index];
            *(s8 *)(this->group_entries + group_offset + 4) = 0;
            *(s8 *)(this->group_entries + group_offset + 5) = 0;
            index = next_index;
        } while (next_index < this->entrant_count);
    }
    return 1;
}

// fn_0040b700 exact
struct T {
    s32 create_table_entries();  // fn_0040b620
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void AsiaClubChamp::reset_for_next_edition()
{
    char unused[256];
    char unused_2[256];
    char *qualifiers;
    CompStats *history;
    char *qualifiers_2;
    s32 group_entries = this->group_entries;
    this->field_4c = 0;
    if (group_entries != 0) {
        free_memory(group_entries);
        this->group_entries = 0;
    }
    s32 fixtures = this->fixtures;
    if (fixtures != 0) {
        free_memory(fixtures);
        this->fixtures = 0;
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
    for (s32 j = 0; j <= this->stage_index; j++) {
        s32 stage = this->stages[j];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    history = this->history;
    this->stage_index = -1;
    if (history != 0) {
        history->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    if (pick_qualifiers() == 0) {
        REPORT_ERROR(asia_club_champ_source, 540);
        return;
    }
    this->field_b1 = 0;
    if (((T *)this)->create_table_entries() < 0) {
        REPORT_ERROR(asia_club_champ_source, 550);
        return;
    }
    if (((V8c_1 *)this)->call() < 0) {
        REPORT_ERROR(asia_club_champ_source, 557);
        return;
    }
    if (((V94_2 *)this)->call() < 0) {
        REPORT_ERROR(asia_club_champ_source, 564);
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

// fn_0040b950 plays alone
#include "game.h"
struct Words2 {
    u32 at[2];
};
#pragma pack(1)
namespace here {
    void shuffle_top_clubs(s32, s32, s32);  // fn_004afbd0
}

u32 AsiaClubChamp::pick_qualifiers()
{
    struct Frame {
        u8 unused[4];
        char text[20];
        char text_2[24];
        s32 values[10];
        char text_3[8];
        s32 values_2[26];
        char text_4[8];
        s32 values_3[66];
        u8 unused_2[256];
        s32 qualifier_clubs;
        char text_5[4796];
    } frame;
    s32 count;
    s32 count_2;
    s32 qualifier;
    s32 *count_3;
    s8 count_4;
    s32 *qualifiers;
    s8 count_5;
    s32 nation_id;
    s32 nation_3;
    s8 count_6;
    Club *latest_placed_club;
    s8 count_7;
    s32 nation_id_2;
    s32 nation_4;
    s32 count_8;
    Club *clubs_2;
    Club **qualifiers_2;
    s32 asia_continent_id;
    Continent *continent;
    Nation *nation;
    Club *latest_placed_club_2;
    Club **qualifiers_3;
    Club *latest_placed_club_3;
    Club **qualifiers_4;
    s32 nation_id_3;
    Nation *nation_2;
    char *result;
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
    s32 pakistan_nation;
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
    macau_nation = MACAU;
    frame.values[7] = kampuchea_nation;
    frame.values[8] = laos_nation;
    frame.values[9] = macau_nation;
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
    pakistan_nation = PAKISTAN;
    frame.values_2[8] = philippines_nation;
    afghanistan_nation = AFGHANISTAN;
    frame.values_2[9] = vietnam_nation;
    bahrain_nation = BAHRAIN;
    frame.values_2[10] = pakistan_nation;
    frame.values_2[11] = afghanistan_nation;
    frame.values_2[12] = bahrain_nation;
    jordan_nation = JORDAN;
    kazakhstan_nation = KAZAKHSTAN;
    *(Words2 *)(s32)&frame.values_2[13] = *(Words2 *)&IRAN;
    frame.values_2[15] = jordan_nation;
    frame.values_2[16] = kazakhstan_nation;
    lebanon_nation = LEBANON;
    oman_nation = OMAN;
    *(Words2 *)(s32)&frame.values_2[17] = *(Words2 *)&KUWAIT;
    palestine_nation = PALESTINE;
    frame.values_2[19] = lebanon_nation;
    qatar_nation = QATAR;
    frame.values_2[20] = oman_nation;
    saudi_arabia_nation = SAUDI_ARABIA;
    frame.values_2[21] = palestine_nation;
    syria_nation = SYRIA;
    frame.values_2[22] = qatar_nation;
    tajikistan_nation = TAJIKISTAN;
    frame.values_2[23] = saudi_arabia_nation;
    frame.values_2[24] = syria_nation;
    frame.values_2[25] = tajikistan_nation;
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
    result = (char *)allocate_zeroed(32, 4);
    this->qualifiers = result;
    if (result == 0) {
        REPORT_ERROR(asia_club_champ_source, 649);
        return 0;
    }
    latest_placed_club = get_latest_placed_club(this->competition, 0);
    nation_id_3 = -1;
    nation_id_3 = -1;
    if (latest_placed_club != 0) {
        nation_2 = latest_placed_club->nation;
        if (nation_2 != 0) {
            nation_id_3 = nation_2->id;
        }
    }
    count_7 = 0;
    while (count_7 < 23) {
        if (nation_id_3 == frame.values[count_7]) {
            break;
        }
        count_7++;
    }
    if (count_7 < 23) {
        *(s32 *)this->qualifiers = (s32)latest_placed_club;
    } else {
        *(s32 *)(this->qualifiers + 64) = (s32)latest_placed_club;
    }
    count_2 = 0;
    if (nations[JAPAN].league_selected != 0) {
        latest_placed_club_3 = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 0);
        qualifiers_4 = (Club **)this->qualifiers;
        if (latest_placed_club_3 == *qualifiers_4 || latest_placed_club_3 == qualifiers_4[16]) {
            latest_placed_club_3 = get_latest_placed_club(&competitions[JAPANESE_J_LEAGUE_1], 1);
        }
        frame.qualifier_clubs = (s32)latest_placed_club_3;
        count_2 = 1;
    }
    if (nations[SOUTH_KOREA].league_selected != 0) {
        latest_placed_club_2 = get_latest_placed_club(&competitions[SOUTH_KOREA_LEAGUE], 0);
        qualifiers_3 = (Club **)this->qualifiers;
        if (latest_placed_club_2 == *qualifiers_3 || latest_placed_club_2 == qualifiers_3[16]) {
            latest_placed_club_2 = get_latest_placed_club(&competitions[SOUTH_KOREA_LEAGUE], 1);
        }
        (&frame.qualifier_clubs)[(s16)count_2++] = (s32)latest_placed_club_2;
    }
    clubs_2 = clubs;
    count_8 = club_count - nation_count * 2;
    if (count_8 > 0) {
        asia_continent_id = ASIA;
        do {
            nation = clubs_2->nation;
            if (nation != 0) {
                continent = nation->continent;
                if (continent != 0 && continent->id == asia_continent_id && (s16)count_2 < 1200) {
                    qualifiers_2 = (Club **)this->qualifiers;
                    if (clubs_2 != *qualifiers_2 && clubs_2 != qualifiers_2[16]) {
                        (&frame.qualifier_clubs)[(s16)count_2++] = (s32)clubs_2;
                    }
                }
            }
            clubs_2++;
            count_8--;
        } while (count_8 != 0);
    }
    here::shuffle_top_clubs((u32)frame.text_5, count_2 - 1, 40);
    count = (s16)count_2;
    if (count > 0) {
        count_3 = &frame.qualifier_clubs;
        do {
            qualifier = *count_3;
            nation_id_2 = -1;
            nation_id_2 = -1;
            if (qualifier != 0) {
                nation_4 = *(s32 *)(qualifier + 83);
                if (nation_4 != 0) {
                    nation_id_2 = *(s32 *)nation_4;
                }
            }
            count_6 = 0;
            while (count_6 < 23) {
                if (nation_id_2 == frame.values[count_6]) {
                    break;
                }
                count_6++;
            }
            if (count_6 < 23) {
                if (*(s8 *)((u32)frame.text_2 + count_6) == 0) {
                    qualifiers = (s32 *)this->qualifiers;
                    *(s8 *)((u32)frame.text_2 + count_6) = 1;
                    if (qualifiers[15] == 0) {
                        count_4 = 0;
                        while (count_4 < 16) {
                            if (qualifiers[count_4] == 0) {
                                qualifiers[count_4] = qualifier;
                                break;
                            }
                            count_4++;
                        }
                    }
                }
            } else {
                nation_id = -1;
                nation_id = -1;
                if (qualifier != 0) {
                    nation_3 = *(s32 *)(qualifier + 83);
                    if (nation_3 != 0) {
                        nation_id = *(s32 *)nation_3;
                    }
                }
                count_5 = 0;
                while (count_5 < 19) {
                    if (nation_id == frame.values_2[count_5 + 11]) {
                        if (count_5 > -1 && *(s8 *)((u32)frame.text + count_5) == 0) {
                            qualifiers = (s32 *)this->qualifiers;
                            *(s8 *)((u32)frame.text + count_5) = 1;
                            if (qualifiers[31] == 0) {
                                count_4 = 16;
                                while (count_4 < 32) {
                                    if (qualifiers[count_4] == 0) {
                                        qualifiers[count_4] = qualifier;
                                        break;
                                    }
                                    count_4++;
                                }
                            }
                        }
                        break;
                    }
                    count_5++;
                }
            }
            count_3++;
            count--;
        } while (count != 0);
    }
    return 1;
}

// fn_0040bec0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupStageObject { u8 body[0xb2]; CupStageObject(u32, s16, u32, s16, u32, u32, u16, u8, u8, u16, u8, u32, u32, u32, u32); };  // fn_00522e00
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
void before() {}

void AsiaClubChamp::create_first_cup()
{
    AsiaClubChamp *self = this;
    u8 scratch__4[4];
    u8 scratch__0[4];
    s32 *result;
    u32 clubs = allocate((u32)(s32)(s16)self->entrant_count * 4u);
    if (clubs == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_club_champ_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x32a);
            result = (s32 *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    for (s32 index = 0; index < (s32)(u32)self->entrant_count; ++index) {
        ((u32 *)clubs)[index] = ((u32 *)self->qualifiers)[index + 16];
    }
    u32 schedule = ((V3c_0 *)self)->call(0, (u32)&scratch__0, (u32)&scratch__4, 0);
    self->stages[0] = (u32)new CupStageObject((u32)self, (s16)self->entrant_count, clubs, (s16)*(u32 *)&scratch__0, (u32)self->competition, schedule, (u16)self->year, 0, 2, (u16)*(u32 *)&scratch__4, (u8)self->importance_rating, 0, 0, 0, 0);
    free_memory(clubs);
    free_memory(schedule);
    s32 *holder = self->stages;
    if (holder[0] == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_club_champ_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x341);
            result = (s32 *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    } else {
        self->stage_index = 0;
        result = holder;
        return;
    }
}

// fn_0040c070 exact
void AsiaClubChamp::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 stage_index = this->stage_index;
    if (stage_index >= this->field_2c - 1) {
        REPORT_ERROR(asia_club_champ_source, 853);
        return;
    }
    s32 stage_index_2 = stage_index + 1;
    this->stage_index = stage_index_2;
    switch (stage_index_2) {
    case 3:
        create_knockout_stage();
        return;
    case 1:
        create_group_stages();
        break;
    }
}

// fn_0040c110 plays
struct LeagueStageObject { u8 body[0xee]; LeagueStageObject(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, s16, s32, u8); };  // fn_0068b100
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

void AsiaClubChamp::create_group_stages()
{
    s32 whole_frame[272];
    u8 frame[4];
    League *league;
    League *left_button_down_2;
    League *league_2;
    s32 *count;
    s32 *count_2;
    left_button_down_2 = 0;
    s32 winner_count = 0;
    s16 team_count = this->entrant_count;
    s16 count_3 = 0;
    *(s8 *)&whole_frame[1] = 2;
    *(s8 *)((u8 *)&whole_frame[1] + 1) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 2) = 0;
    *(s8 *)((u8 *)&whole_frame[1] + 3) = 0;
    *(s8 *)whole_frame = 1;
    *(s8 *)((u8 *)whole_frame + 1) = 2;
    *(s8 *)((u8 *)whole_frame + 2) = 0;
    *(s8 *)((u8 *)whole_frame + 3) = 0;
    left_button_down_2 = 0;
    winner_count = 0;
    if (team_count > 0) {
        count_2 = (s32 *)(*(u8 (*)[20])(s32)&whole_frame[4] + 4);
        while (1) {
            if (winner_count < 4) {
                s32 group_entry = this->group_entries + count_3 * 6;
                if (*(s8 *)(group_entry + 5) == 1) {
                    winner_count++;
                    *count_2 = *(s32 *)group_entry;
                    count_2++;
                }
                count_3++;
                if (count_3 >= team_count) {
                    left_button_down_2 = 0;
                    break;
                }
                left_button_down_2 = 0;
            } else {
                break;
            }
        }
    }
    s16 place = 0;
    if (team_count > (s16)(s32)left_button_down_2) {
        count = (s32 *)((u32)(*(u8 (*)[20])(s32)&whole_frame[4] + 4) + winner_count * 4);
        while (1) {
            if (winner_count < 8) {
                s32 entrant_entry = (s32)((Cup *)this->stages[0])->entrants + place * 6;
                if (*(s8 *)(entrant_entry + 5) == 1) {
                    winner_count++;
                    *count = *(s32 *)entrant_entry;
                    count++;
                }
                place++;
                if (place >= team_count) {
                    left_button_down_2 = 0;
                    break;
                }
                left_button_down_2 = 0;
            } else {
                break;
            }
        }
    }
    s32 fixtures_a = ((V3c_0 *)this)->call(1, (u32)&whole_frame[3], (u32)&whole_frame[2], (s32)left_button_down_2);
    League *group_stage_a = (League *)new LeagueStageObject((s32)this, 4, (u32)(*(u8 (*)[20])(s32)&whole_frame[4] + 4), 1, (s32)this->competition, fixtures_a, whole_frame[3], 3, 1, 8, (u32)whole_frame, (u32)&whole_frame[1], this->year, 1, whole_frame[2], this->importance_rating, 2, (s32)left_button_down_2, 40, -1, (s32)left_button_down_2, 2);
    this->stages[1] = (s32)group_stage_a;
    free_memory(fixtures_a);
    league_2 = (League *)this->stages[1];
    if (league_2 == left_button_down_2) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_club_champ_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 926);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
        return;
    }
    league_2->send_group_draw_news();
    s32 fixtures_b = ((V3c_0 *)this)->call(2, (u32)&whole_frame[3], (u32)&whole_frame[2], (s32)left_button_down_2);
    League *group_stage_b = (League *)new LeagueStageObject((s32)this, 4, (u32)*(u8 (*)[16])(s32)&whole_frame[9], 1, (s32)this->competition, fixtures_b, whole_frame[3], 3, 1, 8, (u32)whole_frame, (u32)&whole_frame[1], this->year, 2, whole_frame[2], this->importance_rating, 1, (s32)left_button_down_2, 40, -1, (s32)left_button_down_2, 2);
    this->stages[2] = (s32)group_stage_b;
    free_memory(fixtures_b);
    league = (League *)this->stages[2];
    if (league == left_button_down_2) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(asia_club_champ_source, (char *)left_button_down_2, (char *)left_button_down_2, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 948);
            show_message(error_title, message_text, (s32)left_button_down_2);
            left_button_down = (s32)left_button_down_2;
        }
        return;
    }
    league->send_group_draw_news();
    this->stage_index = 2;
}

// fn_0040c3d0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 AsiaClubChamp::create_knockout_stage()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *qualifiers;
    Cup *cup;
    s32 result;
    s32 result_2;
    qualifiers = (s32 *)allocate(16);
    if (qualifiers == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(asia_club_champ_source, (char *)qualifiers, (char *)qualifiers, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 977);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    *qualifiers = (s32)((League *)this->stages[1])->table_entries->club;
    qualifiers[1] = *(s32 *)((s32)((League *)this->stages[2])->table_entries + 59);
    qualifiers[2] = (s32)((League *)this->stages[2])->table_entries->club;
    qualifiers[3] = *(s32 *)((s32)((League *)this->stages[1])->table_entries + 59);
    s32 fixtures = ((V3c_0 *)this)->call(3, (u32)&frame__0, (u32)&frame__4, 0);
    this->stages[3] = (s32)new CupStageObject((s32)this, 4, (s32)qualifiers, *(s32 *)&frame__0, (s32)this->competition, fixtures, this->year, 3, 2, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    here::free_memory(fixtures);
    cup = (Cup *)this->stages[3];
    if (cup == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(asia_club_champ_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 998);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    cup->draw_round(0);
    return here::free_memory((s32)qualifiers);
}

// fn_0040c5b0 plays alone
#include "game.h"
namespace here {
    s32 interpolate_percentage(s32, s32, s32, s32);  // fn_004bf850
}

s32 AsiaClubChamp::award_placing_news(Club *club, s8 round, s8 stage, s32 prize, Fixture *match, MatchReportSide *extra)
{
    if (stage < 1) {
        if (round != -1 && round != 2) {
            if (round == 0) {
                staff_records->add_club_achievement(club, this->competition, match->stage_name_id, *(s16 *)(this->fixtures + match->round_index * 104 + 111), (s8)here::interpolate_percentage(1, 80, match->round_index, 2));
                return 0;
            }
            if (round == 1) {
                staff_records->add_club_achievement(club, this->competition, 0, 120, 90);
                return 0;
            }
        } else {
            staff_records->record_monthly_award(club, this->competition, match->stage_name_id, match->round_name_id, here::interpolate_percentage(1, 80, match->round_index, 2));
            return 0;
        }
    } else {
        if (stage < 3) {
            if (round == 6) {
                staff_records->add_club_achievement(club, this->competition, 0, 130, 90);
                return 0;
            }
            return -1;
        } else if (stage == 3) {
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

// fn_0040c720 exact
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 AsiaClubChamp::record_final_placings()
{
    Finance *sorted_clubs;
    s16 next_index;
    if (this->history == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(asia_club_champ_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 1114);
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
                split_path(asia_club_champ_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 1122);
            }
        }
        s32 result_2 = show_message(error_title, message_text, 0);
        left_button_down = 0;
        return result_2;
    }
    s16 index = 0;
    if (this->entrant_count > 0) {
        do {
            ((s32 *)sorted_clubs)[index] = *(s32 *)(index * 6 + this->group_entries);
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
