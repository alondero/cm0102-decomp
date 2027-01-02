// eng_auto_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0056a3b0 exact
struct T {
    void post_dispute_news(Person *, s32, s8, s8, s8);  // fn_0056a3b0
};

void T::post_dispute_news(Person *person, s32 club, s8 outcome, s8 cause, s8 extra)
{
    Nation *nation;
    Nation *nation_2;
    Club *club_2;
    Nation *nation_3;
    Club *club_3;
    Club *club_4;
    if (person != 0 && person->club != 0 && person->player != 0 && club != 0) {
        Message news(3049, 0);
        ((NewsObject *)&news)->set_value(0, person->id);
        ((NewsObject *)&news)->set_value(1, person->first_name->id);
        ((NewsObject *)&news)->set_value(2, person->second_name->id);
        ((NewsObject *)&news)->set_value(3, person->common_name->id);
        ((NewsObject *)&news)->set_value(4, ((Club *)club)->id);
        club_4 = person->club;
        if (club_4 != 0) {
            ((NewsObject *)&news)->set_value(5, club_4->id);
        } else {
            ((NewsObject *)&news)->set_value(5, -1);
        }
        ((NewsObject *)&news)->set_value(6, cause);
        ((NewsObject *)&news)->set_value(7, extra);
        club_3 = person->club;
        if (club_3 != 0 && (nation_3 = club_3->nation) != 0) {
            ((NewsObject *)&news)->set_value(8, nation_3->id);
        } else {
            ((NewsObject *)&news)->set_value(8, -1);
        }
        ((NewsObject *)&news)->set_value(9, outcome);
        if (person->player->world_reputation > 0x1d4c) {
            news_manager->send_to_all((char *)&news);
        } else {
            club_2 = person->club;
            if (club_2 != 0) {
                nation_2 = club_2->nation;
                if (nation_2 != 0) {
                    news_manager->send_to_nation((char *)&news, nation_2);
                }
            }
            nation = person->nation;
            if (person->club->nation != nation) {
                news_manager->send_to_nation((char *)&news, nation);
            }
        }
    }
}

// fn_0056a560 exact
char *Dispute::write_dispute_news(NewsObject *news, s32 full, CompText *comp_text)
{
    char *result;
    char *result_2;
    char *result_3;
    char *name_key;
    Club *second_index;
    Club *first_index;
    char *common_index;
    Club *second_index_2;
    Club *first_index_2;
    if (full != 0) {
        s32 person_id = news->get_value(0);
        first_index_2 = (Club *)news->get_value(1);
        second_index_2 = (Club *)news->get_value(2);
        common_index = (char *)news->get_value(3);
        s32 club_id = news->get_value(4);
        news->get_value(5);
        s32 cause = news->get_value(6);
        news->get_value(7);
        news->get_value(8);
        s32 outcome = news->get_value(9);
        {
            char text[400];
            format_name_by_indexes(first_index_2, second_index_2, common_index, text, 400, 1, person_id);
            switch (outcome) {
            default:
                format_text(text_buffer, dispute_news_text_1, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[club_id].short_name, text);
                break;
            case 3:
                format_text(text_buffer, dispute_news_text_2, 100, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                break;
            case 1:
                format_text(text_buffer, dispute_news_text_3, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, 100, clubs[club_id].short_name, text);
                break;
            case 0:
                switch (cause) {
                default:
                    format_text(text_buffer, dispute_news_text_4, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                case 3:
                    format_text(text_buffer, dispute_news_text_5, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                case 2:
                    format_text(text_buffer, dispute_news_text_6, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                case 1:
                    format_text(text_buffer, dispute_news_text_7, clubs[club_id].short_name_gender, clubs[club_id].short_name_gender, text, clubs[club_id].short_name);
                    break;
                }
                break;
            }
            comp_text->set_text(text_buffer);
            result_3 = (char *)matches_person_identity(&persons[person_id], first_index_2, second_index_2, common_index, 0);
            if (result_3 != 0) {
                result_3 = comp_text->add_replacement(text, 2010, (s32)&persons[person_id]);
            }
        }
        if (club_id > -1) {
            if (club_id < club_count - 1) {
                return comp_text->add_replacement(clubs[club_id].name, 2005, (s32)&clubs[club_id]);
            }
        }
        return result_3;
    }
    s32 person_id_short = news->get_value(0);
    first_index = (Club *)news->get_value(1);
    second_index = (Club *)news->get_value(2);
    name_key = (char *)news->get_value(3);
    s32 club_id_short = news->get_value(4);
    news->get_value(5);
    news->get_value(6);
    news->get_value(6);
    s32 outcome_short = news->get_value(9);
    {
        char arguments[400];
        format_name_by_indexes(first_index, second_index, name_key, arguments, 400, 5, person_id_short);
        switch (outcome_short) {
        default:
            format_text(text_buffer, dispute_news_text_8, clubs[club_id_short].short_name_gender, clubs[club_id_short].short_name_gender, arguments, clubs[club_id_short].short_name);
            break;
        case 3:
            format_text(text_buffer, dispute_news_text_9, clubs[club_id_short].short_name_gender, clubs[club_id_short].short_name_gender, arguments, clubs[club_id_short].short_name);
            break;
        case 1:
            format_text(text_buffer, dispute_news_text_10, clubs[club_id_short].short_name_gender, clubs[club_id_short].short_name_gender, arguments, clubs[club_id_short].short_name);
            break;
        case 0:
            format_text(text_buffer, dispute_news_text_11, arguments);
            break;
        }
        comp_text->set_text(text_buffer);
        result_2 = (char *)matches_person_identity(&persons[person_id_short], first_index, second_index, name_key, 0);
        if (result_2 != 0) {
            result_2 = comp_text->add_replacement(arguments, 2010, (s32)&persons[person_id_short]);
        }
    }
    if (club_id_short > -1) {
        if (club_id_short < club_count - 1) {
            result = comp_text->add_replacement(clubs[club_id_short].name, 2005, (s32)&clubs[club_id_short]);
            return result;
        }
        return (char *)(club_count - 1);
    }
    return result_2;
}

// fn_0056aa30 exact
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(s32); };  // fn_0049ee70
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct EnglishAutoglassTrophyObject : CupObject {  // fn_0056aa30_0056acc0
    EnglishAutoglassTrophyObject(s16, s32);
    virtual ~EnglishAutoglassTrophyObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0056b4b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk_2();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0056bc50
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0056ade0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_0056bee0
    virtual void write_outcome_news_eng_auto_cup();  // fn_0056b2b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants_2();  // fn_0056c010
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0056c240
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0056b700
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

EnglishAutoglassTrophyObject::EnglishAutoglassTrophyObject(s16 year, s32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = -1;
    self->stage_count = 2;
    self->field_43 = 1;
    self->field_1c = -1;
    self->field_20 = -1;
    self->entrant_clubs = 0;
    self->discipline_rules_id = 9;
    self->substitutes_named = 5;
    self->substitutes_allowed = 3;
    if (((Cup *)self)->load_from_disk(1) == 0) {
        s32 stage_total = self->stage_count;
        if (stage_total > 0) {
            self->stages = allocate(stage_total * 4);
        } else {
            self->stages = 0;
        }
        self->field_51 = 15;
        self->is_draw_complete = 0;
        if (((EngAutoCup *)self)->select_cup_entrants() == 0) {
            REPORT_ERROR(eng_auto_cup_source, 82);
        } else {
            if (((EngAutoCup *)self)->init_team_slots() == 0) {
                REPORT_ERROR(eng_auto_cup_source, 89);
            } else {
                self->prize_fund = 0x61a80;
                self->rounds = (CompStats *)((V3c_0 *)self)->call(-1, (s32)self + 60, (s32)self + 58, 0);
                CompStats *new_statistics = (CompStats *)new CompetitionStatsObject((s32)self);
                self->statistics = new_statistics;
                if (new_statistics == 0) {
                    REPORT_ERROR(eng_auto_cup_source, 104);
                } else {
                    ((EngAutoCup *)self)->create_first_round();
                    s32 old_entrants = self->entrant_clubs;
                    if (old_entrants != 0) {
                        free_memory(old_entrants);
                        self->entrant_clubs = 0;
                    }
                    if (((Cup *)self)->map_fixture_tree() == 0) {
                        REPORT_ERROR(eng_auto_cup_source, 120);
                    } else {
                        ((EngAutoCup *)self)->rank_entrants();
                    }
                }
            }
        }
    }
}

// fn_0056aca0 exact
EngAutoCup *EngAutoCup::delete_this(u32 flags)
{
    EngAutoCup *self = this;
    self->destroy_asia_club_champ();
    if ((u8)flags & 1u) {
        delete_object((u32)self);
    }
    return self;
}

// fn_0056acc0 exact
struct A1 {
    void *prev;
    void *handler;
    s32 state;
};
struct V0_0 {  virtual void call(u32); };
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct AsiaClubChampBase : CupBase {  // fn_0056acc0
    virtual ~AsiaClubChampBase();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_0056b4b0
    virtual void has_finished_all_stages();  // fn_0048ce10
    virtual void is_stage_complete();  // fn_00521e00
    virtual void update_on_date();  // fn_0051f890
    virtual void load_from_disk();  // fn_0051fc00
    virtual void save_to_disk();  // fn_005210f0
    virtual void return_zero_one_arg();  // fn_0048ceb0
    virtual void ignore_value();  // fn_0048cea0
    virtual void advance_stage();  // fn_0056bc50
    virtual void return_zero();  // fn_0048ce70
    virtual void finish_season();  // fn_00595160
    virtual void ignore_value_2();  // fn_00583470
    virtual void format_finish_description();  // fn_0048cab0
    virtual void get_round_schedule();  // fn_0056ade0
    virtual void send_cup_progress_news();  // fn_00519690
    virtual void award_club_outcome();  // fn_0056bee0
    virtual void write_outcome_news_eng_auto_cup();  // fn_0056b2b0
    virtual void format_club_group_label();  // fn_0048dfa0
    virtual void return_two();  // fn_0048e180
    virtual void get_match_leg_numbers();  // fn_005221f0
    virtual void collect_entered_clubs();  // fn_0048e1c0
    virtual void rank_entrants();  // fn_0056c010
    virtual void is_round_flag_clear();  // fn_0048e360
    virtual void always_true_b();  // fn_005bb550
    virtual void set_club_status();  // fn_0056c240
    virtual void ignore_value_27();  // fn_00583470_27
    virtual void get_slot28_value();  // fn_004011c0
    virtual void get_slot29_value();  // fn_004011d0
    virtual void return_zero_ger_regional();  // fn_005dce00
    virtual void set_substitute_limits();  // fn_0048f2d0
    virtual void has_entrant();  // fn_00522910
    virtual void report_stage_club();  // fn_00522c50
    virtual void return_zero_ger_regional_34();  // fn_005dce00_34
    virtual void set_up_rules();  // fn_0056b700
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
    u32 block_pointer = ((AsiaClubCupLayout *)self)->field_a7;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    block_pointer = ((AsiaClubCupLayout *)self)->field_a3;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
    if (((AsiaClubCupLayout *)self)->round_ties != 0) {
        for (i = 0; i < ((AsiaClubCupLayout *)self)->field_3c; i++) {
            elem = ((u32 *)((AsiaClubCupLayout *)self)->round_ties)[i];
            if (elem != 0) {
                free_memory(elem);
            }
        }
        free_memory(((AsiaClubCupLayout *)self)->round_ties);
    }
    for (i = 0; i <= ((AsiaClubCupLayout *)self)->field_30; i++) {
        elem = ((u32 *)((AsiaClubCupLayout *)self)->stages)[i];
        if (elem != 0) {
            u32 vt = *(u32 *)elem;
            ((V0_0 *)elem)->call(1);
        }
    }
    u32 arr = ((AsiaClubCupLayout *)self)->stages;
    if (arr != 0) {
        free_memory(arr);
        ((AsiaClubCupLayout *)self)->stages = 0;
    }
    edi_v = (char *)((AsiaClubCupLayout *)self)->field_8;
    if (edi_v != 0) {
        ((T *)edi_v)->destroy_competition_stats();
        delete_object((s32)edi_v);
    }
    block_pointer = ((AsiaClubCupLayout *)self)->field_b2;
    if (block_pointer != 0) {
        free_memory(block_pointer);
    }
}

// fn_0056ade0 exact
CupRound *EngAutoCup::get_round_schedule(s8 stage, s32 round_count, s32 extra_days, s32 extra_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1 || stage == 0) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 5;
        *(s16 *)extra_days = stage != -1 ? 1054 : 1053;
        CupRound *rounds = (CupRound *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(eng_auto_cup_source, 202);
            return 0;
        }
        set_round_day((s32)rounds, 0, 7, 10, 0, 5, this->year);
        set_round_dates_with_time((s32)rounds, 0, 10, 11, 0, 1, 2, this->year, 0);
        rounds->round_name_id = 10;
        rounds->fixture_round_number = 0;
        rounds->draw_rule_flags = 0;
        rounds->first_match_rule_flags = 131;
        rounds->fixture_priority = 4;
        rounds->team_count = 24;
        rounds->tie_count = 12;
        rounds->new_entrant_count = 24;
        rounds->match_rule_flags = 0;
        rounds->first_new_entrant = 0;
        rounds->max_replays = 0;
        rounds->legs_per_tie = 1;
        rounds->replay_delay_days = 0;
        rounds->match_prize_money = 0;
        rounds->winner_prize_money = 0;
        rounds->loser_prize_money = 0;
        set_round_day((s32)rounds, 1, 11, 11, 0, 2, this->year);
        set_round_dates_with_time((s32)rounds, 1, 14, 0, 1, 1, 2, this->year, 0);
        rounds[1].round_name_id = 20;
        rounds[1].fixture_round_number = 1;
        rounds[1].draw_rule_flags = 0;
        rounds[1].first_match_rule_flags = 131;
        rounds[1].match_rule_flags = 0;
        rounds[1].fixture_priority = 4;
        rounds[1].team_count = 16;
        rounds[1].tie_count = 8;
        rounds[1].new_entrant_count = 4;
        rounds[1].first_new_entrant = 24;
        rounds[1].max_replays = 0;
        rounds[1].legs_per_tie = 1;
        rounds[1].replay_delay_days = 0;
        rounds[1].match_prize_money = 0;
        rounds[1].winner_prize_money = 0;
        rounds[1].loser_prize_money = 0;
        set_round_day((s32)rounds, 2, 15, 0, 1, 2, this->year);
        set_round_dates_with_time((s32)rounds, 2, 4, 1, 1, 1, 2, this->year, 0);
        rounds[2].round_name_id = 120;
        rounds[2].fixture_round_number = 2;
        rounds[2].draw_rule_flags = 0;
        rounds[2].first_match_rule_flags = 131;
        rounds[2].match_rule_flags = 0;
        rounds[2].fixture_priority = 4;
        rounds[2].team_count = 8;
        rounds[2].tie_count = 4;
        rounds[2].new_entrant_count = 0;
        rounds[2].first_new_entrant = 0;
        rounds[2].max_replays = 0;
        rounds[2].legs_per_tie = 1;
        rounds[2].replay_delay_days = 0;
        rounds[2].match_prize_money = 0;
        rounds[2].winner_prize_money = 0;
        rounds[2].loser_prize_money = 0;
        set_round_day((s32)rounds, 3, 5, 1, 1, 2, this->year);
        set_round_dates_with_time((s32)rounds, 3, 18, 1, 1, 1, 2, this->year, 0);
        rounds[3].round_name_id = 130;
        rounds[3].fixture_round_number = 3;
        rounds[3].draw_rule_flags = 0;
        rounds[3].first_match_rule_flags = 131;
        rounds[3].match_rule_flags = 0;
        rounds[3].fixture_priority = 4;
        rounds[3].team_count = 4;
        rounds[3].tie_count = 2;
        rounds[3].new_entrant_count = 0;
        rounds[3].first_new_entrant = 0;
        rounds[3].max_replays = 0;
        rounds[3].legs_per_tie = 1;
        rounds[3].replay_delay_days = 0;
        rounds[3].match_prize_money = 0;
        rounds[3].winner_prize_money = 0;
        rounds[3].loser_prize_money = 0;
        set_round_day((s32)rounds, 4, 19, 1, 1, 2, this->year);
        set_round_dates_with_time((s32)rounds, 4, 4, 2, 1, 1, 2, this->year, 0);
        rounds[4].round_name_id = 150;
        rounds[4].fixture_round_number = 4;
        rounds[4].draw_rule_flags = 0;
        rounds[4].first_match_rule_flags = 0;
        rounds[4].match_rule_flags = 131;
        rounds[4].fixture_priority = 6;
        rounds[4].team_count = 2;
        rounds[4].tie_count = 1;
        rounds[4].new_entrant_count = 0;
        rounds[4].first_new_entrant = 0;
        rounds[4].max_replays = 0;
        rounds[4].legs_per_tie = 2;
        rounds[4].replay_delay_days = 7;
        rounds[4].match_prize_money = 0;
        rounds[4].winner_prize_money = 0;
        rounds[4].loser_prize_money = 0;
        return rounds;
    }
    if (stage == 1) {
        if (extra_out != 0) {
            *(s32 *)extra_out = 0;
        }
        *(s16 *)round_count = 1;
        *(s16 *)extra_days = 0;
        CupRound *replay_rounds = (CupRound *)allocate(104);
        if (replay_rounds == 0) {
            REPORT_ERROR(eng_auto_cup_source, 317);
            return 0;
        }
        set_round_day((s32)replay_rounds, 0, 12, 2, 1, 3, this->year);
        set_round_dates_with_time((s32)replay_rounds, 0, 20, 3, 1, 6, 1, this->year, 4);
        replay_rounds->round_name_id = 150;
        replay_rounds->fixture_round_number = 0;
        replay_rounds->draw_rule_flags = 0;
        replay_rounds->first_match_rule_flags = 131;
        replay_rounds->fixture_priority = 6;
        replay_rounds->team_count = 2;
        replay_rounds->tie_count = 1;
        replay_rounds->new_entrant_count = 2;
        replay_rounds->match_rule_flags = 0;
        replay_rounds->first_new_entrant = 0;
        replay_rounds->max_replays = 0;
        replay_rounds->legs_per_tie = 1;
        replay_rounds->replay_delay_days = 0;
        replay_rounds->match_prize_money = 0;
        replay_rounds->winner_prize_money = -1;
        replay_rounds->loser_prize_money = 0;
        return replay_rounds;
    }
    return 0;
}

// fn_0056b2b0 exact
void ArgSecond::write_outcome_news_eng_auto_cup(Club *club, s32 round, s32 stage, s32 leg, Fixture *opponent, s32 score, s32 venue, s32 match_info, s32 is_alternate, CompText *text_out)
{
    if (is_alternate != 0) {
        format_cup_result_news(club, opponent, match_info, round, score, text_out);
        return;
    }
    if (((s8)stage == -1 || (s8)stage == 0) && (s8)round == 1) {
        format_text(text_buffer, outcome_news_eng_auto_cup_text_1, clubs[(s32)club].short_name_gender, clubs[(s32)club].short_name_gender, this->competition->short_name_gender, this->competition->short_name_gender, clubs[(s32)club].short_name, this->competition->short_name);
        text_out->set_text(text_buffer);
        text_out->add_replacement(clubs[(s32)club].short_name, 2005, (s32)&clubs[(s32)club]);
        text_out->add_replacement(this->competition->short_name, 2000, (s32)this->competition);
        return;
    }
    format_league_fate_news((s32)club, round, stage, leg, (s32)opponent, score, 0, match_info, 0, text_out);
}

// fn_0056b3c0 exact
u32 EngAutoCup::init_team_slots()
{
    char file_type[256];
    char file_name[256];
    s16 next_index;
    this->team_count = 28;
    EntrantList *slots = (EntrantList *)allocate(168);
    this->team_slots = slots;
    if (slots == 0) {
        split_path(eng_auto_cup_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 415);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return -1;
    }
    s16 index = 0;
    if (this->team_count > 0) {
        do {
            s32 slot_offset = index * 6;
            next_index = index + 1;
            *(s32 *)(slot_offset + (s32)this->team_slots) = ((s32 *)this->entrants)[index + 28];
            *(s8 *)((s32)this->team_slots + slot_offset + 4) = 0;
            *(s8 *)((s32)this->team_slots + slot_offset + 5) = 0;
            index = next_index;
        } while (next_index < this->team_count);
    }
    return 1;
}

// fn_0056b4b0 exact
struct T {
    s32 init_team_slots();  // fn_0056b3c0
};
struct V0_0 {  virtual void call(s32); };
SLOT(35, V8c_1, s32, ());
SLOT(37, V94_2, s32, ());
SLOT(23, V5c_3, void, ());

void EngAutoCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *statistics;
    EntrantList *team_slots = this->team_slots;
    this->field_4c = 0;
    if (team_slots != 0) {
        free_memory((s32)team_slots);
        this->team_slots = 0;
    }
    s32 old_rounds = this->round_table;
    if (old_rounds != 0) {
        free_memory(old_rounds);
        this->round_table = 0;
    }
    CupEntrant *entrants = this->entrants;
    if (entrants != 0) {
        free_memory((s32)entrants);
        this->entrants = 0;
    }
    if (this->rounds != 0) {
        for (s32 group = 0; group < this->field_3c; group++) {
            s32 round = ((s32 *)this->rounds)[group];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[group] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    for (s32 index = 0; index <= this->current_stage; index++) {
        s32 stage = ((s32 *)this->stages)[index];
        if (stage != 0) {
            ((V0_0 *)stage)->call(1);
        }
    }
    statistics = this->statistics;
    this->current_stage = -1;
    if (statistics != 0) {
        statistics->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    if (select_cup_entrants() == 0) {
        REPORT_ERROR(eng_auto_cup_source, 494);
        return;
    }
    this->field_b1 = 0;
    if (((T *)this)->init_team_slots() < 0) {
        REPORT_ERROR(eng_auto_cup_source, 504);
        return;
    }
    if (((V8c_1 *)this)->call() < 0) {
        REPORT_ERROR(eng_auto_cup_source, 511);
        return;
    }
    if (((V94_2 *)this)->call() < 0) {
        REPORT_ERROR(eng_auto_cup_source, 518);
        return;
    }
    create_first_round();
    CupEntrant *entrants_2 = this->entrants;
    if (entrants_2 != 0) {
        free_memory((s32)entrants_2);
        this->entrants = 0;
    }
    ((V5c_3 *)this)->call();
}

// fn_0056b700 exact
SLOT(15, V3c_0, u32, (u32, void *, void *, u32));

u32 EngAutoCup::set_up_rules()
{
    u8 *self = (u8 *)this;
    u32 table = *(u32 *)self;
    *(u32 *)(self + 40) = 0x61a80;
    u32 result = ((V3c_0 *)self)->call(0xffffffffu, (void *)(self + 60), (void *)(self + 58), 0);
    *(u32 *)(self + 163) = result;
    return 1;
}

// fn_0056b730 plays
namespace here {
    void shuffle_top_clubs(s32, s16, s16);  // fn_004afbd0
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 EngAutoCup::select_cup_entrants()
{
    Club *club[30];
    char unused[256];
    char unused_2[256];
    s8 count;
    Club *clubs_2;
    Competition *division;
    Nation *nation;
    Club *clubs_3;
    Club *holder;
    Competition *division_2;
    Club *clubs_4;
    Competition *division_3;
    Competition *last_division;
    Competition *last_division_2;
    Competition *division_4;
    Club *clubs_5;
    Competition *division_5;
    this->entrant_count = 56;
    s32 count_2 = 0;
    CupEntrant *allocate_2 = (CupEntrant *)allocate(224);
    this->entrants = allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(eng_auto_cup_source, 588);
        return 0;
    }
    clubs_5 = clubs;
    for (s16 i = 0; i < club_count; i = i + 1, clubs_5 = clubs_5 + 1) {
        division_5 = clubs_5->division;
        if (division_5 != 0) {
            s32 division_id = division_5->id;
            if (division_id == ENGLISH_SECOND_DIVISION || division_id == ENGLISH_THIRD_DIVISION) {
                count_2++;
                ((s32 *)this->entrants)[count_2 - 1] = (s32)clubs_5;
            }
        }
        if (count_2 == this->entrant_count) {
            break;
        }
    }
    holder = clubs;
    for (s16 j = 0; j < club_count; j = j + 1, holder = holder + 1) {
        division_4 = holder->division;
        if (division_4 != 0) {
            last_division_2 = holder->last_division;
            if (last_division_2 != 0) {
                if (division_4->id == ENGLISH_CONFERENCE && last_division_2->id == ENGLISH_THIRD_DIVISION) {
                    count_2++;
                    ((s32 *)this->entrants)[count_2 - 1] = (s32)holder;
                    break;
                }
            }
        }
        if (count_2 == this->entrant_count) {
            break;
        }
    }
    if ((s8)(this->competition->nation->league_selected & 4) != 0) {
        s32 target_position = 6;
        if (count_2 < this->entrant_count) {
            do {
                clubs_4 = clubs;
                for (s16 k = 0; k < club_count; k = k + 1, clubs_4 = clubs_4 + 1) {
                    if (count_2 >= this->entrant_count) {
                        break;
                    }
                    last_division = clubs_4->last_division;
                    if (last_division != 0) {
                        s32 conference_id = ENGLISH_CONFERENCE;
                        if (last_division->id == conference_id) {
                            division_3 = clubs_4->division;
                            if (division_3 != 0 && division_3->id == conference_id && ((s8)target_position == 6 && clubs_4->last_position <= (s8)target_position || clubs_4->last_position == (s8)target_position) && clubs_4 != 0 && clubs_4 != holder) {
                                count_2++;
                                ((s32 *)this->entrants)[count_2 - 1] = (s32)clubs_4;
                            }
                        }
                    }
                }
                target_position = (u8)(target_position + 1);
            } while (count_2 < this->entrant_count);
        }
    } else {
        clubs_3 = clubs;
        s16 count_3 = 0;
        if (club_count > 0) {
            count = 0;
            do {
                division_2 = clubs_3->division;
                if (division_2 != 0) {
                    if (division_2->id == ENGLISH_CONFERENCE && holder != clubs_3) {
                        club[count++] = clubs_3;
                        if (count == 30) {
                            break;
                        }
                    }
                }
                count_3++;
                clubs_3++;
            } while (count_3 < club_count);
        } else {
            count = 0;
        }
        if (count < this->entrant_count - count_2) {
            clubs_2 = clubs;
            s32 pool_size = club_count - nation_count * 2;
            for (s16 m = 0; m < pool_size; m++) {
                nation = clubs_2->nation;
                if (nation != 0 && nation->id == ENGLAND) {
                    division = clubs_2->division;
                    if (division == 0 || division->id != A_LOWER_DIVISION) {
                        club[count++] = clubs_2;
                        if (count == 30) {
                            break;
                        }
                    }
                }
                clubs_2++;
            }
        }
        here::shuffle_top_clubs((u32)club, count, (s16)(*(s16 *)&this->entrant_count - count_2));
        s16 count_4 = 0;
        if (count_2 < this->entrant_count) {
            do {
                count_2++;
                ((s32 *)this->entrants)[count_2 - 1] = (s32)club[count_4++];
            } while (count_2 < this->entrant_count);
        }
    }
    s32 entrant_count = this->entrant_count;
    if (count_2 != entrant_count) {
        return 0;
    }
    here::sort_array((s32)this->entrants, entrant_count, 4, (u32)compare_clubs_by_latitude);
    here::sort_array((s32)this->entrants, this->entrant_count / 2, 4, (u32)compare_club_reputation_ascending_nulls);
    here::sort_array((s32)this->entrants + this->entrant_count / 2 * 4, this->entrant_count / 2, 4, (u32)compare_club_reputation_ascending_nulls);
    return 1;
}

// fn_0056bab0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, s32, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
void before() {}

Cup *EngAutoCup::create_first_round()
{
    u8 frame[4];
    s32 round_count;
    s32 start_round;
    Cup *result;
    CupEntrant *entrants = (CupEntrant *)allocate(this->team_count * 4);
    if (entrants == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_auto_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 745);
            result = (Cup *)show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    } else {
        s32 count = 0;
        if (this->team_count > 0) {
            do {
                count++;
                ((s32 *)entrants)[count - 1] = ((s32 *)this->entrants)[count - 1];
            } while (count < this->team_count);
        }
        s32 round_dates = ((V3c_0 *)this)->call(0, (u32)&round_count, (u32)&start_round, 0);
        *(s32 *)this->stages = (s32)new CupStageObject((s32)this, this->team_count, (s32)entrants, round_count, (s32)this->competition, round_dates, this->year, 0, 1, start_round, this->field_51, 0, 0, 0, 0);
        free_memory((s32)entrants);
        free_memory(round_dates);
        result = (Cup *)*(s32 *)this->stages;
        if (result == 0) {
            {
                char file_name_2[256];
                char file_type_2[256];
                split_path(eng_auto_cup_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 768);
                result = (Cup *)show_message(error_title, message_text, 0);
                left_button_down = 0;
            }
            return result;
        } else {
            this->current_stage = 0;
            return result;
        }
    }
    return result;
}

// fn_0056bc50 exact
void EngAutoCup::advance_stage()
{
    char unused[256];
    char unused_2[256];
    s32 current_stage = this->current_stage;
    if (current_stage >= this->field_2c - 1) {
        REPORT_ERROR(eng_auto_cup_source, 788);
        return;
    }
    s32 current_stage_2 = current_stage + 1;
    this->current_stage = current_stage_2;
    switch (current_stage_2) {
    case 1:
        create_final();
        break;
    }
}

// fn_0056bce0 exact
struct CupStageObject { u8 body[0xb2]; CupStageObject(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };  // fn_00522e00
SLOT(15, V3c_0, s32, (s32, s32, s32, s32));
namespace here {
    s32 free_memory(s32) throw();  // fn_009452ca
}

u32 EngAutoCup::create_final()
{
    u8 frame__4[4];
    u8 frame__0[4];
    s32 *finalists;
    s32 result;
    s32 result_2;
    finalists = (s32 *)allocate(8);
    if (finalists == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(eng_auto_cup_source, (char *)finalists, (char *)finalists, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 823);
            result_2 = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result_2;
    }
    for (s32 i = 0; i < this->team_count; i++) {
        if (*(s8 *)((s32)this->team_slots + i * 6 + 5) == 1) {
            *finalists = *(s32 *)((s32)this->team_slots + i * 6);
            break;
        }
    }
    for (s32 j = 0; j < this->team_count; j++) {
        if (*(s8 *)((s32)((Cup *)*(s32 *)this->stages)->entrants + j * 6 + 5) == 1) {
            finalists[1] = *(s32 *)((s32)((Cup *)*(s32 *)this->stages)->entrants + j * 6);
            break;
        }
    }
    s32 final_rounds = ((V3c_0 *)this)->call(1, (u32)&frame__0, (u32)&frame__4, 0);
    *(s32 *)(this->stages + 4) = (s32)new CupStageObject((s32)this, 2, (s32)finalists, *(s32 *)&frame__0, (s32)this->competition, final_rounds, this->year, 1, 1, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
    here::free_memory(final_rounds);
    if (*(s32 *)(this->stages + 4) == 0) {
        {
            char file_name_2[256];
            char file_type_2[256];
            split_path(eng_auto_cup_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 858);
            result = show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return result;
    }
    ((Cup *)*(s32 *)(this->stages + 4))->draw_round(0);
    return here::free_memory((s32)finalists);
}

// fn_0056bee0 exact
namespace here {
    s32 interpolate_percentage(s8, s8, s16, s16);  // fn_004bf850
}

s32 EngAutoCup::award_club_outcome(Club *club, s8 stage, s8 event, s32 param_a, Fixture *match_info, MatchReportSide *param_b)
{
    if (event <= 0) {
        if (stage == -1 || stage == 2) {
            staff_records->record_monthly_award(club, this->competition, match_info->stage_name_id, match_info->round_name_id, here::interpolate_percentage(1, 80, match_info->round_index, 5));
            return 0;
        }
        if (stage == 0) {
            staff_records->add_club_achievement(club, this->competition, match_info->stage_name_id, *(s16 *)(this->round_table + match_info->round_index * 104 + 111), here::interpolate_percentage(1, 80, match_info->round_index, 5));
            return 0;
        }
        if (stage == 1) {
            staff_records->add_club_achievement(club, this->competition, 0, 150, 90);
            return 0;
        }
    } else {
        if (event == 1) {
            if (stage == 1) {
                staff_records->record_cup_win(club, (MatchFixture *)match_info, param_b);
                return 0;
            }
            if (stage == 2) {
                staff_records->record_cup_runner_up(club, (MatchFixture *)match_info, param_b);
            }
        }
    }
    return 0;
}

// fn_0056c010 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void EngAutoCup::rank_entrants()
{
    char unused[512];
    EngAutoCup *self = this;
    s32 next_placing;
    s16 index;
    Club *winner;
    if (self->statistics == 0) {
        REPORT_ERROR(eng_auto_cup_source, 955);
        return;
    }
    s32 clubs_list = allocate(self->team_count * 8);
    if (clubs_list == 0) {
        REPORT_ERROR(eng_auto_cup_source, 963);
        return;
    }
    s16 count = 0;
    if (self->team_count > 0) {
        do {
            s32 entry_offset = count * 6;
            ((s32 *)clubs_list)[count] = *(s32 *)(entry_offset + (s32)self->team_slots);
            *(s32 *)(clubs_list + self->team_count * 4 + count++ * 4) = *(s32 *)((s32)((Cup *)*(s32 *)self->stages)->entrants + entry_offset);
        } while (count < self->team_count);
    }
    here::sort_array(clubs_list, self->team_count, 4, (u32)compare_club_reputation_nulls_last);
    here::sort_array(clubs_list + self->team_count * 4, self->team_count, 4, (u32)compare_club_reputation_nulls_last);
    winner = (Club *)*(s32 *)clubs_list;
    if (winner->reputation > ((Club *)((s32 *)clubs_list)[self->team_count])->reputation) {
        self->statistics->add_club_result(winner, 1);
        self->statistics->add_club_result((Club *)((s32 *)clubs_list)[self->team_count], 2);
    } else {
        self->statistics->add_club_result(winner, 2);
        self->statistics->add_club_result((Club *)((s32 *)clubs_list)[self->team_count], 1);
    }
    s8 pass_index = 0;
    do {
        if (pass_index == 0) {
            index = 1;
        } else {
            index = self->team_count + 1;
        }
        s16 round = self->field_3c - 1;
        s32 kind = 3;
        if (round >= 0) {
            s32 round_2 = round;
            s32 round_offset = round_2 * 104;
            s32 remaining = round_2 + 1;
            do {
                u8 kind_2 = kind;
                s16 team_index = 0;
                if (*(s16 *)(round_offset + self->round_table + 26) > 0) {
                    do {
                        self->statistics->add_club_result((Club *)((s32 *)clubs_list)[index++], (s8)kind);
                        kind_2 = kind_2 + 2;
                        team_index = team_index + 1;
                        next_placing = kind_2;
                    } while (team_index < *(s16 *)(round_offset + self->round_table + 26));
                    kind = next_placing;
                }
                round_offset = round_offset - 104;
                remaining = remaining - 1;
            } while (remaining != 0);
        }
        pass_index = pass_index + 1;
    } while (pass_index < 2);
    free_memory(clubs_list);
}
