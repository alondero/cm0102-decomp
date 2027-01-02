// wel_cup.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_00923970 exact
u8 Weather::get_pitch_condition(MatchWeather *weather, MatchFixture *match)
{
    Stadium *ground;
    s8 temperature_five;
    s32 capacity;
    s32 roll;
    s8 temperature_four;
    s8 temperature_three;
    s8 temperature_two;
    s8 temperature;
    if (match != 0) {
        ground = match->stadium;
        if (ground != 0 && ground->is_covered == 0) {
            roll = ((u16)match->match_day + (s32)match->record_away_club + (s32)match->record_home_club + match->fixture_type) % 20;
            if (weather->precipitation_kind == 5) {
                temperature = weather->temperature;
                if (temperature >= 1 && temperature < 29) {
                    if (ground->undersoil_heating != 0) {
                        if (ground->capacity <= 0x6b6c) {
                            return 1;
                        }
                        return 2;
                    }
                    if (ground->capacity > 0x445c) {
                        return 1;
                    }
                    return 8;
                }
            }
            if (!(weather->precipitation_kind != 1)) {
                temperature_two = weather->temperature;
                if (!(temperature_two < weather->precipitation_kind || temperature_two >= 29)) {
                    if (ground->undersoil_heating == 0) {
                        goto done;
                    }
                    if (ground->capacity > 0x6b6c) {
                        if (roll < 4) {
                            return 2;
                        }
                        return 0;
                    }
                    if (roll < 6) {
                        return 2;
                    }
                    return 0;
                }
            }
            if (weather->precipitation_kind == 2 || weather->precipitation_kind == 3) {
                temperature_three = weather->temperature;
                if (temperature_three >= 1 && temperature_three < 29) {
                    if (ground->undersoil_heating != 0) {
                        if (ground->capacity > 0x6b6c) {
                            if (roll == 0) {
                                return 2;
                            }
                            return 0;
                        }
                        if (roll < 4) {
                            return 2;
                        }
                        return 0;
                    }
                    if (roll < 3) {
                        return 2;
                    }
                    return 0;
                }
            }
            if (weather->precipitation_kind == 4) {
                temperature_four = weather->temperature;
                if (temperature_four >= 1 && temperature_four < 29) {
                    if (ground->undersoil_heating != 0) {
                        if (ground->capacity > 0x6b6c) {
                            if (roll < 3) {
                                return 2;
                            }
                            return 0;
                        }
                        return 2;
                    }
                    if (ground->capacity <= 0x445c) {
                        return 1;
                    }
                    return 2;
                }
            }
            temperature_five = weather->temperature;
            if (temperature_five < 1 && (weather->precipitation_kind == 1 || weather->precipitation_kind == 8)) {
                if (ground->undersoil_heating != 0) {
                    return 2;
                }
                capacity = ground->capacity;
                if (capacity > 0xafc8) {
                    return 2;
                }
                if (capacity > 0x30d4) {
                    return 1;
                }
                return 16;
            }
            if (weather->precipitation_kind == 9) {
                if (ground->undersoil_heating != 0 && ground->capacity > 0x7530) {
                    goto done;
                }
                if (ground->undersoil_heating != 0) {
                    return 1;
                }
                if (ground->capacity > 0x4e20) {
                    return 1;
                }
                return 32;
            }
            if (weather->precipitation_kind == 0 && temperature_five >= 29) {
                if (ground->capacity > 0x88b8) {
                    return 4;
                }
                return 64;
            }
            return 0;
            ;
            if (roll < 3) {
                return 2;
            }
            return 0;
        done:;
            return 2;
        }
    }
    return 0;
}

// fn_00923b60 exact
void Weather::format_pitch_condition(char *out_text, s8 condition)
{
    switch (condition) {
    case 0:
        format_text(out_text, pitch_condition_text_1, empty_text);
        return;
    case 1:
        format_text(out_text, pitch_condition_text_2);
        return;
    case 2:
        format_text(out_text, pitch_condition_text_3);
        return;
    case 4:
        format_text(out_text, format_weather_text_6);
        return;
    case 8:
        format_text(out_text, pitch_condition_text_4);
        return;
    case 16:
        format_text(out_text, pitch_condition_text_5);
        return;
    case 32:
        format_text(out_text, pitch_condition_text_6);
        return;
    case 64:
        format_text(out_text, pitch_condition_text_7, empty_text);
        return;
    default:
        format_text(out_text, pitch_condition_text_1, empty_text);
        return;
    }
}

// fn_00923cc0 exact
struct Words2 {
    u32 at[2];
};

void Weather::send_postponement_news(MatchFixture *match, s8 reason)
{
    char text[8];
    if (match != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(2, 0);
            ((NewsObject *)&message)->set_value(0, match->home_club->id);
            ((NewsObject *)&message)->set_value(1, match->away_club->id);
            ((NewsObject *)&message)->set_value(2, match->competition->id);
            ((NewsObject *)&message)->set_value(3, reason);
            news_manager->send_to_club((char *)&message, match->home_club);
            news_manager->send_to_club((char *)&message, match->away_club);
        }
    }
}

// fn_00923dd0 exact
void Weather::format_postponement_news(NewsObject *message, s32 is_body, CompText *news)
{
    if (is_body == 0) {
        s32 home_index = message->get_value(0);
        s32 away_index = message->get_value(1);
        s32 comp_index = message->get_value(2);
        format_text(text_buffer, postponement_news_text_1, clubs[home_index].short_name_gender, clubs[home_index].short_name_gender, clubs[away_index].short_name_gender, clubs[away_index].short_name_gender, competitions[comp_index].name_gender, competitions[comp_index].name_gender, clubs[home_index].short_name, clubs[away_index].short_name, competitions[comp_index].name);
        news->set_text(text_buffer);
        return;
    }
    s32 home = message->get_value(0);
    s32 away = message->get_value(1);
    s32 comp = message->get_value(2);
    s8 reason = message->get_value(3);
    if ((s8)(reason & 4) != 0) {
        format_text(text_buffer, postponement_news_text_2, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
    } else {
        if ((s8)(reason & 8) != 0) {
            format_text(text_buffer, postponement_news_text_3, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
        } else {
            if (!((s8)(reason & 16) == 0)) {
                format_text(text_buffer, postponement_news_text_4, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
            }
        }
    }
    news->set_text(text_buffer);
    news->add_replacement(clubs[home].name, 2005, (s32)&clubs[home]);
    news->add_replacement(clubs[away].name, 2005, (s32)&clubs[away]);
}

// fn_00924050 exact
struct Words2 {
    u32 at[2];
};

void WelCup::send_postponement_news(Fixture *match, s8 reason)
{
    char text[8];
    if (match != 0) {
        *(Words2 *)text = *(Words2 *)&game_start_date;
        if (date_later((u32)text, (u32)&game_date) == 0) {
            Message message(42, 0);
            ((NewsObject *)&message)->set_value(0, match->home_club->id);
            ((NewsObject *)&message)->set_value(1, match->away_club->id);
            ((NewsObject *)&message)->set_value(2, match->competition->id);
            ((NewsObject *)&message)->set_value(3, reason);
            news_manager->send_to_club((char *)&message, match->home_club);
            news_manager->send_to_club((char *)&message, match->away_club);
        }
    }
}

// fn_00924160 exact
void Weather::format_match_off_news(NewsObject *message, s32 is_body, CompText *news)
{
    if (is_body == 0) {
        s32 home_index = message->get_value(0);
        s32 away_index = message->get_value(1);
        s32 comp_index = message->get_value(2);
        format_text(text_buffer, match_off_news_text_1, clubs[home_index].short_name_gender, clubs[home_index].short_name_gender, clubs[away_index].short_name_gender, clubs[away_index].short_name_gender, competitions[comp_index].name_gender, competitions[comp_index].name_gender, clubs[home_index].short_name, clubs[away_index].short_name, competitions[comp_index].name);
        news->set_text(text_buffer);
        return;
    }
    s32 home = message->get_value(0);
    s32 away = message->get_value(1);
    s32 comp = message->get_value(2);
    s8 reason = message->get_value(3);
    if ((s8)(reason & 16) != 0) {
        format_text(text_buffer, match_off_news_text_2, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
    } else if ((s8)(reason & 4) != 0) {
        format_text(text_buffer, match_off_news_text_3, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
    } else if ((s8)(reason & 8) != 0) {
        format_text(text_buffer, match_off_news_text_4, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
    } else {
        format_text(text_buffer, match_off_news_text_5, competitions[comp].name_gender, competitions[comp].name_gender, clubs[home].name_gender, clubs[home].name_gender, clubs[away].name_gender, clubs[away].name_gender, competitions[comp].name, clubs[home].name, clubs[away].name);
    }
    news->set_text(text_buffer);
    news->add_replacement(clubs[home].name, 2005, (s32)&clubs[home]);
    news->add_replacement(clubs[away].name, 2005, (s32)&clubs[away]);
}

// fn_00924420 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CompetitionStatsObject { u8 body[0x5ce]; CompetitionStatsObject(u32); };  // fn_0049ee70
SLOT(15, V3c_0, u32, (u32, u32, u32, u32));
struct CupObject { virtual ~CupObject(); CupObject(); };  // fn_00518640_00518690
#pragma pack(push, 1)
struct WelshCupObject : CupObject {  // fn_00924420_00924610
    WelshCupObject(u16, u32);
    virtual ~WelshCupObject();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00924c50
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
    virtual void get_round_schedule();  // fn_009246e0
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
    virtual void set_up_rules();  // fn_00924e00
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree_2();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)

WelshCupObject::WelshCupObject(u16 year, u32 competition)
    : CupObject()
{
    CupCompetition *self = (CupCompetition *)this;
    self->season_year = year;
    self->competition = competition;
    self->current_round = 0;
    self->group_index = -1;
    self->current_stage = 0xffffffffu;
    self->stage_count = 0;
    self->participant_kind = 1;
    self->discipline_rules_id = 0x28;
    self->is_draw_complete = 0;
    if (((Cup *)self)->load_from_disk(1) != 0) {
        return;
    }
    if (((WelCup *)self)->setup_entrants() == 0) {
        {
            char file_name[256];
            char file_type[256];
            split_path(wel_cup_source, 0, 0, file_name, file_type);
            print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x46);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    self->prize_fund = 0xc350;
    self->rounds = (CompStats *)((V3c_0 *)self)->call(0xffffffffu, (u32)self + 0x3c, (u32)self + 0x3a, 0);
    if (((Cup *)self)->map_fixture_tree() == 0) {
        {
            char file_name_1[256];
            char file_type_2[256];
            split_path(wel_cup_source, 0, 0, file_name_1, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_1, file_type_2, 0x54);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
        return;
    }
    CompStats *value = (CompStats *)new CompetitionStatsObject((u32)self);
    self->statistics = value;
    if (value == 0) {
        {
            char file_name_3[256];
            char file_type_4[256];
            split_path(wel_cup_source, 0, 0, file_name_3, file_type_4);
            print_to_text(message_text, error_format, version_text(), file_name_3, file_type_4, 0x5b);
            show_message(error_title, message_text, 0);
            left_button_down = 0;
        }
    } else {
        ((Cup *)self)->rank_teams();
    }
}

// fn_009245f0 exact
WelCup *WelCup::delete_this(u8 flags)
{
    WelCup *self = this;
    self->free_uefa_cup();
    if (flags & 1) {
        delete_object((s32)self);
    }
    return self;
}

// fn_00924610 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
struct CupBase { virtual ~CupBase(); };  // fn_00518690
#pragma pack(push, 1)
struct fn_00924610 : CupBase {
    virtual ~fn_00924610();
    virtual void apply_match_result();  // fn_0051a150
    virtual void start_new_season();  // fn_00924c50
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
    virtual void get_round_schedule();  // fn_009246e0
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
    virtual void set_up_rules();  // fn_00924e00
    virtual void pick_lower_club();  // fn_00522360
    virtual void map_fixture_tree();  // fn_00518790
    virtual void decide_match_winner();  // fn_0051c020
    virtual void decide_two_leg_winner();  // fn_0051f2f0
};
#pragma pack(pop)
struct T {
    void destroy_competition_stats();  // fn_0049f450
};

fn_00924610::~fn_00924610()
{
    void *self = (void *)this;
    char *pointer;
    pointer = (char *)((Cup *)self)->entrants;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_table;
    if (pointer != 0u) {
        free_memory((s32)pointer);
    }
    pointer = (char *)((Cup *)self)->round_ties;
    if (pointer != 0u) {
        for (s32 index = 0u; index < ((Cup *)self)->round_count; ++index) {
            pointer = (char *)((Cup *)self)->round_ties;
            pointer = (char *)((u32 *)pointer)[index];
            if (pointer != 0u) {
                free_memory((s32)pointer);
            }
        }
        free_memory((u32)((Cup *)self)->round_ties);
    }
    pointer = (char *)((Cup *)self)->statistics;
    if (pointer != 0u) {
        ((T *)pointer)->destroy_competition_stats();
        delete_object((s32)pointer);
    }
}

// fn_009246e0 exact
CupRound *WelCup::get_round_schedule(s8 stage, s32 count_out, s32 extra_out, s32 flag_out)
{
    char unused[256];
    char unused_2[256];
    if (stage == -1) {
        if (flag_out != 0) {
            *(s32 *)flag_out = 0;
        }
        *(s16 *)count_out = 5;
        *(s16 *)extra_out = 0;
        CupRound *rounds = (CupRound *)allocate(520);
        if (rounds == 0) {
            REPORT_ERROR(wel_cup_source, 159);
        } else {
            set_round_day((s32)rounds, 0, 19, 9, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 0, 18, 10, 0, 5, 1, this->year, 0);
            rounds->round_name_id = 30;
            rounds->fixture_round_number = 0;
            rounds->draw_rule_flags = 0;
            rounds->first_match_rule_flags = 3;
            rounds->fixture_priority = 4;
            rounds->team_count = 32;
            rounds->tie_count = 16;
            rounds->new_entrant_count = 32;
            rounds->match_rule_flags = 0;
            rounds->first_new_entrant = 0;
            rounds->max_replays = 0;
            rounds->legs_per_tie = 1;
            rounds->replay_delay_days = 3;
            rounds->match_prize_money = 0;
            rounds->winner_prize_money = -1;
            rounds->loser_prize_money = 0;
            set_round_day((s32)rounds, 1, 19, 10, 0, 6, this->year);
            set_round_dates_with_time((s32)rounds, 1, 10, 1, 1, 5, 1, this->year, 0);
            rounds[1].round_name_id = 40;
            rounds[1].fixture_round_number = 1;
            rounds[1].draw_rule_flags = 0;
            rounds[1].first_match_rule_flags = 3;
            rounds[1].fixture_priority = 4;
            rounds[1].team_count = 16;
            rounds[1].tie_count = 8;
            rounds[1].new_entrant_count = 0;
            rounds[1].match_rule_flags = 0;
            rounds[1].first_new_entrant = 0;
            rounds[1].max_replays = 0;
            rounds[1].legs_per_tie = 1;
            rounds[1].replay_delay_days = 8;
            rounds[1].match_prize_money = 0;
            rounds[1].winner_prize_money = -1;
            rounds[1].loser_prize_money = 0;
            set_round_day((s32)rounds, 2, 11, 1, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 2, 10, 2, 1, 5, 1, this->year, 0);
            rounds[2].round_name_id = 120;
            rounds[2].fixture_round_number = 2;
            rounds[2].draw_rule_flags = 0;
            rounds[2].first_match_rule_flags = 3;
            rounds[2].match_rule_flags = 3;
            rounds[2].fixture_priority = 4;
            rounds[2].team_count = 8;
            rounds[2].tie_count = 4;
            rounds[2].new_entrant_count = 0;
            rounds[2].first_new_entrant = 0;
            rounds[2].max_replays = 0;
            rounds[2].legs_per_tie = 1;
            rounds[2].replay_delay_days = 0;
            rounds[2].match_prize_money = 0;
            rounds[2].winner_prize_money = -1;
            rounds[2].loser_prize_money = 0;
            set_round_day((s32)rounds, 3, 11, 2, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 3, 7, 3, 1, 5, 1, this->year, 0);
            rounds[3].round_name_id = 130;
            rounds[3].fixture_round_number = 3;
            rounds[3].draw_rule_flags = 0;
            rounds[3].first_match_rule_flags = 3;
            rounds[3].match_rule_flags = 3;
            rounds[3].fixture_priority = 4;
            rounds[3].team_count = 4;
            rounds[3].tie_count = 2;
            rounds[3].new_entrant_count = 0;
            rounds[3].first_new_entrant = 0;
            rounds[3].max_replays = 0;
            rounds[3].legs_per_tie = 1;
            rounds[3].replay_delay_days = 0;
            rounds[3].match_prize_money = 0;
            rounds[3].winner_prize_money = -1;
            rounds[3].loser_prize_money = 0;
            set_round_day((s32)rounds, 4, 8, 3, 1, 6, this->year);
            set_round_dates_with_time((s32)rounds, 4, 6, 4, 1, 6, 1, this->year, 0);
            rounds[4].first_match_rule_flags = 3;
            rounds[4].round_name_id = 150;
            rounds[4].fixture_round_number = 4;
            rounds[4].draw_rule_flags = 0;
            rounds[4].fixture_priority = 6;
            rounds[4].team_count = 2;
            rounds[4].tie_count = 1;
            rounds[4].new_entrant_count = 0;
            rounds[4].match_rule_flags = 0;
            rounds[4].first_new_entrant = 0;
            rounds[4].max_replays = 0;
            rounds[4].legs_per_tie = 1;
            rounds[4].replay_delay_days = 7;
            rounds[4].match_prize_money = 0;
            rounds[4].winner_prize_money = -1;
            rounds[4].loser_prize_money = 0;
            return rounds;
        }
    }
    return 0;
}

// fn_00924ab0 exact
#pragma pack(push, 1)
struct E6 { s32 a; s8 b; s8 c; };
#pragma pack(pop)

u32 WelCup::setup_entrants()
{
    WelCup *self = this;
    char unused[256];
    char unused_2[256];
    Club *other_club;
    Club *club;
    s32 count = 0;
    self->team_count = 32;
    s32 memory = allocate(192);
    self->entry_records = memory;
    if (memory == 0) {
        REPORT_ERROR(wel_cup_source, 283);
        return -1;
    }
    club = clubs;
    for (s16 i = 0; i < club_count; i++, club += 1) {
        if (club->division != 0 && club->nation != 0 && club->division->id == WELSH_LOWER_DIVISION && club->nation->id == WALES && count < 14) {
            ((E6 *)self->entry_records)[count].a = (s32)club;
            { u8 *at = (u8 *)&self->entry_records; ((E6 *)*(s32 *)at)[count].b = 0; }
            ((E6 *)self->entry_records)[count].c = 0;
            count++;
        }
    }
    other_club = clubs;
    for (s16 j = 0; j < club_count; j++, other_club += 1) {
        if (other_club->division != 0 && other_club->division->id == WELSH_PREMIER_DIVISION && count < self->team_count) {
            ((E6 *)self->entry_records)[count].a = (s32)other_club;
            ((E6 *)self->entry_records)[count].b = 0;
            ((E6 *)self->entry_records)[count].c = 0;
            count++;
        }
    }
    return count == self->team_count;
}

// fn_00924c50 exact
struct T {
    s32 setup_entrants();  // fn_00924ab0
};
SLOT(35, V8c_0, s32, ());
SLOT(37, V94_1, s32, ());
SLOT(23, V5c_2, void, ());

void WelCup::start_new_season()
{
    char unused[256];
    char unused_2[256];
    CompStats *stats;
    s32 old_records = this->entry_records;
    this->field_4c = 0;
    if (old_records != 0) {
        free_memory(old_records);
        this->entry_records = 0;
    }
    s32 old_list = this->field_a3;
    if (old_list != 0) {
        free_memory(old_list);
        this->field_a3 = 0;
    }
    if (this->rounds != 0) {
        for (s32 index = 0; index < this->field_3c; index++) {
            s32 round = ((s32 *)this->rounds)[index];
            if (round != 0) {
                free_memory(round);
                ((s32 *)this->rounds)[index] = 0;
            }
        }
        free_memory(this->rounds);
        this->rounds = 0;
    }
    stats = this->statistics;
    if (stats != 0) {
        stats->close_stats_season(1);
    }
    this->year++;
    this->field_ab = 0;
    this->field_b1 = 0;
    if (((T *)this)->setup_entrants() < 0) {
        REPORT_ERROR(wel_cup_source, 379);
        return;
    }
    if (((V8c_0 *)this)->call() < 0) {
        REPORT_ERROR(wel_cup_source, 386);
        return;
    }
    if (((V94_1 *)this)->call() < 0) {
        REPORT_ERROR(wel_cup_source, 393);
        return;
    }
    ((V5c_2 *)this)->call();
}
