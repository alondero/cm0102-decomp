// comp_util.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_004afa40 exact
u32 CompUtil::clear_comp_text()
{
    u32 *self = (u32 *)this;
    CompScreens *pointer;
    pointer = (CompScreens *)self[0];
    if (pointer) {
        delete_object((s32)pointer);
        self[0] = 0;
    }
    pointer = (CompScreens *)self[1];
    if (pointer) {
        pointer->delete_all_items();
        delete_object((s32)pointer);
        self[1] = 0;
    }
    return 1;
}

// fn_004afa80 exact
s8 get_home_side_choice(Club *club, Preferences *preferences_2)
{
    Person *favourite_staff;
    Person *favourite_staff_2;
    if (preferences_2->disliked_clubs[2] == 0) {
        if (preferences_2->favourite_staff[0]->non_player != 0) {
            if ((s32)club == (s32)preferences_2->favourite_staff[0]) {
                return 1;
            }
            return 2;
        }
    } else if (is_national_team(club) != 0) {
        if (*(s32 *)preferences_2->disliked_clubs[2]->short_name != 0 && *(s32 *)(*(s32 *)preferences_2->disliked_clubs[2]->short_name + 31) == (s32)club->nation) {
            return 1;
        }
        s32 favourite_staff_3 = (s32)preferences_2->favourite_staff[0];
        if (favourite_staff_3 == (s32)club) {
            favourite_staff_3 = (s32)preferences_2->favourite_staff[1];
        }
        if (*(s32 *)preferences_2->disliked_clubs[2]->short_name != 0 && *(s32 *)(*(s32 *)preferences_2->disliked_clubs[2]->short_name + 31) == *(s32 *)(favourite_staff_3 + 83)) {
            return 2;
        }
    } else {
        favourite_staff_2 = preferences_2->favourite_staff[0];
        if ((s32)favourite_staff_2 == (s32)club) {
            favourite_staff = preferences_2->favourite_staff[1];
        } else {
            favourite_staff = favourite_staff_2;
        }
        if ((s32)preferences_2->disliked_clubs[2] == (s32)club->stadium && (s32)preferences_2->disliked_clubs[2] == (s32)favourite_staff->non_player) {
            if ((s32)club == (s32)favourite_staff_2) {
                return 1;
            }
            return 2;
        }
        if ((s32)preferences_2->disliked_clubs[2] == (s32)club->stadium) {
            return 1;
        }
        if ((s32)preferences_2->disliked_clubs[2] == (s32)favourite_staff->non_player) {
            return 2;
        }
        return 3;
    }
    return 3;
}

// fn_004afb40 exact
void shuffle_pointers(char *array, s32 raw_count)
{
    s32 count = (s16)raw_count;
    u32 limit = (u32)(count * 3);
    u16 iteration = 0;
    if ((s32)limit > 0) {
        do {
            u32 first = random_below((u32)count);
            u32 second = random_below((u32)count);
            u32 first_addr = (u32)array + (u32)(s32)(s16)first * 4u;
            u32 second_value = ((u32 *)array)[(u32)(s32)(s16)second];
            u32 first_value = *(u32 *)first_addr;
            ++iteration;
            *(u32 *)first_addr = second_value;
            ((u32 *)array)[(u32)(s32)(s16)second] = first_value;
        } while ((s32)(s16)iteration < (s32)limit);
    }
    limit;
}

// fn_004afba0 exact
s32 compare_by_value_descending(s32 first, s32 second)
{
    if (*(double *)(first + 4) > *(double *)(second + 4)) {
        return -1;
    }
    if (*(double *)(first + 4) < *(double *)(second + 4)) {
        return 1;
    }
    return 0;
}

// fn_004afbd0 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void shuffle_top_clubs(s32 clubs_2, s16 count, s16 pick_count, u32 value, u32 value_2)
{
    char file_type[256];
    char file_name[256];
    if (count >= 0 && count >= pick_count) {
        if (pick_count >= 1) {
            here::sort_array(clubs_2, count, 4, (u32)compare_club_reputation_nulls_last);
            s16 pool_size = pick_count + pick_count * 2;
            if (pool_size > count) {
                pool_size = count;
            }
            if (pool_size > 0) {
                s32 limit = pool_size;
                s32 count_2 = limit;
                do {
                    s16 result = random_below(limit);
                    s16 result_2 = random_below(limit);
                    s32 picked_club = ((s32 *)clubs_2)[result];
                    count_2--;
                    ((s32 *)clubs_2)[result] = ((s32 *)clubs_2)[result_2];
                    ((s32 *)clubs_2)[result_2] = picked_club;
                } while (count_2 != 0);
                return;
            }
        }
    } else {
        split_path(comp_util_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 241);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
    }
}

// fn_004afce0 exact
void add_winner_history(s32 competition, Club *winner, Club *runner_up, Club *third, Club *host)
{
    WinnerHistoryEntry *new_entry;
    s32 count;
    s32 competition_history_count_2;
    char *competition_history_2;
    s32 winner_field_address;
    s32 history_entry;
    competition_history_count_2 = competition_history_count;
    history_entry = 0;
    competition_history_2 = competition_history;
    if (competition_history_count_2 > 0) {
        history_entry = (s32)competition_history_2 + competition_history_count_2 * 26 - 26;
    }
    count = competition_history_count_2 - 1;
    if (count >= 0) {
        winner_field_address = history_entry + 4;
        while (1) {
            if (*(s32 *)winner_field_address == 0) {
                count--;
                winner_field_address -= 26;
                if (count < 0) {
                    break;
                }
            } else {
                if (count < competition_history_count_2 - 1) {
                    new_entry = (WinnerHistoryEntry *)((s32)competition_history_2 + count * 26 + 26);
                    if (new_entry == 0) {
                        break;
                    }
                    goto go_on;
                }
                break;
            }
        }
    }
    if (grow_record_table(20) != 0) {
        new_entry = &((WinnerHistoryEntry *)competition_history)[competition_history_count - 20];
    } else {
        return;
    }
go_on:;
    new_entry->competition = (Competition *)*(s32 *)(competition + 4);
    new_entry->year = game_year;
    new_entry->winner = winner;
    new_entry->runner_up = runner_up;
    new_entry->third_place = third;
    new_entry->host = host;
}

// fn_004afd80 exact
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
    u32 search_sorted_array(s32, s32, s32, s32, s32) throw();  // fn_00946464
}

s32 get_latest_placed_club(s32 competition, s8 place)
{
    u8 left[28];
    char unused[256];
    char unused_2[256];
    MatchMan *entry;
    here::sort_array((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    *(s32 *)&left[4] = competition;
    *(s16 *)&left[8] = -1;
    entry = (MatchMan *)here::search_sorted_array((u32)left, (s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    if (entry != 0) {
        while ((u32)entry > (u32)competition_history) {
            entry = (MatchMan *)((u32)entry - 26);
            if (compare_history_records((u32)left, entry) != 0) {
                entry = (MatchMan *)&entry->rotation_level;
                break;
            }
        }
        if (place == 0) {
            return (s32)entry->second_star_player;
        }
        if (place == 1) {
            return (s32)entry->third_star_player;
        }
        if (place == 2) {
            return (s32)entry->match_engine;
        }
        REPORT_ERROR(comp_util_source, 406);
    }
    return 0;
}

// fn_004afeb0 plays
u32 write_match_to_news(Fixture *match, NewsObject *news, s32 next_index)
{
    s8 first_slot = *(s8 *)next_index;
    s8 index_10 = first_slot + 1;
    news->set_value(first_slot, (s32)match->record_home_club);
    s8 index_11 = first_slot + 2;
    news->set_value(index_10, (s32)match->record_away_club);
    s8 index_12 = first_slot + 3;
    news->set_value(index_11, match->home_result_code);
    s8 index_13 = first_slot + 4;
    news->set_value(index_12, match->away_result_code);
    s8 index_14 = first_slot + 5;
    news->set_value(index_13, (s32)match->fixture_type);
    s8 index_15 = first_slot + 6;
    news->set_value(index_14, (s32)match->source_fixture);
    s8 index_16 = first_slot + 7;
    news->set_value(index_15, match->stage_index);
    s8 index_17 = first_slot + 8;
    news->set_value(index_16, match->stage_name_id);
    s8 index = first_slot + 9;
    news->set_value(index_17, match->round_name_id);
    s8 index_2 = first_slot + 10;
    news->set_value(index, match->home_goals);
    s8 index_3 = first_slot + 11;
    news->set_value(index_2, match->away_goals);
    s8 index_4 = first_slot + 12;
    news->set_value(index_3, match->home_aggregate_goals);
    s8 index_5 = first_slot + 13;
    news->set_value(index_4, match->away_aggregate_goals);
    s8 index_6 = first_slot + 14;
    news->set_value(index_5, match->home_extra_time_goals);
    s8 index_7 = first_slot + 15;
    news->set_value(index_6, match->away_extra_time_goals);
    s8 index_8 = first_slot + 16;
    news->set_value(index_7, (u16)match->match_day);
    s8 index_9 = first_slot + 17;
    news->set_value(index_8, (u16)match->match_year);
    s32 result = news->set_value(index_9, match->match_record_index);
    *(s8 *)next_index = first_slot + 18;
    return result;
}

// fn_004b0010 plays
void read_match_from_news(NewsObject *news, Fixture *match, s32 next_index)
{
    Competition *competition;
    s8 first_value_index = *(s8 *)next_index;
    s8 index_10 = first_value_index + 1;
    match->record_home_club = (Club *)news->get_value(first_value_index);
    s8 index_11 = first_value_index + 2;
    match->record_away_club = (Club *)news->get_value(index_10);
    s8 index_12 = first_value_index + 3;
    match->home_result_code = news->get_value(index_11);
    s8 index_13 = first_value_index + 4;
    match->away_result_code = news->get_value(index_12);
    s8 index_14 = first_value_index + 5;
    match->fixture_type = (MatchFixture *)news->get_value(index_13);
    s8 index_15 = first_value_index + 6;
    match->source_fixture = (MatchFixture *)news->get_value(index_14);
    s8 index_16 = first_value_index + 7;
    match->stage_index = news->get_value(index_15);
    s8 index_17 = first_value_index + 8;
    match->stage_name_id = news->get_value(index_16);
    s8 index = first_value_index + 9;
    match->round_name_id = news->get_value(index_17);
    s8 index_2 = first_value_index + 10;
    match->home_goals = news->get_value(index);
    s8 index_3 = first_value_index + 11;
    match->away_goals = news->get_value(index_2);
    s8 index_4 = first_value_index + 12;
    match->home_aggregate_goals = news->get_value(index_3);
    s8 index_5 = first_value_index + 13;
    match->away_aggregate_goals = news->get_value(index_4);
    s8 index_6 = first_value_index + 14;
    match->home_extra_time_goals = news->get_value(index_5);
    s8 index_7 = first_value_index + 15;
    match->away_extra_time_goals = news->get_value(index_6);
    s8 index_8 = first_value_index + 16;
    match->match_day = news->get_value(index_7);
    s8 index_9 = first_value_index + 17;
    match->match_year = news->get_value(index_8);
    s32 value_19 = news->get_value(index_9);
    s8 end_value_index = first_value_index + 18;
    match->match_record_index = value_19;
    *(s8 *)next_index = end_value_index;
    s32 club_index = (s32)match->record_home_club;
    competition = 0;
    if (club_index != -1) {
        match->home_club = &clubs[club_index];
    } else {
        match->home_club = 0;
    }
    s32 club_index_2 = (s32)match->record_away_club;
    if (club_index_2 != -1) {
        match->away_club = &clubs[club_index_2];
    } else {
        match->away_club = 0;
    }
    s32 stadium_index = (s32)match->fixture_type;
    if (stadium_index != -1) {
        match->stadium = (s32)&stadiums[stadium_index];
    } else {
        match->stadium = 0;
    }
    s32 competition_index = (s32)match->source_fixture;
    if (competition_index != -1) {
        competition = &competitions[competition_index];
    }
    match->competition = competition;
}

// fn_004b01d0 exact
u32 get_stage_group_name_id(s32 value)
{
    if (value < 1000 || value > 0x3fb) {
        if (value >= 0x473 && value <= 0x474) {
            return 0x410;
        }
        if (value >= 0x475 && value <= 0x479) {
            return 0x47a;
        }
        if (value >= 0x3fd && value <= 0x406) {
            return 0x0a;
        }
        if (value >= 0x407 && value <= 0x40b || value == 0x472) {
            return 0x14;
        }
        if (value >= 0x47e && value <= 0x47f) {
            return 0x1e;
        }
        if (value < 0x41f || value > 0x42e) {
            if (value >= 0x40c && value <= 0x40e) {
                return 0x82;
            }
            if (value != 0x413 && value != 0x414 && value != 0x47b && value != 0x3fc) {
                if (value >= 0x43d && value <= 0x444) {
                    return 0x449;
                }
                if (value >= 0x445 && value <= 0x448) {
                    return 0x44a;
                }
                if (value >= 0x44d && value <= 0x450) {
                    return 0x451;
                }
                return 0xffffffffu;
            }
        }
    }
    return 0x41c;
}

// fn_004b02e0 plays
extern "C" s32 abs(s32);
SLOT(38, V98_0, s32, ());
#pragma optimize("p", on)
struct T {
    s32 is_minor_competition(s32);  // fn_007e6f20
};

u8 get_table_clash_type(Club *home_club, Club *away_club)
{
    char *home_record;
    char *away_record;
    League *league;
    CompStats *stats;
    Competition *division;
    division = home_club->division;
    if (division != 0 && division == away_club->division && ((T *)reserve_fixture_manager)->is_minor_competition((s32)division) == 0) {
        league = (League *)*(s32 *)((s32)competition_objects + home_club->division->id * 4);
        if (league != 0) {
            stats = league->stats;
            if (stats != 0) {
                home_record = stats->find_club_record(home_club);
                away_record = league->stats->find_club_record(away_club);
                if (home_record != 0 && away_record != 0 && (s32)league->current_stage == -1 && league->stage_type == 2) {
                    s32 away_rank = *(u8 *)(away_record + 115);
                    s32 home_rank = *(u8 *)(home_record + 115);
                    if (abs(home_rank - away_rank) <= (s16)(s32)((double)league->team_count * 0.25)) {
                        u8 home_games_played = *(u8 *)(home_record + 4);
                        double home_place_117_weight = 0.5;
                        double home_place_116_weight = 0.5;
                        double home_current_place_weight = 1.0;
                        double home_place_114_weight = 1.0;
                        if (home_games_played < 25) {
                            double home_games_real = (double)home_games_played;
                            home_place_117_weight = home_games_real * 0.02;
                            home_current_place_weight = home_games_real * 0.04;
                            home_place_114_weight = 4.0 - home_games_real * 0.12004801920768307;
                            home_place_116_weight = home_place_117_weight;
                        }
                        u8 away_games_played = *(u8 *)(away_record + 4);
                        double away_place_114_weight = 1.0;
                        double away_current_place_weight = 1.0;
                        double home_position = ((((double)*(u8 *)(home_record + 117) * home_place_117_weight + (double)*(u8 *)(home_record + 114) * home_place_114_weight) + (double)home_rank * home_current_place_weight) + (double)*(u8 *)(home_record + 116) * home_place_116_weight) / (((home_place_116_weight + home_place_117_weight) + home_place_114_weight) + home_current_place_weight);
                        double away_place_117_weight = 0.5;
                        double away_place_116_weight = 0.5;
                        if (away_games_played < 25) {
                            double away_games_real = (double)away_games_played;
                            away_place_117_weight = away_games_real * 0.02;
                            away_current_place_weight = away_games_real * 0.04;
                            away_place_114_weight = 4.0 - away_games_real * 0.12004801920768307;
                            away_place_116_weight = away_place_117_weight;
                        }
                        double away_position = ((((double)*(u8 *)(away_record + 117) * away_place_117_weight + (double)*(u8 *)(away_record + 114) * away_place_114_weight) + (double)away_rank * away_current_place_weight) + (double)*(u8 *)(away_record + 116) * away_place_116_weight) / (((away_place_116_weight + away_place_117_weight) + away_place_114_weight) + away_current_place_weight);
                        if (((V98_0 *)league)->call() == 0) {
                            double top_third_limit = (double)league->team_count * 0.3333333333333333;
                            if (home_position < top_third_limit) {
                                if (away_position < top_third_limit && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                    return 1;
                                }
                            }
                        }
                        if (((V98_0 *)league)->call() != 0) {
                            double band_limit = (double)league->team_count * 0.2 + (double)league->top_zone_places;
                            if (home_position <= band_limit) {
                                if (away_position <= band_limit && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                    return 3;
                                }
                            }
                        }
                        if (((V98_0 *)league)->call() != 0) {
                            s8 extra_places = league->second_zone_places;
                            if (extra_places != 0) {
                                double extended_limit = ((double)league->team_count * 0.2 + (double)league->top_zone_places) + (double)extra_places;
                                if (home_position <= extended_limit) {
                                    if (away_position <= extended_limit && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                        return 3;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// fn_004b0700 exact
u32 has_club_league_table(s32 competition_id)
{
    Competition *competition;
    League *league;
    Club *club;
    if (competition_id != SPANISH_LOWER_DIVISION) {
        if (competition_id != FRENCH_CFA) {
            if (competition_id != FRENCH_LOWER_DIVISION) {
                if (competitions[competition_id].nation == 0) {
                    return 0;
                }
                league = (League *)((s32 *)competition_objects)[competition_id];
                if (league != 0) {
                    if (league->stage_type == 2) {
                        if (league->team_count != 0) {
                            LeagueTableEntry *table_entries = league->table_entries;
                            if (table_entries != 0) {
                                club = table_entries->club;
                                competition = league->competition;
                                if (club->division != competition) {
                                    if (club->reserve_division != competition) {
                                        return 0;
                                    }
                                }
                                return 1;
                            }
                        }
                    }
                }
                return 0;
            }
        }
    }
    return 1;
}

// fn_004b0780 exact
s32 compare_by_rating_byte_descending(s32 first, s32 second)
{
    s8 first_rating = 0;
    s32 first_person = *(s32 *)first;
    s32 second_person = *(s32 *)second;
    s8 second_rating = 0;
    if (first_person != 0) {
        first_rating = *(s8 *)(first_person + 95);
    }
    if (second_person != 0) {
        second_rating = *(s8 *)(second_person + 95);
    }
    return second_rating - first_rating;
}

// fn_004b07b0 exact
s32 compare_listed_reputation_descending(s32 first, s32 second)
{
    return *(s16 *)(*(s32 *)second + 128) - *(s16 *)(*(s32 *)first + 128);
}

// fn_004b07d0 exact
s32 compare_club_reputation_nulls_last(s32 first, s32 second)
{
    s32 first_club = *(s32 *)first;
    s32 second_club = *(s32 *)second;
    if (first_club == 0) {
        return second_club != 0;
    }
    if (second_club == 0) {
        return -1;
    }
    return *(s16 *)(second_club + 128) - *(s16 *)(first_club + 128);
}

// fn_004b0810 exact
s32 compare_club_reputation_ascending_nulls(s32 first, s32 second)
{
    s32 first_club = *(s32 *)first;
    s32 second_club = *(s32 *)second;
    if (first_club == 0) {
        return second_club != 0;
    }
    if (second_club == 0) {
        return -1;
    }
    return *(s16 *)(first_club + 128) - *(s16 *)(second_club + 128);
}

// fn_004b0850 exact
s8 get_stage_code_digit(s32 code)
{
    if (code < 1000) {
        return code % 10;
    }
    return 0;
}

// fn_004b0870 exact
u32 strip_stage_code_digit(u32 arg)
{
    s32 remainder = 0;
    s16 low = (s16)arg;
    if (low < 1000) {
        remainder = low % 10;
    }
    return arg - (u32)remainder;
}

// fn_004b0890 plays
/* How a side feels about the last score of a match, 1 (best) to 7, from the goals and from how the two clubs' reputations compare. */
inline s8 level(s8 us, s8 them)
{
    if (us < them - 16 || us - 15 > them) return 6;
    if (us < them - 11) return 2;
    if (us < them - 3) return 3;
    if (us - 5 > them) return 5;
    return us - 11 <= them ? 4 : 7;
}
inline s8 ahead(s8 goals, s8 us, s8 them, s32 far_below, s32 below)
{
    if (goals < 3 && us < them - far_below || goals > 2 && us < them - below) return 6;
    if (goals > 4) return 1;
    if (goals < 2 && us < them - 3 || goals > 2 && us < them) return 2;
    if (goals < 2 && us < them) return 3;
    return 4;
}
inline s8 behind(s8 goals, s8 us, s8 them)
{
    if (goals < 3 && them < us - 7 || goals > 2 && them < us - 2) return 6;
    if (goals < 2 && us - 6 > them || goals > 2 && us - 2 > them) return 7;
    if (goals < 2 && us - 2 > them) return 5;
    return 4;
}

s8 rate_match_result_for_club(Club *club, Fixture *played)
{
    Club *first = played->home_club;
    s8 home = first->reputation / 500;
    s8 away = played->away_club->reputation / 500;
    s8 scored, conceded;
    if ((scored = played->home_aggregate_goals) != -1) {
        conceded = played->away_aggregate_goals;
    } else if ((scored = played->home_extra_time_goals) != -1) {
        conceded = played->away_extra_time_goals;
    } else {
        scored = played->home_goals;
        conceded = played->away_goals;
    }
    s8 goals = scored - conceded;
    if (club == first) {
        if (goals > 0) return ahead(goals, home, away, 8, 2);
        if (goals == 0) return level(home, away);
        return behind(-goals, home, away);
    }
    if (goals < 0) return ahead(-goals, away, home, 13, 7);
    if (goals == 0) return level(away, home);
    return behind(goals, away, home);
}

// fn_004b0b80 plays
struct T {

};
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)
namespace here {
    u8 get_stage_name_gender(s32, s32);  // fn_004ba8f0
}
void before() {}

s32 format_cup_result_news(Club *club_index, Fixture *match, s8 value, s8 fate, s16 name_id, CompText *text_out)
{
    struct Frame {
        char out[16];
        char out_2[100];
        char out_3[500];
        char out_4[300];
        u8 unused[12];
    } frame;
    u8 text[12];
    char *is_club_free_on_date_2;
    Club *home_club_2;
    char *short_name;
    Club *club;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    Club *club_7;
    Club *club_8;
    Club *club_9;
    Club *club_10;
    Club *club_11;
    Club *club_12;
    Club *club_13;
    Club *club_14;
    Club *club_15;
    Club *club_16;
    Club *club_17;
    Club *club_18;
    Club *club_19;
    Club *club_20;
    Club *club_21;
    Club *club_22;
    Club *club_23;
    Club *club_24;
    Club *club_25;
    Club *club_26;
    Club *club_27;
    Club *club_28;
    Club *club_29;
    Club *club_30;
    Club *club_31;
    Club *club_32;
    Club *club_33;
    Club *club_34;
    Club *club_35;
    Club *club_36;
    Club *club_37;
    Club *club_38;
    Club *club_39;
    Club *club_40;
    Club *club_41;
    Club *club_42;
    Club *club_43;
    Club *club_44;
    Club *club_45;
    Club *club_46;
    Club *club_47;
    Club *club_48;
    Club *club_49;
    Club *club_50;
    Club *club_51;
    Club *club_52;
    Club *club_53;
    Club *club_54;
    Club *club_55;
    Club *club_56;
    Club *club_57;
    Club *club_58;
    Club *club_59;
    Club *club_60;
    Club *club_61;
    Club *club_62;
    Club *club_63;
    Club *club_64;
    Club *club_65;
    Club *club_66;
    Club *club_67;
    Club *club_68;
    Club *club_69;
    Club *club_70;
    Club *club_71;
    Club *club_72;
    Club *club_73;
    Club *club_74;
    Club *club_75;
    Club *club_76;
    Club *club_77;
    Club *club_78;
    Club *club_79;
    Club *club_80;
    Club *club_81;
    Club *club_82;
    Club *club_83;
    Club *club_84;
    Club *club_85;
    Club *club_86;
    Club *club_87;
    Club *club_88;
    Club *club_89;
    Club *club_90;
    Club *club_91;
    Club *club_92;
    Club *club_93;
    Club *club_94;
    Club *club_95;
    Club *club_96;
    Club *club_97;
    Club *club_98;
    Club *club_99;
    Club *club_100;
    Club *club_101;
    Club *club_102;
    Club *club_103;
    Club *club_104;
    Club *club_105;
    Club *club_106;
    Club *club_107;
    Club *club_108;
    Club *club_109;
    Club *club_110;
    Club *club_111;
    Club *club_112;
    Club *club_113;
    Club *club_114;
    Club *club_115;
    Club *club_116;
    Club *club_117;
    Club *club_118;
    Club *club_119;
    Club *club_120;
    Club *club_121;
    Club *club_122;
    Club *club_123;
    Club *club_124;
    Club *club_125;
    Club *club_126;
    Club *club_127;
    Club *club_128;
    Club *club_129;
    Club *club_130;
    Club *club_131;
    Club *club_132;
    Club *club_133;
    Club *club_134;
    Club *club_135;
    Club *club_136;
    Club *club_137;
    Club *club_138;
    Club *club_139;
    Club *club_140;
    Club *club_141;
    Club *club_142;
    Club *club_143;
    Club *club_144;
    Club *club_145;
    Club *club_146;
    Club *club_147;
    Club *club_148;
    Club *club_149;
    Club *club_150;
    Club *club_151;
    s32 out_5;
    s32 short_name_gender_6;
    s32 round_gender_argument;
    s32 round_name_gender;
    Competition *competition_10;
    s32 short_name_gender;
    s32 out_6;
    s32 short_name_4;
    s32 short_name_gender_4;
    s32 final_round_gender;
    s32 short_name_gender_2;
    s32 short_name_2;
    s32 short_name_3;
    s32 short_name_gender_5;
    s8 next_stage_gender;
    s32 short_name_gender_3;
    s8 opponent_result_code;
    s8 club_result_code;
    s8 away_side_result_code;
    s8 goes_on_to_stage;
    s8 arguments;
    s8 arguments_2;
    s32 stadium_field_address;
    s8 home_aggregate_goals_2;
    Stadium *stadium_2;
    Stadium *stadium_3;
    Stadium *stadium_4;
    Stadium *stadium_5;
    Competition *competition_2;
    Stadium *stadium_6;
    Stadium *stadium_7;
    Competition *competition_3;
    Stadium *stadium_8;
    Stadium *stadium_9;
    s8 home_aggregate_goals_3;
    Stadium *stadium_10;
    Competition *competition_4;
    Stadium *stadium_11;
    Stadium *stadium_12;
    Stadium *stadium_13;
    Competition *competition_5;
    Stadium *stadium_14;
    s8 decision_code;
    Stadium *stadium_15;
    Stadium *stadium_16;
    Competition *competition_6;
    Stadium *stadium_17;
    Stadium *stadium_18;
    Stadium *stadium_19;
    Competition *competition_7;
    Stadium *stadium_20;
    Stadium *stadium_21;
    Stadium *stadium_22;
    Competition *competition_8;
    Stadium *stadium_23;
    Stadium *stadium_24;
    Stadium *stadium_25;
    Stadium *stadium_26;
    Competition *competition_9;
    Stadium *stadium_27;
    Stadium *stadium_28;
    s8 home_aggregate_goals_4;
    Stadium *stadium_29;
    Stadium *stadium_30;
    Stadium *stadium_31;
    Stadium *stadium_32;
    Stadium *stadium_33;
    Stadium *stadium_34;
    s8 home_aggregate_goals_5;
    Stadium *stadium_35;
    Stadium *stadium_36;
    Stadium *stadium_37;
    Stadium *stadium_38;
    Stadium *stadium_39;
    Stadium *stadium_40;
    Stadium *stadium_41;
    Stadium *stadium_42;
    Stadium *stadium_43;
    Stadium *stadium_44;
    Stadium *stadium_45;
    Stadium *stadium_46;
    Stadium *stadium_47;
    Stadium *stadium_48;
    Stadium *stadium_49;
    Stadium *stadium_50;
    City *plain_city_record;
    Stadium *stadium_51;
    City *stadium_city_record;
    Stadium *stadium_52;
    s16 sub_stage_name_id;
    s16 stage_name_id;
    s32 round_id;
    s32 stage_code_remainder;
    s16 match_stage_code;
    s32 asia_continent_id;
    Continent *continent_2;
    Nation *nation_2;
    Continent *continent_3;
    Nation *nation_3;
    MatchFixture *competition_id;
    Continent *continent_4;
    Nation *nation_4;
    MatchFixture *oceania_qualifying_section;
    s8 empty_text_2;
    empty_text_2 = *(s8 *)empty_text;
    *(s32 *)text = (s32)&clubs[(s32)club_index];
    frame.out_2[0] = empty_text_2;
    memset((s32 *)&frame.out_2[1], 0, 99);
    club_result_code = match->home_result_code;
    if (club_result_code != 0) {
        decision_code = club_result_code;
    } else {
        decision_code = match->away_result_code;
    }
    if (club_index == match->record_home_club) {
        home_club_2 = match->away_club;
        opponent_result_code = match->away_result_code;
        arguments = match->home_aggregate_goals;
        if (arguments != -1) {
            arguments_2 = match->away_aggregate_goals;
        } else {
            arguments = match->home_extra_time_goals;
            if (arguments != -1) {
                arguments_2 = match->away_extra_time_goals;
            } else {
                arguments = match->home_goals;
                arguments_2 = match->away_goals;
            }
        }
    } else {
        home_club_2 = match->home_club;
        away_side_result_code = match->away_result_code;
        arguments_2 = match->home_aggregate_goals;
        if (arguments_2 != -1) {
            arguments = match->away_aggregate_goals;
            opponent_result_code = club_result_code;
            club_result_code = away_side_result_code;
        } else {
            arguments_2 = match->home_extra_time_goals;
            if (arguments_2 != -1) {
                arguments = match->away_extra_time_goals;
                opponent_result_code = club_result_code;
                club_result_code = away_side_result_code;
            } else {
                arguments = match->away_goals;
                arguments_2 = match->home_goals;
                opponent_result_code = club_result_code;
                club_result_code = away_side_result_code;
            }
        }
    }
    format_text(frame.out, scoreline_format, arguments, arguments_2);
    if (fate != 2 && fate != 4 && fate != -1) {
        goes_on_to_stage = 1;
    } else {
        goes_on_to_stage = 0;
    }
    match_stage_code = match->round_name_id;
    stage_code_remainder = 0;
    if (match_stage_code < 1000) {
        stage_code_remainder = match_stage_code % 10;
    }
    competition_id = match->source_fixture;
    round_id = (u16)match_stage_code - stage_code_remainder;
    oceania_qualifying_section = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    *(s32 *)&text[8] = round_id;
    if (competition_id == oceania_qualifying_section) {
        nation_4 = match->home_club->nation;
        asia_continent_id = OCEANIA;
        if (nation_4 != 0) {
            continent_4 = nation_4->continent;
            if (continent_4 != 0) {
                if (continent_4->id != asia_continent_id) {
                    format_competition_stage_title(&competitions[FIFA_WORLD_CUP], 0, 160, 1, frame.out_3, 500);
                    round_name_gender = here::get_stage_name_gender(160, 0);
                    goto go_on_2;
                }
            }
        }
    } else if (competition_id == WORLD_CUP_ASIAN_QUALIFYING_SECTION) {
        asia_continent_id = ASIA;
        nation_3 = match->home_club->nation;
        if (nation_3 != 0) {
            continent_3 = nation_3->continent;
            if (continent_3 != 0 && continent_3->id != asia_continent_id) {
                format_competition_stage_title(&competitions[FIFA_WORLD_CUP], 0, 160, 1, frame.out_3, 500);
                round_name_gender = here::get_stage_name_gender(160, 0);
                goto go_on_2;
            }
        }
    } else {
        goto otherwise;
    }
    nation_2 = match->away_club->nation;
    if (nation_2 != 0) {
        continent_2 = nation_2->continent;
        if (!(continent_2 == 0 || continent_2->id == asia_continent_id)) {
            format_competition_stage_title(&competitions[FIFA_WORLD_CUP], 0, 160, 1, frame.out_3, 500);
            round_name_gender = here::get_stage_name_gender(160, 0);
            goto go_on_2;
        }
    }
    otherwise:;
    format_competition_stage_title(match->competition, match->stage_name_id, round_id, 1, frame.out_3, 500);
    stage_name_id = match->round_name_id;
    sub_stage_name_id = match->stage_name_id;
    competition_10 = match->competition;
    if (stage_name_id != 0) {
        round_name_gender = here::get_stage_name_gender(stage_name_id, 0);
    } else if (sub_stage_name_id != 0) {
        round_name_gender = here::get_stage_name_gender(sub_stage_name_id, 0);
    } else if (competition_10 != 0) {
        round_name_gender = *(u8 *)&competition_10->name_gender;
    } else {
        round_name_gender = 1;
    }
    go_on_2:;
    if (match->stadium != 0) {
        if (get_current_language() != 0 && get_current_language() != 1) {
            stadium_52 = (Stadium *)match->stadium;
            stadium_city_record = stadium_52->city;
            if (stadium_city_record != 0) {
                print_to_text(frame.out_4, two_text_format_3, (s32)stadium_52->name, (s32)stadium_city_record->name);
            } else {
                strcpy(frame.out_4, ((Stadium *)match->stadium)->name);
            }
        } else {
            stadium_51 = (Stadium *)match->stadium;
            plain_city_record = stadium_51->city;
            if (plain_city_record != 0) {
                print_to_text(frame.out_4, paired_text_format, (s32)stadium_51->name, (s32)plain_city_record->name);
            } else {
                strcpy(frame.out_4, ((Stadium *)match->stadium)->name);
            }
        }
    }
    if (name_id > 0) {
        format_stage_name(frame.out_2, 100, name_id, 0);
        next_stage_gender = here::get_stage_name_gender(name_id, 0);
        if (club_result_code >= 0 && opponent_result_code >= 0) {
            if (decision_code == 6) {
                if (goes_on_to_stage != 0) {
                    club_151 = (Club *)*(s32 *)text;
                    short_name = club_151->short_name;
                    format_text(text_buffer, cup_result_news_text_1, club_151->short_name_gender, club_151->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                club_71 = (Club *)*(s32 *)text;
                short_name = club_71->short_name;
                format_text(text_buffer, cup_result_news_text_32, club_71->short_name_gender, club_71->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                goto go_on_9;
            }
            if (decision_code == 8) {
                if (goes_on_to_stage != 0) {
                    club_150 = (Club *)*(s32 *)text;
                    short_name = club_150->short_name;
                    format_text(text_buffer, cup_result_news_text_2, club_150->short_name_gender, club_150->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                club_67 = (Club *)*(s32 *)text;
                short_name = club_67->short_name;
                format_text(text_buffer, cup_result_news_text_35, club_67->short_name_gender, club_67->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                goto go_on_9;
            }
            if (decision_code == 3) {
                if (goes_on_to_stage != 0) {
                    stadium_50 = (Stadium *)match->stadium;
                    if (stadium_50 != 0) {
                        club_149 = (Club *)*(s32 *)text;
                        short_name = club_149->short_name;
                        format_text(text_buffer, cup_result_news_text_3, club_149->short_name_gender, club_149->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_50->name_gender, stadium_50->name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_148 = (Club *)*(s32 *)text;
                    short_name = club_148->short_name;
                    format_text(text_buffer, cup_result_news_text_4, club_148->short_name_gender, club_148->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                stadium_49 = (Stadium *)match->stadium;
                if (stadium_49 != 0) {
                    club_147 = (Club *)*(s32 *)text;
                    short_name = club_147->short_name;
                    format_text(text_buffer, lost_cup_format_9, club_147->short_name_gender, club_147->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_49->name_gender, stadium_49->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                } else {
                    club_146 = (Club *)*(s32 *)text;
                    short_name = club_146->short_name;
                    format_text(text_buffer, lost_cup_format_8, club_146->short_name_gender, club_146->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                }
            } else {
                if (decision_code == 4) {
                    if (goes_on_to_stage != 0) {
                        stadium_48 = (Stadium *)match->stadium;
                        if (stadium_48 != 0) {
                            club_134 = (Club *)*(s32 *)text;
                            short_name = club_134->short_name;
                            format_text(text_buffer, cup_result_news_text_5, club_134->short_name_gender, club_134->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_48->name_gender, stadium_48->name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_133 = (Club *)*(s32 *)text;
                        short_name = club_133->short_name;
                        format_text(text_buffer, cup_result_news_text_6, club_133->short_name_gender, club_133->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    stadium_47 = (Stadium *)match->stadium;
                    if (stadium_47 != 0) {
                        club_132 = (Club *)*(s32 *)text;
                        short_name = club_132->short_name;
                        format_text(text_buffer, cup_result_news_text_7, club_132->short_name_gender, club_132->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_47->name_gender, stadium_47->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_61 = (Club *)*(s32 *)text;
                    short_name = club_61->short_name;
                    format_text(text_buffer, cup_result_news_text_40, club_61->short_name_gender, club_61->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                if (decision_code == 5) {
                    if (goes_on_to_stage != 0) {
                        stadium_46 = (Stadium *)match->stadium;
                        if (stadium_46 != 0) {
                            club_131 = (Club *)*(s32 *)text;
                            short_name = club_131->short_name;
                            format_text(text_buffer, cup_result_news_text_8, club_131->short_name_gender, club_131->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_46->name_gender, stadium_46->name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_130 = (Club *)*(s32 *)text;
                        short_name = club_130->short_name;
                        format_text(text_buffer, cup_result_news_text_9, club_130->short_name_gender, club_130->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    stadium_45 = (Stadium *)match->stadium;
                    if (stadium_45 != 0) {
                        club_129 = (Club *)*(s32 *)text;
                        short_name = club_129->short_name;
                        format_text(text_buffer, cup_result_news_text_10, club_129->short_name_gender, club_129->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_45->name_gender, stadium_45->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_57 = (Club *)*(s32 *)text;
                    short_name = club_57->short_name;
                    format_text(text_buffer, cup_result_news_text_43, club_57->short_name_gender, club_57->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                if (decision_code == 7) {
                    if (goes_on_to_stage != 0) {
                        stadium_44 = (Stadium *)match->stadium;
                        if (stadium_44 != 0) {
                            club_128 = (Club *)*(s32 *)text;
                            short_name = club_128->short_name;
                            format_text(text_buffer, cup_result_news_text_11, club_128->short_name_gender, club_128->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_44->name_gender, stadium_44->name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_127 = (Club *)*(s32 *)text;
                        short_name = club_127->short_name;
                        format_text(text_buffer, cup_result_news_text_12, club_127->short_name_gender, club_127->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    stadium_12 = (Stadium *)match->stadium;
                    if (stadium_12 != 0) {
                        club_54 = (Club *)*(s32 *)text;
                        short_name = club_54->short_name;
                        format_text(text_buffer, cup_result_news_text_113, club_54->short_name_gender, club_54->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_12->name_gender, stadium_12->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_99 = (Club *)*(s32 *)text;
                    short_name = club_99->short_name;
                    format_text(text_buffer, cup_result_news_text_112, club_99->short_name_gender, club_99->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                if (value == 6) {
                    if (goes_on_to_stage != 0) {
                        if (match->home_aggregate_goals != -1) {
                            club_126 = (Club *)*(s32 *)text;
                            short_name = club_126->short_name;
                            format_text(text_buffer, cup_result_news_text_13, club_126->short_name_gender, club_126->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_43 = (Stadium *)match->stadium;
                        if (stadium_43 != 0) {
                            club_125 = (Club *)*(s32 *)text;
                            short_name = club_125->short_name;
                            format_text(text_buffer, cup_result_news_text_14, club_125->short_name_gender, club_125->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_43->name_gender, stadium_43->name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_124 = (Club *)*(s32 *)text;
                        short_name = club_124->short_name;
                        format_text(text_buffer, cup_result_news_text_15, club_124->short_name_gender, club_124->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (match->home_aggregate_goals != -1) {
                        club_145 = (Club *)*(s32 *)text;
                        short_name = club_145->short_name;
                        format_text(text_buffer, cup_result_news_text_16, club_145->short_name_gender, club_145->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                    } else {
                        stadium_42 = (Stadium *)match->stadium;
                        if (stadium_42 != 0) {
                            club_138 = (Club *)*(s32 *)text;
                            short_name = club_138->short_name;
                            format_text(text_buffer, cup_result_news_text_17, club_138->short_name_gender, club_138->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_42->name_gender, stadium_42->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                        } else {
                            club_144 = (Club *)*(s32 *)text;
                            short_name = club_144->short_name;
                            format_text(text_buffer, cup_result_news_text_18, club_144->short_name_gender, club_144->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        }
                    }
                } else {
                    if (value == 2) {
                        if (match->home_aggregate_goals != -1) {
                            club_123 = (Club *)*(s32 *)text;
                            short_name = club_123->short_name;
                            format_text(text_buffer, cup_result_news_text_19, club_123->short_name_gender, club_123->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_41 = (Stadium *)match->stadium;
                        if (stadium_41 != 0) {
                            club_122 = (Club *)*(s32 *)text;
                            short_name = club_122->short_name;
                            format_text(text_buffer, cup_result_news_text_20, club_122->short_name_gender, club_122->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_41->name_gender, stadium_41->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_121 = (Club *)*(s32 *)text;
                        short_name = club_121->short_name;
                        format_text(text_buffer, cup_result_news_text_21, club_121->short_name_gender, club_121->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 3) {
                        if (match->home_aggregate_goals != -1) {
                            club_120 = (Club *)*(s32 *)text;
                            short_name = club_120->short_name;
                            format_text(text_buffer, cup_result_news_text_22, club_120->short_name_gender, club_120->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        if (match->stadium == 0) {
                            club_119 = (Club *)*(s32 *)text;
                            short_name = club_119->short_name;
                            format_text(text_buffer, cup_result_news_text_23, club_119->short_name_gender, club_119->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        goto otherwise_12;
                    }
                    if (value == 5) {
                        if (match->home_aggregate_goals != -1) {
                            club_143 = (Club *)*(s32 *)text;
                            short_name = club_143->short_name;
                            format_text(text_buffer, cup_result_news_text_24, club_143->short_name_gender, club_143->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        } else {
                            stadium_40 = (Stadium *)match->stadium;
                            if (stadium_40 != 0) {
                                club_137 = (Club *)*(s32 *)text;
                                short_name = club_137->short_name;
                                format_text(text_buffer, lost_cup_format_7, club_137->short_name_gender, club_137->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_40->name_gender, stadium_40->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                            } else {
                                club_142 = (Club *)*(s32 *)text;
                                short_name = club_142->short_name;
                                format_text(text_buffer, lost_cup_format_6, club_142->short_name_gender, club_142->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                            }
                        }
                    } else if (value == 7) {
                        if (match->home_aggregate_goals == -1) {
                            stadium_39 = (Stadium *)match->stadium;
                            if (stadium_39 != 0) {
                                club_136 = (Club *)*(s32 *)text;
                                short_name = club_136->short_name;
                                format_text(text_buffer, lost_cup_format_5, club_136->short_name_gender, club_136->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_39->name_gender, stadium_39->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                                format_text(frame.out, scoreline_format, arguments_2, arguments);
                                goto go_on_9;
                            }
                        }
                        club_141 = (Club *)*(s32 *)text;
                        short_name = club_141->short_name;
                        format_text(text_buffer, lost_cup_format_4, club_141->short_name_gender, club_141->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                    } else {
                        if (goes_on_to_stage != 0) {
                            if (match->home_aggregate_goals != -1) {
                                club_118 = (Club *)*(s32 *)text;
                                short_name = club_118->short_name;
                                format_text(text_buffer, cup_result_news_text_25, club_118->short_name_gender, club_118->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                                goto go_on_9;
                            }
                            stadium_38 = (Stadium *)match->stadium;
                            if (stadium_38 != 0) {
                                club_117 = (Club *)*(s32 *)text;
                                short_name = club_117->short_name;
                                format_text(text_buffer, cup_result_news_text_26, club_117->short_name_gender, club_117->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_38->name_gender, stadium_38->name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_116 = (Club *)*(s32 *)text;
                            short_name = club_116->short_name;
                            format_text(text_buffer, cup_result_news_text_27, club_116->short_name_gender, club_116->short_name_gender, next_stage_gender, next_stage_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        if (match->home_aggregate_goals != -1) {
                            club_140 = (Club *)*(s32 *)text;
                            short_name = club_140->short_name;
                            format_text(text_buffer, lost_cup_format_3, club_140->short_name_gender, club_140->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        } else {
                            stadium_37 = (Stadium *)match->stadium;
                            if (stadium_37 != 0) {
                                club_135 = (Club *)*(s32 *)text;
                                short_name = club_135->short_name;
                                format_text(text_buffer, lost_cup_format_2, club_135->short_name_gender, club_135->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_37->name_gender, stadium_37->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                            } else {
                                club_139 = (Club *)*(s32 *)text;
                                short_name = club_139->short_name;
                                format_text(text_buffer, lost_cup_format, club_139->short_name_gender, club_139->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                            }
                        }
                    }
                }
            }
            format_text(frame.out, scoreline_format, arguments_2, arguments);
            goto go_on_9;
        }
        if (goes_on_to_stage != 0) {
            club_6 = (Club *)*(s32 *)text;
            short_name_3 = (s32)home_club_2->short_name;
            short_name_gender_5 = home_club_2->short_name_gender;
            short_name = club_6->short_name;
            short_name_gender_3 = club_6->short_name_gender;
            if (club_result_code < opponent_result_code) {
                format_text(text_buffer, cup_result_news_text_28, short_name_gender_3, short_name_gender_3, next_stage_gender, next_stage_gender, short_name_gender_5, short_name_gender_5, short_name, frame.out_2, short_name_3);
                goto go_on_9;
            }
            format_text(text_buffer, cup_result_news_text_29, short_name_gender_3, short_name_gender_3, next_stage_gender, next_stage_gender, short_name_gender_5, short_name_gender_5, short_name, frame.out_2, short_name_3);
            goto go_on_9;
        }
        club_2 = (Club *)*(s32 *)text;
        round_gender_argument = (s8)round_name_gender;
        short_name_gender_6 = home_club_2->short_name_gender;
        short_name = club_2->short_name;
        short_name_gender = club_2->short_name_gender;
        out_5 = (u32)frame.out_3;
        out_6 = (u32)frame.out_3;
        if (club_result_code > opponent_result_code) {
            format_text(text_buffer, cup_result_news_text_115, short_name_gender, short_name_gender, round_gender_argument, round_gender_argument, short_name_gender_6, short_name_gender_6, short_name, out_6, (s32)home_club_2->short_name);
            goto go_on_9;
        }
        goto otherwise_14;
    }
    if (name_id == -2) {
        if (decision_code == 6) {
            stadium_25 = (Stadium *)match->stadium;
            if (goes_on_to_stage != 0) {
                if (stadium_25 != 0) {
                    club_115 = (Club *)*(s32 *)text;
                    short_name = club_115->short_name;
                    format_text(text_buffer, cup_result_news_text_30, club_115->short_name_gender, club_115->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_25->name_gender, stadium_25->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                    goto go_on_9;
                }
                club_114 = (Club *)*(s32 *)text;
                short_name = club_114->short_name;
                format_text(text_buffer, cup_result_news_text_31, club_114->short_name_gender, club_114->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                goto go_on_9;
            }
            if (stadium_25 == 0) {
                club_113 = (Club *)*(s32 *)text;
                short_name = club_113->short_name;
                format_text(text_buffer, cup_result_news_text_32, club_113->short_name_gender, club_113->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                goto go_on_9;
            }
        } else {
            if (decision_code == 8) {
                stadium_24 = (Stadium *)match->stadium;
                if (goes_on_to_stage != 0) {
                    if (stadium_24 != 0) {
                        club_112 = (Club *)*(s32 *)text;
                        short_name = club_112->short_name;
                        format_text(text_buffer, cup_result_news_text_33, club_112->short_name_gender, club_112->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_24->name_gender, stadium_24->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_111 = (Club *)*(s32 *)text;
                    short_name = club_111->short_name;
                    format_text(text_buffer, cup_result_news_text_34, club_111->short_name_gender, club_111->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                if (stadium_24 == 0) {
                    club_110 = (Club *)*(s32 *)text;
                    short_name = club_110->short_name;
                    format_text(text_buffer, cup_result_news_text_35, club_110->short_name_gender, club_110->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                club_68 = (Club *)*(s32 *)text;
                short_name = club_68->short_name;
                format_text(text_buffer, cup_result_news_text_111, club_68->short_name_gender, club_68->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_24->name_gender, stadium_24->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                goto go_on_9;
            }
            if (decision_code == 3) {
                stadium_36 = (Stadium *)match->stadium;
                if (goes_on_to_stage != 0) {
                    if (stadium_36 != 0) {
                        club_109 = (Club *)*(s32 *)text;
                        short_name = club_109->short_name;
                        format_text(text_buffer, cup_result_news_text_36, club_109->short_name_gender, club_109->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_36->name_gender, stadium_36->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_108 = (Club *)*(s32 *)text;
                    short_name = club_108->short_name;
                    format_text(text_buffer, cup_result_news_text_37, club_108->short_name_gender, club_108->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                if (stadium_36 != 0) {
                    club_89 = (Club *)*(s32 *)text;
                    short_name = club_89->short_name;
                    format_text(text_buffer, lost_cup_format_9, club_89->short_name_gender, club_89->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_36->name_gender, stadium_36->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                } else {
                    club_85 = (Club *)*(s32 *)text;
                    short_name = club_85->short_name;
                    format_text(text_buffer, lost_cup_format_8, club_85->short_name_gender, club_85->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                }
            } else {
                if (decision_code == 4) {
                    stadium_18 = (Stadium *)match->stadium;
                    if (goes_on_to_stage != 0) {
                        if (stadium_18 != 0) {
                            club_107 = (Club *)*(s32 *)text;
                            short_name = club_107->short_name;
                            format_text(text_buffer, cup_result_news_text_38, club_107->short_name_gender, club_107->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_18->name_gender, stadium_18->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_106 = (Club *)*(s32 *)text;
                        short_name = club_106->short_name;
                        format_text(text_buffer, cup_result_news_text_39, club_106->short_name_gender, club_106->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (stadium_18 == 0) {
                        club_105 = (Club *)*(s32 *)text;
                        short_name = club_105->short_name;
                        format_text(text_buffer, cup_result_news_text_40, club_105->short_name_gender, club_105->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    club_62 = (Club *)*(s32 *)text;
                    short_name = club_62->short_name;
                    format_text(text_buffer, cup_result_news_text_7, club_62->short_name_gender, club_62->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_18->name_gender, stadium_18->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                    goto go_on_9;
                }
                if (decision_code == 5) {
                    stadium_15 = (Stadium *)match->stadium;
                    if (goes_on_to_stage != 0) {
                        if (stadium_15 != 0) {
                            club_104 = (Club *)*(s32 *)text;
                            short_name = club_104->short_name;
                            format_text(text_buffer, cup_result_news_text_41, club_104->short_name_gender, club_104->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_15->name_gender, stadium_15->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_103 = (Club *)*(s32 *)text;
                        short_name = club_103->short_name;
                        format_text(text_buffer, cup_result_news_text_42, club_103->short_name_gender, club_103->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (stadium_15 == 0) {
                        club_102 = (Club *)*(s32 *)text;
                        short_name = club_102->short_name;
                        format_text(text_buffer, cup_result_news_text_43, club_102->short_name_gender, club_102->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    club_58 = (Club *)*(s32 *)text;
                    short_name = club_58->short_name;
                    format_text(text_buffer, cup_result_news_text_10, club_58->short_name_gender, club_58->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_15->name_gender, stadium_15->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                    goto go_on_9;
                }
                if (decision_code == 7) {
                    stadium_12 = (Stadium *)match->stadium;
                    if (goes_on_to_stage != 0) {
                        if (stadium_12 != 0) {
                            club_101 = (Club *)*(s32 *)text;
                            short_name = club_101->short_name;
                            format_text(text_buffer, cup_result_news_text_44, club_101->short_name_gender, club_101->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_12->name_gender, stadium_12->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_100 = (Club *)*(s32 *)text;
                        short_name = club_100->short_name;
                        format_text(text_buffer, cup_result_news_text_45, club_100->short_name_gender, club_100->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (stadium_12 == 0) {
                        club_99 = (Club *)*(s32 *)text;
                        short_name = club_99->short_name;
                        format_text(text_buffer, cup_result_news_text_112, club_99->short_name_gender, club_99->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    club_54 = (Club *)*(s32 *)text;
                    short_name = club_54->short_name;
                    format_text(text_buffer, cup_result_news_text_113, club_54->short_name_gender, club_54->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_12->name_gender, stadium_12->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                    goto go_on_9;
                }
                if (value == 6) {
                    home_aggregate_goals_5 = match->home_aggregate_goals;
                    if (goes_on_to_stage != 0) {
                        if (home_aggregate_goals_5 != -1) {
                            club_98 = (Club *)*(s32 *)text;
                            short_name = club_98->short_name;
                            format_text(text_buffer, cup_result_news_text_46, club_98->short_name_gender, club_98->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_35 = (Stadium *)match->stadium;
                        if (stadium_35 != 0) {
                            club_97 = (Club *)*(s32 *)text;
                            short_name = club_97->short_name;
                            format_text(text_buffer, cup_result_news_text_47, club_97->short_name_gender, club_97->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_35->name_gender, stadium_35->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_96 = (Club *)*(s32 *)text;
                        short_name = club_96->short_name;
                        format_text(text_buffer, cup_result_news_text_48, club_96->short_name_gender, club_96->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (home_aggregate_goals_5 != -1) {
                        club_84 = (Club *)*(s32 *)text;
                        short_name = club_84->short_name;
                        format_text(text_buffer, cup_result_news_text_49, club_84->short_name_gender, club_84->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                    } else {
                        stadium_34 = (Stadium *)match->stadium;
                        if (stadium_34 != 0) {
                            club_88 = (Club *)*(s32 *)text;
                            short_name = club_88->short_name;
                            format_text(text_buffer, cup_result_news_text_50, club_88->short_name_gender, club_88->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_34->name_gender, stadium_34->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                        } else {
                            club_83 = (Club *)*(s32 *)text;
                            short_name = club_83->short_name;
                            format_text(text_buffer, cup_result_news_text_51, club_83->short_name_gender, club_83->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        }
                    }
                } else {
                    if (value == 2) {
                        if (match->home_aggregate_goals != -1) {
                            club_95 = (Club *)*(s32 *)text;
                            short_name = club_95->short_name;
                            format_text(text_buffer, cup_result_news_text_52, club_95->short_name_gender, club_95->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_33 = (Stadium *)match->stadium;
                        if (stadium_33 != 0) {
                            club_94 = (Club *)*(s32 *)text;
                            short_name = club_94->short_name;
                            format_text(text_buffer, cup_result_news_text_53, club_94->short_name_gender, club_94->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_33->name_gender, stadium_33->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_93 = (Club *)*(s32 *)text;
                        short_name = club_93->short_name;
                        format_text(text_buffer, cup_result_news_text_54, club_93->short_name_gender, club_93->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 3) {
                        if (match->home_aggregate_goals != -1) {
                            club_92 = (Club *)*(s32 *)text;
                            short_name = club_92->short_name;
                            format_text(text_buffer, cup_result_news_text_55, club_92->short_name_gender, club_92->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_32 = (Stadium *)match->stadium;
                        if (stadium_32 != 0) {
                            club_91 = (Club *)*(s32 *)text;
                            short_name = club_91->short_name;
                            format_text(text_buffer, cup_result_news_text_56, club_91->short_name_gender, club_91->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_32->name_gender, stadium_32->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_90 = (Club *)*(s32 *)text;
                        short_name = club_90->short_name;
                        format_text(text_buffer, cup_result_news_text_57, club_90->short_name_gender, club_90->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 5) {
                        if (match->home_aggregate_goals == -1) {
                            stadium_31 = (Stadium *)match->stadium;
                            if (stadium_31 != 0) {
                                club_87 = (Club *)*(s32 *)text;
                                short_name = club_87->short_name;
                                format_text(text_buffer, lost_cup_format_7, club_87->short_name_gender, club_87->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_31->name_gender, stadium_31->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                                format_text(frame.out, scoreline_format, arguments_2, arguments);
                                goto go_on_9;
                            }
                        }
                        club_82 = (Club *)*(s32 *)text;
                        short_name = club_82->short_name;
                        format_text(text_buffer, lost_cup_format_6, club_82->short_name_gender, club_82->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                    } else if (value == 7) {
                        if (match->home_aggregate_goals == -1) {
                            stadium_30 = (Stadium *)match->stadium;
                            if (stadium_30 != 0) {
                                club_86 = (Club *)*(s32 *)text;
                                short_name = club_86->short_name;
                                format_text(text_buffer, lost_cup_format_5, club_86->short_name_gender, club_86->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_30->name_gender, stadium_30->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                                format_text(frame.out, scoreline_format, arguments_2, arguments);
                                goto go_on_9;
                            }
                        }
                        club_81 = (Club *)*(s32 *)text;
                        short_name = club_81->short_name;
                        format_text(text_buffer, lost_cup_format_4, club_81->short_name_gender, club_81->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                    } else {
                        home_aggregate_goals_4 = match->home_aggregate_goals;
                        if (goes_on_to_stage != 0) {
                            if (home_aggregate_goals_4 != -1) {
                                club_77 = (Club *)*(s32 *)text;
                                short_name = club_77->short_name;
                                format_text(text_buffer, cup_result_news_text_58, club_77->short_name_gender, club_77->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                                goto go_on_9;
                            }
                            stadium_29 = (Stadium *)match->stadium;
                            if (stadium_29 != 0) {
                                club_76 = (Club *)*(s32 *)text;
                                short_name = club_76->short_name;
                                format_text(text_buffer, cup_result_news_text_59, club_76->short_name_gender, club_76->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_29->name_gender, stadium_29->name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_75 = (Club *)*(s32 *)text;
                            short_name = club_75->short_name;
                            format_text(text_buffer, cup_result_news_text_60, club_75->short_name_gender, club_75->short_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        if (home_aggregate_goals_4 != -1) {
                            club_80 = (Club *)*(s32 *)text;
                            short_name = club_80->short_name;
                            format_text(text_buffer, lost_cup_format_3, club_80->short_name_gender, club_80->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        } else {
                            stadium_28 = (Stadium *)match->stadium;
                            if (stadium_28 != 0) {
                                club_78 = (Club *)*(s32 *)text;
                                short_name = club_78->short_name;
                                format_text(text_buffer, lost_cup_format_2, club_78->short_name_gender, club_78->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_28->name_gender, stadium_28->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                            } else {
                                club_79 = (Club *)*(s32 *)text;
                                short_name = club_79->short_name;
                                format_text(text_buffer, lost_cup_format, club_79->short_name_gender, club_79->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                            }
                        }
                    }
                }
            }
            format_text(frame.out, scoreline_format, arguments_2, arguments);
            goto go_on_9;
        }
    } else {
        if (club_result_code >= 0 && opponent_result_code >= 0) {
            if (decision_code == 6) {
                if (goes_on_to_stage != 0) {
                    if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                        stadium_27 = (Stadium *)match->stadium;
                        if (stadium_27 != 0) {
                            club_43 = (Club *)*(s32 *)text;
                            short_name = club_43->short_name;
                            competition_9 = match->competition;
                            *(s32 *)&text[8] = club_43->short_name_gender;
                            format_text(text_buffer, cup_result_news_text_61, *(s32 *)&text[8], *(s32 *)&text[8], competition_9->name_gender, competition_9->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_27->name_gender, stadium_27->name_gender, short_name, (s32)competition_9->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        } else {
                            club_42 = (Club *)*(s32 *)text;
                            short_name = club_42->short_name;
                            format_text(text_buffer, cup_result_news_text_62, club_42->short_name_gender, club_42->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                        }
                    } else {
                        stadium_26 = (Stadium *)match->stadium;
                        if (stadium_26 != 0) {
                            club_74 = (Club *)*(s32 *)text;
                            short_name = club_74->short_name;
                            format_text(text_buffer, cup_result_news_text_63, club_74->short_name_gender, club_74->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_26->name_gender, stadium_26->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_73 = (Club *)*(s32 *)text;
                        short_name = club_73->short_name;
                        format_text(text_buffer, cup_result_news_text_64, club_73->short_name_gender, club_73->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                } else {
                    stadium_25 = (Stadium *)match->stadium;
                    if (stadium_25 != 0) {
                        club_72 = (Club *)*(s32 *)text;
                        short_name = club_72->short_name;
                        format_text(text_buffer, cup_result_news_text_110, club_72->short_name_gender, club_72->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_25->name_gender, stadium_25->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_71 = (Club *)*(s32 *)text;
                    short_name = club_71->short_name;
                    format_text(text_buffer, cup_result_news_text_32, club_71->short_name_gender, club_71->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
            } else {
                if (decision_code == 8) {
                    stadium_24 = (Stadium *)match->stadium;
                    if (goes_on_to_stage != 0) {
                        if (stadium_24 != 0) {
                            club_70 = (Club *)*(s32 *)text;
                            short_name = club_70->short_name;
                            format_text(text_buffer, cup_result_news_text_65, club_70->short_name_gender, club_70->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_24->name_gender, stadium_24->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_69 = (Club *)*(s32 *)text;
                        short_name = club_69->short_name;
                        format_text(text_buffer, cup_result_news_text_66, club_69->short_name_gender, club_69->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (stadium_24 != 0) {
                        club_68 = (Club *)*(s32 *)text;
                        short_name = club_68->short_name;
                        format_text(text_buffer, cup_result_news_text_111, club_68->short_name_gender, club_68->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_24->name_gender, stadium_24->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_67 = (Club *)*(s32 *)text;
                    short_name = club_67->short_name;
                    format_text(text_buffer, cup_result_news_text_35, club_67->short_name_gender, club_67->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                    goto go_on_9;
                }
                if (decision_code == 3) {
                    if (goes_on_to_stage != 0) {
                        if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                            stadium_23 = (Stadium *)match->stadium;
                            if (stadium_23 != 0) {
                                club_41 = (Club *)*(s32 *)text;
                                short_name = club_41->short_name;
                                competition_8 = match->competition;
                                *(s32 *)&text[8] = club_41->short_name_gender;
                                format_text(text_buffer, cup_result_news_text_67, *(s32 *)&text[8], *(s32 *)&text[8], competition_8->name_gender, competition_8->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_23->name_gender, stadium_23->name_gender, short_name, (s32)competition_8->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            club_40 = (Club *)*(s32 *)text;
                            short_name = club_40->short_name;
                            format_text(text_buffer, cup_result_news_text_68, club_40->short_name_gender, club_40->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                            strcpy(frame.out_3, match->competition->name);
                            goto go_on_9;
                        }
                        stadium_22 = (Stadium *)match->stadium;
                        if (stadium_22 != 0) {
                            club_66 = (Club *)*(s32 *)text;
                            short_name = club_66->short_name;
                            format_text(text_buffer, cup_result_news_text_69, club_66->short_name_gender, club_66->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_22->name_gender, stadium_22->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_65 = (Club *)*(s32 *)text;
                        short_name = club_65->short_name;
                        format_text(text_buffer, cup_result_news_text_70, club_65->short_name_gender, club_65->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    stadium_21 = (Stadium *)match->stadium;
                    if (stadium_21 != 0) {
                        club_19 = (Club *)*(s32 *)text;
                        short_name = club_19->short_name;
                        format_text(text_buffer, lost_cup_format_9, club_19->short_name_gender, club_19->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_21->name_gender, stadium_21->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                    } else {
                        club_13 = (Club *)*(s32 *)text;
                        short_name = club_13->short_name;
                        format_text(text_buffer, lost_cup_format_8, club_13->short_name_gender, club_13->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                    }
                } else {
                    if (decision_code == 4) {
                        if (goes_on_to_stage != 0) {
                            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                stadium_20 = (Stadium *)match->stadium;
                                if (stadium_20 != 0) {
                                    club_39 = (Club *)*(s32 *)text;
                                    short_name = club_39->short_name;
                                    competition_7 = match->competition;
                                    *(s32 *)&text[8] = club_39->short_name_gender;
                                    format_text(text_buffer, cup_result_news_text_71, *(s32 *)&text[8], *(s32 *)&text[8], competition_7->name_gender, competition_7->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_20->name_gender, stadium_20->name_gender, short_name, (s32)competition_7->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_38 = (Club *)*(s32 *)text;
                                short_name = club_38->short_name;
                                format_text(text_buffer, cup_result_news_text_72, club_38->short_name_gender, club_38->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            stadium_19 = (Stadium *)match->stadium;
                            if (stadium_19 != 0) {
                                club_64 = (Club *)*(s32 *)text;
                                short_name = club_64->short_name;
                                format_text(text_buffer, cup_result_news_text_73, club_64->short_name_gender, club_64->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_19->name_gender, stadium_19->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_63 = (Club *)*(s32 *)text;
                            short_name = club_63->short_name;
                            format_text(text_buffer, cup_result_news_text_74, club_63->short_name_gender, club_63->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_18 = (Stadium *)match->stadium;
                        if (stadium_18 != 0) {
                            club_62 = (Club *)*(s32 *)text;
                            short_name = club_62->short_name;
                            format_text(text_buffer, cup_result_news_text_7, club_62->short_name_gender, club_62->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_18->name_gender, stadium_18->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_61 = (Club *)*(s32 *)text;
                        short_name = club_61->short_name;
                        format_text(text_buffer, cup_result_news_text_40, club_61->short_name_gender, club_61->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (decision_code == 5) {
                        if (goes_on_to_stage != 0) {
                            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                stadium_17 = (Stadium *)match->stadium;
                                if (stadium_17 != 0) {
                                    club_37 = (Club *)*(s32 *)text;
                                    short_name = club_37->short_name;
                                    competition_6 = match->competition;
                                    *(s32 *)&text[8] = club_37->short_name_gender;
                                    format_text(text_buffer, cup_result_news_text_75, *(s32 *)&text[8], *(s32 *)&text[8], competition_6->name_gender, competition_6->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_17->name_gender, stadium_17->name_gender, short_name, (s32)competition_6->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_36 = (Club *)*(s32 *)text;
                                short_name = club_36->short_name;
                                format_text(text_buffer, cup_result_news_text_76, club_36->short_name_gender, club_36->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            stadium_16 = (Stadium *)match->stadium;
                            if (stadium_16 != 0) {
                                club_60 = (Club *)*(s32 *)text;
                                short_name = club_60->short_name;
                                format_text(text_buffer, cup_result_news_text_77, club_60->short_name_gender, club_60->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_16->name_gender, stadium_16->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_59 = (Club *)*(s32 *)text;
                            short_name = club_59->short_name;
                            format_text(text_buffer, cup_result_news_text_78, club_59->short_name_gender, club_59->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_15 = (Stadium *)match->stadium;
                        if (stadium_15 != 0) {
                            club_58 = (Club *)*(s32 *)text;
                            short_name = club_58->short_name;
                            format_text(text_buffer, cup_result_news_text_10, club_58->short_name_gender, club_58->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_15->name_gender, stadium_15->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_57 = (Club *)*(s32 *)text;
                        short_name = club_57->short_name;
                        format_text(text_buffer, cup_result_news_text_43, club_57->short_name_gender, club_57->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (decision_code == 7) {
                        if (goes_on_to_stage != 0) {
                            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                stadium_14 = (Stadium *)match->stadium;
                                if (stadium_14 != 0) {
                                    club_35 = (Club *)*(s32 *)text;
                                    short_name = club_35->short_name;
                                    competition_5 = match->competition;
                                    *(s32 *)&text[8] = club_35->short_name_gender;
                                    format_text(text_buffer, cup_result_news_text_79, *(s32 *)&text[8], *(s32 *)&text[8], competition_5->name_gender, competition_5->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_14->name_gender, stadium_14->name_gender, short_name, (s32)competition_5->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_34 = (Club *)*(s32 *)text;
                                short_name = club_34->short_name;
                                format_text(text_buffer, cup_result_news_text_80, club_34->short_name_gender, club_34->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            stadium_13 = (Stadium *)match->stadium;
                            if (stadium_13 != 0) {
                                club_56 = (Club *)*(s32 *)text;
                                short_name = club_56->short_name;
                                format_text(text_buffer, cup_result_news_text_81, club_56->short_name_gender, club_56->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_13->name_gender, stadium_13->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_55 = (Club *)*(s32 *)text;
                            short_name = club_55->short_name;
                            format_text(text_buffer, cup_result_news_text_82, club_55->short_name_gender, club_55->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        stadium_12 = (Stadium *)match->stadium;
                        if (stadium_12 != 0) {
                            club_54 = (Club *)*(s32 *)text;
                            short_name = club_54->short_name;
                            format_text(text_buffer, cup_result_news_text_113, club_54->short_name_gender, club_54->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_12->name_gender, stadium_12->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_99 = (Club *)*(s32 *)text;
                        short_name = club_99->short_name;
                        format_text(text_buffer, cup_result_news_text_112, club_99->short_name_gender, club_99->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 6) {
                        home_aggregate_goals_3 = match->home_aggregate_goals;
                        if (goes_on_to_stage != 0) {
                            if (home_aggregate_goals_3 != -1) {
                                if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                    club_33 = (Club *)*(s32 *)text;
                                    short_name = club_33->short_name;
                                    format_text(text_buffer, cup_result_news_text_83, club_33->short_name_gender, club_33->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_53 = (Club *)*(s32 *)text;
                                short_name = club_53->short_name;
                                format_text(text_buffer, cup_result_news_text_84, club_53->short_name_gender, club_53->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                                goto go_on_9;
                            }
                            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                stadium_11 = (Stadium *)match->stadium;
                                if (stadium_11 != 0) {
                                    club_32 = (Club *)*(s32 *)text;
                                    short_name = club_32->short_name;
                                    competition_4 = match->competition;
                                    *(s32 *)&text[8] = club_32->short_name_gender;
                                    format_text(text_buffer, cup_result_news_text_85, *(s32 *)&text[8], *(s32 *)&text[8], competition_4->name_gender, competition_4->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_11->name_gender, stadium_11->name_gender, short_name, (s32)competition_4->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_31 = (Club *)*(s32 *)text;
                                short_name = club_31->short_name;
                                format_text(text_buffer, cup_result_news_text_86, club_31->short_name_gender, club_31->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            stadium_10 = (Stadium *)match->stadium;
                            if (stadium_10 != 0) {
                                club_52 = (Club *)*(s32 *)text;
                                short_name = club_52->short_name;
                                format_text(text_buffer, cup_result_news_text_87, club_52->short_name_gender, club_52->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_10->name_gender, stadium_10->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_51 = (Club *)*(s32 *)text;
                            short_name = club_51->short_name;
                            format_text(text_buffer, cup_result_news_text_88, club_51->short_name_gender, club_51->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        if (home_aggregate_goals_3 != -1) {
                            club_12 = (Club *)*(s32 *)text;
                            short_name = club_12->short_name;
                            format_text(text_buffer, cup_result_news_text_49, club_12->short_name_gender, club_12->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        } else {
                            stadium_9 = (Stadium *)match->stadium;
                            if (stadium_9 != 0) {
                                club_18 = (Club *)*(s32 *)text;
                                short_name = club_18->short_name;
                                format_text(text_buffer, cup_result_news_text_50, club_18->short_name_gender, club_18->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_9->name_gender, stadium_9->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                            } else {
                                club_11 = (Club *)*(s32 *)text;
                                short_name = club_11->short_name;
                                format_text(text_buffer, cup_result_news_text_51, club_11->short_name_gender, club_11->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                            }
                        }
                    } else {
                        if (value == 2) {
                            if (match->home_aggregate_goals != -1) {
                                if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                    club_30 = (Club *)*(s32 *)text;
                                    short_name = club_30->short_name;
                                    format_text(text_buffer, cup_result_news_text_89, club_30->short_name_gender, club_30->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_50 = (Club *)*(s32 *)text;
                                short_name = club_50->short_name;
                                format_text(text_buffer, cup_result_news_text_90, club_50->short_name_gender, club_50->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                                goto go_on_9;
                            }
                            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                stadium_8 = (Stadium *)match->stadium;
                                if (stadium_8 != 0) {
                                    club_29 = (Club *)*(s32 *)text;
                                    short_name = club_29->short_name;
                                    competition_3 = match->competition;
                                    *(s32 *)&text[8] = club_29->short_name_gender;
                                    format_text(text_buffer, cup_result_news_text_91, *(s32 *)&text[8], *(s32 *)&text[8], competition_3->name_gender, competition_3->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_8->name_gender, stadium_8->name_gender, short_name, (s32)competition_3->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_28 = (Club *)*(s32 *)text;
                                short_name = club_28->short_name;
                                format_text(text_buffer, cup_result_news_text_92, club_28->short_name_gender, club_28->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            stadium_7 = (Stadium *)match->stadium;
                            if (stadium_7 != 0) {
                                club_49 = (Club *)*(s32 *)text;
                                short_name = club_49->short_name;
                                format_text(text_buffer, cup_result_news_text_93, club_49->short_name_gender, club_49->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_7->name_gender, stadium_7->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_48 = (Club *)*(s32 *)text;
                            short_name = club_48->short_name;
                            format_text(text_buffer, cup_result_news_text_94, club_48->short_name_gender, club_48->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        if (value == 3) {
                            if (match->home_aggregate_goals != -1) {
                                if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                    club_27 = (Club *)*(s32 *)text;
                                    short_name = club_27->short_name;
                                    format_text(text_buffer, cup_result_news_text_95, club_27->short_name_gender, club_27->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_47 = (Club *)*(s32 *)text;
                                short_name = club_47->short_name;
                                format_text(text_buffer, cup_result_news_text_96, club_47->short_name_gender, club_47->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                                goto go_on_9;
                            }
                            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                stadium_6 = (Stadium *)match->stadium;
                                if (stadium_6 != 0) {
                                    club_26 = (Club *)*(s32 *)text;
                                    short_name = club_26->short_name;
                                    competition_2 = match->competition;
                                    *(s32 *)&text[8] = club_26->short_name_gender;
                                    format_text(text_buffer, cup_result_news_text_97, *(s32 *)&text[8], *(s32 *)&text[8], competition_2->name_gender, competition_2->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_6->name_gender, stadium_6->name_gender, short_name, (s32)competition_2->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                club_25 = (Club *)*(s32 *)text;
                                short_name = club_25->short_name;
                                format_text(text_buffer, cup_result_news_text_98, club_25->short_name_gender, club_25->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                strcpy(frame.out_3, match->competition->name);
                                goto go_on_9;
                            }
                            if (match->stadium != 0) {
                                goto otherwise_12;
                            }
                            club_45 = (Club *)*(s32 *)text;
                            short_name = club_45->short_name;
                            format_text(text_buffer, cup_result_news_text_23, club_45->short_name_gender, club_45->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                            goto go_on_9;
                        }
                        if (value == 5) {
                            if (match->home_aggregate_goals == -1) {
                                stadium_5 = (Stadium *)match->stadium;
                                if (stadium_5 != 0) {
                                    club_17 = (Club *)*(s32 *)text;
                                    short_name = club_17->short_name;
                                    format_text(text_buffer, lost_cup_format_7, club_17->short_name_gender, club_17->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_5->name_gender, stadium_5->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                                    format_text(frame.out, scoreline_format, arguments_2, arguments);
                                    goto go_on_9;
                                }
                            }
                            club_10 = (Club *)*(s32 *)text;
                            short_name = club_10->short_name;
                            format_text(text_buffer, lost_cup_format_6, club_10->short_name_gender, club_10->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        } else if (value == 7) {
                            if (match->home_aggregate_goals == -1) {
                                stadium_4 = (Stadium *)match->stadium;
                                if (stadium_4 != 0) {
                                    club_16 = (Club *)*(s32 *)text;
                                    short_name = club_16->short_name;
                                    format_text(text_buffer, lost_cup_format_5, club_16->short_name_gender, club_16->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_4->name_gender, stadium_4->name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                                    format_text(frame.out, scoreline_format, arguments_2, arguments);
                                    goto go_on_9;
                                }
                            }
                            club_9 = (Club *)*(s32 *)text;
                            short_name = club_9->short_name;
                            format_text(text_buffer, lost_cup_format_4, club_9->short_name_gender, club_9->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                        } else {
                            home_aggregate_goals_2 = match->home_aggregate_goals;
                            if (goes_on_to_stage != 0) {
                                if (home_aggregate_goals_2 != -1) {
                                    if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                        club_24 = (Club *)*(s32 *)text;
                                        short_name = club_24->short_name;
                                        format_text(text_buffer, cup_result_news_text_99, club_24->short_name_gender, club_24->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                        strcpy(frame.out_3, match->competition->name);
                                        goto go_on_9;
                                    }
                                    club_44 = (Club *)*(s32 *)text;
                                    short_name = club_44->short_name;
                                    format_text(text_buffer, cup_result_news_text_100, club_44->short_name_gender, club_44->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                                    goto go_on_9;
                                }
                                if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                                    stadium_3 = (Stadium *)match->stadium;
                                    if (stadium_3 != 0) {
                                        club_23 = (Club *)*(s32 *)text;
                                        short_name = club_23->short_name;
                                        format_text(text_buffer, cup_result_news_text_101, club_23->short_name_gender, club_23->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_3->name_gender, stadium_3->name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    } else {
                                        club_22 = (Club *)*(s32 *)text;
                                        short_name = club_22->short_name;
                                        format_text(text_buffer, cup_result_news_text_102, club_22->short_name_gender, club_22->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)home_club_2->short_name);
                                    }
                                    strcpy(frame.out_3, match->competition->name);
                                    goto go_on_9;
                                }
                                stadium_2 = (Stadium *)match->stadium;
                                if (stadium_2 != 0) {
                                    club_21 = (Club *)*(s32 *)text;
                                    short_name = club_21->short_name;
                                    format_text(text_buffer, cup_result_news_text_103, club_21->short_name_gender, club_21->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_2->name_gender, stadium_2->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
                                    goto go_on_9;
                                }
                                club_20 = (Club *)*(s32 *)text;
                                short_name = club_20->short_name;
                                format_text(text_buffer, cup_result_news_text_104, club_20->short_name_gender, club_20->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name);
                                goto go_on_9;
                            }
                            stadium_field_address = (s32)&match->stadium;
                            if (home_aggregate_goals_2 != -1) {
                                if (*(s32 *)stadium_field_address != 0) {
                                    club_15 = (Club *)*(s32 *)text;
                                    short_name = club_15->short_name;
                                    format_text(text_buffer, cup_result_news_text_105, club_15->short_name_gender, club_15->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, *(s8 *)(*(s32 *)stadium_field_address + 55), *(s8 *)(*(s32 *)stadium_field_address + 55), short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                                } else {
                                    club_8 = (Club *)*(s32 *)text;
                                    short_name = club_8->short_name;
                                    format_text(text_buffer, lost_cup_format_3, club_8->short_name_gender, club_8->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                                }
                            } else if (*(s32 *)stadium_field_address != 0) {
                                club_14 = (Club *)*(s32 *)text;
                                short_name = club_14->short_name;
                                format_text(text_buffer, lost_cup_format_2, club_14->short_name_gender, club_14->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, *(s8 *)(*(s32 *)stadium_field_address + 55), *(s8 *)(*(s32 *)stadium_field_address + 55), short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name, frame.out_4);
                            } else {
                                club_7 = (Club *)*(s32 *)text;
                                short_name = club_7->short_name;
                                format_text(text_buffer, lost_cup_format, club_7->short_name_gender, club_7->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)home_club_2->short_name);
                            }
                        }
                    }
                }
                format_text(frame.out, scoreline_format, arguments_2, arguments);
                goto go_on_9;
            }
            strcpy(frame.out_3, match->competition->name);
            goto go_on_9;
        }
        if (goes_on_to_stage != 0) {
            if (*(s16 *)&text[8] == 150 && match->stage_name_id == 0) {
                short_name_2 = (s32)home_club_2->short_name;
                if (club_result_code < opponent_result_code) {
                    club_5 = (Club *)*(s32 *)text;
                    short_name = club_5->short_name;
                    format_text(text_buffer, cup_result_news_text_106, club_5->short_name_gender, club_5->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, short_name_2);
                    goto go_on_9;
                }
                club_4 = (Club *)*(s32 *)text;
                short_name = club_4->short_name;
                format_text(text_buffer, cup_result_news_text_107, club_4->short_name_gender, club_4->short_name_gender, match->competition->name_gender, match->competition->name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, short_name, (s32)match->competition->name, short_name_2);
                goto go_on_9;
            }
            club_3 = (Club *)*(s32 *)text;
            final_round_gender = (s8)round_name_gender;
            short_name_4 = (s32)home_club_2->short_name;
            short_name = club_3->short_name;
            short_name_gender_4 = home_club_2->short_name_gender;
            short_name_gender_2 = club_3->short_name_gender;
            if (club_result_code < opponent_result_code) {
                format_text(text_buffer, cup_result_news_text_108, short_name_gender_2, short_name_gender_2, final_round_gender, final_round_gender, short_name_gender_4, short_name_gender_4, short_name, frame.out_3, short_name_4);
                goto go_on_9;
            }
            format_text(text_buffer, cup_result_news_text_109, short_name_gender_2, short_name_gender_2, final_round_gender, final_round_gender, short_name_gender_4, short_name_gender_4, short_name, frame.out_3, short_name_4);
            goto go_on_9;
        }
        club = (Club *)*(s32 *)text;
        round_gender_argument = (s8)round_name_gender;
        short_name_gender_6 = home_club_2->short_name_gender;
        short_name = club->short_name;
        short_name_gender = club->short_name_gender;
        out_5 = (u32)frame.out_3;
        out_6 = (u32)frame.out_3;
        if (club_result_code > opponent_result_code) {
            format_text(text_buffer, cup_result_news_text_115, short_name_gender, short_name_gender, round_gender_argument, round_gender_argument, short_name_gender_6, short_name_gender_6, short_name, out_6, (s32)home_club_2->short_name);
            goto go_on_9;
        }
        goto otherwise_14;
    }
    club_72 = (Club *)*(s32 *)text;
    short_name = club_72->short_name;
    format_text(text_buffer, cup_result_news_text_110, club_72->short_name_gender, club_72->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, stadium_25->name_gender, stadium_25->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
    goto go_on_9;
    otherwise_12:;
    club_46 = (Club *)*(s32 *)text;
    short_name = club_46->short_name;
    format_text(text_buffer, cup_result_news_text_114, club_46->short_name_gender, club_46->short_name_gender, (s8)round_name_gender, (s8)round_name_gender, home_club_2->short_name_gender, home_club_2->short_name_gender, ((Stadium *)match->stadium)->name_gender, ((Stadium *)match->stadium)->name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)home_club_2->short_name, frame.out_4);
    goto go_on_9;
    otherwise_14:;
    format_text(text_buffer, cup_result_news_text_116, short_name_gender, short_name_gender, round_gender_argument, round_gender_argument, short_name_gender_6, short_name_gender_6, short_name, out_5, (s32)home_club_2->short_name);
    go_on_9:;
    text_out->set_text(text_buffer);
    text_out->add_replacement(short_name, 2005, *(s32 *)text);
    text_out->add_replacement(home_club_2->short_name, 2005, (s32)home_club_2);
    if (match_stats->matches_index_entry(match->match_record_index, match->record_home_club, match->record_away_club, match->match_day, match->match_year) != 0) {
        text_out->add_replacement(frame.out, 2003, match->match_record_index);
    }
    is_club_free_on_date_2 = (char *)friendly_manager->is_competition_page_available((s32)match->competition, (u32)&Date(match->match_day, match->match_year));
    if (is_club_free_on_date_2 != 0) {
        text_out->add_replacement(frame.out_3, 2000, (s32)match->competition);
        is_club_free_on_date_2 = 0;
        switch (strlen(frame.out_2) + 1) {
        default:
            is_club_free_on_date_2 = text_out->add_replacement(frame.out_2, 2000, (s32)match->competition);
            break;
        case 1:
            break;
        }
    }
    return (s32)is_club_free_on_date_2;
}

// fn_004b4420 exact
namespace here {
    s8 get_stage_name_gender(s16, s8);  // fn_004ba8f0
    void format_competition_stage_title(s32, u16, u16, s8, s32, s32);  // fn_004bfa30
}
inline s16 year_of(s32 a2) { s16 r = 0; if (*(s16 *)(a2 + 48) < 1000) { r = *(s16 *)(a2 + 48) % 10; } return *(s16 *)(a2 + 48) - r; }
inline s8 pick(s16 y, s32 p, s16 n) { if (y != 0) return here::get_stage_name_gender(y, 0); if (n != 0) return here::get_stage_name_gender(n, 0); if (p != 0) return *(s8 *)(p + 82); return 1; }

s32 format_league_result_news(Club *club_index, Fixture *match, s8 fate, CompText *text_out)
{
    char text[500];
    here::format_competition_stage_title((s32)match->competition, match->stage_name_id, year_of((s32)match), 2, (u32)text, 500);
    s16 match_year = year_of((s32)match);
    s8 chosen_form = pick(match_year, (s32)match->competition, match->stage_name_id);
    if (fate != 2 && fate != 4 && fate != -1) {
        format_text(text_buffer, league_result_news_text_1, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, chosen_form, chosen_form, clubs[(s32)club_index].short_name, text);
    } else {
        format_text(text_buffer, league_result_news_text_2, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, chosen_form, chosen_form, clubs[(s32)club_index].short_name, text);
    }
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
    return (s32)text_out->add_replacement(text, 2000, (s32)match->competition);
}

// fn_004b4590 plays
namespace here {
    s8 get_stage_name_gender(s32, s32);  // fn_004ba8f0
}

s8 format_qualification_news(s32 club_index, s16 stage_id, Competition *competition, s8 fate, s32 with_stage, CompText *text_out)
{
    char *text;
    if (fate != 6 && fate != 7) {
        if (fate == -2) {
            if (with_stage != 0) {
                {
                    char out[100];
                    format_stage_name(out, 100, stage_id, 0);
                    s8 stage_code = here::get_stage_name_gender(stage_id, 0);
                    text = competition->name;
                    s32 club_offset = club_index * 581;
                    format_text(text_buffer, qualification_news_text_1, ((Club *)(club_offset + (s32)clubs))->short_name_gender, ((Club *)(club_offset + (s32)clubs))->short_name_gender, stage_code, stage_code, competition->name_gender, competition->name_gender, &clubs->short_name[club_offset], out, text);
                    text_out->set_text(text_buffer);
                    text_out->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
                    text_out->add_replacement(text, 2000, (s32)competition);
                    return (s32)text_out->add_replacement(out, 2021, (stage_id | 0xfffff800u) * 2048);
                }
            }
            format_text(text_buffer, qualification_news_text_2, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competition->short_name_gender, competition->short_name_gender, clubs[club_index].short_name, (s32)competition->short_name);
        } else {
            return fate;
        }
    } else {
        if (with_stage != 0) {
            {
                char out_2[100];
                format_stage_name(out_2, 100, stage_id, 0);
                s8 stage_name_gender = here::get_stage_name_gender(stage_id, 0);
                s32 club_offset_2 = club_index * 581;
                format_text(text_buffer, qualification_news_text_3, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, ((Club *)(club_offset_2 + (s32)clubs))->short_name_gender, stage_name_gender, stage_name_gender, competition->name_gender, competition->name_gender, &clubs->short_name[club_offset_2], out_2, (s32)competition->name);
                text_out->set_text(text_buffer);
                text_out->add_replacement(&clubs->short_name[club_offset_2], 2005, club_offset_2 + (s32)clubs);
                text_out->add_replacement(competition->name, 2000, (s32)competition);
                return (s32)text_out->add_replacement(out_2, 2021, ((u16)(stage_id & 2047) | competition->id * 2048) * 2048);
            }
        }
        format_text(text_buffer, qualification_news_text_4, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, competition->short_name_gender, competition->short_name_gender, clubs[club_index].short_name, (s32)competition->short_name);
    }
    text_out->set_text(text_buffer);
    text_out->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)text_out->add_replacement(competition->short_name, 2000, (s32)competition);
}

// fn_004b4850 plays
u32 format_stage_name(s32 out, s32 out_size, s16 name_id, s8 short_form)
{
    char unused[512];
    s32 arguments;
    u32 short_top_ids_offset;
    u32 short_thousand_forties_offset;
    u32 short_thousand_thirties_offset;
    u32 short_thousand_twenties_offset;
    u32 short_thousands_offset;
    s32 arguments_2;
    u32 short_upper_ids_offset;
    u32 short_hundreds_offset;
    u32 short_fifties_offset;
    u32 arguments_3;
    u32 stage_only_top_ids_offset;
    u32 stage_only_thousand_forties_offset;
    u32 stage_only_thousand_thirties_offset;
    u32 stage_only_thousand_twenties_offset;
    u32 stage_only_thousands_offset;
    u32 stage_only_upper_ids_offset;
    u32 stage_only_hundreds_offset;
    u32 stage_only_fifties_offset;
    u32 full_top_ids_offset;
    u32 full_thousand_forties_offset;
    u32 full_thousand_thirties_offset;
    u32 full_thousand_twenties_offset;
    u32 full_thousands_offset;
    u32 full_upper_ids_offset;
    u32 full_hundreds_offset;
    u32 full_fifties_offset;
    strcpy((char *)out, empty_text);
    if (out_size < 30) {
        REPORT_ERROR(comp_util_source, 0x110f);
        return out;
    }
    if (short_form == 0) {
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                break;
            case 1:
                format_text((char *)out, stage_name_text_591);
                return out;
            case 2:
                format_text((char *)out, stage_name_text_592);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_1);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_2);
                return out;
            case 5:
                format_text((char *)out, stage_name_text_306);
                return out;
            case 10:
                format_text((char *)out, stage_name_format_6);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_3);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_4);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_5);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_6);
                return out;
            case 20:
                format_text((char *)out, stage_name_format_5);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_7);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_8);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_9);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_10);
                return out;
            case 25:
                format_text((char *)out, stage_name_text_11);
                return out;
            case 30:
                format_text((char *)out, third_round_name);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_12);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_13);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_14);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_15);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_16);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_17);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_18);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_19);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_20);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_3);
                return out;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            full_fifties_offset = arguments_2 - 50;
            switch ((s32)full_fifties_offset) {
            case 0:
                format_text((char *)out, stage_name_text_21);
                return out;
            case 1:
                format_text((char *)out, stage_name_text_22);
                return out;
            case 2:
                format_text((char *)out, stage_name_text_23);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_24);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_25);
                return out;
            case 10:
                format_text((char *)out, stage_name_text_26);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_27);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_28);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_29);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_30);
                return out;
            case 20:
                format_text((char *)out, stage_name_text_31);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_32);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_33);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_34);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_35);
                return out;
            case 30:
                format_text((char *)out, stage_name_text_36);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_37);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_38);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_39);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_40);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_41);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_42);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_43);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_44);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_45);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_2);
                return out;
            }
        } else {
            if (name_id < 160) {
                arguments_2 = name_id;
                full_hundreds_offset = arguments_2 - 100;
                switch ((s32)full_hundreds_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_46);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_47);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_48);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_49);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_50);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_51);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_52);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_53);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_54);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_55);
                    return out;
                case 20:
                    format_text((char *)out, stage_name_text_56);
                    return out;
                case 21:
                    format_text((char *)out, stage_name_text_57);
                    return out;
                case 22:
                    format_text((char *)out, stage_name_text_58);
                    return out;
                case 23:
                    format_text((char *)out, stage_name_text_59);
                    return out;
                case 24:
                    format_text((char *)out, stage_name_text_60);
                    return out;
                case 25:
                    format_text((char *)out, stage_name_text_61);
                    return out;
                case 30:
                    format_text((char *)out, stage_name_text_62);
                    return out;
                case 31:
                    format_text((char *)out, stage_name_text_63);
                    return out;
                case 32:
                    format_text((char *)out, stage_name_text_64);
                    return out;
                case 33:
                    format_text((char *)out, stage_name_text_65);
                    return out;
                case 34:
                    format_text((char *)out, stage_name_text_66);
                    return out;
                case 35:
                    format_text((char *)out, stage_name_text_67);
                    return out;
                case 40:
                    break;
                case 41:
                    format_text((char *)out, stage_name_text_146);
                    return out;
                case 42:
                    format_text((char *)out, stage_name_text_147);
                    return out;
                case 43:
                    format_text((char *)out, stage_name_text_148);
                    return out;
                case 44:
                    format_text((char *)out, stage_name_text_149);
                    return out;
                case 50:
                    format_text((char *)out, stage_name_format_4);
                    return out;
                case 51:
                    format_text((char *)out, stage_name_text_68);
                    return out;
                case 52:
                    format_text((char *)out, stage_name_text_69);
                    return out;
                case 53:
                    format_text((char *)out, stage_name_text_70);
                    return out;
                case 54:
                    format_text((char *)out, stage_name_text_71);
                    return out;
                case 55:
                    format_text((char *)out, stage_name_text_72);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments_2);
                    return out;
                }
            } else if (name_id < 1000) {
                arguments_2 = name_id;
                full_upper_ids_offset = arguments_2 - 160;
                switch ((s32)full_upper_ids_offset) {
                case 150:
                    break;
                case 151:
                    format_text((char *)out, stage_name_text_146);
                    return out;
                case 152:
                    format_text((char *)out, stage_name_text_147);
                    return out;
                case 153:
                    format_text((char *)out, stage_name_text_148);
                    return out;
                case 154:
                    format_text((char *)out, stage_name_text_149);
                    return out;
                case 0:
                    format_text((char *)out, playoff_label);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_73);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_74);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_75);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_76);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_77);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_78);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_79);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_80);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_81);
                    return out;
                case 20:
                    format_text((char *)out, stage_name_text_82);
                    return out;
                case 21:
                    format_text((char *)out, stage_name_text_83);
                    return out;
                case 22:
                    format_text((char *)out, stage_name_text_84);
                    return out;
                case 23:
                    format_text((char *)out, stage_name_text_85);
                    return out;
                case 24:
                    format_text((char *)out, stage_name_text_86);
                    return out;
                case 30:
                    format_text((char *)out, stage_name_text_87);
                    return out;
                case 31:
                    format_text((char *)out, stage_name_text_88);
                    return out;
                case 32:
                    format_text((char *)out, stage_name_text_89);
                    return out;
                case 33:
                    format_text((char *)out, stage_name_text_90);
                    return out;
                case 34:
                    format_text((char *)out, stage_name_text_91);
                    return out;
                case 40:
                    format_text((char *)out, stage_name_text_92);
                    return out;
                case 41:
                    format_text((char *)out, stage_name_text_93);
                    return out;
                case 42:
                    format_text((char *)out, stage_name_text_94);
                    return out;
                case 43:
                    format_text((char *)out, stage_name_text_95);
                    return out;
                case 44:
                    format_text((char *)out, stage_name_text_96);
                    return out;
                case 50:
                    format_text((char *)out, stage_name_text_97);
                    return out;
                case 51:
                    format_text((char *)out, stage_name_text_98);
                    return out;
                case 52:
                    format_text((char *)out, stage_name_text_99);
                    return out;
                case 53:
                    format_text((char *)out, stage_name_text_100);
                    return out;
                case 54:
                    format_text((char *)out, stage_name_text_101);
                    return out;
                case 60:
                    format_text((char *)out, stage_name_text_102);
                    return out;
                case 61:
                    format_text((char *)out, stage_name_text_103);
                    return out;
                case 62:
                    format_text((char *)out, stage_name_text_104);
                    return out;
                case 63:
                    format_text((char *)out, stage_name_text_105);
                    return out;
                case 64:
                    format_text((char *)out, stage_name_text_106);
                    return out;
                case 70:
                    format_text((char *)out, stage_name_text_107);
                    return out;
                case 71:
                    format_text((char *)out, stage_name_text_108);
                    return out;
                case 72:
                    format_text((char *)out, stage_name_text_109);
                    return out;
                case 73:
                    format_text((char *)out, stage_name_text_110);
                    return out;
                case 74:
                    format_text((char *)out, stage_name_text_111);
                    return out;
                case 80:
                    format_text((char *)out, stage_name_text_593);
                    return out;
                case 83:
                    format_text((char *)out, stage_name_text_594);
                    return out;
                case 84:
                    format_text((char *)out, stage_name_text_595);
                    return out;
                case 90:
                    format_text((char *)out, stage_name_text_596);
                    return out;
                case 93:
                    format_text((char *)out, stage_name_text_112);
                    return out;
                case 94:
                    format_text((char *)out, stage_name_text_113);
                    return out;
                case 100:
                    format_text((char *)out, stage_name_text_597);
                    return out;
                case 103:
                    format_text((char *)out, stage_name_text_114);
                    return out;
                case 104:
                    format_text((char *)out, stage_name_text_115);
                    return out;
                case 110:
                    format_text((char *)out, stage_name_text_598);
                    return out;
                case 113:
                    format_text((char *)out, stage_name_text_116);
                    return out;
                case 114:
                    format_text((char *)out, stage_name_text_117);
                    return out;
                case 120:
                    format_text((char *)out, stage_name_text_599);
                    return out;
                case 123:
                    format_text((char *)out, stage_name_text_118);
                    return out;
                case 124:
                    format_text((char *)out, stage_name_text_119);
                    return out;
                case 130:
                    format_text((char *)out, stage_name_text_600);
                    return out;
                case 133:
                    format_text((char *)out, stage_name_text_120);
                    return out;
                case 134:
                    format_text((char *)out, stage_name_text_121);
                    return out;
                case 140:
                    format_text((char *)out, stage_name_text_601);
                    return out;
                case 160:
                    format_text((char *)out, stage_name_text_122);
                    return out;
                case 163:
                    format_text((char *)out, stage_name_text_123);
                    return out;
                case 164:
                    format_text((char *)out, stage_name_text_124);
                    return out;
                case 170:
                    format_text((char *)out, stage_name_text_125);
                    return out;
                case 173:
                    format_text((char *)out, stage_name_text_126);
                    return out;
                case 174:
                    format_text((char *)out, stage_name_text_127);
                    return out;
                case 180:
                    format_text((char *)out, stage_name_text_128);
                    return out;
                case 183:
                    format_text((char *)out, stage_name_text_129);
                    return out;
                case 184:
                    format_text((char *)out, stage_name_text_130);
                    return out;
                case 190:
                    format_text((char *)out, stage_name_text_131);
                    return out;
                case 193:
                    format_text((char *)out, stage_name_text_132);
                    return out;
                case 194:
                    format_text((char *)out, stage_name_text_133);
                    return out;
                case 200:
                    format_text((char *)out, stage_name_text_134);
                    return out;
                case 203:
                    format_text((char *)out, stage_name_text_135);
                    return out;
                case 204:
                    format_text((char *)out, stage_name_text_136);
                    return out;
                case 210:
                    format_text((char *)out, stage_name_text_137);
                    return out;
                case 213:
                    format_text((char *)out, stage_name_text_138);
                    return out;
                case 214:
                    format_text((char *)out, stage_name_text_139);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments_2);
                    return out;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                full_thousands_offset = arguments - 1000;
                switch ((s32)full_thousands_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_602);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_603);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_604);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_605);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_606);
                    return out;
                case 5:
                    format_text((char *)out, stage_name_text_607);
                    return out;
                case 6:
                    format_text((char *)out, stage_name_text_608);
                    return out;
                case 7:
                    format_text((char *)out, stage_name_text_609);
                    return out;
                case 8:
                    format_text((char *)out, stage_name_text_610);
                    return out;
                case 9:
                    format_text((char *)out, stage_name_text_611);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_612);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_613);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_614);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_615);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_616);
                    return out;
                case 15:
                    format_text((char *)out, stage_name_text_617);
                    return out;
                case 16:
                    format_text((char *)out, stage_name_text_618);
                    return out;
                case 17:
                    format_text((char *)out, stage_name_text_619);
                    return out;
                case 18:
                    format_text((char *)out, stage_name_text_620);
                    return out;
                case 19:
                    format_text((char *)out, stage_name_text_621);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments);
                    return out;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                full_thousand_twenties_offset = arguments - 1020;
                switch ((s32)full_thousand_twenties_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_462);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_622);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_623);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_624);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_625);
                    return out;
                case 5:
                    format_text((char *)out, stage_name_text_626);
                    return out;
                case 6:
                    format_text((char *)out, stage_name_text_627);
                    return out;
                case 7:
                    format_text((char *)out, stage_name_text_628);
                    return out;
                case 8:
                    format_text((char *)out, stage_name_text_629);
                    return out;
                case 9:
                    format_text((char *)out, stage_name_text_630);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_631);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_632);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_633);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_634);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_635);
                    return out;
                case 15:
                    format_text((char *)out, stage_name_text_636);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments);
                    return out;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                full_thousand_thirties_offset = arguments - 1036;
                switch ((s32)full_thousand_thirties_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_637);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_638);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_639);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_640);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_641);
                    return out;
                case 5:
                    format_text((char *)out, stage_name_text_642);
                    return out;
                case 6:
                    format_text((char *)out, stage_name_text_643);
                    return out;
                case 7:
                    format_text((char *)out, stage_name_text_644);
                    return out;
                case 8:
                    format_text((char *)out, stage_name_text_645);
                    return out;
                case 9:
                    format_text((char *)out, stage_name_text_140);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_141);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_487);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments);
                    return out;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    full_thousand_forties_offset = arguments - 1048;
                    switch ((s32)full_thousand_forties_offset) {
                    case 0:
                        format_text((char *)out, stage_name_text_646);
                        return out;
                    case 1:
                        format_text((char *)out, stage_name_text_647);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_648);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_649);
                        return out;
                    case 4:
                        format_text((char *)out, stage_name_format_2);
                        return out;
                    case 5:
                        format_text((char *)out, stage_name_text_650);
                        return out;
                    case 6:
                        format_text((char *)out, stage_name_text_651);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                } else {
                    full_top_ids_offset = arguments - 1055;
                    switch ((s32)full_top_ids_offset) {
                    case 68:
                        format_text((char *)out, stage_name_text_602);
                        return out;
                    case 69:
                        format_text((char *)out, stage_name_text_603);
                        return out;
                    case 70:
                        format_text((char *)out, stage_name_text_604);
                        return out;
                    case 71:
                        format_text((char *)out, stage_name_text_605);
                        return out;
                    case 72:
                        format_text((char *)out, stage_name_text_606);
                        return out;
                    case 73:
                        format_text((char *)out, stage_name_text_607);
                        return out;
                    case 74:
                        format_text((char *)out, stage_name_text_608);
                        return out;
                    case 75:
                        format_text((char *)out, stage_name_text_609);
                        return out;
                    case 0:
                        format_text((char *)out, stage_name_text_652);
                        return out;
                    case 1:
                        format_text((char *)out, stage_name_text_653);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_654);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_655);
                        return out;
                    case 4:
                        format_text((char *)out, stage_name_text_656);
                        return out;
                    case 5:
                        format_text((char *)out, stage_name_text_657);
                        return out;
                    case 6:
                        format_text((char *)out, stage_name_text_658);
                        return out;
                    case 7:
                        format_text((char *)out, stage_name_text_659);
                        return out;
                    case 8:
                        format_text((char *)out, stage_name_text_660);
                        return out;
                    case 9:
                        format_text((char *)out, stage_name_text_661);
                        return out;
                    case 10:
                        format_text((char *)out, stage_name_text_662);
                        return out;
                    case 11:
                        format_text((char *)out, stage_name_text_663);
                        return out;
                    case 12:
                        format_text((char *)out, stage_name_text_664);
                        return out;
                    case 13:
                        format_text((char *)out, stage_name_text_665);
                        return out;
                    case 14:
                        format_text((char *)out, stage_name_text_666);
                        return out;
                    case 15:
                        format_text((char *)out, stage_name_text_667);
                        return out;
                    case 16:
                        format_text((char *)out, stage_name_text_668);
                        return out;
                    case 17:
                        format_text((char *)out, stage_name_text_510);
                        return out;
                    case 18:
                        format_text((char *)out, stage_name_text_511);
                        return out;
                    case 19:
                        format_text((char *)out, stage_name_text_669);
                        return out;
                    case 20:
                        format_text((char *)out, stage_name_text_670);
                        return out;
                    case 21:
                        format_text((char *)out, stage_name_text_671);
                        return out;
                    case 22:
                        format_text((char *)out, stage_name_text_672);
                        return out;
                    case 23:
                        format_text((char *)out, stage_name_text_673);
                        return out;
                    case 24:
                        format_text((char *)out, stage_name_text_674);
                        return out;
                    case 25:
                        format_text((char *)out, stage_name_text_675);
                        return out;
                    case 26:
                        format_text((char *)out, stage_name_text_676);
                        return out;
                    case 27:
                        format_text((char *)out, stage_name_text_677);
                        return out;
                    case 28:
                        format_text((char *)out, stage_name_text_678);
                        return out;
                    case 29:
                        format_text((char *)out, stage_name_text_679);
                        return out;
                    case 30:
                        format_text((char *)out, stage_name_text_680);
                        return out;
                    case 31:
                        format_text((char *)out, stage_name_text_681);
                        return out;
                    case 32:
                        format_text((char *)out, stage_name_text_682);
                        return out;
                    case 33:
                        format_text((char *)out, stage_name_text_683);
                        return out;
                    case 34:
                        format_text((char *)out, stage_name_text_684);
                        return out;
                    case 35:
                        format_text((char *)out, stage_name_text_685);
                        return out;
                    case 36:
                        format_text((char *)out, stage_name_text_686);
                        return out;
                    case 37:
                        format_text((char *)out, stage_name_text_687);
                        return out;
                    case 38:
                        format_text((char *)out, stage_name_text_688);
                        return out;
                    case 39:
                        format_text((char *)out, stage_name_text_689);
                        return out;
                    case 40:
                        format_text((char *)out, stage_name_text_690);
                        return out;
                    case 41:
                        format_text((char *)out, stage_name_text_691);
                        return out;
                    case 42:
                        format_text((char *)out, stage_name_text_692);
                        return out;
                    case 43:
                        format_text((char *)out, stage_name_text_693);
                        return out;
                    case 44:
                        format_text((char *)out, stage_name_text_694);
                        return out;
                    case 45:
                        format_text((char *)out, stage_name_text_695);
                        return out;
                    case 46:
                        format_text((char *)out, stage_name_text_696);
                        return out;
                    case 47:
                        format_text((char *)out, stage_name_text_697);
                        return out;
                    case 48:
                        format_text((char *)out, stage_name_text_698);
                        return out;
                    case 49:
                        format_text((char *)out, stage_name_text_699);
                        return out;
                    case 50:
                        format_text((char *)out, stage_name_text_700);
                        return out;
                    case 51:
                        format_text((char *)out, stage_name_text_701);
                        return out;
                    case 52:
                    case 77:
                        format_text((char *)out, stage_name_text_492);
                        return out;
                    case 53:
                        format_text((char *)out, stage_name_text_702);
                        return out;
                    case 54:
                        format_text((char *)out, stage_name_text_703);
                        return out;
                    case 55:
                        format_text((char *)out, stage_name_text_493);
                        return out;
                    case 56:
                        format_text((char *)out, stage_name_text_704, empty_text);
                        return out;
                    case 57:
                        format_text((char *)out, stage_name_text_705);
                        return out;
                    case 58:
                        format_text((char *)out, stage_name_text_706);
                        return out;
                    case 59:
                        format_text((char *)out, stage_name_text_707);
                        return out;
                    case 60:
                        format_text((char *)out, stage_name_text_708);
                        return out;
                    case 61:
                        format_text((char *)out, stage_name_text_709);
                        return out;
                    case 62:
                        format_text((char *)out, stage_name_text_710);
                        return out;
                    case 63:
                        format_text((char *)out, stage_name_text_711);
                        return out;
                    case 64:
                        format_text((char *)out, stage_name_text_712);
                        return out;
                    case 65:
                        format_text((char *)out, stage_name_text_713);
                        return out;
                    case 66:
                        format_text((char *)out, stage_name_text_714);
                        return out;
                    case 67:
                        format_text((char *)out, stage_name_text_715);
                        return out;
                    case 78:
                        format_text((char *)out, stage_name_text_716);
                        return out;
                    case 79:
                        format_text((char *)out, stage_name_text_717);
                        return out;
                    case 80:
                        format_text((char *)out, stage_name_text_718);
                        return out;
                    case 81:
                        format_text((char *)out, stage_name_text_719);
                        return out;
                    case 82:
                        format_text((char *)out, stage_name_text_720);
                        return out;
                    case 83:
                        format_text((char *)out, stage_name_text_721);
                        return out;
                    case 84:
                        format_text((char *)out, stage_name_text_722);
                        return out;
                    case 85:
                        format_text((char *)out, stage_name_text_723);
                        return out;
                    case 86:
                        format_text((char *)out, stage_name_text_724);
                        return out;
                    case 87:
                        format_text((char *)out, stage_name_text_725);
                        return out;
                    case 88:
                        format_text((char *)out, stage_name_text_726);
                        return out;
                    case 89:
                        format_text((char *)out, stage_name_text_727);
                        return out;
                    case 90:
                        format_text((char *)out, stage_name_text_728);
                        return out;
                    case 91:
                        format_text((char *)out, stage_name_text_729);
                        return out;
                    case 92:
                        format_text((char *)out, stage_name_text_730);
                        return out;
                    case 93:
                        format_text((char *)out, stage_name_text_731);
                        return out;
                    case 94:
                        format_text((char *)out, stage_name_text_732);
                        return out;
                    case 95:
                        format_text((char *)out, stage_name_text_733);
                        return out;
                    case 96:
                        format_text((char *)out, stage_name_text_142);
                        return out;
                    case 99:
                        format_text((char *)out, stage_name_text_143);
                        return out;
                    case 100:
                        format_text((char *)out, stage_name_text_144);
                        return out;
                    case 76:
                        format_text((char *)out, stage_name_text_734);
                        return out;
                    case 97:
                        format_text((char *)out, stage_name_text_735);
                        return out;
                    case 98:
                        format_text((char *)out, stage_name_text_736);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                }
            }
            format_text((char *)out, stage_name_text_145);
            return out;
        }
    } else if (short_form == 3) {
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                break;
            case 1:
                format_text((char *)out, stage_name_text_591);
                return out;
            case 2:
                format_text((char *)out, stage_name_text_592);
                return out;
            case 5:
                format_text((char *)out, stage_name_text_306);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_150);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_151);
                return out;
            case 10:
                format_text((char *)out, stage_name_text_152, empty_text);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_153);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_154);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_155);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_156);
                return out;
            case 20:
                format_text((char *)out, stage_name_text_157, empty_text);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_158);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_159);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_160);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_161);
                return out;
            case 25:
                format_text((char *)out, stage_name_text_162);
                return out;
            case 30:
                format_text((char *)out, stage_name_text_163, empty_text);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_164);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_165);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_166);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_167);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_168, empty_text);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_169);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_170);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_171);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_172);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_3);
                return out;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            stage_only_fifties_offset = arguments_2 - 50;
            switch ((s32)stage_only_fifties_offset) {
            case 0:
                format_text((char *)out, stage_name_text_173, empty_text);
                return out;
            case 1:
                format_text((char *)out, stage_name_text_174);
                return out;
            case 2:
                format_text((char *)out, stage_name_text_175);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_176);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_177);
                return out;
            case 10:
                format_text((char *)out, stage_name_text_178, empty_text);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_179);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_180);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_181);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_182);
                return out;
            case 20:
                format_text((char *)out, stage_name_text_183, empty_text);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_184);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_185);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_186);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_187);
                return out;
            case 30:
                format_text((char *)out, stage_name_text_188, empty_text);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_189);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_190);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_191);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_192);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_193, empty_text);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_194);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_195);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_196);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_197);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_2);
                return out;
            }
        } else {
            if (name_id < 160) {
                arguments_2 = name_id;
                stage_only_hundreds_offset = arguments_2 - 100;
                switch ((s32)stage_only_hundreds_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_198, empty_text);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_199);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_200);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_201);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_202);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_203, empty_text);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_204);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_205);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_206);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_207);
                    return out;
                case 20:
                    format_text((char *)out, stage_name_text_208);
                    return out;
                case 21:
                    format_text((char *)out, stage_name_text_209);
                    return out;
                case 22:
                    format_text((char *)out, stage_name_text_210);
                    return out;
                case 23:
                    format_text((char *)out, stage_name_text_211);
                    return out;
                case 24:
                    format_text((char *)out, stage_name_text_212);
                    return out;
                case 25:
                    format_text((char *)out, stage_name_text_213);
                    return out;
                case 30:
                    format_text((char *)out, stage_name_text_214);
                    return out;
                case 31:
                    format_text((char *)out, stage_name_text_215);
                    return out;
                case 32:
                    format_text((char *)out, stage_name_text_216);
                    return out;
                case 33:
                    format_text((char *)out, stage_name_text_217);
                    return out;
                case 34:
                    format_text((char *)out, stage_name_text_218);
                    return out;
                case 35:
                    format_text((char *)out, stage_name_text_219);
                    return out;
                case 40:
                    break;
                case 41:
                    format_text((char *)out, stage_name_text_299);
                    return out;
                case 42:
                    format_text((char *)out, stage_name_text_300);
                    return out;
                case 43:
                    format_text((char *)out, stage_name_text_301);
                    return out;
                case 44:
                    format_text((char *)out, stage_name_text_302);
                    return out;
                case 50:
                    format_text((char *)out, stage_name_text_220);
                    return out;
                case 51:
                    format_text((char *)out, stage_name_text_221);
                    return out;
                case 52:
                    format_text((char *)out, stage_name_text_222);
                    return out;
                case 53:
                    format_text((char *)out, stage_name_text_223);
                    return out;
                case 54:
                    format_text((char *)out, stage_name_text_224);
                    return out;
                case 55:
                    format_text((char *)out, stage_name_text_225);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments_2);
                    return out;
                }
            } else if (name_id < 1000) {
                arguments_2 = name_id;
                stage_only_upper_ids_offset = arguments_2 - 160;
                switch ((s32)stage_only_upper_ids_offset) {
                case 80:
                    format_text((char *)out, stage_name_text_593);
                    return out;
                case 83:
                    format_text((char *)out, stage_name_text_594);
                    return out;
                case 84:
                    format_text((char *)out, stage_name_text_595);
                    return out;
                case 90:
                    format_text((char *)out, stage_name_text_596);
                    return out;
                case 100:
                    format_text((char *)out, stage_name_text_597);
                    return out;
                case 110:
                    format_text((char *)out, stage_name_text_598);
                    return out;
                case 120:
                    format_text((char *)out, stage_name_text_599);
                    return out;
                case 130:
                    format_text((char *)out, stage_name_text_600);
                    return out;
                case 140:
                    format_text((char *)out, stage_name_text_601);
                    return out;
                case 150:
                    break;
                case 151:
                    format_text((char *)out, stage_name_text_299);
                    return out;
                case 152:
                    format_text((char *)out, stage_name_text_300);
                    return out;
                case 153:
                    format_text((char *)out, stage_name_text_301);
                    return out;
                case 154:
                    format_text((char *)out, stage_name_text_302);
                    return out;
                case 0:
                    format_text((char *)out, stage_name_text_226);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_227);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_228);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_229);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_230);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_231);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_232);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_233);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_234);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_235);
                    return out;
                case 20:
                    format_text((char *)out, stage_name_text_236);
                    return out;
                case 21:
                    format_text((char *)out, stage_name_text_237);
                    return out;
                case 22:
                    format_text((char *)out, stage_name_text_238);
                    return out;
                case 23:
                    format_text((char *)out, stage_name_text_239);
                    return out;
                case 24:
                    format_text((char *)out, stage_name_text_240);
                    return out;
                case 30:
                    format_text((char *)out, stage_name_text_241);
                    return out;
                case 31:
                    format_text((char *)out, stage_name_text_242);
                    return out;
                case 32:
                    format_text((char *)out, stage_name_text_243);
                    return out;
                case 33:
                    format_text((char *)out, stage_name_text_244);
                    return out;
                case 34:
                    format_text((char *)out, stage_name_text_245);
                    return out;
                case 40:
                    format_text((char *)out, stage_name_text_246, empty_text);
                    return out;
                case 41:
                    format_text((char *)out, stage_name_text_247);
                    return out;
                case 42:
                    format_text((char *)out, stage_name_text_248);
                    return out;
                case 43:
                    format_text((char *)out, stage_name_text_249);
                    return out;
                case 44:
                    format_text((char *)out, stage_name_text_250);
                    return out;
                case 50:
                    format_text((char *)out, stage_name_text_251, empty_text);
                    return out;
                case 51:
                    format_text((char *)out, stage_name_text_252);
                    return out;
                case 52:
                    format_text((char *)out, stage_name_text_253);
                    return out;
                case 53:
                    format_text((char *)out, stage_name_text_254);
                    return out;
                case 54:
                    format_text((char *)out, stage_name_text_255);
                    return out;
                case 60:
                    format_text((char *)out, stage_name_text_256, empty_text);
                    return out;
                case 61:
                    format_text((char *)out, stage_name_text_257);
                    return out;
                case 62:
                    format_text((char *)out, stage_name_text_258);
                    return out;
                case 63:
                    format_text((char *)out, stage_name_text_259);
                    return out;
                case 64:
                    format_text((char *)out, stage_name_text_260);
                    return out;
                case 70:
                    format_text((char *)out, stage_name_text_261, empty_text);
                    return out;
                case 71:
                    format_text((char *)out, stage_name_text_262);
                    return out;
                case 72:
                    format_text((char *)out, stage_name_text_263);
                    return out;
                case 73:
                    format_text((char *)out, stage_name_text_264);
                    return out;
                case 74:
                    format_text((char *)out, stage_name_text_265);
                    return out;
                case 93:
                    format_text((char *)out, stage_name_text_266);
                    return out;
                case 94:
                    format_text((char *)out, stage_name_text_267);
                    return out;
                case 103:
                    format_text((char *)out, stage_name_text_268);
                    return out;
                case 104:
                    format_text((char *)out, stage_name_text_269);
                    return out;
                case 113:
                    format_text((char *)out, stage_name_text_270);
                    return out;
                case 114:
                    format_text((char *)out, stage_name_text_271);
                    return out;
                case 123:
                    format_text((char *)out, stage_name_text_272);
                    return out;
                case 124:
                    format_text((char *)out, stage_name_text_273);
                    return out;
                case 133:
                    format_text((char *)out, stage_name_text_274);
                    return out;
                case 134:
                    format_text((char *)out, stage_name_text_275);
                    return out;
                case 160:
                    format_text((char *)out, stage_name_text_276);
                    return out;
                case 163:
                    format_text((char *)out, stage_name_text_277);
                    return out;
                case 164:
                    format_text((char *)out, stage_name_text_278);
                    return out;
                case 170:
                    format_text((char *)out, stage_name_text_279);
                    return out;
                case 173:
                    format_text((char *)out, stage_name_text_280);
                    return out;
                case 174:
                    format_text((char *)out, stage_name_text_281);
                    return out;
                case 180:
                    format_text((char *)out, stage_name_text_282);
                    return out;
                case 183:
                    format_text((char *)out, stage_name_text_283);
                    return out;
                case 184:
                    format_text((char *)out, stage_name_text_284);
                    return out;
                case 190:
                    format_text((char *)out, stage_name_text_285);
                    return out;
                case 193:
                    format_text((char *)out, stage_name_text_286);
                    return out;
                case 194:
                    format_text((char *)out, stage_name_text_287);
                    return out;
                case 200:
                    format_text((char *)out, stage_name_text_288);
                    return out;
                case 203:
                    format_text((char *)out, stage_name_text_289);
                    return out;
                case 204:
                    format_text((char *)out, stage_name_text_290);
                    return out;
                case 210:
                    format_text((char *)out, stage_name_text_291);
                    return out;
                case 213:
                    format_text((char *)out, stage_name_text_292);
                    return out;
                case 214:
                    format_text((char *)out, stage_name_text_293);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments_2);
                    return out;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                stage_only_thousands_offset = arguments - 1000;
                switch ((s32)stage_only_thousands_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_602);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_603);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_604);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_605);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_606);
                    return out;
                case 5:
                    format_text((char *)out, stage_name_text_607);
                    return out;
                case 6:
                    format_text((char *)out, stage_name_text_608);
                    return out;
                case 7:
                    format_text((char *)out, stage_name_text_609);
                    return out;
                case 8:
                    format_text((char *)out, stage_name_text_610);
                    return out;
                case 9:
                    format_text((char *)out, stage_name_text_611);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_612);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_613);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_614);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_615);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_616);
                    return out;
                case 15:
                    format_text((char *)out, stage_name_text_617);
                    return out;
                case 16:
                    format_text((char *)out, stage_name_text_618);
                    return out;
                case 17:
                    format_text((char *)out, stage_name_text_619);
                    return out;
                case 18:
                    format_text((char *)out, stage_name_text_620);
                    return out;
                case 19:
                    format_text((char *)out, stage_name_text_621);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments);
                    return out;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                stage_only_thousand_twenties_offset = arguments - 1020;
                switch ((s32)stage_only_thousand_twenties_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_462);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_622);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_623);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_624);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_625);
                    return out;
                case 5:
                    format_text((char *)out, stage_name_text_626);
                    return out;
                case 6:
                    format_text((char *)out, stage_name_text_627);
                    return out;
                case 7:
                    format_text((char *)out, stage_name_text_628);
                    return out;
                case 8:
                    format_text((char *)out, stage_name_text_629);
                    return out;
                case 9:
                    format_text((char *)out, stage_name_text_630);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_631);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_632);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_633);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_634);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_635);
                    return out;
                case 15:
                    format_text((char *)out, stage_name_text_636);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments);
                    return out;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                stage_only_thousand_thirties_offset = arguments - 1036;
                switch ((s32)stage_only_thousand_thirties_offset) {
                case 0:
                    format_text((char *)out, stage_name_text_637);
                    return out;
                case 1:
                    format_text((char *)out, stage_name_text_638);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_639);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_640);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_641);
                    return out;
                case 5:
                    format_text((char *)out, stage_name_text_642);
                    return out;
                case 6:
                    format_text((char *)out, stage_name_text_643);
                    return out;
                case 7:
                    format_text((char *)out, stage_name_text_644);
                    return out;
                case 8:
                    format_text((char *)out, stage_name_text_645);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_487);
                    return out;
                case 9:
                    format_text((char *)out, stage_name_text_294);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_295);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments);
                    return out;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    stage_only_thousand_forties_offset = arguments - 1048;
                    switch ((s32)stage_only_thousand_forties_offset) {
                    case 0:
                        format_text((char *)out, stage_name_text_646);
                        return out;
                    case 1:
                        format_text((char *)out, stage_name_text_647);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_648);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_649);
                        return out;
                    case 5:
                        format_text((char *)out, stage_name_text_650);
                        return out;
                    case 6:
                        format_text((char *)out, stage_name_text_651);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                } else {
                    stage_only_top_ids_offset = arguments - 1055;
                    switch ((s32)stage_only_top_ids_offset) {
                    case 68:
                        format_text((char *)out, stage_name_text_602);
                        return out;
                    case 69:
                        format_text((char *)out, stage_name_text_603);
                        return out;
                    case 70:
                        format_text((char *)out, stage_name_text_604);
                        return out;
                    case 71:
                        format_text((char *)out, stage_name_text_605);
                        return out;
                    case 72:
                        format_text((char *)out, stage_name_text_606);
                        return out;
                    case 73:
                        format_text((char *)out, stage_name_text_607);
                        return out;
                    case 74:
                        format_text((char *)out, stage_name_text_608);
                        return out;
                    case 75:
                        format_text((char *)out, stage_name_text_609);
                        return out;
                    case 0:
                        format_text((char *)out, stage_name_text_652);
                        return out;
                    case 1:
                        format_text((char *)out, stage_name_text_653);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_654);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_655);
                        return out;
                    case 4:
                        format_text((char *)out, stage_name_text_656);
                        return out;
                    case 5:
                        format_text((char *)out, stage_name_text_657);
                        return out;
                    case 6:
                        format_text((char *)out, stage_name_text_658);
                        return out;
                    case 7:
                        format_text((char *)out, stage_name_text_659);
                        return out;
                    case 8:
                        format_text((char *)out, stage_name_text_660);
                        return out;
                    case 9:
                        format_text((char *)out, stage_name_text_661);
                        return out;
                    case 10:
                        format_text((char *)out, stage_name_text_662);
                        return out;
                    case 11:
                        format_text((char *)out, stage_name_text_663);
                        return out;
                    case 12:
                        format_text((char *)out, stage_name_text_664);
                        return out;
                    case 13:
                        format_text((char *)out, stage_name_text_665);
                        return out;
                    case 14:
                        format_text((char *)out, stage_name_text_666);
                        return out;
                    case 15:
                        format_text((char *)out, stage_name_text_667);
                        return out;
                    case 16:
                        format_text((char *)out, stage_name_text_668);
                        return out;
                    case 17:
                        format_text((char *)out, stage_name_text_510);
                        return out;
                    case 18:
                        format_text((char *)out, stage_name_text_511);
                        return out;
                    case 19:
                        format_text((char *)out, stage_name_text_669);
                        return out;
                    case 20:
                        format_text((char *)out, stage_name_text_670);
                        return out;
                    case 21:
                        format_text((char *)out, stage_name_text_671);
                        return out;
                    case 22:
                        format_text((char *)out, stage_name_text_672);
                        return out;
                    case 23:
                        format_text((char *)out, stage_name_text_673);
                        return out;
                    case 24:
                        format_text((char *)out, stage_name_text_674);
                        return out;
                    case 25:
                        format_text((char *)out, stage_name_text_675);
                        return out;
                    case 26:
                        format_text((char *)out, stage_name_text_676);
                        return out;
                    case 27:
                        format_text((char *)out, stage_name_text_677);
                        return out;
                    case 28:
                        format_text((char *)out, stage_name_text_678);
                        return out;
                    case 29:
                        format_text((char *)out, stage_name_text_679);
                        return out;
                    case 30:
                        format_text((char *)out, stage_name_text_680);
                        return out;
                    case 31:
                        format_text((char *)out, stage_name_text_681);
                        return out;
                    case 32:
                        format_text((char *)out, stage_name_text_682);
                        return out;
                    case 33:
                        format_text((char *)out, stage_name_text_683);
                        return out;
                    case 34:
                        format_text((char *)out, stage_name_text_684);
                        return out;
                    case 35:
                        format_text((char *)out, stage_name_text_685);
                        return out;
                    case 36:
                        format_text((char *)out, stage_name_text_686);
                        return out;
                    case 37:
                        format_text((char *)out, stage_name_text_687);
                        return out;
                    case 38:
                        format_text((char *)out, stage_name_text_688);
                        return out;
                    case 39:
                        format_text((char *)out, stage_name_text_689);
                        return out;
                    case 40:
                        format_text((char *)out, stage_name_text_690);
                        return out;
                    case 41:
                        format_text((char *)out, stage_name_text_691);
                        return out;
                    case 42:
                        format_text((char *)out, stage_name_text_692);
                        return out;
                    case 43:
                        format_text((char *)out, stage_name_text_693);
                        return out;
                    case 44:
                        format_text((char *)out, stage_name_text_694);
                        return out;
                    case 45:
                        format_text((char *)out, stage_name_text_695);
                        return out;
                    case 46:
                        format_text((char *)out, stage_name_text_696);
                        return out;
                    case 47:
                        format_text((char *)out, stage_name_text_697);
                        return out;
                    case 48:
                        format_text((char *)out, stage_name_text_698);
                        return out;
                    case 49:
                        format_text((char *)out, stage_name_text_699);
                        return out;
                    case 50:
                        format_text((char *)out, stage_name_text_700);
                        return out;
                    case 51:
                        format_text((char *)out, stage_name_text_701);
                        return out;
                    case 52:
                    case 77:
                        format_text((char *)out, stage_name_text_492);
                        return out;
                    case 53:
                        format_text((char *)out, stage_name_text_702);
                        return out;
                    case 54:
                        format_text((char *)out, stage_name_text_703);
                        return out;
                    case 55:
                        format_text((char *)out, stage_name_text_493);
                        return out;
                    case 56:
                        format_text((char *)out, stage_name_text_704, empty_text);
                        return out;
                    case 57:
                        format_text((char *)out, stage_name_text_705);
                        return out;
                    case 58:
                        format_text((char *)out, stage_name_text_706);
                        return out;
                    case 59:
                        format_text((char *)out, stage_name_text_707);
                        return out;
                    case 60:
                        format_text((char *)out, stage_name_text_708);
                        return out;
                    case 61:
                        format_text((char *)out, stage_name_text_709);
                        return out;
                    case 62:
                        format_text((char *)out, stage_name_text_710);
                        return out;
                    case 63:
                        format_text((char *)out, stage_name_text_711);
                        return out;
                    case 64:
                        format_text((char *)out, stage_name_text_712);
                        return out;
                    case 65:
                        format_text((char *)out, stage_name_text_713);
                        return out;
                    case 66:
                        format_text((char *)out, stage_name_text_714);
                        return out;
                    case 67:
                        format_text((char *)out, stage_name_text_715);
                        return out;
                    case 78:
                        format_text((char *)out, stage_name_text_716);
                        return out;
                    case 79:
                        format_text((char *)out, stage_name_text_717);
                        return out;
                    case 80:
                        format_text((char *)out, stage_name_text_718);
                        return out;
                    case 81:
                        format_text((char *)out, stage_name_text_719);
                        return out;
                    case 82:
                        format_text((char *)out, stage_name_text_720);
                        return out;
                    case 83:
                        format_text((char *)out, stage_name_text_721);
                        return out;
                    case 84:
                        format_text((char *)out, stage_name_text_722);
                        return out;
                    case 85:
                        format_text((char *)out, stage_name_text_723);
                        return out;
                    case 86:
                        format_text((char *)out, stage_name_text_724);
                        return out;
                    case 87:
                        format_text((char *)out, stage_name_text_725);
                        return out;
                    case 88:
                        format_text((char *)out, stage_name_text_726);
                        return out;
                    case 89:
                        format_text((char *)out, stage_name_text_727);
                        return out;
                    case 90:
                        format_text((char *)out, stage_name_text_728);
                        return out;
                    case 91:
                        format_text((char *)out, stage_name_text_729);
                        return out;
                    case 92:
                        format_text((char *)out, stage_name_text_730);
                        return out;
                    case 93:
                        format_text((char *)out, stage_name_text_731);
                        return out;
                    case 94:
                        format_text((char *)out, stage_name_text_732);
                        return out;
                    case 95:
                        format_text((char *)out, stage_name_text_733);
                        return out;
                    case 76:
                        format_text((char *)out, stage_name_text_734);
                        return out;
                    case 96:
                        format_text((char *)out, stage_name_text_142);
                        return out;
                    case 99:
                        format_text((char *)out, stage_name_text_296);
                        return out;
                    case 100:
                        format_text((char *)out, stage_name_text_297);
                        return out;
                    case 97:
                        format_text((char *)out, stage_name_text_735);
                        return out;
                    case 98:
                        format_text((char *)out, stage_name_text_736);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                }
            }
            format_text((char *)out, stage_name_text_298);
            return out;
        }
    } else {
        if (short_form != 1) {
            REPORT_ERROR(comp_util_source, 0x15e2);
            return out;
        }
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                print_to_text((char *)out, empty_text);
                return out;
            case 1:
            case 2:
                format_text((char *)out, stage_name_text_303, empty_text);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_304);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_305);
                return out;
            case 5:
                format_text((char *)out, stage_name_text_306);
                return out;
            case 10:
                format_text((char *)out, stage_name_text_307);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_308);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_309);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_310);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_311);
                return out;
            case 20:
                format_text((char *)out, stage_name_text_312);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_313);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_314);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_315);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_316);
                return out;
            case 25:
                format_text((char *)out, stage_name_text_317);
                return out;
            case 30:
                format_text((char *)out, stage_name_text_318);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_319);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_320);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_321);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_322);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_323);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_324);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_325);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_326);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_327);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_3);
                return out;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            short_fifties_offset = arguments_2 - 50;
            switch ((s32)short_fifties_offset) {
            case 0:
                format_text((char *)out, stage_name_text_328);
                return out;
            case 1:
                format_text((char *)out, stage_name_text_329);
                return out;
            case 2:
                format_text((char *)out, stage_name_text_330);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_331);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_332);
                return out;
            case 10:
                format_text((char *)out, stage_name_text_333);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_334);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_335);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_336);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_337);
                return out;
            case 20:
                format_text((char *)out, stage_name_text_338);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_339);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_340);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_341);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_342);
                return out;
            case 30:
                format_text((char *)out, stage_name_text_343);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_344);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_345);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_346);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_347);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_348);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_349);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_350);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_351);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_352);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_2);
                return out;
            }
        } else if (name_id < 160) {
            arguments_2 = name_id;
            short_hundreds_offset = arguments_2 - 100;
            switch ((s32)short_hundreds_offset) {
            case 0:
                format_text((char *)out, stage_name_text_353);
                return out;
            case 1:
                format_text((char *)out, stage_name_text_354);
                return out;
            case 2:
                format_text((char *)out, stage_name_text_355);
                return out;
            case 3:
                format_text((char *)out, stage_name_text_356);
                return out;
            case 4:
                format_text((char *)out, stage_name_text_357);
                return out;
            case 10:
                format_text((char *)out, stage_name_text_358);
                return out;
            case 11:
                format_text((char *)out, stage_name_text_359);
                return out;
            case 12:
                format_text((char *)out, stage_name_text_360);
                return out;
            case 13:
                format_text((char *)out, stage_name_text_361);
                return out;
            case 14:
                format_text((char *)out, stage_name_text_362);
                return out;
            case 20:
                format_text((char *)out, stage_name_text_363);
                return out;
            case 21:
                format_text((char *)out, stage_name_text_364);
                return out;
            case 22:
                format_text((char *)out, stage_name_text_365);
                return out;
            case 23:
                format_text((char *)out, stage_name_text_366);
                return out;
            case 24:
                format_text((char *)out, stage_name_text_367);
                return out;
            case 25:
                format_text((char *)out, stage_name_text_368);
                return out;
            case 30:
                format_text((char *)out, stage_name_text_62);
                return out;
            case 31:
                format_text((char *)out, stage_name_text_63);
                return out;
            case 32:
                format_text((char *)out, stage_name_text_369);
                return out;
            case 33:
                format_text((char *)out, stage_name_text_370);
                return out;
            case 34:
                format_text((char *)out, stage_name_text_371);
                return out;
            case 35:
                format_text((char *)out, stage_name_text_67);
                return out;
            case 40:
                format_text((char *)out, stage_name_text_372);
                return out;
            case 41:
                format_text((char *)out, stage_name_text_373);
                return out;
            case 42:
                format_text((char *)out, stage_name_text_374);
                return out;
            case 43:
                format_text((char *)out, stage_name_text_375);
                return out;
            case 44:
                format_text((char *)out, stage_name_text_376);
                return out;
            case 50:
                format_text((char *)out, stage_name_format_4);
                return out;
            case 51:
                format_text((char *)out, stage_name_text_68);
                return out;
            case 52:
                format_text((char *)out, stage_name_text_377);
                return out;
            case 53:
                format_text((char *)out, stage_name_text_378);
                return out;
            case 54:
                format_text((char *)out, stage_name_text_379);
                return out;
            case 55:
                format_text((char *)out, stage_name_text_72);
                return out;
            default:
                print_to_text(text_buffer, stage_name_format_3, arguments_2);
                return out;
            }
        } else {
            if (name_id < 1000) {
                arguments_2 = name_id;
                short_upper_ids_offset = arguments_2 - 160;
                switch ((s32)short_upper_ids_offset) {
                case 0:
                    break;
                case 1:
                    format_text((char *)out, stage_name_text_73);
                    return out;
                case 2:
                    format_text((char *)out, stage_name_text_380);
                    return out;
                case 3:
                    format_text((char *)out, stage_name_text_381);
                    return out;
                case 4:
                    format_text((char *)out, stage_name_text_382);
                    return out;
                case 10:
                    format_text((char *)out, stage_name_text_383);
                    return out;
                case 11:
                    format_text((char *)out, stage_name_text_384);
                    return out;
                case 12:
                    format_text((char *)out, stage_name_text_385);
                    return out;
                case 13:
                    format_text((char *)out, stage_name_text_386);
                    return out;
                case 14:
                    format_text((char *)out, stage_name_text_387);
                    return out;
                case 20:
                    format_text((char *)out, stage_name_text_388);
                    return out;
                case 21:
                    format_text((char *)out, stage_name_text_389);
                    return out;
                case 22:
                    format_text((char *)out, stage_name_text_390);
                    return out;
                case 23:
                    format_text((char *)out, stage_name_text_391);
                    return out;
                case 24:
                    format_text((char *)out, stage_name_text_392);
                    return out;
                case 30:
                    format_text((char *)out, stage_name_text_87);
                    return out;
                case 31:
                    format_text((char *)out, stage_name_text_88);
                    return out;
                case 32:
                    format_text((char *)out, stage_name_text_393);
                    return out;
                case 33:
                    format_text((char *)out, stage_name_text_394);
                    return out;
                case 34:
                    format_text((char *)out, stage_name_text_395);
                    return out;
                case 40:
                    format_text((char *)out, stage_name_text_396);
                    return out;
                case 41:
                    format_text((char *)out, stage_name_text_397);
                    return out;
                case 42:
                    format_text((char *)out, stage_name_text_398);
                    return out;
                case 43:
                    format_text((char *)out, stage_name_text_399);
                    return out;
                case 44:
                    format_text((char *)out, stage_name_text_400);
                    return out;
                case 50:
                    format_text((char *)out, stage_name_text_401);
                    return out;
                case 51:
                    format_text((char *)out, stage_name_text_402);
                    return out;
                case 52:
                    format_text((char *)out, stage_name_text_403);
                    return out;
                case 53:
                    format_text((char *)out, stage_name_text_404);
                    return out;
                case 54:
                    format_text((char *)out, stage_name_text_405);
                    return out;
                case 60:
                    format_text((char *)out, stage_name_text_406);
                    return out;
                case 61:
                    format_text((char *)out, stage_name_text_407);
                    return out;
                case 62:
                    format_text((char *)out, stage_name_text_408);
                    return out;
                case 63:
                    format_text((char *)out, stage_name_text_409);
                    return out;
                case 64:
                    format_text((char *)out, stage_name_text_410);
                    return out;
                case 70:
                    format_text((char *)out, stage_name_text_411);
                    return out;
                case 71:
                    format_text((char *)out, stage_name_text_412);
                    return out;
                case 72:
                    format_text((char *)out, stage_name_text_413);
                    return out;
                case 73:
                    format_text((char *)out, stage_name_text_414);
                    return out;
                case 74:
                    format_text((char *)out, stage_name_text_415);
                    return out;
                case 80:
                    format_text((char *)out, stage_name_text_416);
                    return out;
                case 83:
                    format_text((char *)out, stage_name_text_417);
                    return out;
                case 84:
                    format_text((char *)out, stage_name_text_418);
                    return out;
                case 90:
                    format_text((char *)out, stage_name_text_419);
                    return out;
                case 93:
                    format_text((char *)out, stage_name_text_420);
                    return out;
                case 94:
                    format_text((char *)out, stage_name_text_421);
                    return out;
                case 100:
                    format_text((char *)out, stage_name_text_422);
                    return out;
                case 103:
                    format_text((char *)out, stage_name_text_423);
                    return out;
                case 104:
                    format_text((char *)out, stage_name_text_424);
                    return out;
                case 110:
                    format_text((char *)out, stage_name_text_425);
                    return out;
                case 113:
                    format_text((char *)out, stage_name_text_426);
                    return out;
                case 114:
                    format_text((char *)out, stage_name_text_427);
                    return out;
                case 120:
                    format_text((char *)out, stage_name_text_428, empty_text);
                    return out;
                case 123:
                    format_text((char *)out, stage_name_text_429, empty_text);
                    return out;
                case 124:
                    format_text((char *)out, stage_name_text_430, empty_text);
                    return out;
                case 130:
                    format_text((char *)out, stage_name_text_431, empty_text);
                    return out;
                case 133:
                    format_text((char *)out, stage_name_text_432, empty_text);
                    return out;
                case 134:
                    format_text((char *)out, stage_name_text_433, empty_text);
                    return out;
                case 140:
                    format_text((char *)out, stage_name_text_434, empty_text);
                    return out;
                case 150:
                    format_text((char *)out, stage_name_text_372);
                    return out;
                case 151:
                    format_text((char *)out, stage_name_text_373);
                    return out;
                case 152:
                    format_text((char *)out, stage_name_text_374);
                    return out;
                case 153:
                    format_text((char *)out, stage_name_text_375);
                    return out;
                case 154:
                    format_text((char *)out, stage_name_text_376);
                    return out;
                case 160:
                    format_text((char *)out, stage_name_text_435);
                    return out;
                case 163:
                    format_text((char *)out, stage_name_text_436);
                    return out;
                case 164:
                    format_text((char *)out, stage_name_text_437);
                    return out;
                case 170:
                    format_text((char *)out, stage_name_text_125);
                    return out;
                case 173:
                    format_text((char *)out, stage_name_text_438);
                    return out;
                case 174:
                    format_text((char *)out, stage_name_text_439);
                    return out;
                case 180:
                    format_text((char *)out, stage_name_text_128);
                    return out;
                case 183:
                    format_text((char *)out, stage_name_text_440);
                    return out;
                case 184:
                    format_text((char *)out, stage_name_text_441);
                    return out;
                case 190:
                    format_text((char *)out, stage_name_text_442);
                    return out;
                case 193:
                    format_text((char *)out, stage_name_text_443);
                    return out;
                case 194:
                    format_text((char *)out, stage_name_text_444);
                    return out;
                case 200:
                    format_text((char *)out, stage_name_text_134);
                    return out;
                case 203:
                    format_text((char *)out, stage_name_text_445);
                    return out;
                case 204:
                    format_text((char *)out, stage_name_text_446);
                    return out;
                case 210:
                    format_text((char *)out, stage_name_text_447);
                    return out;
                case 213:
                    format_text((char *)out, stage_name_text_448);
                    return out;
                case 214:
                    format_text((char *)out, stage_name_text_449);
                    return out;
                default:
                    print_to_text(text_buffer, stage_name_format_3, arguments_2);
                    return out;
                }
            } else {
                if (name_id < 1020) {
                    arguments = name_id;
                    short_thousands_offset = arguments - 1000;
                    switch ((s32)short_thousands_offset) {
                    case 0:
                        break;
                    case 1:
                        format_text((char *)out, stage_name_text_584);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_585);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_586);
                        return out;
                    case 4:
                        format_text((char *)out, stage_name_text_587);
                        return out;
                    case 5:
                        format_text((char *)out, stage_name_text_588);
                        return out;
                    case 6:
                        format_text((char *)out, stage_name_text_589);
                        return out;
                    case 7:
                        format_text((char *)out, stage_name_text_590);
                        return out;
                    case 8:
                        format_text((char *)out, stage_name_text_450);
                        return out;
                    case 9:
                        format_text((char *)out, stage_name_text_451);
                        return out;
                    case 10:
                        format_text((char *)out, stage_name_text_452);
                        return out;
                    case 11:
                        format_text((char *)out, stage_name_text_453);
                        return out;
                    case 12:
                        format_text((char *)out, stage_name_text_454);
                        return out;
                    case 13:
                        format_text((char *)out, stage_name_text_455);
                        return out;
                    case 14:
                        format_text((char *)out, stage_name_text_456);
                        return out;
                    case 15:
                        format_text((char *)out, stage_name_text_457);
                        return out;
                    case 16:
                        format_text((char *)out, stage_name_text_458);
                        return out;
                    case 17:
                        format_text((char *)out, stage_name_text_459);
                        return out;
                    case 18:
                        format_text((char *)out, stage_name_text_460);
                        return out;
                    case 19:
                        format_text((char *)out, stage_name_text_461);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                } else if (name_id < 1036) {
                    arguments = name_id;
                    short_thousand_twenties_offset = arguments - 1020;
                    switch ((s32)short_thousand_twenties_offset) {
                    case 0:
                        format_text((char *)out, stage_name_text_462);
                        return out;
                    case 1:
                        format_text((char *)out, stage_name_text_463);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_464);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_465);
                        return out;
                    case 4:
                        format_text((char *)out, stage_name_text_466);
                        return out;
                    case 5:
                        format_text((char *)out, stage_name_text_467);
                        return out;
                    case 6:
                        format_text((char *)out, stage_name_text_468);
                        return out;
                    case 7:
                        format_text((char *)out, stage_name_text_469);
                        return out;
                    case 8:
                        format_text((char *)out, stage_name_text_470);
                        return out;
                    case 9:
                        format_text((char *)out, stage_name_text_471);
                        return out;
                    case 10:
                        format_text((char *)out, stage_name_text_472);
                        return out;
                    case 11:
                        format_text((char *)out, stage_name_text_473);
                        return out;
                    case 12:
                        format_text((char *)out, stage_name_text_474);
                        return out;
                    case 13:
                        format_text((char *)out, stage_name_text_475);
                        return out;
                    case 14:
                        format_text((char *)out, stage_name_text_476);
                        return out;
                    case 15:
                        format_text((char *)out, stage_name_text_477);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                } else if (name_id < 1048) {
                    arguments = name_id;
                    short_thousand_thirties_offset = arguments - 1036;
                    switch ((s32)short_thousand_thirties_offset) {
                    case 5:
                    case 6:
                        format_text((char *)out, playoff_label);
                        return out;
                    case 0:
                        format_text((char *)out, stage_name_text_478);
                        return out;
                    case 1:
                        format_text((char *)out, stage_name_text_479);
                        return out;
                    case 2:
                        format_text((char *)out, stage_name_text_480);
                        return out;
                    case 3:
                        format_text((char *)out, stage_name_text_481);
                        return out;
                    case 4:
                        format_text((char *)out, stage_name_text_482);
                        return out;
                    case 7:
                        format_text((char *)out, stage_name_text_483);
                        return out;
                    case 8:
                        format_text((char *)out, stage_name_text_484);
                        return out;
                    case 9:
                        format_text((char *)out, stage_name_text_485);
                        return out;
                    case 10:
                        format_text((char *)out, stage_name_text_486);
                        return out;
                    case 11:
                        format_text((char *)out, stage_name_text_487);
                        return out;
                    default:
                        print_to_text(text_buffer, stage_name_format_3, arguments);
                        return out;
                    }
                } else {
                    arguments = name_id;
                    if (name_id < 1055) {
                        short_thousand_forties_offset = arguments - 1048;
                        switch ((s32)short_thousand_forties_offset) {
                        case 0:
                            format_text((char *)out, stage_name_text_488);
                            return out;
                        case 1:
                            format_text((char *)out, stage_name_text_489);
                            return out;
                        case 2:
                            format_text((char *)out, stage_name_text_490);
                            return out;
                        case 3:
                            format_text((char *)out, stage_name_text_491);
                            return out;
                        case 4:
                            format_text((char *)out, stage_name_format_2);
                            return out;
                        case 5:
                            format_text((char *)out, stage_name_text_492);
                            return out;
                        case 6:
                            format_text((char *)out, stage_name_text_493);
                            return out;
                        default:
                            print_to_text(text_buffer, stage_name_format_3, arguments);
                            return out;
                        }
                    } else {
                        short_top_ids_offset = arguments - 1055;
                        switch ((s32)short_top_ids_offset) {
                        case 16:
                            format_text((char *)out, playoff_label);
                            return out;
                        case 68:
                            break;
                        case 69:
                            format_text((char *)out, stage_name_text_584);
                            return out;
                        case 70:
                            format_text((char *)out, stage_name_text_585);
                            return out;
                        case 71:
                            format_text((char *)out, stage_name_text_586);
                            return out;
                        case 72:
                            format_text((char *)out, stage_name_text_587);
                            return out;
                        case 73:
                            format_text((char *)out, stage_name_text_588);
                            return out;
                        case 74:
                            format_text((char *)out, stage_name_text_589);
                            return out;
                        case 75:
                            format_text((char *)out, stage_name_text_590);
                            return out;
                        case 0:
                            format_text((char *)out, stage_name_text_494);
                            return out;
                        case 1:
                            format_text((char *)out, stage_name_text_495);
                            return out;
                        case 2:
                            format_text((char *)out, stage_name_text_496);
                            return out;
                        case 3:
                            format_text((char *)out, stage_name_text_497);
                            return out;
                        case 4:
                            format_text((char *)out, stage_name_text_498);
                            return out;
                        case 5:
                            format_text((char *)out, stage_name_text_499);
                            return out;
                        case 6:
                            format_text((char *)out, stage_name_text_500);
                            return out;
                        case 7:
                            format_text((char *)out, stage_name_text_501);
                            return out;
                        case 8:
                            format_text((char *)out, stage_name_text_502);
                            return out;
                        case 9:
                            format_text((char *)out, stage_name_text_503);
                            return out;
                        case 10:
                            format_text((char *)out, stage_name_text_504);
                            return out;
                        case 11:
                            format_text((char *)out, stage_name_text_505);
                            return out;
                        case 12:
                            format_text((char *)out, stage_name_text_506);
                            return out;
                        case 13:
                            format_text((char *)out, stage_name_text_507);
                            return out;
                        case 14:
                            format_text((char *)out, stage_name_text_508);
                            return out;
                        case 15:
                            format_text((char *)out, stage_name_text_509);
                            return out;
                        case 17:
                            format_text((char *)out, stage_name_text_510);
                            return out;
                        case 18:
                            format_text((char *)out, stage_name_text_511);
                            return out;
                        case 19:
                            format_text((char *)out, stage_name_text_512);
                            return out;
                        case 20:
                            format_text((char *)out, stage_name_text_513);
                            return out;
                        case 21:
                            format_text((char *)out, stage_name_text_514);
                            return out;
                        case 22:
                            format_text((char *)out, stage_name_text_515);
                            return out;
                        case 23:
                            format_text((char *)out, stage_name_text_516);
                            return out;
                        case 24:
                            format_text((char *)out, stage_name_text_517);
                            return out;
                        case 25:
                            format_text((char *)out, stage_name_text_518);
                            return out;
                        case 26:
                            format_text((char *)out, stage_name_text_519);
                            return out;
                        case 27:
                            format_text((char *)out, stage_name_text_520);
                            return out;
                        case 28:
                            format_text((char *)out, stage_name_text_521);
                            return out;
                        case 29:
                            format_text((char *)out, stage_name_text_522);
                            return out;
                        case 30:
                            format_text((char *)out, stage_name_text_523);
                            return out;
                        case 31:
                            format_text((char *)out, stage_name_text_524);
                            return out;
                        case 32:
                            format_text((char *)out, stage_name_text_525);
                            return out;
                        case 33:
                            format_text((char *)out, stage_name_text_526);
                            return out;
                        case 34:
                            format_text((char *)out, stage_name_text_527);
                            return out;
                        case 35:
                            format_text((char *)out, stage_name_text_528);
                            return out;
                        case 36:
                            format_text((char *)out, stage_name_text_529);
                            return out;
                        case 37:
                            format_text((char *)out, stage_name_text_530);
                            return out;
                        case 38:
                            format_text((char *)out, stage_name_text_531);
                            return out;
                        case 39:
                            format_text((char *)out, stage_name_text_532);
                            return out;
                        case 40:
                            format_text((char *)out, stage_name_text_533);
                            return out;
                        case 41:
                            format_text((char *)out, stage_name_text_534);
                            return out;
                        case 42:
                            format_text((char *)out, stage_name_text_535);
                            return out;
                        case 43:
                            format_text((char *)out, stage_name_text_536);
                            return out;
                        case 44:
                            format_text((char *)out, stage_name_text_537);
                            return out;
                        case 45:
                            format_text((char *)out, stage_name_text_538);
                            return out;
                        case 46:
                            format_text((char *)out, stage_name_text_539);
                            return out;
                        case 47:
                            format_text((char *)out, stage_name_text_540);
                            return out;
                        case 48:
                            format_text((char *)out, stage_name_text_541);
                            return out;
                        case 49:
                            format_text((char *)out, stage_name_text_542);
                            return out;
                        case 50:
                            format_text((char *)out, stage_name_text_543);
                            return out;
                        case 51:
                            format_text((char *)out, stage_name_text_544, empty_text);
                            return out;
                        case 53:
                            format_text((char *)out, stage_name_text_545, empty_text);
                            return out;
                        case 54:
                            format_text((char *)out, stage_name_text_546, empty_text);
                            return out;
                        case 55:
                            format_text((char *)out, stage_name_text_547, empty_text);
                            return out;
                        case 56:
                            format_text((char *)out, stage_name_text_548, empty_text);
                            return out;
                        case 57:
                            format_text((char *)out, stage_name_text_549);
                            return out;
                        case 58:
                            format_text((char *)out, stage_name_text_550, empty_text);
                            return out;
                        case 59:
                            format_text((char *)out, stage_name_text_551, empty_text);
                            return out;
                        case 60:
                            format_text((char *)out, stage_name_text_552, empty_text);
                            return out;
                        case 61:
                            format_text((char *)out, stage_name_text_553, empty_text);
                            return out;
                        case 62:
                            format_text((char *)out, stage_name_text_554);
                            return out;
                        case 63:
                            format_text((char *)out, stage_name_text_555);
                            return out;
                        case 64:
                            format_text((char *)out, stage_name_text_556);
                            return out;
                        case 65:
                            format_text((char *)out, stage_name_text_557);
                            return out;
                        case 66:
                            format_text((char *)out, stage_name_text_558);
                            return out;
                        case 67:
                            format_text((char *)out, stage_name_text_559);
                            return out;
                        case 76:
                            format_text((char *)out, stage_name_text_560, empty_text);
                            return out;
                        case 52:
                        case 77:
                            format_text((char *)out, stage_name_text_561, empty_text);
                            return out;
                        case 78:
                            format_text((char *)out, stage_name_text_562, empty_text);
                            return out;
                        case 79:
                            format_text((char *)out, stage_name_text_563, empty_text);
                            return out;
                        case 80:
                            format_text((char *)out, stage_name_text_564, empty_text);
                            return out;
                        case 81:
                            format_text((char *)out, stage_name_text_565, empty_text);
                            return out;
                        case 82:
                            format_text((char *)out, stage_name_text_566, empty_text);
                            return out;
                        case 83:
                            format_text((char *)out, stage_name_text_567);
                            return out;
                        case 84:
                            format_text((char *)out, stage_name_text_568);
                            return out;
                        case 85:
                            format_text((char *)out, stage_name_text_569);
                            return out;
                        case 86:
                            format_text((char *)out, stage_name_text_570);
                            return out;
                        case 87:
                            format_text((char *)out, stage_name_text_571);
                            return out;
                        case 88:
                            format_text((char *)out, stage_name_text_572);
                            return out;
                        case 89:
                            format_text((char *)out, stage_name_text_573);
                            return out;
                        case 90:
                            format_text((char *)out, stage_name_text_574);
                            return out;
                        case 91:
                            format_text((char *)out, stage_name_text_575);
                            return out;
                        case 92:
                            format_text((char *)out, stage_name_text_576);
                            return out;
                        case 93:
                            format_text((char *)out, stage_name_text_577);
                            return out;
                        case 94:
                            format_text((char *)out, stage_name_text_578);
                            return out;
                        case 95:
                            format_text((char *)out, stage_name_text_579);
                            return out;
                        case 96:
                            format_text((char *)out, stage_name_text_580);
                            return out;
                        case 97:
                            format_text((char *)out, stage_name_text_735);
                            return out;
                        case 98:
                            format_text((char *)out, stage_name_text_736);
                            return out;
                        case 99:
                            format_text((char *)out, stage_name_text_581);
                            return out;
                        case 100:
                            format_text((char *)out, stage_name_text_582);
                            return out;
                        default:
                            print_to_text(text_buffer, stage_name_format_3, arguments);
                            return out;
                        }
                    }
                }
                format_text((char *)out, stage_name_text_583);
                return out;
            }
            format_text((char *)out, playoff_label);
            return out;
        }
    }
    print_to_text((char *)out, empty_text);
    return out;
}

// fn_004ba8f0 plays
u32 get_stage_name_gender(s16 name_id, s8 short_form)
{
    u32 arguments;
    u32 language_four_third_form_thousand_fifties_case;
    u32 language_four_third_form_thousand_forties_case;
    u32 language_four_third_form_thousand_thirties_case;
    u32 language_four_third_form_thousand_twenties_case;
    u32 language_four_third_form_thousands_case;
    u32 language_four_third_form_upper_ids_case;
    u32 language_four_third_form_hundreds_case;
    u32 language_four_third_form_fifties_case;
    u32 language_four_third_form_first_ids_case;
    u32 language_four_thousand_fifties_case;
    u32 language_four_thousand_forties_case;
    u32 language_four_thousand_thirties_case;
    u32 language_four_thousand_twenties_case;
    u32 language_four_thousands_case;
    u32 language_four_upper_ids_case;
    u32 language_four_hundreds_case;
    u32 language_four_fifties_case;
    u32 language_four_first_ids_case;
    u32 language_nine_third_form_thousand_fifties_case;
    u32 language_nine_third_form_thousand_forties_case;
    u32 language_nine_third_form_thousand_thirties_case;
    u32 language_nine_third_form_thousand_twenties_case;
    u32 language_nine_third_form_thousands_case;
    u32 language_nine_third_form_upper_ids_case;
    u32 language_nine_third_form_hundreds_case;
    u32 language_nine_third_form_fifties_case;
    u32 language_nine_third_form_first_ids_case;
    u32 language_nine_thousand_fifties_case;
    u32 language_nine_thousand_forties_case;
    u32 language_nine_thousand_thirties_case;
    u32 language_nine_thousand_twenties_case;
    u32 language_nine_thousands_case;
    u32 language_nine_upper_ids_case;
    u32 language_nine_hundreds_case;
    u32 language_nine_fifties_case;
    u32 language_nine_first_ids_case;
    u32 language_five_third_form_thousand_fifties_case;
    u32 language_five_third_form_thousand_forties_case;
    u32 language_five_third_form_thousand_thirties_case;
    u32 language_five_third_form_thousand_twenties_case;
    u32 language_five_third_form_thousands_case;
    u32 language_five_third_form_upper_ids_case;
    u32 language_five_third_form_hundreds_case;
    u32 language_five_third_form_fifties_case;
    u32 language_five_third_form_first_ids_case;
    u32 language_five_thousand_fifties_case;
    u32 language_five_thousand_forties_case;
    u32 language_five_thousand_thirties_case;
    u32 language_five_thousand_twenties_case;
    u32 language_five_thousands_case;
    u32 language_five_upper_ids_case;
    u32 language_five_hundreds_case;
    u32 language_five_fifties_case;
    u32 language_five_first_ids_case;
    u32 language_two_third_form_thousand_forties_case;
    u32 language_two_third_form_thousand_thirties_case;
    u32 language_two_third_form_thousand_twenties_case;
    u32 language_two_third_form_thousands_case;
    u32 language_two_third_form_upper_ids_case;
    u32 language_two_third_form_hundreds_case;
    u32 language_two_third_form_fifties_case;
    u32 language_two_third_form_first_ids_case;
    u32 language_two_thousand_fifties_case;
    u32 language_two_thousand_forties_case;
    u32 language_two_thousand_thirties_case;
    u32 language_two_thousand_twenties_case;
    u32 language_two_thousands_case;
    u32 language_two_upper_ids_case;
    u32 language_two_hundreds_case;
    u32 language_two_fifties_case;
    u32 language_two_first_ids_case;
    if (game_settings->language == 3 && short_form != 3) {
        arguments = name_id;
        switch ((s32)arguments) {
        case 6:
        case 7:
        case 8:
        case 9:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 26:
        case 27:
        case 28:
        case 29:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 115:
        case 116:
        case 117:
        case 118:
        case 119:
        case 126:
        case 127:
        case 128:
        case 129:
        case 136:
        case 137:
        case 138:
        case 139:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 156:
        case 157:
        case 158:
        case 159:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
        case 241:
        case 242:
        case 245:
        case 246:
        case 247:
        case 248:
        case 249:
        case 251:
        case 252:
        case 255:
        case 256:
        case 257:
        case 258:
        case 259:
        case 261:
        case 262:
        case 265:
        case 266:
        case 267:
        case 268:
        case 269:
        case 271:
        case 272:
        case 275:
        case 276:
        case 277:
        case 278:
        case 279:
        case 281:
        case 282:
        case 285:
        case 286:
        case 287:
        case 288:
        case 289:
        case 291:
        case 292:
        case 295:
        case 296:
        case 297:
        case 298:
        case 299:
        case 301:
        case 302:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
        case 308:
        case 309:
        case 315:
        case 316:
        case 317:
        case 318:
        case 319:
        case 321:
        case 322:
        case 325:
        case 326:
        case 327:
        case 328:
        case 329:
        case 331:
        case 332:
        case 335:
        case 336:
        case 337:
        case 338:
        case 339:
        case 341:
        case 342:
        case 345:
        case 346:
        case 347:
        case 348:
        case 349:
        case 351:
        case 352:
        case 355:
        case 356:
        case 357:
        case 358:
        case 359:
        case 361:
        case 362:
        case 365:
        case 366:
        case 367:
        case 368:
        case 369:
        case 371:
        case 372:
        case 375:
        case 376:
        case 377:
        case 378:
        case 379:
        case 380:
        case 381:
        case 382:
        case 383:
        case 384:
        case 385:
        case 386:
        case 387:
        case 388:
        case 389:
        case 390:
        case 391:
        case 392:
        case 393:
        case 394:
        case 395:
        case 396:
        case 397:
        case 398:
        case 399:
        case 400:
        case 401:
        case 402:
        case 403:
        case 404:
        case 405:
        case 406:
        case 407:
        case 408:
        case 409:
        case 410:
        case 411:
        case 412:
        case 413:
        case 414:
        case 415:
        case 416:
        case 417:
        case 418:
        case 419:
        case 420:
        case 421:
        case 422:
        case 423:
        case 424:
        case 425:
        case 426:
        case 427:
        case 428:
        case 429:
        case 430:
        case 431:
        case 432:
        case 433:
        case 434:
        case 435:
        case 436:
        case 437:
        case 438:
        case 439:
        case 440:
        case 441:
        case 442:
        case 443:
        case 444:
        case 445:
        case 446:
        case 447:
        case 448:
        case 449:
        case 450:
        case 451:
        case 452:
        case 453:
        case 454:
        case 455:
        case 456:
        case 457:
        case 458:
        case 459:
        case 460:
        case 461:
        case 462:
        case 463:
        case 464:
        case 465:
        case 466:
        case 467:
        case 468:
        case 469:
        case 470:
        case 471:
        case 472:
        case 473:
        case 474:
        case 475:
        case 476:
        case 477:
        case 478:
        case 479:
        case 480:
        case 481:
        case 482:
        case 483:
        case 484:
        case 485:
        case 486:
        case 487:
        case 488:
        case 489:
        case 490:
        case 491:
        case 492:
        case 493:
        case 494:
        case 495:
        case 496:
        case 497:
        case 498:
        case 499:
        case 500:
        case 501:
        case 502:
        case 503:
        case 504:
        case 505:
        case 506:
        case 507:
        case 508:
        case 509:
        case 510:
        case 511:
        case 512:
        case 513:
        case 514:
        case 515:
        case 516:
        case 517:
        case 518:
        case 519:
        case 520:
        case 521:
        case 522:
        case 523:
        case 524:
        case 525:
        case 526:
        case 527:
        case 528:
        case 529:
        case 530:
        case 531:
        case 532:
        case 533:
        case 534:
        case 535:
        case 536:
        case 537:
        case 538:
        case 539:
        case 540:
        case 541:
        case 542:
        case 543:
        case 544:
        case 545:
        case 546:
        case 547:
        case 548:
        case 549:
        case 550:
        case 551:
        case 552:
        case 553:
        case 554:
        case 555:
        case 556:
        case 557:
        case 558:
        case 559:
        case 560:
        case 561:
        case 562:
        case 563:
        case 564:
        case 565:
        case 566:
        case 567:
        case 568:
        case 569:
        case 570:
        case 571:
        case 572:
        case 573:
        case 574:
        case 575:
        case 576:
        case 577:
        case 578:
        case 579:
        case 580:
        case 581:
        case 582:
        case 583:
        case 584:
        case 585:
        case 586:
        case 587:
        case 588:
        case 589:
        case 590:
        case 591:
        case 592:
        case 593:
        case 594:
        case 595:
        case 596:
        case 597:
        case 598:
        case 599:
        case 600:
        case 601:
        case 602:
        case 603:
        case 604:
        case 605:
        case 606:
        case 607:
        case 608:
        case 609:
        case 610:
        case 611:
        case 612:
        case 613:
        case 614:
        case 615:
        case 616:
        case 617:
        case 618:
        case 619:
        case 620:
        case 621:
        case 622:
        case 623:
        case 624:
        case 625:
        case 626:
        case 627:
        case 628:
        case 629:
        case 630:
        case 631:
        case 632:
        case 633:
        case 634:
        case 635:
        case 636:
        case 637:
        case 638:
        case 639:
        case 640:
        case 641:
        case 642:
        case 643:
        case 644:
        case 645:
        case 646:
        case 647:
        case 648:
        case 649:
        case 650:
        case 651:
        case 652:
        case 653:
        case 654:
        case 655:
        case 656:
        case 657:
        case 658:
        case 659:
        case 660:
        case 661:
        case 662:
        case 663:
        case 664:
        case 665:
        case 666:
        case 667:
        case 668:
        case 669:
        case 670:
        case 671:
        case 672:
        case 673:
        case 674:
        case 675:
        case 676:
        case 677:
        case 678:
        case 679:
        case 680:
        case 681:
        case 682:
        case 683:
        case 684:
        case 685:
        case 686:
        case 687:
        case 688:
        case 689:
        case 690:
        case 691:
        case 692:
        case 693:
        case 694:
        case 695:
        case 696:
        case 697:
        case 698:
        case 699:
        case 700:
        case 701:
        case 702:
        case 703:
        case 704:
        case 705:
        case 706:
        case 707:
        case 708:
        case 709:
        case 710:
        case 711:
        case 712:
        case 713:
        case 714:
        case 715:
        case 716:
        case 717:
        case 718:
        case 719:
        case 720:
        case 721:
        case 722:
        case 723:
        case 724:
        case 725:
        case 726:
        case 727:
        case 728:
        case 729:
        case 730:
        case 731:
        case 732:
        case 733:
        case 734:
        case 735:
        case 736:
        case 737:
        case 738:
        case 739:
        case 740:
        case 741:
        case 742:
        case 743:
        case 744:
        case 745:
        case 746:
        case 747:
        case 748:
        case 749:
        case 750:
        case 751:
        case 752:
        case 753:
        case 754:
        case 755:
        case 756:
        case 757:
        case 758:
        case 759:
        case 760:
        case 761:
        case 762:
        case 763:
        case 764:
        case 765:
        case 766:
        case 767:
        case 768:
        case 769:
        case 770:
        case 771:
        case 772:
        case 773:
        case 774:
        case 775:
        case 776:
        case 777:
        case 778:
        case 779:
        case 780:
        case 781:
        case 782:
        case 783:
        case 784:
        case 785:
        case 786:
        case 787:
        case 788:
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 800:
        case 801:
        case 802:
        case 803:
        case 804:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 816:
        case 817:
        case 818:
        case 819:
        case 820:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 836:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
        case 848:
        case 849:
        case 850:
        case 851:
        case 852:
        case 853:
        case 854:
        case 855:
        case 856:
        case 857:
        case 858:
        case 859:
        case 860:
        case 861:
        case 862:
        case 863:
        case 864:
        case 865:
        case 866:
        case 867:
        case 868:
        case 869:
        case 870:
        case 871:
        case 872:
        case 873:
        case 874:
        case 875:
        case 876:
        case 877:
        case 878:
        case 879:
        case 880:
        case 881:
        case 882:
        case 883:
        case 884:
        case 885:
        case 886:
        case 887:
        case 888:
        case 889:
        case 890:
        case 891:
        case 892:
        case 893:
        case 894:
        case 895:
        case 896:
        case 897:
        case 898:
        case 899:
        case 900:
        case 901:
        case 902:
        case 903:
        case 904:
        case 905:
        case 906:
        case 907:
        case 908:
        case 909:
        case 910:
        case 911:
        case 912:
        case 913:
        case 914:
        case 915:
        case 916:
        case 917:
        case 918:
        case 919:
        case 920:
        case 921:
        case 922:
        case 923:
        case 924:
        case 925:
        case 926:
        case 927:
        case 928:
        case 929:
        case 930:
        case 931:
        case 932:
        case 933:
        case 934:
        case 935:
        case 936:
        case 937:
        case 938:
        case 939:
        case 940:
        case 941:
        case 942:
        case 943:
        case 944:
        case 945:
        case 946:
        case 947:
        case 948:
        case 949:
        case 950:
        case 951:
        case 952:
        case 953:
        case 954:
        case 955:
        case 956:
        case 957:
        case 958:
        case 959:
        case 960:
        case 961:
        case 962:
        case 963:
        case 964:
        case 965:
        case 966:
        case 967:
        case 968:
        case 969:
        case 970:
        case 971:
        case 972:
        case 973:
        case 974:
        case 975:
        case 976:
        case 977:
        case 978:
        case 979:
        case 980:
        case 981:
        case 982:
        case 983:
        case 984:
        case 985:
        case 986:
        case 987:
        case 988:
        case 989:
        case 990:
        case 991:
        case 992:
        case 993:
        case 994:
        case 995:
        case 996:
        case 997:
        case 998:
        case 999:
        default:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 10:
        case 20:
        case 30:
        case 40:
            return 2;
        case 50:
        case 60:
        case 70:
        case 80:
        case 90:
        case 100:
        case 110:
        case 171:
        case 172:
        case 200:
        case 210:
        case 220:
        case 230:
        case 250:
        case 260:
        case 270:
        case 320:
        case 1000:
        case 1001:
        case 1002:
        case 1003:
        case 1004:
        case 1005:
        case 1006:
        case 1007:
        case 1008:
        case 1009:
        case 1010:
        case 1011:
        case 1012:
        case 1013:
        case 1014:
            return 2;
        case 1015:
        case 1016:
        case 1017:
        case 1018:
        case 1019:
        case 1021:
        case 1022:
        case 1023:
        case 1024:
        case 1025:
            return 2;
        case 1026:
        case 1027:
        case 1028:
        case 1029:
        case 1030:
        case 1031:
        case 1032:
        case 1033:
        case 1034:
        case 1035:
        case 1036:
        case 1037:
        case 1038:
        case 1039:
        case 1040:
        case 1041:
        case 1042:
        case 1043:
        case 1044:
        case 1045:
        case 1046:
        case 1048:
        case 1049:
        case 1050:
        case 1051:
        case 1053:
        case 1054:
        case 1055:
        case 1056:
        case 1057:
        case 1058:
        case 1059:
        case 1060:
        case 1061:
        case 1062:
        case 1063:
        case 1064:
        case 1065:
        case 1066:
        case 1067:
        case 1068:
        case 1069:
        case 1070:
        case 1074:
        case 1075:
        case 1076:
        case 1077:
        case 1078:
        case 1079:
        case 1081:
        case 1082:
        case 1083:
        case 1084:
        case 1085:
        case 1086:
        case 1087:
        case 1088:
        case 1089:
        case 1090:
        case 1091:
        case 1092:
        case 1093:
        case 1094:
        case 1095:
        case 1096:
        case 1099:
        case 1100:
        case 1101:
        case 1102:
        case 1103:
        case 1104:
        case 1112:
        case 1117:
        case 1118:
        case 1119:
        case 1120:
        case 1121:
        case 1122:
        case 1123:
        case 1124:
        case 1125:
        case 1126:
        case 1127:
        case 1128:
        case 1129:
        case 1130:
        case 1131:
        case 1138:
        case 1139:
        case 1140:
        case 1141:
        case 1142:
        case 1143:
        case 1144:
        case 1145:
        case 1147:
        case 1148:
        case 1149:
        case 1150:
        case 1151:
        case 1152:
        case 1153:
        case 1154:
        case 1155:
            return 2;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 11:
        case 12:
        case 13:
        case 14:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 31:
        case 32:
        case 33:
        case 34:
        case 41:
        case 42:
        case 43:
        case 44:
        case 51:
        case 52:
        case 53:
        case 54:
        case 61:
        case 62:
        case 63:
        case 64:
        case 71:
        case 72:
        case 73:
        case 74:
        case 81:
        case 82:
        case 83:
        case 84:
        case 91:
        case 92:
        case 93:
        case 94:
        case 101:
        case 102:
        case 103:
        case 104:
        case 111:
        case 112:
        case 113:
        case 114:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 170:
        case 173:
        case 174:
        case 180:
        case 181:
        case 182:
        case 183:
        case 184:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 201:
        case 202:
        case 203:
        case 204:
        case 211:
        case 212:
        case 213:
        case 214:
        case 221:
        case 222:
        case 223:
        case 224:
        case 231:
        case 232:
        case 233:
        case 234:
        case 240:
        case 243:
        case 244:
        case 253:
        case 254:
        case 263:
        case 264:
        case 273:
        case 274:
        case 280:
        case 283:
        case 284:
        case 290:
        case 293:
        case 294:
        case 300:
        case 310:
        case 311:
        case 312:
        case 313:
        case 314:
        case 323:
        case 324:
        case 350:
        case 353:
        case 354:
        case 370:
        case 373:
        case 374:
        case 1071:
        case 1106:
            return 3;
        case 1047:
        case 1080:
        case 1113:
        case 1114:
        case 1115:
        case 1116:
            return 1;
        case 1052:
        case 1097:
        case 1098:
        case 1105:
        case 1146:
            return 4;
        case 0:
        case 330:
        case 333:
        case 334:
        case 340:
        case 343:
        case 344:
        case 360:
        case 363:
        case 364:
        case 1020:
        case 1072:
        case 1073:
        case 1107:
        case 1108:
        case 1109:
        case 1110:
        case 1111:
        case 1132:
        case 1133:
        case 1134:
        case 1135:
        case 1136:
        case 1137:
            return 0;
        }
    }
    if (game_settings->language == 3 && short_form == 3) {
        arguments = name_id;
        switch ((s32)arguments) {
        case 6:
        case 7:
        case 8:
        case 9:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 26:
        case 27:
        case 28:
        case 29:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 55:
        case 56:
        case 57:
        case 58:
        case 59:
        case 65:
        case 66:
        case 67:
        case 68:
        case 69:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
        case 85:
        case 86:
        case 87:
        case 88:
        case 89:
        case 95:
        case 96:
        case 97:
        case 98:
        case 99:
        case 105:
        case 106:
        case 107:
        case 108:
        case 109:
        case 115:
        case 116:
        case 117:
        case 118:
        case 119:
        case 126:
        case 127:
        case 128:
        case 129:
        case 136:
        case 137:
        case 138:
        case 139:
        case 145:
        case 146:
        case 147:
        case 148:
        case 149:
        case 156:
        case 157:
        case 158:
        case 159:
        case 165:
        case 166:
        case 167:
        case 168:
        case 169:
        case 175:
        case 176:
        case 177:
        case 178:
        case 179:
        case 185:
        case 186:
        case 187:
        case 188:
        case 189:
        case 195:
        case 196:
        case 197:
        case 198:
        case 199:
        case 205:
        case 206:
        case 207:
        case 208:
        case 209:
        case 215:
        case 216:
        case 217:
        case 218:
        case 219:
        case 225:
        case 226:
        case 227:
        case 228:
        case 229:
        case 235:
        case 236:
        case 237:
        case 238:
        case 239:
        case 241:
        case 242:
        case 245:
        case 246:
        case 247:
        case 248:
        case 249:
        case 251:
        case 252:
        case 255:
        case 256:
        case 257:
        case 258:
        case 259:
        case 261:
        case 262:
        case 265:
        case 266:
        case 267:
        case 268:
        case 269:
        case 271:
        case 272:
        case 275:
        case 276:
        case 277:
        case 278:
        case 279:
        case 281:
        case 282:
        case 285:
        case 286:
        case 287:
        case 288:
        case 289:
        case 291:
        case 292:
        case 295:
        case 296:
        case 297:
        case 298:
        case 299:
        case 301:
        case 302:
        case 303:
        case 304:
        case 305:
        case 306:
        case 307:
        case 308:
        case 309:
        case 315:
        case 316:
        case 317:
        case 318:
        case 319:
        case 321:
        case 322:
        case 325:
        case 326:
        case 327:
        case 328:
        case 329:
        case 331:
        case 332:
        case 335:
        case 336:
        case 337:
        case 338:
        case 339:
        case 341:
        case 342:
        case 345:
        case 346:
        case 347:
        case 348:
        case 349:
        case 351:
        case 352:
        case 355:
        case 356:
        case 357:
        case 358:
        case 359:
        case 361:
        case 362:
        case 365:
        case 366:
        case 367:
        case 368:
        case 369:
        case 371:
        case 372:
        case 375:
        case 376:
        case 377:
        case 378:
        case 379:
        case 380:
        case 381:
        case 382:
        case 383:
        case 384:
        case 385:
        case 386:
        case 387:
        case 388:
        case 389:
        case 390:
        case 391:
        case 392:
        case 393:
        case 394:
        case 395:
        case 396:
        case 397:
        case 398:
        case 399:
        case 400:
        case 401:
        case 402:
        case 403:
        case 404:
        case 405:
        case 406:
        case 407:
        case 408:
        case 409:
        case 410:
        case 411:
        case 412:
        case 413:
        case 414:
        case 415:
        case 416:
        case 417:
        case 418:
        case 419:
        case 420:
        case 421:
        case 422:
        case 423:
        case 424:
        case 425:
        case 426:
        case 427:
        case 428:
        case 429:
        case 430:
        case 431:
        case 432:
        case 433:
        case 434:
        case 435:
        case 436:
        case 437:
        case 438:
        case 439:
        case 440:
        case 441:
        case 442:
        case 443:
        case 444:
        case 445:
        case 446:
        case 447:
        case 448:
        case 449:
        case 450:
        case 451:
        case 452:
        case 453:
        case 454:
        case 455:
        case 456:
        case 457:
        case 458:
        case 459:
        case 460:
        case 461:
        case 462:
        case 463:
        case 464:
        case 465:
        case 466:
        case 467:
        case 468:
        case 469:
        case 470:
        case 471:
        case 472:
        case 473:
        case 474:
        case 475:
        case 476:
        case 477:
        case 478:
        case 479:
        case 480:
        case 481:
        case 482:
        case 483:
        case 484:
        case 485:
        case 486:
        case 487:
        case 488:
        case 489:
        case 490:
        case 491:
        case 492:
        case 493:
        case 494:
        case 495:
        case 496:
        case 497:
        case 498:
        case 499:
        case 500:
        case 501:
        case 502:
        case 503:
        case 504:
        case 505:
        case 506:
        case 507:
        case 508:
        case 509:
        case 510:
        case 511:
        case 512:
        case 513:
        case 514:
        case 515:
        case 516:
        case 517:
        case 518:
        case 519:
        case 520:
        case 521:
        case 522:
        case 523:
        case 524:
        case 525:
        case 526:
        case 527:
        case 528:
        case 529:
        case 530:
        case 531:
        case 532:
        case 533:
        case 534:
        case 535:
        case 536:
        case 537:
        case 538:
        case 539:
        case 540:
        case 541:
        case 542:
        case 543:
        case 544:
        case 545:
        case 546:
        case 547:
        case 548:
        case 549:
        case 550:
        case 551:
        case 552:
        case 553:
        case 554:
        case 555:
        case 556:
        case 557:
        case 558:
        case 559:
        case 560:
        case 561:
        case 562:
        case 563:
        case 564:
        case 565:
        case 566:
        case 567:
        case 568:
        case 569:
        case 570:
        case 571:
        case 572:
        case 573:
        case 574:
        case 575:
        case 576:
        case 577:
        case 578:
        case 579:
        case 580:
        case 581:
        case 582:
        case 583:
        case 584:
        case 585:
        case 586:
        case 587:
        case 588:
        case 589:
        case 590:
        case 591:
        case 592:
        case 593:
        case 594:
        case 595:
        case 596:
        case 597:
        case 598:
        case 599:
        case 600:
        case 601:
        case 602:
        case 603:
        case 604:
        case 605:
        case 606:
        case 607:
        case 608:
        case 609:
        case 610:
        case 611:
        case 612:
        case 613:
        case 614:
        case 615:
        case 616:
        case 617:
        case 618:
        case 619:
        case 620:
        case 621:
        case 622:
        case 623:
        case 624:
        case 625:
        case 626:
        case 627:
        case 628:
        case 629:
        case 630:
        case 631:
        case 632:
        case 633:
        case 634:
        case 635:
        case 636:
        case 637:
        case 638:
        case 639:
        case 640:
        case 641:
        case 642:
        case 643:
        case 644:
        case 645:
        case 646:
        case 647:
        case 648:
        case 649:
        case 650:
        case 651:
        case 652:
        case 653:
        case 654:
        case 655:
        case 656:
        case 657:
        case 658:
        case 659:
        case 660:
        case 661:
        case 662:
        case 663:
        case 664:
        case 665:
        case 666:
        case 667:
        case 668:
        case 669:
        case 670:
        case 671:
        case 672:
        case 673:
        case 674:
        case 675:
        case 676:
        case 677:
        case 678:
        case 679:
        case 680:
        case 681:
        case 682:
        case 683:
        case 684:
        case 685:
        case 686:
        case 687:
        case 688:
        case 689:
        case 690:
        case 691:
        case 692:
        case 693:
        case 694:
        case 695:
        case 696:
        case 697:
        case 698:
        case 699:
        case 700:
        case 701:
        case 702:
        case 703:
        case 704:
        case 705:
        case 706:
        case 707:
        case 708:
        case 709:
        case 710:
        case 711:
        case 712:
        case 713:
        case 714:
        case 715:
        case 716:
        case 717:
        case 718:
        case 719:
        case 720:
        case 721:
        case 722:
        case 723:
        case 724:
        case 725:
        case 726:
        case 727:
        case 728:
        case 729:
        case 730:
        case 731:
        case 732:
        case 733:
        case 734:
        case 735:
        case 736:
        case 737:
        case 738:
        case 739:
        case 740:
        case 741:
        case 742:
        case 743:
        case 744:
        case 745:
        case 746:
        case 747:
        case 748:
        case 749:
        case 750:
        case 751:
        case 752:
        case 753:
        case 754:
        case 755:
        case 756:
        case 757:
        case 758:
        case 759:
        case 760:
        case 761:
        case 762:
        case 763:
        case 764:
        case 765:
        case 766:
        case 767:
        case 768:
        case 769:
        case 770:
        case 771:
        case 772:
        case 773:
        case 774:
        case 775:
        case 776:
        case 777:
        case 778:
        case 779:
        case 780:
        case 781:
        case 782:
        case 783:
        case 784:
        case 785:
        case 786:
        case 787:
        case 788:
        case 789:
        case 790:
        case 791:
        case 792:
        case 793:
        case 794:
        case 795:
        case 796:
        case 797:
        case 798:
        case 799:
        case 800:
        case 801:
        case 802:
        case 803:
        case 804:
        case 805:
        case 806:
        case 807:
        case 808:
        case 809:
        case 810:
        case 811:
        case 812:
        case 813:
        case 814:
        case 815:
        case 816:
        case 817:
        case 818:
        case 819:
        case 820:
        case 821:
        case 822:
        case 823:
        case 824:
        case 825:
        case 826:
        case 827:
        case 828:
        case 829:
        case 830:
        case 831:
        case 832:
        case 833:
        case 834:
        case 835:
        case 836:
        case 837:
        case 838:
        case 839:
        case 840:
        case 841:
        case 842:
        case 843:
        case 844:
        case 845:
        case 846:
        case 847:
        case 848:
        case 849:
        case 850:
        case 851:
        case 852:
        case 853:
        case 854:
        case 855:
        case 856:
        case 857:
        case 858:
        case 859:
        case 860:
        case 861:
        case 862:
        case 863:
        case 864:
        case 865:
        case 866:
        case 867:
        case 868:
        case 869:
        case 870:
        case 871:
        case 872:
        case 873:
        case 874:
        case 875:
        case 876:
        case 877:
        case 878:
        case 879:
        case 880:
        case 881:
        case 882:
        case 883:
        case 884:
        case 885:
        case 886:
        case 887:
        case 888:
        case 889:
        case 890:
        case 891:
        case 892:
        case 893:
        case 894:
        case 895:
        case 896:
        case 897:
        case 898:
        case 899:
        case 900:
        case 901:
        case 902:
        case 903:
        case 904:
        case 905:
        case 906:
        case 907:
        case 908:
        case 909:
        case 910:
        case 911:
        case 912:
        case 913:
        case 914:
        case 915:
        case 916:
        case 917:
        case 918:
        case 919:
        case 920:
        case 921:
        case 922:
        case 923:
        case 924:
        case 925:
        case 926:
        case 927:
        case 928:
        case 929:
        case 930:
        case 931:
        case 932:
        case 933:
        case 934:
        case 935:
        case 936:
        case 937:
        case 938:
        case 939:
        case 940:
        case 941:
        case 942:
        case 943:
        case 944:
        case 945:
        case 946:
        case 947:
        case 948:
        case 949:
        case 950:
        case 951:
        case 952:
        case 953:
        case 954:
        case 955:
        case 956:
        case 957:
        case 958:
        case 959:
        case 960:
        case 961:
        case 962:
        case 963:
        case 964:
        case 965:
        case 966:
        case 967:
        case 968:
        case 969:
        case 970:
        case 971:
        case 972:
        case 973:
        case 974:
        case 975:
        case 976:
        case 977:
        case 978:
        case 979:
        case 980:
        case 981:
        case 982:
        case 983:
        case 984:
        case 985:
        case 986:
        case 987:
        case 988:
        case 989:
        case 990:
        case 991:
        case 992:
        case 993:
        case 994:
        case 995:
        case 996:
        case 997:
        case 998:
        case 999:
        case 1052:
        default:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 10:
        case 20:
        case 30:
        case 40:
        case 50:
        case 60:
        case 70:
        case 80:
        case 90:
        case 100:
        case 110:
        case 171:
        case 172:
        case 200:
        case 210:
        case 230:
        case 250:
        case 260:
        case 270:
        case 1000:
        case 1001:
        case 1002:
        case 1003:
        case 1004:
        case 1005:
        case 1006:
        case 1007:
        case 1008:
        case 1009:
        case 1010:
        case 1011:
        case 1012:
        case 1013:
        case 1014:
        case 1015:
        case 1016:
        case 1017:
        case 1018:
        case 1019:
        case 1021:
        case 1022:
        case 1023:
        case 1024:
        case 1025:
        case 1026:
            return 2;
        case 1027:
        case 1028:
        case 1029:
        case 1030:
        case 1031:
        case 1032:
        case 1033:
        case 1034:
        case 1035:
        case 1036:
        case 1037:
        case 1038:
        case 1039:
        case 1040:
        case 1041:
        case 1042:
        case 1043:
        case 1044:
        case 1048:
        case 1049:
        case 1050:
        case 1051:
        case 1053:
        case 1054:
        case 1055:
        case 1056:
        case 1057:
        case 1058:
        case 1059:
        case 1060:
        case 1061:
        case 1062:
        case 1063:
        case 1064:
        case 1065:
        case 1066:
        case 1067:
        case 1068:
        case 1069:
        case 1070:
        case 1074:
        case 1075:
        case 1076:
        case 1077:
        case 1078:
        case 1079:
        case 1081:
        case 1082:
        case 1083:
        case 1084:
        case 1085:
        case 1086:
        case 1087:
        case 1088:
        case 1089:
        case 1090:
        case 1091:
        case 1092:
        case 1093:
        case 1094:
        case 1095:
        case 1096:
        case 1099:
        case 1100:
        case 1101:
        case 1102:
        case 1103:
        case 1104:
        case 1112:
        case 1117:
        case 1118:
        case 1119:
        case 1120:
        case 1121:
        case 1122:
        case 1123:
        case 1124:
        case 1125:
        case 1126:
        case 1127:
        case 1128:
        case 1129:
        case 1130:
        case 1131:
        case 1133:
        case 1134:
        case 1135:
        case 1136:
        case 1137:
        case 1138:
        case 1139:
        case 1140:
        case 1141:
        case 1142:
        case 1143:
        case 1144:
        case 1145:
        case 1147:
        case 1148:
        case 1149:
        case 1150:
        case 1151:
            return 2;
        case 1152:
        case 1153:
        case 1154:
        case 1155:
            return 2;
        case 1:
        case 2:
        case 5:
        case 174:
        case 180:
        case 221:
        case 222:
        case 223:
        case 224:
        case 231:
        case 232:
        case 233:
        case 234:
        case 240:
        case 243:
        case 244:
        case 263:
        case 264:
        case 280:
        case 290:
        case 300:
        case 1071:
        case 1106:
            return 3;
        case 1047:
        case 1080:
        case 1113:
        case 1114:
        case 1115:
        case 1116:
            return 1;
        case 3:
        case 4:
        case 11:
        case 12:
        case 13:
        case 14:
        case 21:
        case 22:
        case 23:
        case 24:
        case 25:
        case 31:
        case 32:
        case 33:
        case 34:
        case 41:
        case 42:
        case 43:
        case 44:
        case 51:
        case 52:
        case 53:
        case 54:
        case 61:
        case 62:
        case 63:
        case 64:
        case 71:
        case 72:
        case 73:
        case 74:
        case 81:
        case 82:
        case 83:
        case 84:
        case 91:
        case 92:
        case 93:
        case 94:
        case 101:
        case 102:
        case 103:
        case 104:
        case 111:
        case 112:
        case 113:
        case 114:
        case 120:
        case 121:
        case 122:
        case 123:
        case 124:
        case 125:
        case 130:
        case 131:
        case 132:
        case 133:
        case 134:
        case 135:
        case 140:
        case 141:
        case 142:
        case 143:
        case 144:
        case 150:
        case 151:
        case 152:
        case 153:
        case 154:
        case 155:
        case 160:
        case 161:
        case 162:
        case 163:
        case 164:
        case 170:
        case 173:
        case 181:
        case 182:
        case 183:
        case 184:
        case 190:
        case 191:
        case 192:
        case 193:
        case 194:
        case 201:
        case 202:
        case 203:
        case 204:
        case 211:
        case 212:
        case 213:
        case 214:
        case 220:
        case 253:
        case 254:
        case 273:
        case 274:
        case 283:
        case 284:
        case 293:
        case 294:
        case 310:
        case 311:
        case 312:
        case 313:
        case 314:
        case 320:
        case 323:
        case 324:
        case 350:
        case 353:
        case 354:
        case 370:
        case 373:
        case 374:
        case 1045:
        case 1046:
        case 1097:
        case 1098:
        case 1105:
        case 1146:
            return 4;
        case 0:
        case 330:
        case 333:
        case 334:
        case 340:
        case 343:
        case 344:
        case 360:
        case 363:
        case 364:
        case 1020:
        case 1072:
        case 1073:
        case 1107:
        case 1108:
        case 1109:
        case 1110:
        case 1111:
        case 1132:
            return 0;
        }
    }
    arguments = game_settings->language;
    if (arguments == 2 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            language_two_first_ids_case = arguments - 1;
            switch ((s32)language_two_first_ids_case) {
            case 0:
            case 1:
            case 3:
            case 4:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
                return 2;
            case 2:
                return 5;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            language_two_fifties_case = arguments - 50;
            switch ((s32)language_two_fifties_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                return 2;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            language_two_hundreds_case = arguments - 100;
            switch ((s32)language_two_hundreds_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 35:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 55:
                return 2;
            case 20:
                return 3;
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            language_two_upper_ids_case = arguments - 160;
            switch ((s32)language_two_upper_ids_case) {
            case 1:
            case 2:
            case 31:
            case 32:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 210:
            case 213:
            case 214:
                return 2;
            case 0:
            case 3:
            case 4:
            case 30:
            case 33:
            case 34:
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
            case 140:
                return 3;
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            language_two_thousands_case = arguments - 1000;
            switch ((s32)language_two_thousands_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                return 2;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            language_two_thousand_twenties_case = arguments - 1020;
            switch ((s32)language_two_thousand_twenties_case) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                return 2;
            case 0:
                return 3;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            language_two_thousand_thirties_case = arguments - 1036;
            switch ((s32)language_two_thousand_thirties_case) {
            case 9:
            case 10:
                return 3;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 7:
            case 8:
            case 11:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            case 5:
            case 6:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                language_two_thousand_forties_case = arguments - 1048;
                switch ((s32)language_two_thousand_forties_case) {
                case 0:
                case 1:
                    return 2;
                case 4:
                    return 3;
                case 2:
                case 3:
                case 5:
                case 6:
                    return 1;
                default:
                    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                    return 0;
                }
            } else {
                language_two_thousand_fifties_case = arguments - 1055;
                switch ((s32)language_two_thousand_fifties_case) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 77:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    return 2;
                case 44:
                case 51:
                case 57:
                    return 3;
                case 19:
                case 20:
                case 23:
                case 24:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 50:
                case 58:
                case 59:
                case 60:
                case 61:
                case 76:
                case 92:
                case 93:
                case 94:
                    return 1;
                default:
                    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                    return 0;
                case 17:
                case 18:
                case 21:
                case 22:
                case 25:
                    return 0;
                }
            }
        }
    } else if (arguments == 2 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            language_two_third_form_first_ids_case = arguments - 1;
            switch ((s32)language_two_third_form_first_ids_case) {
            case 9:
            case 19:
            case 29:
            case 39:
                return 2;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 40:
            case 41:
            case 42:
            case 43:
                return 3;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            language_two_third_form_fifties_case = arguments - 50;
            switch ((s32)language_two_third_form_fifties_case) {
            case 0:
            case 10:
            case 20:
            case 30:
            case 40:
                return 2;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
                return 3;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            language_two_third_form_hundreds_case = arguments - 100;
            switch ((s32)language_two_third_form_hundreds_case) {
            case 0:
            case 10:
                return 2;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
                return 3;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            language_two_third_form_upper_ids_case = arguments - 160;
            switch ((s32)language_two_third_form_upper_ids_case) {
            case 40:
            case 50:
            case 60:
            case 70:
            case 80:
            case 83:
            case 84:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 210:
            case 213:
            case 214:
                return 2;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
            case 51:
            case 52:
            case 53:
            case 54:
            case 61:
            case 62:
            case 63:
            case 64:
            case 71:
            case 72:
            case 73:
            case 74:
            case 93:
            case 94:
            case 103:
            case 104:
            case 113:
            case 114:
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
            case 140:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
                return 3;
            case 90:
            case 100:
            case 110:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            language_two_third_form_thousands_case = arguments - 1000;
            switch ((s32)language_two_third_form_thousands_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                return 2;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            language_two_third_form_thousand_twenties_case = arguments - 1020;
            switch ((s32)language_two_third_form_thousand_twenties_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                return 2;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            language_two_third_form_thousand_thirties_case = arguments - 1036;
            switch ((s32)language_two_third_form_thousand_thirties_case) {
            case 0:
            case 1:
            case 2:
                return 2;
            case 9:
            case 10:
                return 3;
            case 3:
            case 4:
            case 7:
            case 8:
            case 11:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            case 5:
            case 6:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                language_two_third_form_thousand_forties_case = arguments - 1048;
                switch ((s32)language_two_third_form_thousand_forties_case) {
                case 0:
                case 1:
                    return 3;
                case 2:
                case 3:
                case 5:
                case 6:
                    return 1;
                default:
                    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                    return 0;
                }
            } else {
                arguments -= 1055;
                switch ((s32)arguments) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 77:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    return 2;
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 26:
                case 27:
                case 28:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 76:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 92:
                case 93:
                case 94:
                    return 1;
                case 17:
                case 18:
                case 25:
                default:
                    return 0;
                }
            }
        }
    }
    if (arguments == 5 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            language_five_first_ids_case = arguments - 1;
            switch ((s32)language_five_first_ids_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 41:
            case 42:
            case 43:
                return 2;
            case 4:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            language_five_fifties_case = arguments - 50;
            switch ((s32)language_five_fifties_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                return 2;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            language_five_hundreds_case = arguments - 100;
            switch ((s32)language_five_hundreds_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
                return 2;
            case 20:
            case 40:
            case 55:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            language_five_upper_ids_case = arguments - 160;
            switch ((s32)language_five_upper_ids_case) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 123:
            case 124:
            case 133:
            case 134:
            case 151:
            case 152:
            case 153:
            case 154:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
            case 213:
            case 214:
                return 2;
            case 0:
            case 30:
            case 120:
            case 130:
            case 140:
            case 150:
            case 210:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            language_five_thousands_case = arguments - 1000;
            switch ((s32)language_five_thousands_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            language_five_thousand_twenties_case = arguments - 1020;
            switch ((s32)language_five_thousand_twenties_case) {
            case 0:
                return 3;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            language_five_thousand_thirties_case = arguments - 1036;
            switch ((s32)language_five_thousand_thirties_case) {
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 11:
                return 2;
            case 0:
            case 1:
            case 2:
            case 9:
            case 10:
                return 1;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                language_five_thousand_forties_case = arguments - 1048;
                switch ((s32)language_five_thousand_forties_case) {
                case 4:
                case 5:
                case 6:
                    return 2;
                case 0:
                case 1:
                case 2:
                case 3:
                    return 1;
                default:
                    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                    return 0;
                }
            } else {
                language_five_thousand_fifties_case = arguments - 1055;
                switch ((s32)language_five_thousand_fifties_case) {
                case 17:
                case 18:
                case 19:
                case 20:
                case 23:
                case 24:
                case 25:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 50:
                case 56:
                case 58:
                case 59:
                case 60:
                case 61:
                case 77:
                case 92:
                case 93:
                case 94:
                    return 2;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 21:
                case 22:
                case 26:
                case 27:
                case 28:
                case 29:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 57:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 76:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    return 1;
                default:
                    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                    return 0;
                }
            }
        }
    } else if (arguments == 5 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            language_five_third_form_first_ids_case = arguments - 1;
            switch ((s32)language_five_third_form_first_ids_case) {
            case 9:
            case 19:
            case 29:
            case 39:
                return 2;
            case 4:
                return 3;
            case 0:
            case 1:
            case 2:
            case 3:
            case 10:
            case 11:
            case 12:
            case 13:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 41:
            case 42:
            case 43:
                return 4;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            language_five_third_form_fifties_case = arguments - 50;
            switch ((s32)language_five_third_form_fifties_case) {
            case 0:
            case 10:
            case 20:
            case 30:
            case 40:
                return 2;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
                return 4;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            language_five_third_form_hundreds_case = arguments - 100;
            switch ((s32)language_five_third_form_hundreds_case) {
            case 0:
            case 10:
                return 2;
            case 20:
            case 40:
            case 55:
                return 3;
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 35:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
                return 4;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            language_five_third_form_upper_ids_case = arguments - 160;
            switch ((s32)language_five_third_form_upper_ids_case) {
            case 40:
            case 50:
            case 60:
            case 70:
            case 80:
            case 90:
            case 100:
            case 110:
            case 151:
            case 152:
            case 153:
            case 154:
            case 213:
            case 214:
                return 2;
            case 0:
            case 30:
            case 93:
            case 94:
            case 103:
            case 104:
            case 113:
            case 114:
            case 123:
            case 124:
            case 133:
            case 134:
                return 3;
            case 120:
            case 130:
            case 140:
            case 150:
            case 210:
                return 1;
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
            case 51:
            case 52:
            case 53:
            case 54:
            case 61:
            case 62:
            case 63:
            case 64:
            case 71:
            case 72:
            case 73:
            case 74:
            case 83:
            case 84:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
                return 4;
            default:
                arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
                return 0;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            language_five_third_form_thousands_case = arguments - 1000;
            switch ((s32)language_five_third_form_thousands_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            language_five_third_form_thousand_twenties_case = arguments - 1020;
            switch ((s32)language_five_third_form_thousand_twenties_case) {
            case 0:
                return 3;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            language_five_third_form_thousand_thirties_case = arguments - 1036;
            switch ((s32)language_five_third_form_thousand_thirties_case) {
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 11:
                return 2;
            case 0:
            case 1:
            case 2:
            case 9:
            case 10:
                return 1;
            default:
                goto otherwise;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                language_five_third_form_thousand_forties_case = arguments - 1048;
                switch ((s32)language_five_third_form_thousand_forties_case) {
                case 4:
                case 5:
                case 6:
                    return 2;
                case 0:
                case 1:
                case 2:
                case 3:
                    return 1;
                default:
                    goto otherwise;
                }
            } else {
                language_five_third_form_thousand_fifties_case = arguments - 1055;
                switch ((s32)language_five_third_form_thousand_fifties_case) {
                case 17:
                case 18:
                case 19:
                case 20:
                case 23:
                case 24:
                case 25:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 50:
                case 56:
                case 58:
                case 59:
                case 60:
                case 61:
                case 92:
                case 93:
                case 94:
                    return 2;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 21:
                case 22:
                case 26:
                case 27:
                case 28:
                case 29:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 57:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 76:
                case 77:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    return 1;
                default:
                    goto otherwise;
                }
            }
        }
    }
    if (arguments == 9 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            language_nine_first_ids_case = arguments - 1;
            switch ((s32)language_nine_first_ids_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
                return 1;
            default:
                goto otherwise;
            case 4:
                return 0;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            language_nine_fifties_case = arguments - 50;
            switch ((s32)language_nine_fifties_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            language_nine_hundreds_case = arguments - 100;
            switch ((s32)language_nine_hundreds_case) {
            case 20:
                return 2;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
                return 1;
            default:
                goto otherwise;
            case 35:
            case 40:
                return 0;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            language_nine_upper_ids_case = arguments - 160;
            switch ((s32)language_nine_upper_ids_case) {
            case 1:
            case 2:
            case 3:
            case 4:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 140:
            case 151:
            case 152:
            case 153:
            case 154:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
            case 213:
            case 214:
                return 1;
            default:
                goto otherwise;
            case 0:
            case 10:
            case 30:
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
            case 150:
            case 210:
                return 0;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            language_nine_thousands_case = arguments - 1000;
            switch ((s32)language_nine_thousands_case) {
            default:
                goto otherwise;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            language_nine_thousand_twenties_case = arguments - 1020;
            switch ((s32)language_nine_thousand_twenties_case) {
            case 0:
                return 3;
            default:
                goto otherwise;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            language_nine_thousand_thirties_case = arguments - 1036;
            switch ((s32)language_nine_thousand_thirties_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 7:
            case 8:
            case 11:
                return 1;
            default:
                goto otherwise;
            case 5:
            case 6:
            case 9:
            case 10:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                language_nine_thousand_forties_case = arguments - 1048;
                switch ((s32)language_nine_thousand_forties_case) {
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                    return 1;
                default:
                    goto otherwise;
                case 0:
                case 1:
                    return 0;
                }
            } else {
                language_nine_thousand_fifties_case = arguments - 1055;
                switch ((s32)language_nine_thousand_fifties_case) {
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 46:
                case 47:
                case 48:
                case 49:
                case 50:
                case 58:
                case 59:
                case 60:
                case 61:
                case 76:
                case 92:
                case 93:
                case 94:
                    return 1;
                default:
                    goto otherwise;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 26:
                case 27:
                case 28:
                case 29:
                case 44:
                case 45:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 77:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    return 0;
                }
            }
        }
    } else if (arguments == 9 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            language_nine_third_form_first_ids_case = arguments - 1;
            switch ((s32)language_nine_third_form_first_ids_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 29:
            case 30:
            case 31:
            case 32:
            case 33:
            case 39:
            case 40:
            case 41:
            case 42:
            case 43:
                return 3;
            default:
                goto otherwise;
            case 4:
                return 0;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            language_nine_third_form_fifties_case = arguments - 50;
            switch ((s32)language_nine_third_form_fifties_case) {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
                return 3;
            default:
                goto otherwise;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            language_nine_third_form_hundreds_case = arguments - 100;
            switch ((s32)language_nine_third_form_hundreds_case) {
            case 20:
            case 35:
                return 2;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 21:
            case 22:
            case 23:
            case 24:
            case 25:
            case 30:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 55:
                return 3;
            default:
                goto otherwise;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            language_nine_third_form_upper_ids_case = arguments - 160;
            switch ((s32)language_nine_third_form_upper_ids_case) {
            case 0:
            case 30:
                return 2;
            case 1:
            case 2:
            case 3:
            case 4:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 20:
            case 21:
            case 22:
            case 23:
            case 24:
            case 31:
            case 32:
            case 33:
            case 34:
            case 40:
            case 41:
            case 42:
            case 43:
            case 44:
            case 50:
            case 51:
            case 52:
            case 53:
            case 54:
            case 60:
            case 61:
            case 62:
            case 63:
            case 64:
            case 70:
            case 71:
            case 72:
            case 73:
            case 74:
            case 80:
            case 83:
            case 84:
            case 150:
            case 151:
            case 152:
            case 153:
            case 154:
            case 160:
            case 163:
            case 164:
            case 170:
            case 173:
            case 174:
            case 180:
            case 183:
            case 184:
            case 190:
            case 193:
            case 194:
            case 200:
            case 203:
            case 204:
            case 210:
            case 213:
            case 214:
                return 3;
            case 90:
            case 93:
            case 94:
            case 100:
            case 103:
            case 104:
            case 110:
            case 113:
            case 114:
            case 140:
                return 1;
            default:
                goto otherwise;
            case 120:
            case 123:
            case 124:
            case 130:
            case 133:
            case 134:
                return 0;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            language_nine_third_form_thousands_case = arguments - 1000;
            switch ((s32)language_nine_third_form_thousands_case) {
            default:
                goto otherwise;
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            language_nine_third_form_thousand_twenties_case = arguments - 1020;
            switch ((s32)language_nine_third_form_thousand_twenties_case) {
            case 0:
                return 3;
            default:
                goto otherwise;
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            language_nine_third_form_thousand_thirties_case = arguments - 1036;
            switch ((s32)language_nine_third_form_thousand_thirties_case) {
            case 5:
            case 6:
            case 9:
            case 10:
                return 2;
            case 3:
            case 4:
            case 7:
            case 8:
            case 11:
                return 1;
            default:
                goto otherwise;
            case 0:
            case 1:
            case 2:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                language_nine_third_form_thousand_forties_case = arguments - 1048;
                switch ((s32)language_nine_third_form_thousand_forties_case) {
                case 2:
                case 3:
                case 5:
                case 6:
                    return 1;
                default:
                    goto otherwise;
                case 0:
                case 1:
                    return 0;
                }
            } else {
                language_nine_third_form_thousand_fifties_case = arguments - 1055;
                switch ((s32)language_nine_third_form_thousand_fifties_case) {
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 36:
                case 37:
                case 38:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 45:
                case 46:
                case 47:
                case 48:
                case 49:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                case 56:
                case 57:
                case 58:
                case 59:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 65:
                case 66:
                case 67:
                case 76:
                case 77:
                case 78:
                case 79:
                case 80:
                case 81:
                case 82:
                case 92:
                case 93:
                case 94:
                    return 1;
                default:
                    goto otherwise;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 25:
                case 26:
                case 27:
                case 28:
                case 29:
                case 68:
                case 69:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 75:
                case 83:
                case 84:
                case 85:
                case 86:
                case 87:
                case 88:
                case 89:
                case 90:
                case 91:
                case 95:
                case 96:
                case 97:
                case 98:
                case 99:
                case 100:
                    return 0;
                }
            }
        }
    }
    if (arguments == 4) {
        if (short_form != 3) {
            if (name_id < 50) {
                arguments = name_id;
                language_four_first_ids_case = arguments - 1;
                switch ((s32)language_four_first_ids_case) {
                case 0:
                case 1:
                case 4:
                case 10:
                case 11:
                case 20:
                case 21:
                case 30:
                case 31:
                case 40:
                case 41:
                    return 3;
                case 3:
                case 9:
                case 13:
                case 19:
                case 23:
                case 24:
                case 29:
                case 33:
                case 39:
                case 43:
                    return 1;
                case 2:
                case 12:
                case 22:
                case 32:
                case 42:
                    return 4;
                default:
                    goto otherwise;
                }
            } else if (name_id < 100) {
                arguments = name_id;
                language_four_fifties_case = arguments - 50;
                switch ((s32)language_four_fifties_case) {
                case 1:
                case 2:
                case 11:
                case 12:
                case 21:
                case 22:
                case 31:
                case 32:
                case 41:
                case 42:
                    return 3;
                case 0:
                case 4:
                case 10:
                case 14:
                case 20:
                case 24:
                case 30:
                case 34:
                case 40:
                case 44:
                    return 1;
                case 3:
                case 13:
                case 23:
                case 33:
                case 43:
                    return 4;
                default:
                    goto otherwise;
                }
            } else if (name_id < 160) {
                arguments = name_id;
                language_four_hundreds_case = arguments - 100;
                switch ((s32)language_four_hundreds_case) {
                case 25:
                case 35:
                case 55:
                    return 2;
                case 1:
                case 2:
                case 11:
                case 12:
                case 21:
                case 22:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 40:
                case 41:
                case 42:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                    return 3;
                case 0:
                case 4:
                case 10:
                case 14:
                case 24:
                case 44:
                    return 1;
                case 3:
                case 13:
                case 23:
                case 43:
                    return 4;
                case 20:
                    return 5;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1000) {
                arguments = name_id;
                language_four_upper_ids_case = arguments - 160;
                switch ((s32)language_four_upper_ids_case) {
                case 2:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 31:
                case 32:
                case 41:
                case 42:
                case 51:
                case 52:
                case 61:
                case 62:
                case 71:
                case 72:
                case 80:
                case 83:
                case 84:
                case 150:
                case 151:
                case 152:
                case 160:
                case 163:
                case 164:
                case 170:
                case 173:
                case 174:
                case 180:
                case 183:
                case 184:
                case 190:
                case 193:
                case 194:
                case 200:
                case 203:
                case 204:
                case 210:
                    return 3;
                case 40:
                case 44:
                case 50:
                case 54:
                case 60:
                case 64:
                case 70:
                case 74:
                case 90:
                case 93:
                case 94:
                case 100:
                case 103:
                case 104:
                case 110:
                case 113:
                case 114:
                case 120:
                case 123:
                case 124:
                case 130:
                case 133:
                case 134:
                case 140:
                case 154:
                case 214:
                    return 1;
                case 1:
                case 43:
                case 53:
                case 63:
                case 73:
                case 153:
                case 213:
                    return 4;
                case 0:
                case 3:
                case 4:
                case 30:
                case 33:
                case 34:
                    return 5;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                language_four_thousands_case = arguments - 1000;
                switch ((s32)language_four_thousands_case) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                    return 1;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                language_four_thousand_twenties_case = arguments - 1020;
                switch ((s32)language_four_thousand_twenties_case) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                    return 1;
                case 0:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                language_four_thousand_thirties_case = arguments - 1036;
                switch ((s32)language_four_thousand_thirties_case) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 7:
                case 8:
                case 11:
                    return 3;
                case 5:
                case 6:
                    return 1;
                case 9:
                case 10:
                    return 5;
                default:
                    goto otherwise;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    language_four_thousand_forties_case = arguments - 1048;
                    switch ((s32)language_four_thousand_forties_case) {
                    case 2:
                    case 3:
                    case 4:
                        return 3;
                    case 5:
                    case 6:
                        return 1;
                    case 0:
                    case 1:
                        return 5;
                    default:
                        goto otherwise;
                    }
                } else {
                    language_four_thousand_fifties_case = arguments - 1055;
                    switch ((s32)language_four_thousand_fifties_case) {
                    case 17:
                    case 18:
                    case 19:
                    case 20:
                    case 23:
                    case 24:
                    case 25:
                    case 92:
                        return 3;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 21:
                    case 22:
                    case 26:
                    case 27:
                    case 28:
                    case 29:
                    case 30:
                    case 31:
                    case 32:
                    case 33:
                    case 34:
                    case 35:
                    case 36:
                    case 37:
                    case 38:
                    case 39:
                    case 40:
                    case 41:
                    case 42:
                    case 43:
                    case 44:
                    case 45:
                    case 46:
                    case 47:
                    case 48:
                    case 49:
                    case 50:
                    case 51:
                    case 52:
                    case 53:
                    case 54:
                    case 55:
                    case 56:
                    case 57:
                    case 58:
                    case 59:
                    case 60:
                    case 61:
                    case 62:
                    case 63:
                    case 64:
                    case 65:
                    case 66:
                    case 67:
                    case 68:
                    case 69:
                    case 70:
                    case 71:
                    case 72:
                    case 73:
                    case 74:
                    case 75:
                    case 76:
                    case 77:
                    case 78:
                    case 79:
                    case 80:
                    case 81:
                    case 82:
                    case 83:
                    case 84:
                    case 85:
                    case 86:
                    case 87:
                    case 88:
                    case 89:
                    case 90:
                    case 91:
                    case 93:
                    case 94:
                    case 95:
                    case 96:
                    case 97:
                    case 98:
                    case 99:
                    case 100:
                        return 1;
                    case 16:
                        return 5;
                    default:
                        goto otherwise;
                    }
                }
            }
        } else if (arguments == 4 && short_form == 3) {
            if (name_id < 50) {
                arguments = name_id;
                language_four_third_form_first_ids_case = arguments - 1;
                switch ((s32)language_four_third_form_first_ids_case) {
                case 0:
                case 1:
                case 4:
                    return 3;
                case 2:
                case 3:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 19:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 29:
                case 30:
                case 31:
                case 32:
                case 33:
                case 39:
                case 40:
                case 41:
                case 42:
                case 43:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 100) {
                arguments = name_id;
                language_four_third_form_fifties_case = arguments - 50;
                switch ((s32)language_four_third_form_fifties_case) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 160) {
                arguments = name_id;
                language_four_third_form_hundreds_case = arguments - 100;
                switch ((s32)language_four_third_form_hundreds_case) {
                case 40:
                    return 3;
                case 20:
                    return 5;
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 21:
                case 22:
                case 23:
                case 24:
                case 25:
                case 30:
                case 31:
                case 32:
                case 33:
                case 34:
                case 35:
                case 41:
                case 42:
                case 43:
                case 44:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 55:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1000) {
                arguments = name_id;
                language_four_third_form_upper_ids_case = arguments - 160;
                switch ((s32)language_four_third_form_upper_ids_case) {
                case 80:
                case 83:
                case 84:
                case 150:
                case 210:
                    return 3;
                case 90:
                case 93:
                case 94:
                case 100:
                case 103:
                case 104:
                case 110:
                case 113:
                case 114:
                case 120:
                case 123:
                case 124:
                case 130:
                case 133:
                case 134:
                case 140:
                    return 1;
                case 0:
                case 30:
                    return 5;
                case 1:
                case 2:
                case 3:
                case 4:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 20:
                case 21:
                case 22:
                case 23:
                case 24:
                case 31:
                case 32:
                case 33:
                case 34:
                case 40:
                case 41:
                case 42:
                case 43:
                case 44:
                case 50:
                case 51:
                case 52:
                case 53:
                case 54:
                case 60:
                case 61:
                case 62:
                case 63:
                case 64:
                case 70:
                case 71:
                case 72:
                case 73:
                case 74:
                case 151:
                case 152:
                case 153:
                case 154:
                case 160:
                case 163:
                case 164:
                case 170:
                case 173:
                case 174:
                case 180:
                case 183:
                case 184:
                case 190:
                case 193:
                case 194:
                case 200:
                case 203:
                case 204:
                case 213:
                case 214:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                language_four_third_form_thousands_case = arguments - 1000;
                switch ((s32)language_four_third_form_thousands_case) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                case 16:
                case 17:
                case 18:
                case 19:
                    return 1;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                language_four_third_form_thousand_twenties_case = arguments - 1020;
                switch ((s32)language_four_third_form_thousand_twenties_case) {
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 10:
                case 11:
                case 12:
                case 13:
                case 14:
                case 15:
                    return 1;
                case 0:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                language_four_third_form_thousand_thirties_case = arguments - 1036;
                switch ((s32)language_four_third_form_thousand_thirties_case) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 7:
                case 8:
                case 11:
                    return 3;
                case 5:
                case 6:
                    return 1;
                case 9:
                case 10:
                    return 5;
                default:
                    goto otherwise;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    language_four_third_form_thousand_forties_case = arguments - 1048;
                    switch ((s32)language_four_third_form_thousand_forties_case) {
                    case 2:
                    case 3:
                    case 4:
                        return 3;
                    case 5:
                    case 6:
                        return 1;
                    case 0:
                    case 1:
                        return 5;
                    default:
                        goto otherwise;
                    }
                } else {
                    language_four_third_form_thousand_fifties_case = arguments - 1055;
                    switch ((s32)language_four_third_form_thousand_fifties_case) {
                    case 17:
                    case 18:
                    case 19:
                    case 20:
                    case 23:
                    case 24:
                    case 25:
                    case 92:
                        return 3;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 9:
                    case 10:
                    case 11:
                    case 12:
                    case 13:
                    case 14:
                    case 15:
                    case 21:
                    case 22:
                    case 26:
                    case 27:
                    case 28:
                    case 29:
                    case 30:
                    case 31:
                    case 32:
                    case 33:
                    case 34:
                    case 35:
                    case 36:
                    case 37:
                    case 38:
                    case 39:
                    case 40:
                    case 41:
                    case 42:
                    case 43:
                    case 44:
                    case 45:
                    case 46:
                    case 47:
                    case 48:
                    case 49:
                    case 50:
                    case 51:
                    case 52:
                    case 53:
                    case 54:
                    case 55:
                    case 56:
                    case 57:
                    case 58:
                    case 59:
                    case 60:
                    case 61:
                    case 62:
                    case 63:
                    case 64:
                    case 65:
                    case 66:
                    case 67:
                    case 68:
                    case 69:
                    case 70:
                    case 71:
                    case 72:
                    case 73:
                    case 74:
                    case 75:
                    case 76:
                    case 77:
                    case 78:
                    case 79:
                    case 80:
                    case 81:
                    case 82:
                    case 83:
                    case 84:
                    case 85:
                    case 86:
                    case 87:
                    case 88:
                    case 89:
                    case 90:
                    case 91:
                    case 93:
                    case 94:
                    case 95:
                    case 96:
                    case 97:
                    case 98:
                    case 99:
                    case 100:
                        return 1;
                    case 16:
                        return 5;
                    default:
                        goto otherwise;
                    }
                }
            }
        } else {
            return 0;
        }
        return 7;
    }
    return 0;
    otherwise:;
    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
    return 0;
}

// fn_004bf850 exact
s8 interpolate_percentage(s8 first, s8 last, s16 index, s16 count)
{
    char file_type[256];
    char file_name[256];
    s8 percent;
    if (count == 1) {
        percent = (first + last) / 2;
    } else {
        percent = (last - first) * index / (count - 1);
    }
    if (percent < 0 || percent > 100) {
        split_path(comp_util_source, 0, 0, file_name, file_type);
        print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x256e);
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        if (percent < 0) {
            return 0;
        }
        if (percent > 100) {
            return 100;
        }
    }
    return percent;
}

// fn_004bf930 exact
namespace here {
    s32 format_competition_stage_title(s32, s16, s16, s8, s32, s32);  // fn_004bfa30
}

s32 format_match_title(MatchFixture *match, s32 style, char *out, s32 out_size)
{
    Competition *competition;
    if (match != 0 && out != 0 && out_size >= 103) {
        competition = match->competition;
        if (competition == 0) {
            {
                char file_type[256];
                {
                    char file_name[256];
                    split_path(comp_util_source, 0, 0, file_name, file_type);
                    print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x258f);
                }
            }
            show_message(error_title, message_text, 0);
            left_button_down = 0;
            return 0;
        }
        return here::format_competition_stage_title((s32)competition, match->stage_name_id, match->round_name_id, style, (s32)out, out_size);
    }
    {
        char file_name_2[256];
        {
            char file_type_2[256];
            split_path(comp_util_source, 0, 0, file_name_2, file_type_2);
            print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x2587);
        }
    }
    show_message(error_title, message_text, 0);
    left_button_down = 0;
    return 0;
}

// fn_004bfa30 plays
namespace here {
    void format_stage_name(s32, s32, u16, s32);  // fn_004b4850
}

u32 format_competition_stage_title(Competition *competition, s16 stage_id, s16 round_id, s8 style, s32 out, s32 out_size)
{
    char word[100];
    char text[100];
    char stage_text[100];
    char unused[256];
    char unused_2[256];
    char *result_text;
    Competition *competitions_2;
    char *write_pos;
    char *stage_write_pos;
    char *result;
    s8 arguments = 0;
    s8 stage_name_gender = 0;
    s8 stage_name_gender_2 = 0;
    if (out == 0 || out_size < 103) {
        REPORT_ERROR(comp_util_source, 0x25af);
        return 0;
    }
    if (competition != 0) {
        s32 regional_id = GERMAN_REGIONAL;
        competitions_2 = competitions;
        if (competition->id == regional_id && stage_id == 1107) {
            competition = &competitions_2[GERMAN_REGIONAL_DIVISION_NORTH];
            stage_id = 0;
        }
        if (competition != 0 && competition->id == regional_id && stage_id == 1110) {
            competition = &competitions_2[GERMAN_REGIONAL_DIVISION_SOUTH];
            stage_id = 0;
        }
    }
    if (style == 1) {
        if (competition != 0) {
            strcpy(word, competition->name);
            arguments = competition->name_gender;
        } else {
            word[0] = 0;
        }
        here::format_stage_name((u32)stage_text, 100, stage_id, 0);
        stage_name_gender = get_stage_name_gender(stage_id, 0);
        here::format_stage_name((u32)text, 100, round_id, 0);
        stage_name_gender_2 = get_stage_name_gender(round_id, 0);
    } else if (style == 2) {
        if (competition != 0) {
            strcpy(word, competition->short_name);
            arguments = competition->short_name_gender;
        } else {
            word[0] = 0;
        }
        here::format_stage_name((u32)stage_text, 100, stage_id, 0);
        stage_name_gender = get_stage_name_gender(stage_id, 0);
        here::format_stage_name((u32)text, 100, round_id, 0);
        stage_name_gender_2 = get_stage_name_gender(round_id, 0);
    } else if (style == 3) {
        if (competition != 0) {
            strcpy(word, competition->short_name);
            arguments = competition->short_name_gender;
        } else {
            word[0] = 0;
        }
        here::format_stage_name((u32)stage_text, 100, stage_id, 1);
        stage_name_gender = get_stage_name_gender(stage_id, 1);
        here::format_stage_name((u32)text, 100, round_id, 1);
        stage_name_gender_2 = get_stage_name_gender(round_id, 1);
    }
    if (competition != 0) {
        if (get_current_language() == 8 && (stage_id != 0 || round_id != 0)) {
            result = apply_word_grammar(word, empty_text, letter_s_suffix, 100, 100);
            strcpy(word, result);
            if (stage_id != 0) {
                s8 stage_char = stage_text[0];
                s8 count = 0;
                if (stage_char != 0) {
                    stage_write_pos = stage_text;
                    do {
                        *stage_write_pos = convert_to_lower_case(stage_char);
                        count++;
                        s32 char_index = count;
                        stage_char = *(s8 *)((u32)stage_text + char_index);
                        stage_write_pos = (char *)((u32)stage_text + char_index);
                    } while (stage_char != 0);
                }
            }
            if (round_id != 0) {
                s8 text_char = text[0];
                s8 count_2 = 0;
                if (text_char != 0) {
                    write_pos = text;
                    do {
                        *write_pos = convert_to_lower_case(text_char);
                        count_2++;
                        s32 count_3 = count_2;
                        text_char = *(s8 *)((u32)text + count_3);
                        write_pos = (char *)((u32)text + count_3);
                    } while (text_char != 0);
                }
            }
        }
        if (stage_id != 0 && round_id != 0) {
            format_text((char *)out, competition_stage_title_text_1, arguments, arguments, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, word, stage_text, text);
            return 1;
        }
        if (stage_id != 0) {
            format_text((char *)out, competition_stage_title_text_2, arguments, arguments, stage_name_gender, stage_name_gender, word, stage_text);
            return 1;
        }
        if (round_id != 0) {
            format_text((char *)out, competition_stage_title_text_3, arguments, arguments, stage_name_gender_2, stage_name_gender_2, word, text);
            return 1;
        }
        result_text = word;
    } else if (stage_id != 0) {
        if (round_id != 0) {
            format_text((char *)out, competition_stage_title_text_4, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, stage_text, text);
            return 1;
        }
        result_text = stage_text;
    } else {
        if (round_id != 0) {
            strcpy((char *)out, text);
        }
        return 1;
    }
    strcpy((char *)out, result_text);
    return 1;
}

// fn_004bff70 exact
s8 get_stage_title_gender(Competition *competition, s16 stage_id, s16 round_id, s8 style)
{
    if (round_id != 0) {
        return get_stage_name_gender(round_id, 0);
    }
    if (stage_id != 0) {
        return get_stage_name_gender(stage_id, 0);
    }
    if (style == 1) {
        if (competition != 0) {
            return competition->name_gender;
        }
    } else {
        if (competition != 0) {
            return competition->short_name_gender;
        }
    }
    return 1;
}

// fn_004bffc0 exact
u32 format_stage_and_round(s32 stage_id, s32 round_id, char *out, s32 out_size, s32 short_form)
{
    char out_2[100];
    char out_3[100];
    char unused[256];
    char unused_2[256];
    if (out == 0 || out_size < 200) {
        REPORT_ERROR(comp_util_source, 0x26a1);
    } else {
        *out = 0;
        if (stage_id != 0) {
            if (round_id != 0) {
                format_stage_name(out_2, 100, stage_id, short_form);
                s8 stage_name_gender = get_stage_name_gender(stage_id, short_form);
                format_stage_name(out_3, 100, round_id, short_form);
                s8 stage_name_gender_2 = get_stage_name_gender(round_id, short_form);
                format_text(out, stage_and_round_text_1, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, out_2, out_3);
                return 1;
            }
            format_stage_name(out, out_size, stage_id, short_form);
            return 1;
        }
        if (round_id != 0) {
            format_stage_name(out, out_size, round_id, short_form);
            return 1;
        }
    }
    return 0;
}

// fn_004c0140 plays
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 collect_history_without_clubs(Club *club, Club *other_club, s32 out_list)
{
    char unused[512];
    s32 count;
    s32 history_index;
    s32 history_list;
    s32 competition_history_count_2;
    WinnerHistoryEntry *competition_history_2;
    s32 record_offset;
    s32 list_bytes;
    s32 list_capacity;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Competition *competition_ptr;
    competition_ptr = 0;
    *(s32 *)out_list = 0;
    competition_history_2 = (WinnerHistoryEntry *)competition_history;
    history_list = 0;
    count = 0;
    history_list = 0;
    count = 0;
    if (competition_history_count > 0) {
        record_offset = 0;
        list_bytes = 0;
        history_index = 0;
        competition_history_count_2 = 0;
        list_capacity = 0;
        while (1) {
            if (competition_history_2->competition != competition_ptr) {
                club_4 = competition_history_2->winner;
                if (!(club_4 != club && (club_3 = competition_history_2->runner_up) != club && (club_2 = competition_history_2->third_place) != club && (other_club == 0 || club_4 != other_club && club_3 != other_club && club_2 != other_club))) {
                    if (count == list_capacity) {
                        list_capacity += 10;
                        list_bytes += 260;
                        history_list = resize_memory_block(history_list, list_bytes);
                        if (history_list == 0) {
                            REPORT_ERROR(comp_util_source, 0x2703);
                            return 0;
                        }
                    }
                    memcpy((s32 *)(record_offset + history_list), (s32 *)competition_history_2, 26);
                    count = history_index + 1;
                    record_offset += 26;
                    history_index = count;
                }
            }
            competition_history_count_2++;
            competition_history_2++;
            if (competition_history_count_2 >= competition_history_count) {
                break;
            }
            competition_ptr = 0;
        }
    }
    history_sort_club = club;
    history_sort_other_club = other_club;
    here::sort_array(history_list, count, 26, (u32)compare_history_entries);
    *(s32 *)out_list = history_list;
    return count;
}

// fn_004c02f0 plays
s32 compare_history_entries(s32 first, s32 second)
{
    s8 second_placing;
    s8 first_placing;
    s32 result;
    Competition *competition;
    Competition *competition_2;
    s32 result_2;
    Club *club;
    Club *club_2;
    Club *club_3;
    Club *club_4;
    Club *club_5;
    Club *club_6;
    s32 second_is_league;
    s32 first_is_league;
    Competition *competition_3;
    League *league;
    s32 competition_id;
    char *text;
    Club *club_7;
    LeagueTableEntry *table_entries;
    Competition *competitions_2;
    s32 french_cfa;
    s32 spanish_lower_division;
    Competition *competition_4;
    League *league_2;
    s32 second_competition_id;
    Club *club_8;
    LeagueTableEntry *table_entries_2;
    Nation *nation;
    Continent *continent;
    competition_2 = (Competition *)*(s32 *)(first + 4);
    competition = (Competition *)*(s32 *)(second + 4);
    continent = competition_2->continent;
    if (continent != 0 || competition->continent == 0) {
        nation = competition_2->nation;
        if (nation != 0 || competition->nation == 0) {
            if (competition->continent != 0 || continent == 0) {
                if (competition->nation == 0) {
                    if (nation != 0) {
                        return 1;
                    }
                } else if (nation != 0) {
                    second_competition_id = competition_2->id;
                    spanish_lower_division = SPANISH_LOWER_DIVISION;
                    text = (char *)competition_objects;
                    competitions_2 = competitions;
                    french_cfa = FRENCH_CFA;
                    if (second_competition_id == spanish_lower_division || second_competition_id == french_cfa || second_competition_id == FRENCH_LOWER_DIVISION) {
                        first_is_league = 1;
                    } else {
                        first_is_league = 0;
                        if (competitions_2[second_competition_id].nation != 0) {
                            league_2 = (League *)((s32 *)text)[second_competition_id];
                            if (league_2 != 0 && league_2->stage_type == 2 && league_2->team_count != 0) {
                                table_entries_2 = league_2->table_entries;
                                if (table_entries_2 != 0) {
                                    club_8 = table_entries_2->club;
                                    competition_4 = league_2->competition;
                                    if (club_8->division == competition_4 || club_8->reserve_division == competition_4) {
                                        first_is_league = 1;
                                    }
                                }
                            }
                        }
                    }
                    competition_id = competition->id;
                    if (competition_id == spanish_lower_division || competition_id == french_cfa || competition_id == FRENCH_LOWER_DIVISION) {
                        second_is_league = 1;
                    } else {
                        second_is_league = 0;
                        if (competitions_2[competition_id].nation != 0) {
                            league = (League *)((s32 *)text)[competition_id];
                            if (league != 0 && league->stage_type == 2 && league->team_count != 0) {
                                table_entries = league->table_entries;
                                if (table_entries != 0) {
                                    club_7 = table_entries->club;
                                    competition_3 = league->competition;
                                    if (club_7->division == competition_3 || club_7->reserve_division == competition_3) {
                                        second_is_league = 1;
                                    }
                                }
                            }
                        }
                    }
                    if (first_is_league == 0) {
                        if (second_is_league != 0) {
                            return -1;
                        }
                    } else if (second_is_league == 0) {
                        return 1;
                    }
                }
                result_2 = competition->reputation - competition_2->reputation;
                if (result_2 == 0) {
                    result = competition_2->id - competition->id;
                    if (result == 0) {
                        club = history_sort_other_club;
                        club_6 = (Club *)*(s32 *)(first + 10);
                        club_3 = history_sort_club;
                        if (club_6 != club_3 && (club == 0 || club_6 != club)) {
                            club_5 = (Club *)*(s32 *)(first + 14);
                            if (club_5 != club_3 && (club == 0 || club_5 != club)) {
                                first_placing = 3;
                            } else {
                                first_placing = 2;
                            }
                        } else {
                            first_placing = 1;
                        }
                        club_4 = (Club *)*(s32 *)(second + 10);
                        if (club_4 != club_3 && (club == 0 || club_4 != club)) {
                            club_2 = (Club *)*(s32 *)(second + 14);
                            if (club_2 != club_3 && (club == 0 || club_2 != club)) {
                                second_placing = 3;
                            } else {
                                second_placing = 2;
                            }
                        } else {
                            second_placing = 1;
                        }
                        if (first_placing == second_placing) {
                            return *(s16 *)(first + 8) - *(s16 *)(second + 8);
                        }
                        if (first_placing < second_placing) {
                            return -1;
                        }
                        return first_placing > second_placing;
                    }
                    return result;
                }
                return result_2;
            }
            return 1;
        }
    }
    return -1;
}

// fn_004c0520 exact
extern "C" s32 *memcpy(s32 *, s32 *, u32);
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

s32 sort_fixture_list(LinkedList *list)
{
    if (list == 0) {
        {
            char file_type[256];
            {
                char file_name[256];
                split_path(comp_util_source, 0, 0, file_name, file_type);
                print_to_text(message_text, error_format, version_text(), file_name, file_type, 0x2782);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 count = list->item_count;
    if (count == 0) {
        {
            char file_name_2[256];
            {
                char file_type_2[256];
                split_path(comp_util_source, 0, 0, file_name_2, file_type_2);
                print_to_text(message_text, error_format, version_text(), file_name_2, file_type_2, 0x278d);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    s32 array = allocate(count * 79);
    if (array == 0) {
        {
            char file_name_3[256];
            {
                char file_type_3[256];
                split_path(comp_util_source, 0, 0, file_name_3, file_type_3);
                print_to_text(message_text, error_format, version_text(), file_name_3, file_type_3, 0x2796);
            }
        }
        show_message(error_title, message_text, 0);
        left_button_down = 0;
        return 0;
    }
    list->current_node = list->head_node;
    s32 zero_constant = 0;
    if (count > 0) {
        s32 record_slot = array;
        s32 count_2 = count;
        do {
            memcpy((s32 *)record_slot, (s32 *)list->next_item(), 79);
            record_slot += 79;
            count_2--;
        } while (count_2 != 0);
        zero_constant = 0;
    }
    here::sort_array(array, count, 79, (u32)compare_fixtures);
    list->clear_list();
    if (count > zero_constant) {
        s32 write_slot = array;
        do {
            list->append_item(write_slot, 79);
            write_slot += 79;
            count--;
        } while (count != 0);
    }
    free_memory(array);
    return 1;
}

// fn_004c06c0 exact
s32 compare_fixtures(MatchFixture *first, MatchFixture *second)
{
    s32 result = first->stage_index - second->stage_index;
    if (result == 0) {
        s32 result_2 = first->stage_name_id - second->stage_name_id;
        if (result_2 == 0) {
            s32 result_3 = first->round_number - second->round_number;
            if (result_3 == 0) {
                s32 result_4 = first->round_name_id - second->round_name_id;
                if (result_4 == 0) {
                    s32 result_5 = compare_text_folded(first->home_club->short_name, second->home_club->short_name, 1, 0);
                    return result_5;
                }
                return result_4;
            }
            return result_3;
        }
        return result_2;
    }
    return result;
}

// fn_004c0720 plays
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(1)

u32 estimate_club_strength(Club *club)
{
    struct Frame {
        u8 unused[4];
        s16 values[16];
        char text[60];
        char out_players[200];
        s32 values_2[50];
    } frame;
    s16 *count;
    Person *person;
    Person **person_2;
    s32 *count_2;
    Finance *finance;
    s32 money_score = 0;
    if (club == 0) {
        return -10000000;
    }
    finance = finance_manager;
    if (finance == 0) {
        money_score = club->cash / 400;
    } else {
        s32 club_finances = (s32)finance->get_club_finances(club);
        if (club_finances != 0) {
            money_score = (s32)(*(s64 *)club_finances / 300);
        }
    }
    s32 total = money_score + club->reputation * 16;
    memset(frame.values_2, 0, 200);
    memset((s32 *)frame.out_players, 0, 200);
    memset((s32 *)frame.text, 0, 60);
    frame.values[3] = 516;
    frame.values[4] = 516;
    frame.values[5] = 516;
    frame.values[8] = 528;
    frame.values[9] = 528;
    frame.values[10] = 528;
    s8 count_3 = 0;
    frame.values[0] = 1;
    frame.values[1] = 2052;
    frame.values[2] = 132;
    frame.values[6] = 2064;
    frame.values[7] = 144;
    frame.values[11] = 64;
    frame.values[12] = 64;
    frame.values[13] = 64;
    frame.values[14] = 64;
    get_combined_squad(club, (RoundScheduleEntry *)(u32)frame.out_players, 0);
    count_2 = (s32 *)frame.out_players;
    for (s32 left = 50; left != 0; left--) {
        s32 person_ptr = *count_2;
        if (person_ptr != 0 && *(s32 *)(person_ptr + 97) != 0) {
            frame.values_2[count_3++] = person_ptr;
        }
        count_2++;
    }
    assign_players_to_positions((u32)frame.values_2, count_3, (u32)frame.values, 15, 0, (u32)frame.text, 2112, club, 0, 0, 0, 0, 0, 0, 0);
    person_2 = (Person **)frame.text;
    count = frame.values;
    for (s32 count_4 = 15; count_4 != 0; count_4--) {
        person = *person_2;
        if (person != 0) {
            total += rate_player_for_selection(person, *count, 2112, club, -1, 0);
        }
        count++;
        person_2++;
    }
    return total;
}

// fn_004c08f0 plays
extern "C" s32 *memset(s32 *, s32, u32);

void sort_clubs_by_strength(s32 clubs_2, s32 count)
{
    char unused[512];
    s32 *count_2;
    s32 *count_3;
    s32 *count_4;
    Club *club;
    s32 strengths_size = count * 4;
    s32 strengths = allocate(strengths_size);
    if (strengths == 0) {
        REPORT_ERROR(comp_util_source, 0x292d);
        return;
    }
    memset((s32 *)strengths, 96, strengths_size);
    if (count > 0) {
        s32 clubs_offset = clubs_2 - strengths;
        count_4 = (s32 *)strengths;
        s32 count_5 = count;
        do {
            club = (Club *)*(s32 *)(clubs_offset + (s32)count_4);
            if (club != 0) {
                *count_4 = estimate_club_strength(club);
            } else {
                *count_4 = 0;
            }
            count_4++;
            count_5--;
        } while (count_5 != 0);
    }
    if (count - 1 > 0) {
        s32 compare_start = 1;
        count_2 = (s32 *)strengths;
        while (1) {
            if (compare_start < count) {
                s32 swap_clubs_offset = clubs_2 - strengths;
                count_3 = count_2 + 1;
                s32 count_6 = count - compare_start;
                do {
                    s32 current_strength = *count_2;
                    s32 other_strength = *count_3;
                    if (current_strength < other_strength) {
                        *count_2 = other_strength;
                        *count_3 = current_strength;
                        s32 swapped_club = *(s32 *)((s32)count_2 + swap_clubs_offset);
                        *(s32 *)((s32)count_2 + swap_clubs_offset) = *(s32 *)((s32)count_3 + swap_clubs_offset);
                        *(s32 *)((s32)count_3 + swap_clubs_offset) = swapped_club;
                    }
                    count_3++;
                    count_6--;
                } while (count_6 != 0);
            }
            s32 next_start = compare_start + 1;
            count_2++;
            if (compare_start >= count - 1) {
                break;
            }
            compare_start = next_start;
        }
    }
    free_memory(strengths);
}

// fn_004c0a40 exact
s32 compare_clubs_by_last_finish(s32 first, s32 second)
{
    Club *club;
    Club *club_2;
    Competition *last_division;
    Competition *last_division_2;
    club_2 = (Club *)*(s32 *)first;
    club = (Club *)*(s32 *)second;
    last_division = club_2->last_division;
    if (club_2->last_division == 0 && club->last_division == 0) return 0;
    if (club_2->last_division == 0) return 1;
    last_division_2 = club->last_division;
    if (last_division_2 == 0) return -1;
    s32 result = last_division_2->reputation - last_division->reputation;
    if (result == 0) {
        s32 result_2 = last_division_2->id - last_division->id;
        if (result_2 == 0) {
            s8 last_position = club->last_position;
            s8 last_position_2 = club_2->last_position;
            return last_position_2 - last_position;
        }
        return result_2;
    }
    return result;
}
