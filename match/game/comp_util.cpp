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
    } else if (is_human_club(club) != 0) {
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
    void fn_00945333(s32, s32, s32, s32) throw();
}

void shuffle_top_clubs(s32 clubs_2, s16 count, s16 pick_count, u32 value, u32 value_2)
{
    char file_type[256];
    char file_name[256];
    if (count >= 0 && count >= pick_count) {
        if (pick_count >= 1) {
            here::fn_00945333(clubs_2, count, 4, (u32)compare_club_reputation_nulls_last);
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
    s32 value_2;
    s32 value_3;
    competition_history_count_2 = competition_history_count;
    value_3 = 0;
    competition_history_2 = competition_history;
    if (competition_history_count_2 > 0) {
        value_3 = (s32)competition_history_2 + competition_history_count_2 * 26 - 26;
    }
    count = competition_history_count_2 - 1;
    if (count >= 0) {
        value_2 = value_3 + 4;
        while (1) {
            if (*(s32 *)value_2 == 0) {
                count--;
                value_2 -= 26;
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
    void fn_00945333(s32, s32, s32, s32) throw();
    u32 fn_00946464(s32, s32, s32, s32, s32) throw();
}

s32 get_latest_placed_club(s32 competition, s8 place)
{
    u8 left[28];
    char unused[256];
    char unused_2[256];
    MatchMan *entry;
    here::fn_00945333((s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    *(s32 *)&left[4] = competition;
    *(s16 *)&left[8] = -1;
    entry = (MatchMan *)here::fn_00946464((u32)left, (s32)competition_history, competition_history_count, 26, (u32)compare_history_records);
    if (entry != 0) {
        while ((u32)entry > (u32)competition_history) {
            entry = (MatchMan *)((u32)entry - 26);
            if (compare_history_records((u32)left, entry) != 0) {
                entry = (MatchMan *)&entry->field_1a;
                break;
            }
        }
        if (place == 0) {
            return (s32)entry->field_a;
        }
        if (place == 1) {
            return (s32)entry->field_e;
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
    s8 value_2 = first_slot + 1;
    news->set_value(first_slot, (s32)match->field_c);
    s8 value_3 = first_slot + 2;
    news->set_value(value_2, (s32)match->field_10);
    s8 value_4 = first_slot + 3;
    news->set_value(value_3, match->field_3d);
    s8 value_5 = first_slot + 4;
    news->set_value(value_4, match->field_3e);
    s8 value_6 = first_slot + 5;
    news->set_value(value_5, (s32)match->field_4);
    s8 value_7 = first_slot + 6;
    news->set_value(value_6, (s32)match->field_0);
    s8 value_8 = first_slot + 7;
    news->set_value(value_7, match->stage_index);
    s8 value_9 = first_slot + 8;
    news->set_value(value_8, match->field_32);
    s8 value_10 = first_slot + 9;
    news->set_value(value_9, match->field_30);
    s8 value_11 = first_slot + 10;
    news->set_value(value_10, match->home_goals);
    s8 value_12 = first_slot + 11;
    news->set_value(value_11, match->away_goals);
    s8 value_13 = first_slot + 12;
    news->set_value(value_12, match->home_aggregate_goals);
    s8 value_14 = first_slot + 13;
    news->set_value(value_13, match->away_aggregate_goals);
    s8 value_15 = first_slot + 14;
    news->set_value(value_14, match->home_extra_time_goals);
    s8 value_16 = first_slot + 15;
    news->set_value(value_15, match->away_extra_time_goals);
    s8 value_17 = first_slot + 16;
    news->set_value(value_16, (u16)match->field_2a);
    s8 value_18 = first_slot + 17;
    news->set_value(value_17, (u16)match->field_28);
    s32 result = news->set_value(value_18, match->field_8);
    *(s8 *)next_index = first_slot + 18;
    return result;
}

// fn_004b0010 plays
void read_match_from_news(NewsObject *news, Fixture *match, s32 next_index)
{
    Competition *competition;
    s8 value = *(s8 *)next_index;
    s8 value_2 = value + 1;
    match->field_c = (Club *)news->get_value(value);
    s8 value_3 = value + 2;
    match->field_10 = (Club *)news->get_value(value_2);
    s8 value_4 = value + 3;
    match->field_3d = news->get_value(value_3);
    s8 value_5 = value + 4;
    match->field_3e = news->get_value(value_4);
    s8 value_6 = value + 5;
    match->field_4 = (MatchFixture *)news->get_value(value_5);
    s8 value_7 = value + 6;
    match->field_0 = (MatchFixture *)news->get_value(value_6);
    s8 value_8 = value + 7;
    match->stage_index = news->get_value(value_7);
    s8 value_9 = value + 8;
    match->field_32 = news->get_value(value_8);
    s8 value_10 = value + 9;
    match->field_30 = news->get_value(value_9);
    s8 value_11 = value + 10;
    match->home_goals = news->get_value(value_10);
    s8 value_12 = value + 11;
    match->away_goals = news->get_value(value_11);
    s8 value_13 = value + 12;
    match->home_aggregate_goals = news->get_value(value_12);
    s8 value_14 = value + 13;
    match->away_aggregate_goals = news->get_value(value_13);
    s8 value_15 = value + 14;
    match->home_extra_time_goals = news->get_value(value_14);
    s8 value_16 = value + 15;
    match->away_extra_time_goals = news->get_value(value_15);
    s8 value_17 = value + 16;
    match->field_2a = news->get_value(value_16);
    s8 value_18 = value + 17;
    match->field_28 = news->get_value(value_17);
    s32 value_19 = news->get_value(value_18);
    s8 value_20 = value + 18;
    match->field_8 = value_19;
    *(s8 *)next_index = value_20;
    s32 value_21 = (s32)match->field_c;
    competition = 0;
    if (value_21 != -1) {
        match->home_club = &clubs[value_21];
    } else {
        match->home_club = 0;
    }
    s32 value_22 = (s32)match->field_10;
    if (value_22 != -1) {
        match->away_club = &clubs[value_22];
    } else {
        match->away_club = 0;
    }
    s32 value_23 = (s32)match->field_4;
    if (value_23 != -1) {
        match->stadium = (s32)&stadiums[value_23];
    } else {
        match->stadium = 0;
    }
    s32 value_24 = (s32)match->field_0;
    if (value_24 != -1) {
        competition = &competitions[value_24];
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
    s32 fn_007e6f20(s32);
};

u8 get_table_clash_type(Club *home_club, Club *away_club)
{
    char *home_record;
    char *away_record;
    League *league;
    CompStats *stats;
    Competition *division;
    division = home_club->division;
    if (division != 0 && division == away_club->division && ((T *)reserve_fixture_manager)->fn_007e6f20((s32)division) == 0) {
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
                        u8 value_3 = *(u8 *)(home_record + 4);
                        double number = 0.5;
                        double number_2 = 0.5;
                        double number_3 = 1.0;
                        double number_4 = 1.0;
                        if (value_3 < 25) {
                            double number_5 = (double)value_3;
                            number = number_5 * 0.02;
                            number_3 = number_5 * 0.04;
                            number_4 = 4.0 - number_5 * 0.12004801920768307;
                            number_2 = number;
                        }
                        u8 value_4 = *(u8 *)(away_record + 4);
                        double number_6 = 1.0;
                        double number_7 = 1.0;
                        double home_position = ((((double)*(u8 *)(home_record + 117) * number + (double)*(u8 *)(home_record + 114) * number_4) + (double)home_rank * number_3) + (double)*(u8 *)(home_record + 116) * number_2) / (((number_2 + number) + number_4) + number_3);
                        double number_8 = 0.5;
                        double number_9 = 0.5;
                        if (value_4 < 25) {
                            double number_10 = (double)value_4;
                            number_8 = number_10 * 0.02;
                            number_7 = number_10 * 0.04;
                            number_6 = 4.0 - number_10 * 0.12004801920768307;
                            number_9 = number_8;
                        }
                        double away_position = ((((double)*(u8 *)(away_record + 117) * number_8 + (double)*(u8 *)(away_record + 114) * number_6) + (double)away_rank * number_7) + (double)*(u8 *)(away_record + 116) * number_9) / (((number_9 + number_8) + number_6) + number_7);
                        if (((V98_0 *)league)->call() == 0) {
                            double top_third_limit = (double)league->team_count * 0.3333333333333333;
                            if (home_position < top_third_limit) {
                                if (away_position < top_third_limit && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                    return 1;
                                }
                            }
                        }
                        if (((V98_0 *)league)->call() != 0) {
                            double band_limit = (double)league->team_count * 0.2 + (double)league->field_be;
                            if (home_position <= band_limit) {
                                if (away_position <= band_limit && (double)*(u8 *)(home_record + 116) <= away_position && (double)*(u8 *)(away_record + 116) <= home_position) {
                                    return 3;
                                }
                            }
                        }
                        if (((V98_0 *)league)->call() != 0) {
                            s8 value_5 = league->field_bf;
                            if (value_5 != 0) {
                                double extended_limit = ((double)league->team_count * 0.2 + (double)league->field_be) + (double)value_5;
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
                            LeagueTableEntry4 *table_entries = league->table_entries;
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
    Person *first_person = (Person *)*(s32 *)first;
    Person *second_person = (Person *)*(s32 *)second;
    s8 second_rating = 0;
    if (first_person != 0) {
        first_rating = first_person->classification;
    }
    if (second_person != 0) {
        second_rating = second_person->classification;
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
    u8 fn_004ba8f0(s32, s32);
}
void before() {}

s32 format_cup_result_news(Club *club_index, Fixture *match, s8 value, s8 fate, s16 name_id, s32 text_out)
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
    Club *value_2;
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
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    Competition *value_7;
    s32 short_name_gender;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 short_name_gender_2;
    s32 value_12;
    s32 value_13;
    s32 value_14;
    s8 value_15;
    s32 short_name_gender_3;
    s8 value_16;
    s8 value_17;
    s8 value_18;
    s8 value_19;
    s8 arguments;
    s8 arguments_2;
    s32 value_20;
    s8 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 value_25;
    Competition *value_26;
    s32 value_27;
    s32 value_28;
    Competition *value_29;
    s32 value_30;
    s32 value_31;
    s8 value_32;
    s32 value_33;
    Competition *value_34;
    s32 value_35;
    s32 value_36;
    s32 value_37;
    Competition *value_38;
    s32 value_39;
    s8 value_40;
    s32 value_41;
    s32 value_42;
    Competition *value_43;
    s32 value_44;
    s32 value_45;
    s32 value_46;
    Competition *value_47;
    s32 value_48;
    s32 value_49;
    s32 value_50;
    Competition *value_51;
    s32 value_52;
    s32 value_53;
    s32 value_54;
    s32 value_55;
    Competition *value_56;
    s32 value_57;
    s32 value_58;
    s8 value_59;
    s32 value_60;
    s32 value_61;
    s32 value_62;
    s32 value_63;
    s32 value_64;
    s32 value_65;
    s8 value_66;
    s32 value_67;
    s32 value_68;
    s32 value_69;
    s32 value_70;
    s32 value_71;
    s32 value_72;
    s32 value_73;
    s32 value_74;
    s32 value_75;
    s32 value_76;
    s32 value_77;
    s32 value_78;
    s32 value_79;
    s32 value_80;
    s32 value_81;
    s32 value_82;
    s32 value_83;
    s32 value_84;
    s32 value_85;
    s32 value_86;
    s16 value_87;
    s16 value_88;
    s32 round_id;
    s32 value_89;
    s16 value_90;
    s32 value_91;
    Continent *value_92;
    Nation *value_93;
    Continent *value_94;
    Nation *value_95;
    MatchFixture *value_96;
    Continent *value_97;
    Nation *value_98;
    MatchFixture *value_99;
    s8 empty_text_2;
    empty_text_2 = *(s8 *)empty_text;
    *(s32 *)text = (s32)&clubs[(s32)club_index];
    frame.out_2[0] = empty_text_2;
    memset((s32 *)&frame.out_2[1], 0, 99);
    value_17 = match->field_3d;
    if (value_17 != 0) {
        value_40 = value_17;
    } else {
        value_40 = match->field_3e;
    }
    if (club_index == match->field_c) {
        value_2 = match->away_club;
        value_16 = match->field_3e;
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
        value_2 = match->home_club;
        value_18 = match->field_3e;
        arguments_2 = match->home_aggregate_goals;
        if (arguments_2 != -1) {
            arguments = match->away_aggregate_goals;
            value_16 = value_17;
            value_17 = value_18;
        } else {
            arguments_2 = match->home_extra_time_goals;
            if (arguments_2 != -1) {
                arguments = match->away_extra_time_goals;
                value_16 = value_17;
                value_17 = value_18;
            } else {
                arguments = match->away_goals;
                arguments_2 = match->home_goals;
                value_16 = value_17;
                value_17 = value_18;
            }
        }
    }
    format_text(frame.out, scoreline_format, arguments, arguments_2);
    if (fate != 2 && fate != 4 && fate != -1) {
        value_19 = 1;
    } else {
        value_19 = 0;
    }
    value_90 = match->field_30;
    value_89 = 0;
    if (value_90 < 1000) {
        value_89 = value_90 % 10;
    }
    value_96 = match->field_0;
    round_id = (u16)value_90 - value_89;
    value_99 = WORLD_CUP_OCEANIA_QUALIFYING_SECTION;
    *(s32 *)&text[8] = round_id;
    if (value_96 == value_99) {
        value_98 = match->home_club->nation;
        value_91 = OCEANIA;
        if (value_98 != 0) {
            value_97 = value_98->continent;
            if (value_97 != 0) {
                if (value_97->id != value_91) {
                    goto go_on;
                }
            }
        }
    } else if (value_96 == WORLD_CUP_ASIAN_QUALIFYING_SECTION) {
        value_91 = ASIA;
        value_95 = match->home_club->nation;
        if (value_95 != 0) {
            value_94 = value_95->continent;
            if (value_94 != 0 && value_94->id != value_91) {
                goto go_on;
            }
        }
    } else {
        goto otherwise;
    }
    value_93 = match->away_club->nation;
    if (value_93 != 0) {
        value_92 = value_93->continent;
        if (value_92 == 0 || value_92->id == value_91) {
            goto otherwise;
        }
    } else {
        goto otherwise;
    }
go_on:;
    format_competition_stage_title(&competitions[FIFA_WORLD_CUP], 0, 160, 1, frame.out_3, 500);
    value_6 = here::fn_004ba8f0(160, 0);
    goto go_on_2;
otherwise:;
    format_competition_stage_title(match->competition, match->field_32, round_id, 1, frame.out_3, 500);
    value_88 = match->field_30;
    value_87 = match->field_32;
    value_7 = match->competition;
    if (value_88 != 0) {
        value_6 = here::fn_004ba8f0(value_88, 0);
    } else if (value_87 != 0) {
        value_6 = here::fn_004ba8f0(value_87, 0);
    } else if (value_7 != 0) {
        value_6 = *(u8 *)&value_7->name_gender;
    } else {
        value_6 = 1;
    }
go_on_2:;
    if (match->stadium != 0) {
        if (get_current_language() != 0 && get_current_language() != 1) {
            value_86 = match->stadium;
            value_85 = *(s32 *)(value_86 + 56);
            if (value_85 != 0) {
                print_to_text(frame.out_4, two_text_format_3, value_86 + 4, value_85 + 4);
            } else {
                goto otherwise_2;
            }
        } else {
            value_84 = match->stadium;
            value_83 = *(s32 *)(value_84 + 56);
            if (value_83 != 0) {
                print_to_text(frame.out_4, paired_text_format, value_84 + 4, value_83 + 4);
            } else {
                goto otherwise_2;
            }
        }
        goto go_on_3;
    otherwise_2:;
        strcpy(frame.out_4, (char *)(match->stadium + 4));
    }
go_on_3:;
    if (name_id > 0) {
        format_stage_name(frame.out_2, 100, name_id, 0);
        value_15 = here::fn_004ba8f0(name_id, 0);
        if (value_17 >= 0 && value_16 >= 0) {
            if (value_40 == 6) {
                if (value_19 != 0) {
                    club_151 = (Club *)*(s32 *)text;
                    short_name = club_151->short_name;
                    format_text(text_buffer, g_009a3ce4, club_151->short_name_gender, club_151->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                    goto go_on_9;
                }
                goto otherwise_7;
            }
            if (value_40 == 8) {
                if (value_19 != 0) {
                    club_150 = (Club *)*(s32 *)text;
                    short_name = club_150->short_name;
                    format_text(text_buffer, g_009a3c30, club_150->short_name_gender, club_150->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                    goto go_on_9;
                }
                goto otherwise_8;
            }
            if (value_40 == 3) {
                if (value_19 != 0) {
                    value_82 = match->stadium;
                    if (value_82 != 0) {
                        club_149 = (Club *)*(s32 *)text;
                        short_name = club_149->short_name;
                        format_text(text_buffer, g_009a3b70, club_149->short_name_gender, club_149->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_82 + 55), *(s8 *)(value_82 + 55), short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_148 = (Club *)*(s32 *)text;
                    short_name = club_148->short_name;
                    format_text(text_buffer, g_009a3acc, club_148->short_name_gender, club_148->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                    goto go_on_9;
                }
                value_81 = match->stadium;
                if (value_81 != 0) {
                    club_147 = (Club *)*(s32 *)text;
                    short_name = club_147->short_name;
                    format_text(text_buffer, lost_cup_format_9, club_147->short_name_gender, club_147->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_81 + 55), *(s8 *)(value_81 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                } else {
                    club_146 = (Club *)*(s32 *)text;
                    short_name = club_146->short_name;
                    format_text(text_buffer, lost_cup_format_8, club_146->short_name_gender, club_146->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                }
            } else {
                if (value_40 == 4) {
                    if (value_19 != 0) {
                        value_80 = match->stadium;
                        if (value_80 != 0) {
                            club_134 = (Club *)*(s32 *)text;
                            short_name = club_134->short_name;
                            format_text(text_buffer, g_009a38ac, club_134->short_name_gender, club_134->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_80 + 55), *(s8 *)(value_80 + 55), short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_133 = (Club *)*(s32 *)text;
                        short_name = club_133->short_name;
                        format_text(text_buffer, g_009a380c, club_133->short_name_gender, club_133->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    value_79 = match->stadium;
                    if (value_79 != 0) {
                        club_132 = (Club *)*(s32 *)text;
                        short_name = club_132->short_name;
                        format_text(text_buffer, g_009a3754, club_132->short_name_gender, club_132->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_79 + 55), *(s8 *)(value_79 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    goto otherwise_9;
                }
                if (value_40 == 5) {
                    if (value_19 != 0) {
                        value_78 = match->stadium;
                        if (value_78 != 0) {
                            club_131 = (Club *)*(s32 *)text;
                            short_name = club_131->short_name;
                            format_text(text_buffer, g_009a369c, club_131->short_name_gender, club_131->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_78 + 55), *(s8 *)(value_78 + 55), short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_130 = (Club *)*(s32 *)text;
                        short_name = club_130->short_name;
                        format_text(text_buffer, g_009a35fc, club_130->short_name_gender, club_130->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    value_77 = match->stadium;
                    if (value_77 != 0) {
                        club_129 = (Club *)*(s32 *)text;
                        short_name = club_129->short_name;
                        format_text(text_buffer, g_009a3544, club_129->short_name_gender, club_129->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_77 + 55), *(s8 *)(value_77 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    goto otherwise_10;
                }
                if (value_40 == 7) {
                    if (value_19 != 0) {
                        value_76 = match->stadium;
                        if (value_76 != 0) {
                            club_128 = (Club *)*(s32 *)text;
                            short_name = club_128->short_name;
                            format_text(text_buffer, g_009a3480, club_128->short_name_gender, club_128->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_76 + 55), *(s8 *)(value_76 + 55), short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_127 = (Club *)*(s32 *)text;
                        short_name = club_127->short_name;
                        format_text(text_buffer, g_009a33d4, club_127->short_name_gender, club_127->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    value_36 = match->stadium;
                    if (value_36 != 0) {
                        goto otherwise_11;
                    }
                    goto otherwise_6;
                }
                if (value == 6) {
                    if (value_19 != 0) {
                        if (match->home_aggregate_goals != -1) {
                            club_126 = (Club *)*(s32 *)text;
                            short_name = club_126->short_name;
                            format_text(text_buffer, g_009a3334, club_126->short_name_gender, club_126->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_75 = match->stadium;
                        if (value_75 != 0) {
                            club_125 = (Club *)*(s32 *)text;
                            short_name = club_125->short_name;
                            format_text(text_buffer, g_009a3284, club_125->short_name_gender, club_125->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_75 + 55), *(s8 *)(value_75 + 55), short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_124 = (Club *)*(s32 *)text;
                        short_name = club_124->short_name;
                        format_text(text_buffer, g_009a31ec, club_124->short_name_gender, club_124->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (match->home_aggregate_goals != -1) {
                        club_145 = (Club *)*(s32 *)text;
                        short_name = club_145->short_name;
                        format_text(text_buffer, g_009a3148, club_145->short_name_gender, club_145->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                    } else {
                        value_74 = match->stadium;
                        if (value_74 != 0) {
                            club_138 = (Club *)*(s32 *)text;
                            short_name = club_138->short_name;
                            format_text(text_buffer, g_009a308c, club_138->short_name_gender, club_138->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_74 + 55), *(s8 *)(value_74 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                        } else {
                            club_144 = (Club *)*(s32 *)text;
                            short_name = club_144->short_name;
                            format_text(text_buffer, g_009a2fe0, club_144->short_name_gender, club_144->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        }
                    }
                } else {
                    if (value == 2) {
                        if (match->home_aggregate_goals != -1) {
                            club_123 = (Club *)*(s32 *)text;
                            short_name = club_123->short_name;
                            format_text(text_buffer, g_009a2f38, club_123->short_name_gender, club_123->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_73 = match->stadium;
                        if (value_73 != 0) {
                            club_122 = (Club *)*(s32 *)text;
                            short_name = club_122->short_name;
                            format_text(text_buffer, g_009a2e84, club_122->short_name_gender, club_122->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_73 + 55), *(s8 *)(value_73 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_121 = (Club *)*(s32 *)text;
                        short_name = club_121->short_name;
                        format_text(text_buffer, g_009a2de8, club_121->short_name_gender, club_121->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 3) {
                        if (match->home_aggregate_goals != -1) {
                            club_120 = (Club *)*(s32 *)text;
                            short_name = club_120->short_name;
                            format_text(text_buffer, g_009a2d48, club_120->short_name_gender, club_120->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        if (match->stadium == 0) {
                            club_119 = (Club *)*(s32 *)text;
                            short_name = club_119->short_name;
                            format_text(text_buffer, g_009a2cb4, club_119->short_name_gender, club_119->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        goto otherwise_12;
                    }
                    if (value == 5) {
                        if (match->home_aggregate_goals != -1) {
                            club_143 = (Club *)*(s32 *)text;
                            short_name = club_143->short_name;
                            format_text(text_buffer, g_009a2c0c, club_143->short_name_gender, club_143->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        } else {
                            value_72 = match->stadium;
                            if (value_72 != 0) {
                                club_137 = (Club *)*(s32 *)text;
                                short_name = club_137->short_name;
                                format_text(text_buffer, lost_cup_format_7, club_137->short_name_gender, club_137->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_72 + 55), *(s8 *)(value_72 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                            } else {
                                club_142 = (Club *)*(s32 *)text;
                                short_name = club_142->short_name;
                                format_text(text_buffer, lost_cup_format_6, club_142->short_name_gender, club_142->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                            }
                        }
                    } else if (value == 7) {
                        if (match->home_aggregate_goals == -1) {
                            value_71 = match->stadium;
                            if (value_71 != 0) {
                                club_136 = (Club *)*(s32 *)text;
                                short_name = club_136->short_name;
                                format_text(text_buffer, lost_cup_format_5, club_136->short_name_gender, club_136->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_71 + 55), *(s8 *)(value_71 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                goto go_on_4;
                            }
                        }
                        club_141 = (Club *)*(s32 *)text;
                        short_name = club_141->short_name;
                        format_text(text_buffer, lost_cup_format_4, club_141->short_name_gender, club_141->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                    } else {
                        if (value_19 != 0) {
                            if (match->home_aggregate_goals != -1) {
                                club_118 = (Club *)*(s32 *)text;
                                short_name = club_118->short_name;
                                format_text(text_buffer, g_009a28b4, club_118->short_name_gender, club_118->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_9;
                            }
                            value_70 = match->stadium;
                            if (value_70 != 0) {
                                club_117 = (Club *)*(s32 *)text;
                                short_name = club_117->short_name;
                                format_text(text_buffer, g_009a2808, club_117->short_name_gender, club_117->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_70 + 55), *(s8 *)(value_70 + 55), short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_116 = (Club *)*(s32 *)text;
                            short_name = club_116->short_name;
                            format_text(text_buffer, g_009a2778, club_116->short_name_gender, club_116->short_name_gender, value_15, value_15, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_2, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        if (match->home_aggregate_goals != -1) {
                            club_140 = (Club *)*(s32 *)text;
                            short_name = club_140->short_name;
                            format_text(text_buffer, lost_cup_format_3, club_140->short_name_gender, club_140->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        } else {
                            value_69 = match->stadium;
                            if (value_69 != 0) {
                                club_135 = (Club *)*(s32 *)text;
                                short_name = club_135->short_name;
                                format_text(text_buffer, lost_cup_format_2, club_135->short_name_gender, club_135->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_69 + 55), *(s8 *)(value_69 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                            } else {
                                club_139 = (Club *)*(s32 *)text;
                                short_name = club_139->short_name;
                                format_text(text_buffer, lost_cup_format, club_139->short_name_gender, club_139->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                            }
                        }
                    }
                }
            }
        go_on_4:;
            format_text(frame.out, scoreline_format, arguments_2, arguments);
            goto go_on_9;
        }
        if (value_19 != 0) {
            club_6 = (Club *)*(s32 *)text;
            value_13 = (s32)value_2->short_name;
            value_14 = value_2->short_name_gender;
            short_name = club_6->short_name;
            short_name_gender_3 = club_6->short_name_gender;
            if (value_17 < value_16) {
                format_text(text_buffer, g_009a252c, short_name_gender_3, short_name_gender_3, value_15, value_15, value_14, value_14, short_name, frame.out_2, value_13);
                goto go_on_8;
            }
            format_text(text_buffer, g_009a2494, short_name_gender_3, short_name_gender_3, value_15, value_15, value_14, value_14, short_name, frame.out_2, value_13);
            goto go_on_8;
        }
        club_2 = (Club *)*(s32 *)text;
        value_5 = (s8)value_6;
        value_4 = value_2->short_name_gender;
        short_name = club_2->short_name;
        short_name_gender = club_2->short_name_gender;
        value_3 = (u32)frame.out_3;
        value_8 = (u32)frame.out_3;
        if (value_17 > value_16) {
            goto otherwise_13;
        }
        goto otherwise_14;
    }
    if (name_id == -2) {
        if (value_40 == 6) {
            value_54 = match->stadium;
            if (value_19 != 0) {
                if (value_54 != 0) {
                    club_115 = (Club *)*(s32 *)text;
                    short_name = club_115->short_name;
                    format_text(text_buffer, g_009a23dc, club_115->short_name_gender, club_115->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_54 + 55), *(s8 *)(value_54 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                    goto go_on_9;
                }
                club_114 = (Club *)*(s32 *)text;
                short_name = club_114->short_name;
                format_text(text_buffer, g_009a233c, club_114->short_name_gender, club_114->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                goto go_on_9;
            }
            if (value_54 == 0) {
                club_113 = (Club *)*(s32 *)text;
                short_name = club_113->short_name;
                format_text(text_buffer, g_009a2294, club_113->short_name_gender, club_113->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                goto go_on_9;
            }
        } else {
            if (value_40 == 8) {
                value_53 = match->stadium;
                if (value_19 != 0) {
                    if (value_53 != 0) {
                        club_112 = (Club *)*(s32 *)text;
                        short_name = club_112->short_name;
                        format_text(text_buffer, g_009a21d0, club_112->short_name_gender, club_112->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_53 + 55), *(s8 *)(value_53 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_111 = (Club *)*(s32 *)text;
                    short_name = club_111->short_name;
                    format_text(text_buffer, g_009a2124, club_111->short_name_gender, club_111->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                    goto go_on_9;
                }
                if (value_53 == 0) {
                    club_110 = (Club *)*(s32 *)text;
                    short_name = club_110->short_name;
                    format_text(text_buffer, g_009a2070, club_110->short_name_gender, club_110->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                    goto go_on_9;
                }
                goto otherwise_3;
            }
            if (value_40 == 3) {
                value_68 = match->stadium;
                if (value_19 != 0) {
                    if (value_68 != 0) {
                        club_109 = (Club *)*(s32 *)text;
                        short_name = club_109->short_name;
                        format_text(text_buffer, g_009a1fbc, club_109->short_name_gender, club_109->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_68 + 55), *(s8 *)(value_68 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                        goto go_on_9;
                    }
                    club_108 = (Club *)*(s32 *)text;
                    short_name = club_108->short_name;
                    format_text(text_buffer, g_009a1f24, club_108->short_name_gender, club_108->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                    goto go_on_9;
                }
                if (value_68 != 0) {
                    club_89 = (Club *)*(s32 *)text;
                    short_name = club_89->short_name;
                    format_text(text_buffer, lost_cup_format_9, club_89->short_name_gender, club_89->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_68 + 55), *(s8 *)(value_68 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                } else {
                    club_85 = (Club *)*(s32 *)text;
                    short_name = club_85->short_name;
                    format_text(text_buffer, lost_cup_format_8, club_85->short_name_gender, club_85->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                }
            } else {
                if (value_40 == 4) {
                    value_45 = match->stadium;
                    if (value_19 != 0) {
                        if (value_45 != 0) {
                            club_107 = (Club *)*(s32 *)text;
                            short_name = club_107->short_name;
                            format_text(text_buffer, g_009a1e74, club_107->short_name_gender, club_107->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_45 + 55), *(s8 *)(value_45 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_106 = (Club *)*(s32 *)text;
                        short_name = club_106->short_name;
                        format_text(text_buffer, g_009a1de0, club_106->short_name_gender, club_106->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value_45 == 0) {
                        club_105 = (Club *)*(s32 *)text;
                        short_name = club_105->short_name;
                        format_text(text_buffer, g_009a1d40, club_105->short_name_gender, club_105->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    goto otherwise_4;
                }
                if (value_40 == 5) {
                    value_41 = match->stadium;
                    if (value_19 != 0) {
                        if (value_41 != 0) {
                            club_104 = (Club *)*(s32 *)text;
                            short_name = club_104->short_name;
                            format_text(text_buffer, g_009a1c90, club_104->short_name_gender, club_104->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_41 + 55), *(s8 *)(value_41 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_103 = (Club *)*(s32 *)text;
                        short_name = club_103->short_name;
                        format_text(text_buffer, g_009a1bfc, club_103->short_name_gender, club_103->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value_41 == 0) {
                        club_102 = (Club *)*(s32 *)text;
                        short_name = club_102->short_name;
                        format_text(text_buffer, g_009a1b5c, club_102->short_name_gender, club_102->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    goto otherwise_5;
                }
                if (value_40 == 7) {
                    value_36 = match->stadium;
                    if (value_19 != 0) {
                        if (value_36 != 0) {
                            club_101 = (Club *)*(s32 *)text;
                            short_name = club_101->short_name;
                            format_text(text_buffer, g_009a1aa0, club_101->short_name_gender, club_101->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_36 + 55), *(s8 *)(value_36 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_100 = (Club *)*(s32 *)text;
                        short_name = club_100->short_name;
                        format_text(text_buffer, g_009a1a00, club_100->short_name_gender, club_100->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value_36 == 0) {
                        goto otherwise_6;
                    }
                    goto otherwise_11;
                }
                if (value == 6) {
                    value_66 = match->home_aggregate_goals;
                    if (value_19 != 0) {
                        if (value_66 != -1) {
                            club_98 = (Club *)*(s32 *)text;
                            short_name = club_98->short_name;
                            format_text(text_buffer, g_009a18c0, club_98->short_name_gender, club_98->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_67 = match->stadium;
                        if (value_67 != 0) {
                            club_97 = (Club *)*(s32 *)text;
                            short_name = club_97->short_name;
                            format_text(text_buffer, g_009a1818, club_97->short_name_gender, club_97->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_67 + 55), *(s8 *)(value_67 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_96 = (Club *)*(s32 *)text;
                        short_name = club_96->short_name;
                        format_text(text_buffer, g_009a178c, club_96->short_name_gender, club_96->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value_66 != -1) {
                        club_84 = (Club *)*(s32 *)text;
                        short_name = club_84->short_name;
                        format_text(text_buffer, g_009a16ec, club_84->short_name_gender, club_84->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                    } else {
                        value_65 = match->stadium;
                        if (value_65 != 0) {
                            club_88 = (Club *)*(s32 *)text;
                            short_name = club_88->short_name;
                            format_text(text_buffer, g_009a1638, club_88->short_name_gender, club_88->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_65 + 55), *(s8 *)(value_65 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                        } else {
                            club_83 = (Club *)*(s32 *)text;
                            short_name = club_83->short_name;
                            format_text(text_buffer, g_009a15a0, club_83->short_name_gender, club_83->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        }
                    }
                } else {
                    if (value == 2) {
                        if (match->home_aggregate_goals != -1) {
                            club_95 = (Club *)*(s32 *)text;
                            short_name = club_95->short_name;
                            format_text(text_buffer, g_009a1504, club_95->short_name_gender, club_95->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_64 = match->stadium;
                        if (value_64 != 0) {
                            club_94 = (Club *)*(s32 *)text;
                            short_name = club_94->short_name;
                            format_text(text_buffer, g_009a1458, club_94->short_name_gender, club_94->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_64 + 55), *(s8 *)(value_64 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_93 = (Club *)*(s32 *)text;
                        short_name = club_93->short_name;
                        format_text(text_buffer, g_009a13c8, club_93->short_name_gender, club_93->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 3) {
                        if (match->home_aggregate_goals != -1) {
                            club_92 = (Club *)*(s32 *)text;
                            short_name = club_92->short_name;
                            format_text(text_buffer, g_009a1334, club_92->short_name_gender, club_92->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_63 = match->stadium;
                        if (value_63 != 0) {
                            club_91 = (Club *)*(s32 *)text;
                            short_name = club_91->short_name;
                            format_text(text_buffer, g_009a1290, club_91->short_name_gender, club_91->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_63 + 55), *(s8 *)(value_63 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_90 = (Club *)*(s32 *)text;
                        short_name = club_90->short_name;
                        format_text(text_buffer, g_009a1204, club_90->short_name_gender, club_90->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value == 5) {
                        if (match->home_aggregate_goals == -1) {
                            value_62 = match->stadium;
                            if (value_62 != 0) {
                                club_87 = (Club *)*(s32 *)text;
                                short_name = club_87->short_name;
                                format_text(text_buffer, lost_cup_format_7, club_87->short_name_gender, club_87->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_62 + 55), *(s8 *)(value_62 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                format_text(frame.out, scoreline_format, arguments_2, arguments);
                                goto go_on_9;
                            }
                        }
                        club_82 = (Club *)*(s32 *)text;
                        short_name = club_82->short_name;
                        format_text(text_buffer, lost_cup_format_6, club_82->short_name_gender, club_82->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                    } else if (value == 7) {
                        if (match->home_aggregate_goals == -1) {
                            value_61 = match->stadium;
                            if (value_61 != 0) {
                                club_86 = (Club *)*(s32 *)text;
                                short_name = club_86->short_name;
                                format_text(text_buffer, lost_cup_format_5, club_86->short_name_gender, club_86->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_61 + 55), *(s8 *)(value_61 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                format_text(frame.out, scoreline_format, arguments_2, arguments);
                                goto go_on_9;
                            }
                        }
                        club_81 = (Club *)*(s32 *)text;
                        short_name = club_81->short_name;
                        format_text(text_buffer, lost_cup_format_4, club_81->short_name_gender, club_81->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                    } else {
                        value_59 = match->home_aggregate_goals;
                        if (value_19 != 0) {
                            if (value_59 != -1) {
                                club_77 = (Club *)*(s32 *)text;
                                short_name = club_77->short_name;
                                format_text(text_buffer, g_009a1174, club_77->short_name_gender, club_77->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_9;
                            }
                            value_60 = match->stadium;
                            if (value_60 != 0) {
                                club_76 = (Club *)*(s32 *)text;
                                short_name = club_76->short_name;
                                format_text(text_buffer, g_009a10d4, club_76->short_name_gender, club_76->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_60 + 55), *(s8 *)(value_60 + 55), short_name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_75 = (Club *)*(s32 *)text;
                            short_name = club_75->short_name;
                            format_text(text_buffer, g_009a1050, club_75->short_name_gender, club_75->short_name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        if (value_59 != -1) {
                            club_80 = (Club *)*(s32 *)text;
                            short_name = club_80->short_name;
                            format_text(text_buffer, lost_cup_format_3, club_80->short_name_gender, club_80->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        } else {
                            value_58 = match->stadium;
                            if (value_58 != 0) {
                                club_78 = (Club *)*(s32 *)text;
                                short_name = club_78->short_name;
                                format_text(text_buffer, lost_cup_format_2, club_78->short_name_gender, club_78->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_58 + 55), *(s8 *)(value_58 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                            } else {
                                club_79 = (Club *)*(s32 *)text;
                                short_name = club_79->short_name;
                                format_text(text_buffer, lost_cup_format, club_79->short_name_gender, club_79->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                            }
                        }
                    }
                }
            }
            ;
            format_text(frame.out, scoreline_format, arguments_2, arguments);
            goto go_on_9;
        }
    } else {
        if (value_17 >= 0 && value_16 >= 0) {
            if (value_40 == 6) {
                if (value_19 != 0) {
                    if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                        value_57 = match->stadium;
                        if (value_57 != 0) {
                            club_43 = (Club *)*(s32 *)text;
                            short_name = club_43->short_name;
                            value_56 = match->competition;
                            *(s32 *)&text[8] = club_43->short_name_gender;
                            format_text(text_buffer, g_009a0f8c, *(s32 *)&text[8], *(s32 *)&text[8], value_56->name_gender, value_56->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_57 + 55), *(s8 *)(value_57 + 55), short_name, (s32)value_56->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                        } else {
                            club_42 = (Club *)*(s32 *)text;
                            short_name = club_42->short_name;
                            format_text(text_buffer, g_009a0ee4, club_42->short_name_gender, club_42->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                        }
                    } else {
                        value_55 = match->stadium;
                        if (value_55 != 0) {
                            club_74 = (Club *)*(s32 *)text;
                            short_name = club_74->short_name;
                            format_text(text_buffer, g_009a0e20, club_74->short_name_gender, club_74->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_55 + 55), *(s8 *)(value_55 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_73 = (Club *)*(s32 *)text;
                        short_name = club_73->short_name;
                        format_text(text_buffer, g_009a0d78, club_73->short_name_gender, club_73->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                } else {
                    value_54 = match->stadium;
                    if (value_54 != 0) {
                        goto go_on_7;
                    }
                    goto otherwise_7;
                }
            } else {
                if (value_40 == 8) {
                    value_53 = match->stadium;
                    if (value_19 != 0) {
                        if (value_53 != 0) {
                            club_70 = (Club *)*(s32 *)text;
                            short_name = club_70->short_name;
                            format_text(text_buffer, g_009a0be4, club_70->short_name_gender, club_70->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_53 + 55), *(s8 *)(value_53 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_69 = (Club *)*(s32 *)text;
                        short_name = club_69->short_name;
                        format_text(text_buffer, g_009a0b30, club_69->short_name_gender, club_69->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    if (value_53 != 0) {
                        goto otherwise_3;
                    }
                    goto otherwise_8;
                }
                if (value_40 == 3) {
                    if (value_19 != 0) {
                        if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                            value_52 = match->stadium;
                            if (value_52 != 0) {
                                club_41 = (Club *)*(s32 *)text;
                                short_name = club_41->short_name;
                                value_51 = match->competition;
                                *(s32 *)&text[8] = club_41->short_name_gender;
                                format_text(text_buffer, g_009a09a0, *(s32 *)&text[8], *(s32 *)&text[8], value_51->name_gender, value_51->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_52 + 55), *(s8 *)(value_52 + 55), short_name, (s32)value_51->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_6;
                            }
                            club_40 = (Club *)*(s32 *)text;
                            short_name = club_40->short_name;
                            format_text(text_buffer, g_009a08fc, club_40->short_name_gender, club_40->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_6;
                        }
                        value_50 = match->stadium;
                        if (value_50 != 0) {
                            club_66 = (Club *)*(s32 *)text;
                            short_name = club_66->short_name;
                            format_text(text_buffer, g_009a0840, club_66->short_name_gender, club_66->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_50 + 55), *(s8 *)(value_50 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                            goto go_on_9;
                        }
                        club_65 = (Club *)*(s32 *)text;
                        short_name = club_65->short_name;
                        format_text(text_buffer, g_009a079c, club_65->short_name_gender, club_65->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                        goto go_on_9;
                    }
                    value_49 = match->stadium;
                    if (value_49 != 0) {
                        club_19 = (Club *)*(s32 *)text;
                        short_name = club_19->short_name;
                        format_text(text_buffer, lost_cup_format_9, club_19->short_name_gender, club_19->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_49 + 55), *(s8 *)(value_49 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                    } else {
                        club_13 = (Club *)*(s32 *)text;
                        short_name = club_13->short_name;
                        format_text(text_buffer, lost_cup_format_8, club_13->short_name_gender, club_13->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                    }
                } else {
                    if (value_40 == 4) {
                        if (value_19 != 0) {
                            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                value_48 = match->stadium;
                                if (value_48 != 0) {
                                    club_39 = (Club *)*(s32 *)text;
                                    short_name = club_39->short_name;
                                    value_47 = match->competition;
                                    *(s32 *)&text[8] = club_39->short_name_gender;
                                    format_text(text_buffer, g_009a06e4, *(s32 *)&text[8], *(s32 *)&text[8], value_47->name_gender, value_47->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_48 + 55), *(s8 *)(value_48 + 55), short_name, (s32)value_47->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_6;
                                }
                                club_38 = (Club *)*(s32 *)text;
                                short_name = club_38->short_name;
                                format_text(text_buffer, g_009a0644, club_38->short_name_gender, club_38->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_6;
                            }
                            value_46 = match->stadium;
                            if (value_46 != 0) {
                                club_64 = (Club *)*(s32 *)text;
                                short_name = club_64->short_name;
                                format_text(text_buffer, g_009a058c, club_64->short_name_gender, club_64->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_46 + 55), *(s8 *)(value_46 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_63 = (Club *)*(s32 *)text;
                            short_name = club_63->short_name;
                            format_text(text_buffer, g_009a04f0, club_63->short_name_gender, club_63->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_45 = match->stadium;
                        if (value_45 != 0) {
                            goto otherwise_4;
                        }
                        goto otherwise_9;
                    }
                    if (value_40 == 5) {
                        if (value_19 != 0) {
                            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                value_44 = match->stadium;
                                if (value_44 != 0) {
                                    club_37 = (Club *)*(s32 *)text;
                                    short_name = club_37->short_name;
                                    value_43 = match->competition;
                                    *(s32 *)&text[8] = club_37->short_name_gender;
                                    format_text(text_buffer, g_009a0438, *(s32 *)&text[8], *(s32 *)&text[8], value_43->name_gender, value_43->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_44 + 55), *(s8 *)(value_44 + 55), short_name, (s32)value_43->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_6;
                                }
                                club_36 = (Club *)*(s32 *)text;
                                short_name = club_36->short_name;
                                format_text(text_buffer, g_009a0398, club_36->short_name_gender, club_36->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_6;
                            }
                            value_42 = match->stadium;
                            if (value_42 != 0) {
                                club_60 = (Club *)*(s32 *)text;
                                short_name = club_60->short_name;
                                format_text(text_buffer, g_009a02e0, club_60->short_name_gender, club_60->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_42 + 55), *(s8 *)(value_42 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_59 = (Club *)*(s32 *)text;
                            short_name = club_59->short_name;
                            format_text(text_buffer, g_009a0244, club_59->short_name_gender, club_59->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_41 = match->stadium;
                        if (value_41 != 0) {
                            goto otherwise_5;
                        }
                        goto otherwise_10;
                    }
                    if (value_40 == 7) {
                        if (value_19 != 0) {
                            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                value_39 = match->stadium;
                                if (value_39 != 0) {
                                    club_35 = (Club *)*(s32 *)text;
                                    short_name = club_35->short_name;
                                    value_38 = match->competition;
                                    *(s32 *)&text[8] = club_35->short_name_gender;
                                    format_text(text_buffer, g_009a0180, *(s32 *)&text[8], *(s32 *)&text[8], value_38->name_gender, value_38->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_39 + 55), *(s8 *)(value_39 + 55), short_name, (s32)value_38->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_6;
                                }
                                club_34 = (Club *)*(s32 *)text;
                                short_name = club_34->short_name;
                                format_text(text_buffer, g_009a00d4, club_34->short_name_gender, club_34->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_6;
                            }
                            value_37 = match->stadium;
                            if (value_37 != 0) {
                                club_56 = (Club *)*(s32 *)text;
                                short_name = club_56->short_name;
                                format_text(text_buffer, g_009a0010, club_56->short_name_gender, club_56->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_37 + 55), *(s8 *)(value_37 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_55 = (Club *)*(s32 *)text;
                            short_name = club_55->short_name;
                            format_text(text_buffer, g_0099ff68, club_55->short_name_gender, club_55->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        value_36 = match->stadium;
                        if (value_36 != 0) {
                            goto otherwise_11;
                        }
                        goto otherwise_6;
                    }
                    if (value == 6) {
                        value_32 = match->home_aggregate_goals;
                        if (value_19 != 0) {
                            if (value_32 != -1) {
                                if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                    club_33 = (Club *)*(s32 *)text;
                                    short_name = club_33->short_name;
                                    format_text(text_buffer, g_0099fe04, club_33->short_name_gender, club_33->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                    goto go_on_6;
                                }
                                club_53 = (Club *)*(s32 *)text;
                                short_name = club_53->short_name;
                                format_text(text_buffer, g_0099fd64, club_53->short_name_gender, club_53->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_9;
                            }
                            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                value_35 = match->stadium;
                                if (value_35 != 0) {
                                    club_32 = (Club *)*(s32 *)text;
                                    short_name = club_32->short_name;
                                    value_34 = match->competition;
                                    *(s32 *)&text[8] = club_32->short_name_gender;
                                    format_text(text_buffer, g_0099fcb4, *(s32 *)&text[8], *(s32 *)&text[8], value_34->name_gender, value_34->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_35 + 55), *(s8 *)(value_35 + 55), short_name, (s32)value_34->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_6;
                                }
                                club_31 = (Club *)*(s32 *)text;
                                short_name = club_31->short_name;
                                format_text(text_buffer, g_0099fc1c, club_31->short_name_gender, club_31->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_6;
                            }
                            value_33 = match->stadium;
                            if (value_33 != 0) {
                                club_52 = (Club *)*(s32 *)text;
                                short_name = club_52->short_name;
                                format_text(text_buffer, g_0099fb6c, club_52->short_name_gender, club_52->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_33 + 55), *(s8 *)(value_33 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_51 = (Club *)*(s32 *)text;
                            short_name = club_51->short_name;
                            format_text(text_buffer, g_0099fad8, club_51->short_name_gender, club_51->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        if (value_32 != -1) {
                            club_12 = (Club *)*(s32 *)text;
                            short_name = club_12->short_name;
                            format_text(text_buffer, g_009a16ec, club_12->short_name_gender, club_12->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        } else {
                            value_31 = match->stadium;
                            if (value_31 != 0) {
                                club_18 = (Club *)*(s32 *)text;
                                short_name = club_18->short_name;
                                format_text(text_buffer, g_009a1638, club_18->short_name_gender, club_18->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_31 + 55), *(s8 *)(value_31 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                            } else {
                                club_11 = (Club *)*(s32 *)text;
                                short_name = club_11->short_name;
                                format_text(text_buffer, g_009a15a0, club_11->short_name_gender, club_11->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                            }
                        }
                    } else {
                        if (value == 2) {
                            if (match->home_aggregate_goals != -1) {
                                if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                    club_30 = (Club *)*(s32 *)text;
                                    short_name = club_30->short_name;
                                    format_text(text_buffer, g_0099fa34, club_30->short_name_gender, club_30->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                    goto go_on_6;
                                }
                                club_50 = (Club *)*(s32 *)text;
                                short_name = club_50->short_name;
                                format_text(text_buffer, g_0099f990, club_50->short_name_gender, club_50->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_9;
                            }
                            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                value_30 = match->stadium;
                                if (value_30 != 0) {
                                    club_29 = (Club *)*(s32 *)text;
                                    short_name = club_29->short_name;
                                    value_29 = match->competition;
                                    *(s32 *)&text[8] = club_29->short_name_gender;
                                    format_text(text_buffer, g_0099f8d8, *(s32 *)&text[8], *(s32 *)&text[8], value_29->name_gender, value_29->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_30 + 55), *(s8 *)(value_30 + 55), short_name, (s32)value_29->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_6;
                                }
                                club_28 = (Club *)*(s32 *)text;
                                short_name = club_28->short_name;
                                format_text(text_buffer, g_0099f83c, club_28->short_name_gender, club_28->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_6;
                            }
                            value_28 = match->stadium;
                            if (value_28 != 0) {
                                club_49 = (Club *)*(s32 *)text;
                                short_name = club_49->short_name;
                                format_text(text_buffer, g_0099f788, club_49->short_name_gender, club_49->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_28 + 55), *(s8 *)(value_28 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                goto go_on_9;
                            }
                            club_48 = (Club *)*(s32 *)text;
                            short_name = club_48->short_name;
                            format_text(text_buffer, g_0099f6f0, club_48->short_name_gender, club_48->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        if (value == 3) {
                            if (match->home_aggregate_goals != -1) {
                                if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                    club_27 = (Club *)*(s32 *)text;
                                    short_name = club_27->short_name;
                                    format_text(text_buffer, g_0099f650, club_27->short_name_gender, club_27->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                    goto go_on_6;
                                }
                                club_47 = (Club *)*(s32 *)text;
                                short_name = club_47->short_name;
                                format_text(text_buffer, g_0099f5b0, club_47->short_name_gender, club_47->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_9;
                            }
                            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                value_27 = match->stadium;
                                if (value_27 != 0) {
                                    club_26 = (Club *)*(s32 *)text;
                                    short_name = club_26->short_name;
                                    value_26 = match->competition;
                                    *(s32 *)&text[8] = club_26->short_name_gender;
                                    format_text(text_buffer, g_0099f500, *(s32 *)&text[8], *(s32 *)&text[8], value_26->name_gender, value_26->name_gender, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_27 + 55), *(s8 *)(value_27 + 55), short_name, (s32)value_26->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_6;
                                }
                                club_25 = (Club *)*(s32 *)text;
                                short_name = club_25->short_name;
                                format_text(text_buffer, g_0099f46c, club_25->short_name_gender, club_25->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_6;
                            }
                            if (match->stadium != 0) {
                                goto otherwise_12;
                            }
                            club_45 = (Club *)*(s32 *)text;
                            short_name = club_45->short_name;
                            format_text(text_buffer, g_009a2cb4, club_45->short_name_gender, club_45->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                            goto go_on_9;
                        }
                        if (value == 5) {
                            if (match->home_aggregate_goals == -1) {
                                value_25 = match->stadium;
                                if (value_25 != 0) {
                                    club_17 = (Club *)*(s32 *)text;
                                    short_name = club_17->short_name;
                                    format_text(text_buffer, lost_cup_format_7, club_17->short_name_gender, club_17->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_25 + 55), *(s8 *)(value_25 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_5;
                                }
                            }
                            club_10 = (Club *)*(s32 *)text;
                            short_name = club_10->short_name;
                            format_text(text_buffer, lost_cup_format_6, club_10->short_name_gender, club_10->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        } else if (value == 7) {
                            if (match->home_aggregate_goals == -1) {
                                value_24 = match->stadium;
                                if (value_24 != 0) {
                                    club_16 = (Club *)*(s32 *)text;
                                    short_name = club_16->short_name;
                                    format_text(text_buffer, lost_cup_format_5, club_16->short_name_gender, club_16->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_24 + 55), *(s8 *)(value_24 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_5;
                                }
                            }
                            club_9 = (Club *)*(s32 *)text;
                            short_name = club_9->short_name;
                            format_text(text_buffer, lost_cup_format_4, club_9->short_name_gender, club_9->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                        } else {
                            value_21 = match->home_aggregate_goals;
                            if (value_19 != 0) {
                                if (value_21 != -1) {
                                    if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                        club_24 = (Club *)*(s32 *)text;
                                        short_name = club_24->short_name;
                                        format_text(text_buffer, g_0099f324, club_24->short_name_gender, club_24->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                        goto go_on_6;
                                    }
                                    club_44 = (Club *)*(s32 *)text;
                                    short_name = club_44->short_name;
                                    format_text(text_buffer, g_0099f28c, club_44->short_name_gender, club_44->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                                    goto go_on_9;
                                }
                                if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                                    value_23 = match->stadium;
                                    if (value_23 != 0) {
                                        club_23 = (Club *)*(s32 *)text;
                                        short_name = club_23->short_name;
                                        format_text(text_buffer, g_0099f1e4, club_23->short_name_gender, club_23->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_23 + 55), *(s8 *)(value_23 + 55), short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    } else {
                                        club_22 = (Club *)*(s32 *)text;
                                        short_name = club_22->short_name;
                                        format_text(text_buffer, g_0099f158, club_22->short_name_gender, club_22->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, arguments, arguments_2, (s32)value_2->short_name);
                                    }
                                    goto go_on_6;
                                }
                                value_22 = match->stadium;
                                if (value_22 != 0) {
                                    club_21 = (Club *)*(s32 *)text;
                                    short_name = club_21->short_name;
                                    format_text(text_buffer, g_0099f0b0, club_21->short_name_gender, club_21->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_22 + 55), *(s8 *)(value_22 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
                                    goto go_on_9;
                                }
                                club_20 = (Club *)*(s32 *)text;
                                short_name = club_20->short_name;
                                format_text(text_buffer, g_0099f020, club_20->short_name_gender, club_20->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
                                goto go_on_9;
                            }
                            value_20 = (s32)&match->stadium;
                            if (value_21 != -1) {
                                if (*(s32 *)value_20 != 0) {
                                    club_15 = (Club *)*(s32 *)text;
                                    short_name = club_15->short_name;
                                    format_text(text_buffer, g_0099ef6c, club_15->short_name_gender, club_15->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(*(s32 *)value_20 + 55), *(s8 *)(*(s32 *)value_20 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                } else {
                                    club_8 = (Club *)*(s32 *)text;
                                    short_name = club_8->short_name;
                                    format_text(text_buffer, lost_cup_format_3, club_8->short_name_gender, club_8->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                                }
                            } else {
                                if (*(s32 *)value_20 != 0) {
                                    club_14 = (Club *)*(s32 *)text;
                                    short_name = club_14->short_name;
                                    format_text(text_buffer, lost_cup_format_2, club_14->short_name_gender, club_14->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(*(s32 *)value_20 + 55), *(s8 *)(*(s32 *)value_20 + 55), short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name, frame.out_4);
                                } else {
                                    club_7 = (Club *)*(s32 *)text;
                                    short_name = club_7->short_name;
                                    format_text(text_buffer, lost_cup_format, club_7->short_name_gender, club_7->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments_2, arguments, (s32)value_2->short_name);
                                }
                            }
                        }
                    }
                }
            go_on_5:;
                format_text(frame.out, scoreline_format, arguments_2, arguments);
                goto go_on_9;
            }
        go_on_6:;
            strcpy(frame.out_3, match->competition->name);
            goto go_on_9;
        }
        if (value_19 != 0) {
            if (*(s16 *)&text[8] == 150 && match->field_32 == 0) {
                value_12 = (s32)value_2->short_name;
                if (value_17 < value_16) {
                    club_5 = (Club *)*(s32 *)text;
                    short_name = club_5->short_name;
                    format_text(text_buffer, g_0099eef8, club_5->short_name_gender, club_5->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, value_12);
                    goto go_on_8;
                }
                club_4 = (Club *)*(s32 *)text;
                short_name = club_4->short_name;
                format_text(text_buffer, g_0099ee60, club_4->short_name_gender, club_4->short_name_gender, match->competition->name_gender, match->competition->name_gender, value_2->short_name_gender, value_2->short_name_gender, short_name, (s32)match->competition->name, value_12);
                goto go_on_8;
            }
            club_3 = (Club *)*(s32 *)text;
            value_11 = (s8)value_6;
            value_9 = (s32)value_2->short_name;
            short_name = club_3->short_name;
            value_10 = value_2->short_name_gender;
            short_name_gender_2 = club_3->short_name_gender;
            if (value_17 < value_16) {
                format_text(text_buffer, g_0099edec, short_name_gender_2, short_name_gender_2, value_11, value_11, value_10, value_10, short_name, frame.out_3, value_9);
                goto go_on_8;
            }
            format_text(text_buffer, g_0099ed54, short_name_gender_2, short_name_gender_2, value_11, value_11, value_10, value_10, short_name, frame.out_3, value_9);
            goto go_on_8;
        }
        club = (Club *)*(s32 *)text;
        value_5 = (s8)value_6;
        value_4 = value_2->short_name_gender;
        short_name = club->short_name;
        short_name_gender = club->short_name_gender;
        value_3 = (u32)frame.out_3;
        value_8 = (u32)frame.out_3;
        if (value_17 > value_16) {
            goto otherwise_13;
        }
        goto otherwise_14;
    }
go_on_7:;
    club_72 = (Club *)*(s32 *)text;
    short_name = club_72->short_name;
    format_text(text_buffer, g_009a0cb4, club_72->short_name_gender, club_72->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_54 + 55), *(s8 *)(value_54 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
    goto go_on_9;
otherwise_3:;
    club_68 = (Club *)*(s32 *)text;
    short_name = club_68->short_name;
    format_text(text_buffer, g_009a0a60, club_68->short_name_gender, club_68->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_53 + 55), *(s8 *)(value_53 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
    goto go_on_9;
otherwise_4:;
    club_62 = (Club *)*(s32 *)text;
    short_name = club_62->short_name;
    format_text(text_buffer, g_009a3754, club_62->short_name_gender, club_62->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_45 + 55), *(s8 *)(value_45 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
    goto go_on_9;
otherwise_5:;
    club_58 = (Club *)*(s32 *)text;
    short_name = club_58->short_name;
    format_text(text_buffer, g_009a3544, club_58->short_name_gender, club_58->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_41 + 55), *(s8 *)(value_41 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
    goto go_on_9;
otherwise_6:;
    club_99 = (Club *)*(s32 *)text;
    short_name = club_99->short_name;
    format_text(text_buffer, g_009a1954, club_99->short_name_gender, club_99->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
    goto go_on_9;
otherwise_7:;
    club_71 = (Club *)*(s32 *)text;
    short_name = club_71->short_name;
    format_text(text_buffer, g_009a2294, club_71->short_name_gender, club_71->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
    goto go_on_9;
otherwise_8:;
    club_67 = (Club *)*(s32 *)text;
    short_name = club_67->short_name;
    format_text(text_buffer, g_009a2070, club_67->short_name_gender, club_67->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
    goto go_on_9;
otherwise_9:;
    club_61 = (Club *)*(s32 *)text;
    short_name = club_61->short_name;
    format_text(text_buffer, g_009a1d40, club_61->short_name_gender, club_61->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
    goto go_on_9;
otherwise_10:;
    club_57 = (Club *)*(s32 *)text;
    short_name = club_57->short_name;
    format_text(text_buffer, g_009a1b5c, club_57->short_name_gender, club_57->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name);
    goto go_on_9;
otherwise_11:;
    club_54 = (Club *)*(s32 *)text;
    short_name = club_54->short_name;
    format_text(text_buffer, g_0099fea4, club_54->short_name_gender, club_54->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(value_36 + 55), *(s8 *)(value_36 + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
    goto go_on_9;
otherwise_12:;
    club_46 = (Club *)*(s32 *)text;
    short_name = club_46->short_name;
    format_text(text_buffer, g_0099f3bc, club_46->short_name_gender, club_46->short_name_gender, (s8)value_6, (s8)value_6, value_2->short_name_gender, value_2->short_name_gender, *(s8 *)(match->stadium + 55), *(s8 *)(match->stadium + 55), short_name, frame.out_3, arguments, arguments_2, (s32)value_2->short_name, frame.out_4);
    goto go_on_9;
otherwise_13:;
    format_text(text_buffer, g_0099ecec, short_name_gender, short_name_gender, value_5, value_5, value_4, value_4, short_name, value_8, (s32)value_2->short_name);
    goto go_on_8;
otherwise_14:;
    format_text(text_buffer, g_0099ec54, short_name_gender, short_name_gender, value_5, value_5, value_4, value_4, short_name, value_3, (s32)value_2->short_name);
go_on_8:;
go_on_9:;
    ((CompText *)text_out)->set_text(text_buffer);
    ((CompText *)text_out)->add_replacement(short_name, 2005, *(s32 *)text);
    ((CompText *)text_out)->add_replacement(value_2->short_name, 2005, (s32)value_2);
    if (match_stats->matches_index_entry(match->field_8, match->field_c, match->field_10, match->field_2a, match->field_28) != 0) {
        ((CompText *)text_out)->add_replacement(frame.out, 2003, match->field_8);
    }
    is_club_free_on_date_2 = (char *)((Friendly2 *)friendly_manager)->is_club_free_on_date((s32)match->competition, (u32)&Date(match->field_2a, match->field_28));
    if (is_club_free_on_date_2 != 0) {
        ((CompText *)text_out)->add_replacement(frame.out_3, 2000, (s32)match->competition);
        is_club_free_on_date_2 = 0;
        switch (strlen(frame.out_2) + 1) {
        default:
            is_club_free_on_date_2 = ((CompText *)text_out)->add_replacement(frame.out_2, 2000, (s32)match->competition);
            break;
        case 1:
            break;
        }
    }
    return (s32)is_club_free_on_date_2;
}

// fn_004b4420 exact
namespace here {
    s8 fn_004ba8f0(s16, s8);
    void fn_004bfa30(s32, u16, u16, s8, s32, s32);
}
inline s16 year_of(s32 a2) { s16 r = 0; if (*(s16 *)(a2 + 48) < 1000) { r = *(s16 *)(a2 + 48) % 10; } return *(s16 *)(a2 + 48) - r; }
inline s8 pick(s16 y, s32 p, s16 n) { if (y != 0) return here::fn_004ba8f0(y, 0); if (n != 0) return here::fn_004ba8f0(n, 0); if (p != 0) return *(s8 *)(p + 82); return 1; }

s32 format_league_result_news(Club *club_index, Fixture *match, s8 fate, s32 text_out)
{
    char text[500];
    here::fn_004bfa30((s32)match->competition, match->field_32, year_of((s32)match), 2, (u32)text, 500);
    s16 match_year = year_of((s32)match);
    s8 chosen_form = pick(match_year, (s32)match->competition, match->field_32);
    if (fate != 2 && fate != 4 && fate != -1) {
        format_text(text_buffer, g_009a3e1c, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, chosen_form, chosen_form, clubs[(s32)club_index].short_name, text);
    } else {
        format_text(text_buffer, g_009a3dbc, clubs[(s32)club_index].short_name_gender, clubs[(s32)club_index].short_name_gender, chosen_form, chosen_form, clubs[(s32)club_index].short_name, text);
    }
    ((CompText *)text_out)->set_text(text_buffer);
    ((CompText *)text_out)->add_replacement(clubs[(s32)club_index].short_name, 2005, (s32)&clubs[(s32)club_index]);
    return (s32)((CompText *)text_out)->add_replacement(text, 2000, (s32)match->competition);
}

// fn_004b4590 plays
namespace here {
    s8 fn_004ba8f0(s32, s32);
}

s8 format_qualification_news(s32 club_index, s16 stage_id, s32 competition, s8 fate, s32 with_stage, s32 text_out)
{
    char *text;
    if (fate != 6 && fate != 7) {
        if (fate == -2) {
            if (with_stage != 0) {
                {
                    char out[100];
                    format_stage_name(out, 100, stage_id, 0);
                    s8 stage_code = here::fn_004ba8f0(stage_id, 0);
                    text = ((Competition *)competition)->name;
                    s32 club_offset = club_index * 581;
                    format_text(text_buffer, g_009a3fd0, *(s8 *)(club_offset + (s32)clubs + 82), *(s8 *)(club_offset + (s32)clubs + 82), stage_code, stage_code, ((Competition *)competition)->name_gender, ((Competition *)competition)->name_gender, &clubs->short_name[club_offset], out, text);
                    ((CompText *)text_out)->set_text(text_buffer);
                    ((CompText *)text_out)->add_replacement(&clubs->short_name[club_offset], 2005, club_offset + (s32)clubs);
                    ((CompText *)text_out)->add_replacement(text, 2000, competition);
                    return (s32)((CompText *)text_out)->add_replacement(out, 2021, (stage_id | 0xfffff800u) * 2048);
                }
            }
            format_text(text_buffer, g_009a3f68, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, ((Competition *)competition)->short_name_gender, ((Competition *)competition)->short_name_gender, clubs[club_index].short_name, (s32)((Competition *)competition)->short_name);
        } else {
            return fate;
        }
    } else {
        if (with_stage != 0) {
            {
                char out_2[100];
                format_stage_name(out_2, 100, stage_id, 0);
                s8 value_3 = here::fn_004ba8f0(stage_id, 0);
                s32 value_4 = club_index * 581;
                format_text(text_buffer, g_009a3ed4, *(s8 *)(value_4 + (s32)clubs + 82), *(s8 *)(value_4 + (s32)clubs + 82), value_3, value_3, ((Competition *)competition)->name_gender, ((Competition *)competition)->name_gender, &clubs->short_name[value_4], out_2, (s32)((Competition *)competition)->name);
                ((CompText *)text_out)->set_text(text_buffer);
                ((CompText *)text_out)->add_replacement(&clubs->short_name[value_4], 2005, value_4 + (s32)clubs);
                ((CompText *)text_out)->add_replacement(((Competition *)competition)->name, 2000, competition);
                return (s32)((CompText *)text_out)->add_replacement(out_2, 2021, ((u16)(stage_id & 2047) | ((Competition *)competition)->id * 2048) * 2048);
            }
        }
        format_text(text_buffer, g_009a3e74, clubs[club_index].short_name_gender, clubs[club_index].short_name_gender, ((Competition *)competition)->short_name_gender, ((Competition *)competition)->short_name_gender, clubs[club_index].short_name, (s32)((Competition *)competition)->short_name);
    }
    ((CompText *)text_out)->set_text(text_buffer);
    ((CompText *)text_out)->add_replacement(clubs[club_index].short_name, 2005, (s32)&clubs[club_index]);
    return (s32)((CompText *)text_out)->add_replacement(((Competition *)competition)->short_name, 2000, competition);
}

// fn_004b4850 plays
u32 format_stage_name(s32 out, s32 out_size, s16 name_id, s8 short_form)
{
    u8 whole_frame[512];
    s32 arguments;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    s32 arguments_2;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    u32 arguments_3;
    u32 value_9;
    u32 value_10;
    u32 value_11;
    u32 value_12;
    u32 value_13;
    u32 value_14;
    u32 value_15;
    u32 value_16;
    u32 value_17;
    u32 value_18;
    u32 value_19;
    u32 value_20;
    u32 value_21;
    u32 value_22;
    u32 value_23;
    u32 value_24;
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
                goto otherwise_16;
            case 2:
                goto otherwise_17;
            case 3:
                format_text((char *)out, g_009a7c24);
                return out;
            case 4:
                format_text((char *)out, g_009a7c18);
                return out;
            case 5:
                goto otherwise_18;
            case 10:
                format_text((char *)out, stage_name_format_6);
                return out;
            case 11:
                format_text((char *)out, g_009a7bf0);
                return out;
            case 12:
                format_text((char *)out, g_009a7bd4);
                return out;
            case 13:
                format_text((char *)out, g_009a7bbc);
                return out;
            case 14:
                format_text((char *)out, g_009a7ba4);
                return out;
            case 20:
                format_text((char *)out, stage_name_format_5);
                return out;
            case 21:
                format_text((char *)out, g_009a7b80);
                return out;
            case 22:
                format_text((char *)out, g_009a7b64);
                return out;
            case 23:
                format_text((char *)out, g_009a7b4c);
                return out;
            case 24:
                format_text((char *)out, g_009a7b34);
                return out;
            case 25:
                format_text((char *)out, g_009a7b1c);
                return out;
            case 30:
                format_text((char *)out, third_round_name);
                return out;
            case 31:
                format_text((char *)out, g_009a7afc);
                return out;
            case 32:
                format_text((char *)out, g_009a7ae0);
                return out;
            case 33:
                format_text((char *)out, g_009a7ac8);
                return out;
            case 34:
                format_text((char *)out, g_009a7ab0);
                return out;
            case 40:
                format_text((char *)out, g_009a7aa0);
                return out;
            case 41:
                format_text((char *)out, g_009a7a8c);
                return out;
            case 42:
                format_text((char *)out, g_009a7a70);
                return out;
            case 43:
                format_text((char *)out, g_009a7a58);
                return out;
            case 44:
                format_text((char *)out, g_009a7a40);
                return out;
            default:
                goto otherwise_167;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            value_24 = arguments_2 - 50;
            switch ((s32)value_24) {
            case 0:
                format_text((char *)out, g_009a7a34);
                return out;
            case 1:
                format_text((char *)out, g_009a7a20);
                return out;
            case 2:
                format_text((char *)out, g_009a7a04);
                return out;
            case 3:
                format_text((char *)out, g_009a79ec);
                return out;
            case 4:
                format_text((char *)out, g_009a79d4);
                return out;
            case 10:
                format_text((char *)out, g_009a79c8);
                return out;
            case 11:
                format_text((char *)out, g_009a79b4);
                return out;
            case 12:
                format_text((char *)out, g_009a7998);
                return out;
            case 13:
                format_text((char *)out, g_009a7980);
                return out;
            case 14:
                format_text((char *)out, g_009a7968);
                return out;
            case 20:
                format_text((char *)out, g_009a7958);
                return out;
            case 21:
                format_text((char *)out, g_009a7940);
                return out;
            case 22:
                format_text((char *)out, g_009a7924);
                return out;
            case 23:
                format_text((char *)out, g_009a790c);
                return out;
            case 24:
                format_text((char *)out, g_009a78f0);
                return out;
            case 30:
                format_text((char *)out, g_009a78e0);
                return out;
            case 31:
                format_text((char *)out, g_009a78cc);
                return out;
            case 32:
                format_text((char *)out, g_009a78b0);
                return out;
            case 33:
                format_text((char *)out, g_009a7898);
                return out;
            case 34:
                format_text((char *)out, g_009a7880);
                return out;
            case 40:
                format_text((char *)out, g_009a7874);
                return out;
            case 41:
                format_text((char *)out, g_009a7860);
                return out;
            case 42:
                format_text((char *)out, g_009a7844);
                return out;
            case 43:
                format_text((char *)out, g_009a782c);
                return out;
            case 44:
                format_text((char *)out, g_009a7814);
                return out;
            default:
                goto otherwise_168;
            }
        } else {
            if (name_id < 160) {
                arguments_2 = name_id;
                value_23 = arguments_2 - 100;
                switch ((s32)value_23) {
                case 0:
                    format_text((char *)out, g_009a7808);
                    return out;
                case 1:
                    format_text((char *)out, g_009a77f4);
                    return out;
                case 2:
                    format_text((char *)out, g_009a77d8);
                    return out;
                case 3:
                    format_text((char *)out, g_009a77c0);
                    return out;
                case 4:
                    format_text((char *)out, g_009a77a8);
                    return out;
                case 10:
                    format_text((char *)out, g_009a7798);
                    return out;
                case 11:
                    format_text((char *)out, g_009a7780);
                    return out;
                case 12:
                    format_text((char *)out, g_009a7760);
                    return out;
                case 13:
                    format_text((char *)out, g_009a7744);
                    return out;
                case 14:
                    format_text((char *)out, g_009a7728);
                    return out;
                case 20:
                    format_text((char *)out, g_009a7718);
                    return out;
                case 21:
                    format_text((char *)out, g_009a7700);
                    return out;
                case 22:
                    format_text((char *)out, g_009a76e4);
                    return out;
                case 23:
                    format_text((char *)out, g_009a76cc);
                    return out;
                case 24:
                    format_text((char *)out, g_009a76b0);
                    return out;
                case 25:
                    format_text((char *)out, g_009a7698);
                    return out;
                case 30:
                    format_text((char *)out, g_009a768c);
                    return out;
                case 31:
                    format_text((char *)out, g_009a7678);
                    return out;
                case 32:
                    format_text((char *)out, g_009a765c);
                    return out;
                case 33:
                    format_text((char *)out, g_009a7644);
                    return out;
                case 34:
                    format_text((char *)out, g_009a762c);
                    return out;
                case 35:
                    format_text((char *)out, g_009a7618);
                    return out;
                case 40:
                    break;
                case 41:
                    goto otherwise;
                case 42:
                    goto otherwise_2;
                case 43:
                    goto otherwise_3;
                case 44:
                    goto otherwise_4;
                case 50:
                    format_text((char *)out, stage_name_format_4);
                    return out;
                case 51:
                    format_text((char *)out, g_009a756c);
                    return out;
                case 52:
                    format_text((char *)out, g_009a7558);
                    return out;
                case 53:
                    format_text((char *)out, g_009a7548);
                    return out;
                case 54:
                    format_text((char *)out, g_009a7534);
                    return out;
                case 55:
                    format_text((char *)out, g_009a7524);
                    return out;
                default:
                    goto otherwise_168;
                }
            } else if (name_id < 1000) {
                arguments_2 = name_id;
                value_22 = arguments_2 - 160;
                switch ((s32)value_22) {
                case 150:
                    break;
                case 151:
                    goto otherwise;
                case 152:
                    goto otherwise_2;
                case 153:
                    goto otherwise_3;
                case 154:
                    goto otherwise_4;
                case 0:
                    format_text((char *)out, playoff_label);
                    return out;
                case 1:
                    format_text((char *)out, g_009a750c);
                    return out;
                case 2:
                    format_text((char *)out, g_009a74f4);
                    return out;
                case 3:
                    format_text((char *)out, g_009a74e0);
                    return out;
                case 4:
                    format_text((char *)out, g_009a74cc);
                    return out;
                case 10:
                    format_text((char *)out, g_009a74bc);
                    return out;
                case 11:
                    format_text((char *)out, g_009a74a4);
                    return out;
                case 12:
                    format_text((char *)out, g_009a7488);
                    return out;
                case 13:
                    format_text((char *)out, g_009a7470);
                    return out;
                case 14:
                    format_text((char *)out, g_009a7454);
                    return out;
                case 20:
                    format_text((char *)out, g_009a7440);
                    return out;
                case 21:
                    format_text((char *)out, g_009a7424);
                    return out;
                case 22:
                    format_text((char *)out, g_009a7400);
                    return out;
                case 23:
                    format_text((char *)out, g_009a73e0);
                    return out;
                case 24:
                    format_text((char *)out, g_009a73c0);
                    return out;
                case 30:
                    format_text((char *)out, g_009a73b8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a73a8);
                    return out;
                case 32:
                    format_text((char *)out, g_009a7390);
                    return out;
                case 33:
                    format_text((char *)out, g_009a737c);
                    return out;
                case 34:
                    format_text((char *)out, g_009a7368);
                    return out;
                case 40:
                    format_text((char *)out, g_009a7350);
                    return out;
                case 41:
                    format_text((char *)out, g_009a7330);
                    return out;
                case 42:
                    format_text((char *)out, g_009a7308);
                    return out;
                case 43:
                    format_text((char *)out, g_009a72e4);
                    return out;
                case 44:
                    format_text((char *)out, g_009a72c0);
                    return out;
                case 50:
                    format_text((char *)out, g_009a72a4);
                    return out;
                case 51:
                    format_text((char *)out, g_009a7284);
                    return out;
                case 52:
                    format_text((char *)out, g_009a725c);
                    return out;
                case 53:
                    format_text((char *)out, g_009a7238);
                    return out;
                case 54:
                    format_text((char *)out, g_009a7214);
                    return out;
                case 60:
                    format_text((char *)out, g_009a7200);
                    return out;
                case 61:
                    format_text((char *)out, g_009a71e8);
                    return out;
                case 62:
                    format_text((char *)out, g_009a71c8);
                    return out;
                case 63:
                    format_text((char *)out, g_009a71ac);
                    return out;
                case 64:
                    format_text((char *)out, g_009a7190);
                    return out;
                case 70:
                    format_text((char *)out, g_009a717c);
                    return out;
                case 71:
                    format_text((char *)out, g_009a7160);
                    return out;
                case 72:
                    format_text((char *)out, g_009a7140);
                    return out;
                case 73:
                    format_text((char *)out, g_009a7124);
                    return out;
                case 74:
                    format_text((char *)out, g_009a7104);
                    return out;
                case 80:
                    goto otherwise_19;
                case 83:
                    goto otherwise_20;
                case 84:
                    goto otherwise_21;
                case 90:
                    goto otherwise_22;
                case 93:
                    format_text((char *)out, g_009a7080);
                    return out;
                case 94:
                    format_text((char *)out, g_009a705c);
                    return out;
                case 100:
                    goto otherwise_23;
                case 103:
                    format_text((char *)out, g_009a7020);
                    return out;
                case 104:
                    format_text((char *)out, g_009a6ffc);
                    return out;
                case 110:
                    goto otherwise_24;
                case 113:
                    format_text((char *)out, g_009a6fc0);
                    return out;
                case 114:
                    format_text((char *)out, g_009a6f9c);
                    return out;
                case 120:
                    goto otherwise_25;
                case 123:
                    format_text((char *)out, g_009a6f7c);
                    return out;
                case 124:
                    format_text((char *)out, g_009a6f64);
                    return out;
                case 130:
                    goto otherwise_26;
                case 133:
                    format_text((char *)out, g_009a6f44);
                    return out;
                case 134:
                    format_text((char *)out, g_009a6f2c);
                    return out;
                case 140:
                    goto otherwise_27;
                case 160:
                    format_text((char *)out, g_009a6f08);
                    return out;
                case 163:
                    format_text((char *)out, g_009a6eec);
                    return out;
                case 164:
                    format_text((char *)out, g_009a6ecc);
                    return out;
                case 170:
                    format_text((char *)out, g_009a6eb8);
                    return out;
                case 173:
                    format_text((char *)out, g_009a6e9c);
                    return out;
                case 174:
                    format_text((char *)out, g_009a6e80);
                    return out;
                case 180:
                    format_text((char *)out, g_009a6e6c);
                    return out;
                case 183:
                    format_text((char *)out, g_009a6e50);
                    return out;
                case 184:
                    format_text((char *)out, g_009a6e34);
                    return out;
                case 190:
                    format_text((char *)out, g_009a6e20);
                    return out;
                case 193:
                    format_text((char *)out, g_009a6e04);
                    return out;
                case 194:
                    format_text((char *)out, g_009a6de4);
                    return out;
                case 200:
                    format_text((char *)out, g_009a6dd8);
                    return out;
                case 203:
                    format_text((char *)out, g_009a6dc0);
                    return out;
                case 204:
                    format_text((char *)out, g_009a6da8);
                    return out;
                case 210:
                    format_text((char *)out, g_009a6d94);
                    return out;
                case 213:
                    format_text((char *)out, g_009a6d78);
                    return out;
                case 214:
                    format_text((char *)out, g_009a6d58);
                    return out;
                default:
                    goto otherwise_168;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                value_21 = arguments - 1000;
                switch ((s32)value_21) {
                case 0:
                    goto otherwise_28;
                case 1:
                    goto otherwise_29;
                case 2:
                    goto otherwise_30;
                case 3:
                    goto otherwise_31;
                case 4:
                    goto otherwise_32;
                case 5:
                    goto otherwise_33;
                case 6:
                    goto otherwise_34;
                case 7:
                    goto otherwise_35;
                case 8:
                    goto otherwise_36;
                case 9:
                    goto otherwise_37;
                case 10:
                    goto otherwise_38;
                case 11:
                    goto otherwise_39;
                case 12:
                    goto otherwise_40;
                case 13:
                    goto otherwise_41;
                case 14:
                    goto otherwise_42;
                case 15:
                    goto otherwise_43;
                case 16:
                    goto otherwise_44;
                case 17:
                    goto otherwise_45;
                case 18:
                    goto otherwise_46;
                case 19:
                    goto otherwise_47;
                default:
                    goto otherwise_171;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_20 = arguments - 1020;
                switch ((s32)value_20) {
                case 0:
                    goto otherwise_48;
                case 1:
                    goto otherwise_49;
                case 2:
                    goto otherwise_50;
                case 3:
                    goto otherwise_51;
                case 4:
                    goto otherwise_52;
                case 5:
                    goto otherwise_53;
                case 6:
                    goto otherwise_54;
                case 7:
                    goto otherwise_55;
                case 8:
                    goto otherwise_56;
                case 9:
                    goto otherwise_57;
                case 10:
                    goto otherwise_58;
                case 11:
                    goto otherwise_59;
                case 12:
                    goto otherwise_60;
                case 13:
                    goto otherwise_61;
                case 14:
                    goto otherwise_62;
                case 15:
                    goto otherwise_63;
                default:
                    goto otherwise_171;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_19 = arguments - 1036;
                switch ((s32)value_19) {
                case 0:
                    goto otherwise_64;
                case 1:
                    goto otherwise_65;
                case 2:
                    goto otherwise_66;
                case 3:
                    goto otherwise_67;
                case 4:
                    goto otherwise_68;
                case 5:
                    goto otherwise_69;
                case 6:
                    goto otherwise_70;
                case 7:
                    goto otherwise_71;
                case 8:
                    goto otherwise_72;
                case 9:
                    format_text((char *)out, g_009a6a5c);
                    return out;
                case 10:
                    format_text((char *)out, g_009a6a40);
                    return out;
                case 11:
                    goto otherwise_73;
                default:
                    goto otherwise_171;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_18 = arguments - 1048;
                    switch ((s32)value_18) {
                    case 0:
                        goto otherwise_74;
                    case 1:
                        goto otherwise_75;
                    case 2:
                        goto otherwise_76;
                    case 3:
                        goto otherwise_77;
                    case 4:
                        format_text((char *)out, stage_name_format_2);
                        return out;
                    case 5:
                        goto otherwise_78;
                    case 6:
                        goto otherwise_79;
                    default:
                        goto otherwise_171;
                    }
                } else {
                    value_17 = arguments - 1055;
                    switch ((s32)value_17) {
                    case 68:
                        goto otherwise_28;
                    case 69:
                        goto otherwise_29;
                    case 70:
                        goto otherwise_30;
                    case 71:
                        goto otherwise_31;
                    case 72:
                        goto otherwise_32;
                    case 73:
                        goto otherwise_33;
                    case 74:
                        goto otherwise_34;
                    case 75:
                        goto otherwise_35;
                    case 0:
                        goto otherwise_80;
                    case 1:
                        goto otherwise_81;
                    case 2:
                        goto otherwise_82;
                    case 3:
                        goto otherwise_83;
                    case 4:
                        goto otherwise_84;
                    case 5:
                        goto otherwise_85;
                    case 6:
                        goto otherwise_86;
                    case 7:
                        goto otherwise_87;
                    case 8:
                        goto otherwise_88;
                    case 9:
                        goto otherwise_89;
                    case 10:
                        goto otherwise_90;
                    case 11:
                        goto otherwise_91;
                    case 12:
                        goto otherwise_92;
                    case 13:
                        goto otherwise_93;
                    case 14:
                        goto otherwise_94;
                    case 15:
                        goto otherwise_95;
                    case 16:
                        goto otherwise_96;
                    case 17:
                        goto otherwise_97;
                    case 18:
                        goto otherwise_98;
                    case 19:
                        goto otherwise_99;
                    case 20:
                        goto otherwise_100;
                    case 21:
                        goto otherwise_101;
                    case 22:
                        goto otherwise_102;
                    case 23:
                        goto otherwise_103;
                    case 24:
                        goto otherwise_104;
                    case 25:
                        goto otherwise_105;
                    case 26:
                        goto otherwise_106;
                    case 27:
                        goto otherwise_107;
                    case 28:
                        goto otherwise_108;
                    case 29:
                        goto otherwise_109;
                    case 30:
                        goto otherwise_110;
                    case 31:
                        goto otherwise_111;
                    case 32:
                        goto otherwise_112;
                    case 33:
                        goto otherwise_113;
                    case 34:
                        goto otherwise_114;
                    case 35:
                        goto otherwise_115;
                    case 36:
                        goto otherwise_116;
                    case 37:
                        goto otherwise_117;
                    case 38:
                        goto otherwise_118;
                    case 39:
                        goto otherwise_119;
                    case 40:
                        goto otherwise_120;
                    case 41:
                        goto otherwise_121;
                    case 42:
                        goto otherwise_122;
                    case 43:
                        goto otherwise_123;
                    case 44:
                        goto otherwise_124;
                    case 45:
                        goto otherwise_125;
                    case 46:
                        goto otherwise_126;
                    case 47:
                        goto otherwise_127;
                    case 48:
                        goto otherwise_128;
                    case 49:
                        goto otherwise_129;
                    case 50:
                        goto otherwise_130;
                    case 51:
                        goto otherwise_131;
                    case 52:
                    case 77:
                        goto otherwise_132;
                    case 53:
                        goto otherwise_133;
                    case 54:
                        goto otherwise_134;
                    case 55:
                        goto otherwise_135;
                    case 56:
                        goto otherwise_136;
                    case 57:
                        goto otherwise_137;
                    case 58:
                        goto otherwise_138;
                    case 59:
                        goto otherwise_139;
                    case 60:
                        goto otherwise_140;
                    case 61:
                        goto otherwise_141;
                    case 62:
                        goto otherwise_142;
                    case 63:
                        goto otherwise_143;
                    case 64:
                        goto otherwise_144;
                    case 65:
                        goto otherwise_145;
                    case 66:
                        goto otherwise_146;
                    case 67:
                        goto otherwise_147;
                    case 78:
                        goto otherwise_148;
                    case 79:
                        goto otherwise_149;
                    case 80:
                        goto otherwise_150;
                    case 81:
                        goto otherwise_151;
                    case 82:
                        goto otherwise_152;
                    case 83:
                        goto otherwise_153;
                    case 84:
                        goto otherwise_154;
                    case 85:
                        goto otherwise_155;
                    case 86:
                        goto otherwise_156;
                    case 87:
                        goto otherwise_157;
                    case 88:
                        goto otherwise_158;
                    case 89:
                        goto otherwise_159;
                    case 90:
                        goto otherwise_160;
                    case 91:
                        goto otherwise_161;
                    case 92:
                        goto otherwise_162;
                    case 93:
                        goto otherwise_163;
                    case 94:
                        goto otherwise_164;
                    case 95:
                        goto otherwise_165;
                    case 96:
                        format_text((char *)out, g_009a63ec);
                        return out;
                    case 99:
                        format_text((char *)out, g_009a63d8);
                        return out;
                    case 100:
                        format_text((char *)out, g_009a63c4);
                        return out;
                    case 76:
                        goto otherwise_166;
                    case 97:
                        goto otherwise_169;
                    case 98:
                        goto otherwise_170;
                    default:
                        goto otherwise_171;
                    }
                }
            }
            format_text((char *)out, g_009a7604);
            return out;
        otherwise:;
            format_text((char *)out, g_009a75e8);
            return out;
        otherwise_2:;
            format_text((char *)out, g_009a75c4);
            return out;
        otherwise_3:;
            format_text((char *)out, g_009a75a4);
            return out;
        otherwise_4:;
            format_text((char *)out, g_009a7584);
            return out;
        }
    } else if (short_form == 3) {
        if (name_id < 50) {
            arguments_3 = name_id;
            switch ((s32)arguments_3) {
            case 0:
                break;
            case 1:
                goto otherwise_16;
            case 2:
                goto otherwise_17;
            case 5:
                goto otherwise_18;
            case 3:
                format_text((char *)out, g_009a63b8);
                return out;
            case 4:
                format_text((char *)out, g_009a63ac);
                return out;
            case 10:
                format_text((char *)out, g_009a6384, empty_text);
                return out;
            case 11:
                format_text((char *)out, g_009a6370);
                return out;
            case 12:
                format_text((char *)out, g_009a6354);
                return out;
            case 13:
                format_text((char *)out, g_009a633c);
                return out;
            case 14:
                format_text((char *)out, g_009a6324);
                return out;
            case 20:
                format_text((char *)out, g_009a62fc, empty_text);
                return out;
            case 21:
                format_text((char *)out, g_009a62e4);
                return out;
            case 22:
                format_text((char *)out, g_009a62c8);
                return out;
            case 23:
                format_text((char *)out, g_009a62b0);
                return out;
            case 24:
                format_text((char *)out, g_009a6294);
                return out;
            case 25:
                format_text((char *)out, g_009a627c);
                return out;
            case 30:
                format_text((char *)out, g_009a6254, empty_text);
                return out;
            case 31:
                format_text((char *)out, g_009a6240);
                return out;
            case 32:
                format_text((char *)out, g_009a6224);
                return out;
            case 33:
                format_text((char *)out, g_009a620c);
                return out;
            case 34:
                format_text((char *)out, g_009a61f4);
                return out;
            case 40:
                format_text((char *)out, g_009a61cc, empty_text);
                return out;
            case 41:
                format_text((char *)out, g_009a61b4);
                return out;
            case 42:
                format_text((char *)out, g_009a6198);
                return out;
            case 43:
                format_text((char *)out, g_009a6180);
                return out;
            case 44:
                format_text((char *)out, g_009a6164);
                return out;
            default:
                goto otherwise_167;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            value_16 = arguments_2 - 50;
            switch ((s32)value_16) {
            case 0:
                format_text((char *)out, g_009a613c, empty_text);
                return out;
            case 1:
                format_text((char *)out, g_009a6128);
                return out;
            case 2:
                format_text((char *)out, g_009a610c);
                return out;
            case 3:
                format_text((char *)out, g_009a60f4);
                return out;
            case 4:
                format_text((char *)out, g_009a60dc);
                return out;
            case 10:
                format_text((char *)out, g_009a60b4, empty_text);
                return out;
            case 11:
                format_text((char *)out, g_009a60a0);
                return out;
            case 12:
                format_text((char *)out, g_009a6084);
                return out;
            case 13:
                format_text((char *)out, g_009a606c);
                return out;
            case 14:
                format_text((char *)out, g_009a6054);
                return out;
            case 20:
                format_text((char *)out, g_009a6028, empty_text);
                return out;
            case 21:
                format_text((char *)out, g_009a6010);
                return out;
            case 22:
                format_text((char *)out, g_009a5ff0);
                return out;
            case 23:
                format_text((char *)out, g_009a5fd4);
                return out;
            case 24:
                format_text((char *)out, g_009a5fb8);
                return out;
            case 30:
                format_text((char *)out, g_009a5f90, empty_text);
                return out;
            case 31:
                format_text((char *)out, g_009a5f78);
                return out;
            case 32:
                format_text((char *)out, g_009a5f5c);
                return out;
            case 33:
                format_text((char *)out, g_009a5f44);
                return out;
            case 34:
                format_text((char *)out, g_009a5f28);
                return out;
            case 40:
                format_text((char *)out, g_009a5f00, empty_text);
                return out;
            case 41:
                format_text((char *)out, g_009a5eec);
                return out;
            case 42:
                format_text((char *)out, g_009a5ed0);
                return out;
            case 43:
                format_text((char *)out, g_009a5eb8);
                return out;
            case 44:
                format_text((char *)out, g_009a5ea0);
                return out;
            default:
                goto otherwise_168;
            }
        } else {
            if (name_id < 160) {
                arguments_2 = name_id;
                value_15 = arguments_2 - 100;
                switch ((s32)value_15) {
                case 0:
                    format_text((char *)out, g_009a5e78, empty_text);
                    return out;
                case 1:
                    format_text((char *)out, g_009a5e64);
                    return out;
                case 2:
                    format_text((char *)out, g_009a5e48);
                    return out;
                case 3:
                    format_text((char *)out, g_009a5e30);
                    return out;
                case 4:
                    format_text((char *)out, g_009a5e18);
                    return out;
                case 10:
                    format_text((char *)out, g_009a5dec, empty_text);
                    return out;
                case 11:
                    format_text((char *)out, g_009a5dd4);
                    return out;
                case 12:
                    format_text((char *)out, g_009a5db4);
                    return out;
                case 13:
                    format_text((char *)out, g_009a5d98);
                    return out;
                case 14:
                    format_text((char *)out, g_009a5d7c);
                    return out;
                case 20:
                    format_text((char *)out, g_009a5d6c);
                    return out;
                case 21:
                    format_text((char *)out, g_009a5d54);
                    return out;
                case 22:
                    format_text((char *)out, g_009a5d34);
                    return out;
                case 23:
                    format_text((char *)out, g_009a5d18);
                    return out;
                case 24:
                    format_text((char *)out, g_009a5cfc);
                    return out;
                case 25:
                    format_text((char *)out, g_009a5ce4);
                    return out;
                case 30:
                    format_text((char *)out, g_009a5cd8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a5cc4);
                    return out;
                case 32:
                    format_text((char *)out, g_009a5ca8);
                    return out;
                case 33:
                    format_text((char *)out, g_009a5c90);
                    return out;
                case 34:
                    format_text((char *)out, g_009a5c78);
                    return out;
                case 35:
                    format_text((char *)out, g_009a5c64);
                    return out;
                case 40:
                    break;
                case 41:
                    goto otherwise_5;
                case 42:
                    goto otherwise_6;
                case 43:
                    goto otherwise_7;
                case 44:
                    goto otherwise_8;
                case 50:
                    format_text((char *)out, g_009a5bc4);
                    return out;
                case 51:
                    format_text((char *)out, g_009a5bb4);
                    return out;
                case 52:
                    format_text((char *)out, g_009a5b9c);
                    return out;
                case 53:
                    format_text((char *)out, g_009a5b88);
                    return out;
                case 54:
                    format_text((char *)out, g_009a5b74);
                    return out;
                case 55:
                    format_text((char *)out, g_009a5b64);
                    return out;
                default:
                    goto otherwise_168;
                }
            } else if (name_id < 1000) {
                arguments_2 = name_id;
                value_14 = arguments_2 - 160;
                switch ((s32)value_14) {
                case 80:
                    goto otherwise_19;
                case 83:
                    goto otherwise_20;
                case 84:
                    goto otherwise_21;
                case 90:
                    goto otherwise_22;
                case 100:
                    goto otherwise_23;
                case 110:
                    goto otherwise_24;
                case 120:
                    goto otherwise_25;
                case 130:
                    goto otherwise_26;
                case 140:
                    goto otherwise_27;
                case 150:
                    break;
                case 151:
                    goto otherwise_5;
                case 152:
                    goto otherwise_6;
                case 153:
                    goto otherwise_7;
                case 154:
                    goto otherwise_8;
                case 0:
                    format_text((char *)out, g_009a5b58);
                    return out;
                case 1:
                    format_text((char *)out, g_009a5b48);
                    return out;
                case 2:
                    format_text((char *)out, g_009a5b30);
                    return out;
                case 3:
                    format_text((char *)out, g_009a5b1c);
                    return out;
                case 4:
                    format_text((char *)out, g_009a5b08);
                    return out;
                case 10:
                    format_text((char *)out, g_009a5af8);
                    return out;
                case 11:
                    format_text((char *)out, g_009a5ae0);
                    return out;
                case 12:
                    format_text((char *)out, g_009a5ac0);
                    return out;
                case 13:
                    format_text((char *)out, g_009a5aa4);
                    return out;
                case 14:
                    format_text((char *)out, g_009a5a88);
                    return out;
                case 20:
                    format_text((char *)out, g_009a5a74);
                    return out;
                case 21:
                    format_text((char *)out, g_009a5a58);
                    return out;
                case 22:
                    format_text((char *)out, g_009a5a34);
                    return out;
                case 23:
                    format_text((char *)out, g_009a5a14);
                    return out;
                case 24:
                    format_text((char *)out, g_009a59f4);
                    return out;
                case 30:
                    format_text((char *)out, g_009a59e8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a59d8);
                    return out;
                case 32:
                    format_text((char *)out, g_009a59c0);
                    return out;
                case 33:
                    format_text((char *)out, g_009a59ac);
                    return out;
                case 34:
                    format_text((char *)out, g_009a5998);
                    return out;
                case 40:
                    format_text((char *)out, g_009a5964, empty_text);
                    return out;
                case 41:
                    format_text((char *)out, g_009a5944);
                    return out;
                case 42:
                    format_text((char *)out, g_009a591c);
                    return out;
                case 43:
                    format_text((char *)out, g_009a58f8);
                    return out;
                case 44:
                    format_text((char *)out, g_009a58d4);
                    return out;
                case 50:
                    format_text((char *)out, g_009a58a0, empty_text);
                    return out;
                case 51:
                    format_text((char *)out, g_009a587c);
                    return out;
                case 52:
                    format_text((char *)out, g_009a5854);
                    return out;
                case 53:
                    format_text((char *)out, g_009a5830);
                    return out;
                case 54:
                    format_text((char *)out, g_009a5808);
                    return out;
                case 60:
                    format_text((char *)out, g_009a57dc, empty_text);
                    return out;
                case 61:
                    format_text((char *)out, g_009a57c0);
                    return out;
                case 62:
                    format_text((char *)out, g_009a57a0);
                    return out;
                case 63:
                    format_text((char *)out, g_009a5784);
                    return out;
                case 64:
                    format_text((char *)out, g_009a5764);
                    return out;
                case 70:
                    format_text((char *)out, g_009a5734, empty_text);
                    return out;
                case 71:
                    format_text((char *)out, g_009a5718);
                    return out;
                case 72:
                    format_text((char *)out, g_009a56f4);
                    return out;
                case 73:
                    format_text((char *)out, g_009a56d4);
                    return out;
                case 74:
                    format_text((char *)out, g_009a56b4);
                    return out;
                case 93:
                    format_text((char *)out, g_009a5690);
                    return out;
                case 94:
                    format_text((char *)out, g_009a566c);
                    return out;
                case 103:
                    format_text((char *)out, g_009a5648);
                    return out;
                case 104:
                    format_text((char *)out, g_009a5624);
                    return out;
                case 113:
                    format_text((char *)out, g_009a5600);
                    return out;
                case 114:
                    format_text((char *)out, g_009a55dc);
                    return out;
                case 123:
                    format_text((char *)out, g_009a55c4);
                    return out;
                case 124:
                    format_text((char *)out, g_009a55ac);
                    return out;
                case 133:
                    format_text((char *)out, g_009a5594);
                    return out;
                case 134:
                    format_text((char *)out, g_009a557c);
                    return out;
                case 160:
                    format_text((char *)out, g_009a5568);
                    return out;
                case 163:
                    format_text((char *)out, g_009a5548);
                    return out;
                case 164:
                    format_text((char *)out, g_009a5528);
                    return out;
                case 170:
                    format_text((char *)out, g_009a5514);
                    return out;
                case 173:
                    format_text((char *)out, g_009a54f8);
                    return out;
                case 174:
                    format_text((char *)out, g_009a54d8);
                    return out;
                case 180:
                    format_text((char *)out, g_009a54c4);
                    return out;
                case 183:
                    format_text((char *)out, g_009a54a8);
                    return out;
                case 184:
                    format_text((char *)out, g_009a5488);
                    return out;
                case 190:
                    format_text((char *)out, g_009a5474);
                    return out;
                case 193:
                    format_text((char *)out, g_009a5454);
                    return out;
                case 194:
                    format_text((char *)out, g_009a5434);
                    return out;
                case 200:
                    format_text((char *)out, g_009a5424);
                    return out;
                case 203:
                    format_text((char *)out, g_009a540c);
                    return out;
                case 204:
                    format_text((char *)out, g_009a53f4);
                    return out;
                case 210:
                    format_text((char *)out, g_009a53e0);
                    return out;
                case 213:
                    format_text((char *)out, g_009a53c0);
                    return out;
                case 214:
                    format_text((char *)out, g_009a53a0);
                    return out;
                default:
                    goto otherwise_168;
                }
            } else if (name_id < 1020) {
                arguments = name_id;
                value_13 = arguments - 1000;
                switch ((s32)value_13) {
                case 0:
                    goto otherwise_28;
                case 1:
                    goto otherwise_29;
                case 2:
                    goto otherwise_30;
                case 3:
                    goto otherwise_31;
                case 4:
                    goto otherwise_32;
                case 5:
                    goto otherwise_33;
                case 6:
                    goto otherwise_34;
                case 7:
                    goto otherwise_35;
                case 8:
                    goto otherwise_36;
                case 9:
                    goto otherwise_37;
                case 10:
                    goto otherwise_38;
                case 11:
                    goto otherwise_39;
                case 12:
                    goto otherwise_40;
                case 13:
                    goto otherwise_41;
                case 14:
                    goto otherwise_42;
                case 15:
                    goto otherwise_43;
                case 16:
                    goto otherwise_44;
                case 17:
                    goto otherwise_45;
                case 18:
                    goto otherwise_46;
                case 19:
                    goto otherwise_47;
                default:
                    goto otherwise_171;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_12 = arguments - 1020;
                switch ((s32)value_12) {
                case 0:
                    goto otherwise_48;
                case 1:
                    goto otherwise_49;
                case 2:
                    goto otherwise_50;
                case 3:
                    goto otherwise_51;
                case 4:
                    goto otherwise_52;
                case 5:
                    goto otherwise_53;
                case 6:
                    goto otherwise_54;
                case 7:
                    goto otherwise_55;
                case 8:
                    goto otherwise_56;
                case 9:
                    goto otherwise_57;
                case 10:
                    goto otherwise_58;
                case 11:
                    goto otherwise_59;
                case 12:
                    goto otherwise_60;
                case 13:
                    goto otherwise_61;
                case 14:
                    goto otherwise_62;
                case 15:
                    goto otherwise_63;
                default:
                    goto otherwise_171;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_11 = arguments - 1036;
                switch ((s32)value_11) {
                case 0:
                    goto otherwise_64;
                case 1:
                    goto otherwise_65;
                case 2:
                    goto otherwise_66;
                case 3:
                    goto otherwise_67;
                case 4:
                    goto otherwise_68;
                case 5:
                    goto otherwise_69;
                case 6:
                    goto otherwise_70;
                case 7:
                    goto otherwise_71;
                case 8:
                    goto otherwise_72;
                case 11:
                    goto otherwise_73;
                case 9:
                    format_text((char *)out, g_009a5384);
                    return out;
                case 10:
                    format_text((char *)out, g_009a5368);
                    return out;
                default:
                    goto otherwise_171;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_10 = arguments - 1048;
                    switch ((s32)value_10) {
                    case 0:
                        goto otherwise_74;
                    case 1:
                        goto otherwise_75;
                    case 2:
                        goto otherwise_76;
                    case 3:
                        goto otherwise_77;
                    case 5:
                        goto otherwise_78;
                    case 6:
                        goto otherwise_79;
                    default:
                        goto otherwise_171;
                    }
                } else {
                    value_9 = arguments - 1055;
                    switch ((s32)value_9) {
                    case 68:
                        goto otherwise_28;
                    case 69:
                        goto otherwise_29;
                    case 70:
                        goto otherwise_30;
                    case 71:
                        goto otherwise_31;
                    case 72:
                        goto otherwise_32;
                    case 73:
                        goto otherwise_33;
                    case 74:
                        goto otherwise_34;
                    case 75:
                        goto otherwise_35;
                    case 0:
                        goto otherwise_80;
                    case 1:
                        goto otherwise_81;
                    case 2:
                        goto otherwise_82;
                    case 3:
                        goto otherwise_83;
                    case 4:
                        goto otherwise_84;
                    case 5:
                        goto otherwise_85;
                    case 6:
                        goto otherwise_86;
                    case 7:
                        goto otherwise_87;
                    case 8:
                        goto otherwise_88;
                    case 9:
                        goto otherwise_89;
                    case 10:
                        goto otherwise_90;
                    case 11:
                        goto otherwise_91;
                    case 12:
                        goto otherwise_92;
                    case 13:
                        goto otherwise_93;
                    case 14:
                        goto otherwise_94;
                    case 15:
                        goto otherwise_95;
                    case 16:
                        goto otherwise_96;
                    case 17:
                        goto otherwise_97;
                    case 18:
                        goto otherwise_98;
                    case 19:
                        goto otherwise_99;
                    case 20:
                        goto otherwise_100;
                    case 21:
                        goto otherwise_101;
                    case 22:
                        goto otherwise_102;
                    case 23:
                        goto otherwise_103;
                    case 24:
                        goto otherwise_104;
                    case 25:
                        goto otherwise_105;
                    case 26:
                        goto otherwise_106;
                    case 27:
                        goto otherwise_107;
                    case 28:
                        goto otherwise_108;
                    case 29:
                        goto otherwise_109;
                    case 30:
                        goto otherwise_110;
                    case 31:
                        goto otherwise_111;
                    case 32:
                        goto otherwise_112;
                    case 33:
                        goto otherwise_113;
                    case 34:
                        goto otherwise_114;
                    case 35:
                        goto otherwise_115;
                    case 36:
                        goto otherwise_116;
                    case 37:
                        goto otherwise_117;
                    case 38:
                        goto otherwise_118;
                    case 39:
                        goto otherwise_119;
                    case 40:
                        goto otherwise_120;
                    case 41:
                        goto otherwise_121;
                    case 42:
                        goto otherwise_122;
                    case 43:
                        goto otherwise_123;
                    case 44:
                        goto otherwise_124;
                    case 45:
                        goto otherwise_125;
                    case 46:
                        goto otherwise_126;
                    case 47:
                        goto otherwise_127;
                    case 48:
                        goto otherwise_128;
                    case 49:
                        goto otherwise_129;
                    case 50:
                        goto otherwise_130;
                    case 51:
                        goto otherwise_131;
                    case 52:
                    case 77:
                        goto otherwise_132;
                    case 53:
                        goto otherwise_133;
                    case 54:
                        goto otherwise_134;
                    case 55:
                        goto otherwise_135;
                    case 56:
                        goto otherwise_136;
                    case 57:
                        goto otherwise_137;
                    case 58:
                        goto otherwise_138;
                    case 59:
                        goto otherwise_139;
                    case 60:
                        goto otherwise_140;
                    case 61:
                        goto otherwise_141;
                    case 62:
                        goto otherwise_142;
                    case 63:
                        goto otherwise_143;
                    case 64:
                        goto otherwise_144;
                    case 65:
                        goto otherwise_145;
                    case 66:
                        goto otherwise_146;
                    case 67:
                        goto otherwise_147;
                    case 78:
                        goto otherwise_148;
                    case 79:
                        goto otherwise_149;
                    case 80:
                        goto otherwise_150;
                    case 81:
                        goto otherwise_151;
                    case 82:
                        goto otherwise_152;
                    case 83:
                        goto otherwise_153;
                    case 84:
                        goto otherwise_154;
                    case 85:
                        goto otherwise_155;
                    case 86:
                        goto otherwise_156;
                    case 87:
                        goto otherwise_157;
                    case 88:
                        goto otherwise_158;
                    case 89:
                        goto otherwise_159;
                    case 90:
                        goto otherwise_160;
                    case 91:
                        goto otherwise_161;
                    case 92:
                        goto otherwise_162;
                    case 93:
                        goto otherwise_163;
                    case 94:
                        goto otherwise_164;
                    case 95:
                        goto otherwise_165;
                    case 76:
                        goto otherwise_166;
                    case 96:
                        format_text((char *)out, g_009a63ec);
                        return out;
                    case 99:
                        format_text((char *)out, g_009a5344);
                        return out;
                    case 100:
                        format_text((char *)out, g_009a5330);
                        return out;
                    case 97:
                        goto otherwise_169;
                    case 98:
                        goto otherwise_170;
                    default:
                        goto otherwise_171;
                    }
                }
            }
            format_text((char *)out, g_009a5c4c);
            return out;
        otherwise_5:;
            format_text((char *)out, g_009a5c30);
            return out;
        otherwise_6:;
            format_text((char *)out, g_009a5c0c);
            return out;
        otherwise_7:;
            format_text((char *)out, g_009a5bec);
            return out;
        otherwise_8:;
            format_text((char *)out, g_009a5bcc);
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
                format_text((char *)out, g_009a5314, empty_text);
                return out;
            case 3:
                format_text((char *)out, g_009a530c);
                return out;
            case 4:
                format_text((char *)out, g_009a5304);
                return out;
            case 5:
                format_text((char *)out, g_009a7c10);
                return out;
            case 10:
                format_text((char *)out, g_009a52fc);
                return out;
            case 11:
                format_text((char *)out, g_009a52ec);
                return out;
            case 12:
                format_text((char *)out, g_009a52dc);
                return out;
            case 13:
                format_text((char *)out, g_009a52cc);
                return out;
            case 14:
                format_text((char *)out, g_009a52bc);
                return out;
            case 20:
                format_text((char *)out, g_009a52b4);
                return out;
            case 21:
                format_text((char *)out, g_009a52a4);
                return out;
            case 22:
                format_text((char *)out, g_009a5290);
                return out;
            case 23:
                format_text((char *)out, g_009a5280);
                return out;
            case 24:
                format_text((char *)out, g_009a5270);
                return out;
            case 25:
                format_text((char *)out, g_009a5260);
                return out;
            case 30:
                format_text((char *)out, g_009a5258);
                return out;
            case 31:
                format_text((char *)out, g_009a5248);
                return out;
            case 32:
                format_text((char *)out, g_009a5234);
                return out;
            case 33:
                format_text((char *)out, g_009a5224);
                return out;
            case 34:
                format_text((char *)out, g_009a5214);
                return out;
            case 40:
                format_text((char *)out, g_009a520c);
                return out;
            case 41:
                format_text((char *)out, g_009a51fc);
                return out;
            case 42:
                format_text((char *)out, g_009a51e8);
                return out;
            case 43:
                format_text((char *)out, g_009a51d8);
                return out;
            case 44:
                format_text((char *)out, g_009a51c8);
                return out;
            default:
                goto otherwise_167;
            }
        } else if (name_id < 100) {
            arguments_2 = name_id;
            value_8 = arguments_2 - 50;
            switch ((s32)value_8) {
            case 0:
                format_text((char *)out, g_009a51a8);
                return out;
            case 1:
                format_text((char *)out, g_009a5198);
                return out;
            case 2:
                format_text((char *)out, g_009a5184);
                return out;
            case 3:
                format_text((char *)out, g_009a5174);
                return out;
            case 4:
                format_text((char *)out, g_009a5164);
                return out;
            case 10:
                format_text((char *)out, g_009a515c);
                return out;
            case 11:
                format_text((char *)out, g_009a514c);
                return out;
            case 12:
                format_text((char *)out, g_009a5138);
                return out;
            case 13:
                format_text((char *)out, g_009a512c);
                return out;
            case 14:
                format_text((char *)out, g_009a5120);
                return out;
            case 20:
                format_text((char *)out, g_009a5114);
                return out;
            case 21:
                format_text((char *)out, g_009a5104);
                return out;
            case 22:
                format_text((char *)out, g_009a50f0);
                return out;
            case 23:
                format_text((char *)out, g_009a50e0);
                return out;
            case 24:
                format_text((char *)out, g_009a50d0);
                return out;
            case 30:
                format_text((char *)out, g_009a50c8);
                return out;
            case 31:
                format_text((char *)out, g_009a50b8);
                return out;
            case 32:
                format_text((char *)out, g_009a50a4);
                return out;
            case 33:
                format_text((char *)out, g_009a5094);
                return out;
            case 34:
                format_text((char *)out, g_009a5084);
                return out;
            case 40:
                format_text((char *)out, g_009a507c);
                return out;
            case 41:
                format_text((char *)out, g_009a506c);
                return out;
            case 42:
                format_text((char *)out, g_009a5058);
                return out;
            case 43:
                format_text((char *)out, g_009a5048);
                return out;
            case 44:
                format_text((char *)out, g_009a5038);
                return out;
            default:
                goto otherwise_168;
            }
        } else if (name_id < 160) {
            arguments_2 = name_id;
            value_7 = arguments_2 - 100;
            switch ((s32)value_7) {
            case 0:
                format_text((char *)out, g_009a502c);
                return out;
            case 1:
                format_text((char *)out, g_009a501c);
                return out;
            case 2:
                format_text((char *)out, g_009a5008);
                return out;
            case 3:
                format_text((char *)out, g_009a4ff8);
                return out;
            case 4:
                format_text((char *)out, g_009a4fe8);
                return out;
            case 10:
                format_text((char *)out, g_009a4fdc);
                return out;
            case 11:
                format_text((char *)out, g_009a4fcc);
                return out;
            case 12:
                format_text((char *)out, g_009a4fb8);
                return out;
            case 13:
                format_text((char *)out, g_009a4fa8);
                return out;
            case 14:
                format_text((char *)out, g_009a4f98);
                return out;
            case 20:
                format_text((char *)out, g_009a4f8c);
                return out;
            case 21:
                format_text((char *)out, g_009a4f78);
                return out;
            case 22:
                format_text((char *)out, g_009a4f64);
                return out;
            case 23:
                format_text((char *)out, g_009a4f54);
                return out;
            case 24:
                format_text((char *)out, g_009a4f44);
                return out;
            case 25:
                format_text((char *)out, g_009a4f30);
                return out;
            case 30:
                format_text((char *)out, g_009a768c);
                return out;
            case 31:
                format_text((char *)out, g_009a7678);
                return out;
            case 32:
                format_text((char *)out, g_009a4f1c);
                return out;
            case 33:
                format_text((char *)out, g_009a4f08);
                return out;
            case 34:
                format_text((char *)out, g_009a4ef4);
                return out;
            case 35:
                format_text((char *)out, g_009a7618);
                return out;
            case 40:
                format_text((char *)out, g_009a4ee0);
                return out;
            case 41:
                format_text((char *)out, g_009a4ecc);
                return out;
            case 42:
                format_text((char *)out, g_009a4eb8);
                return out;
            case 43:
                format_text((char *)out, g_009a4ea4);
                return out;
            case 44:
                format_text((char *)out, g_009a4e90);
                return out;
            case 50:
                format_text((char *)out, stage_name_format_4);
                return out;
            case 51:
                format_text((char *)out, g_009a756c);
                return out;
            case 52:
                format_text((char *)out, g_009a4e80);
                return out;
            case 53:
                format_text((char *)out, g_009a4e74);
                return out;
            case 54:
                format_text((char *)out, g_009a4e68);
                return out;
            case 55:
                format_text((char *)out, g_009a7524);
                return out;
            default:
                goto otherwise_168;
            }
        } else {
            if (name_id < 1000) {
                arguments_2 = name_id;
                value_6 = arguments_2 - 160;
                switch ((s32)value_6) {
                case 0:
                    break;
                case 1:
                    format_text((char *)out, g_009a750c);
                    return out;
                case 2:
                    format_text((char *)out, g_009a4e54);
                    return out;
                case 3:
                    format_text((char *)out, g_009a4e44);
                    return out;
                case 4:
                    format_text((char *)out, g_009a4e34);
                    return out;
                case 10:
                    format_text((char *)out, g_009a4e28);
                    return out;
                case 11:
                    format_text((char *)out, g_009a4e14);
                    return out;
                case 12:
                    format_text((char *)out, g_009a4e00);
                    return out;
                case 13:
                    format_text((char *)out, g_009a4df0);
                    return out;
                case 14:
                    format_text((char *)out, g_009a4de0);
                    return out;
                case 20:
                    format_text((char *)out, g_009a4dd0);
                    return out;
                case 21:
                    format_text((char *)out, g_009a4dbc);
                    return out;
                case 22:
                    format_text((char *)out, g_009a4da4);
                    return out;
                case 23:
                    format_text((char *)out, g_009a4d8c);
                    return out;
                case 24:
                    format_text((char *)out, g_009a4d74);
                    return out;
                case 30:
                    format_text((char *)out, g_009a73b8);
                    return out;
                case 31:
                    format_text((char *)out, g_009a73a8);
                    return out;
                case 32:
                    format_text((char *)out, g_009a4d60);
                    return out;
                case 33:
                    format_text((char *)out, g_009a4d50);
                    return out;
                case 34:
                    format_text((char *)out, g_009a4d40);
                    return out;
                case 40:
                    format_text((char *)out, g_009a4d30);
                    return out;
                case 41:
                    format_text((char *)out, g_009a4d1c);
                    return out;
                case 42:
                    format_text((char *)out, g_009a4d04);
                    return out;
                case 43:
                    format_text((char *)out, g_009a4cf0);
                    return out;
                case 44:
                    format_text((char *)out, g_009a4cdc);
                    return out;
                case 50:
                    format_text((char *)out, g_009a4ccc);
                    return out;
                case 51:
                    format_text((char *)out, g_009a4cb8);
                    return out;
                case 52:
                    format_text((char *)out, g_009a4ca0);
                    return out;
                case 53:
                    format_text((char *)out, g_009a4c8c);
                    return out;
                case 54:
                    format_text((char *)out, g_009a4c78);
                    return out;
                case 60:
                    format_text((char *)out, g_009a4c6c);
                    return out;
                case 61:
                    format_text((char *)out, g_009a4c5c);
                    return out;
                case 62:
                    format_text((char *)out, g_009a4c48);
                    return out;
                case 63:
                    format_text((char *)out, g_009a4c38);
                    return out;
                case 64:
                    format_text((char *)out, g_009a4c28);
                    return out;
                case 70:
                    format_text((char *)out, g_009a4c1c);
                    return out;
                case 71:
                    format_text((char *)out, g_009a4c08);
                    return out;
                case 72:
                    format_text((char *)out, g_009a4bf4);
                    return out;
                case 73:
                    format_text((char *)out, g_009a4be0);
                    return out;
                case 74:
                    format_text((char *)out, g_009a4bcc);
                    return out;
                case 80:
                    format_text((char *)out, g_009a4bc0);
                    return out;
                case 83:
                    format_text((char *)out, g_009a4bac);
                    return out;
                case 84:
                    format_text((char *)out, g_009a4b98);
                    return out;
                case 90:
                    format_text((char *)out, g_009a4b90);
                    return out;
                case 93:
                    format_text((char *)out, g_009a4b80);
                    return out;
                case 94:
                    format_text((char *)out, g_009a4b70);
                    return out;
                case 100:
                    format_text((char *)out, g_009a4b68);
                    return out;
                case 103:
                    format_text((char *)out, g_009a4b58);
                    return out;
                case 104:
                    format_text((char *)out, g_009a4b48);
                    return out;
                case 110:
                    format_text((char *)out, g_009a4b40);
                    return out;
                case 113:
                    format_text((char *)out, g_009a4b30);
                    return out;
                case 114:
                    format_text((char *)out, g_009a4b20);
                    return out;
                case 120:
                    format_text((char *)out, g_009a4af4, empty_text);
                    return out;
                case 123:
                    format_text((char *)out, g_009a4ac0, empty_text);
                    return out;
                case 124:
                    format_text((char *)out, g_009a4a8c, empty_text);
                    return out;
                case 130:
                    format_text((char *)out, g_009a4a60, empty_text);
                    return out;
                case 133:
                    format_text((char *)out, g_009a4a2c, empty_text);
                    return out;
                case 134:
                    format_text((char *)out, g_009a49f8, empty_text);
                    return out;
                case 140:
                    format_text((char *)out, g_009a49d0, empty_text);
                    return out;
                case 150:
                    format_text((char *)out, g_009a4ee0);
                    return out;
                case 151:
                    format_text((char *)out, g_009a4ecc);
                    return out;
                case 152:
                    format_text((char *)out, g_009a4eb8);
                    return out;
                case 153:
                    format_text((char *)out, g_009a4ea4);
                    return out;
                case 154:
                    format_text((char *)out, g_009a4e90);
                    return out;
                case 160:
                    format_text((char *)out, g_009a49c4);
                    return out;
                case 163:
                    format_text((char *)out, g_009a49b0);
                    return out;
                case 164:
                    format_text((char *)out, g_009a499c);
                    return out;
                case 170:
                    format_text((char *)out, g_009a6eb8);
                    return out;
                case 173:
                    format_text((char *)out, g_009a4984);
                    return out;
                case 174:
                    format_text((char *)out, g_009a496c);
                    return out;
                case 180:
                    format_text((char *)out, g_009a6e6c);
                    return out;
                case 183:
                    format_text((char *)out, g_009a4954);
                    return out;
                case 184:
                    format_text((char *)out, g_009a493c);
                    return out;
                case 190:
                    format_text((char *)out, g_009a492c);
                    return out;
                case 193:
                    format_text((char *)out, g_009a4918);
                    return out;
                case 194:
                    format_text((char *)out, g_009a4904);
                    return out;
                case 200:
                    format_text((char *)out, g_009a6dd8);
                    return out;
                case 203:
                    format_text((char *)out, g_009a48f0);
                    return out;
                case 204:
                    format_text((char *)out, g_009a48dc);
                    return out;
                case 210:
                    format_text((char *)out, g_009a48cc);
                    return out;
                case 213:
                    format_text((char *)out, g_009a48b8);
                    return out;
                case 214:
                    format_text((char *)out, g_009a48a4);
                    return out;
                default:
                    goto otherwise_168;
                }
            } else {
                if (name_id < 1020) {
                    arguments = name_id;
                    value_5 = arguments - 1000;
                    switch ((s32)value_5) {
                    case 0:
                        break;
                    case 1:
                        goto otherwise_9;
                    case 2:
                        goto otherwise_10;
                    case 3:
                        goto otherwise_11;
                    case 4:
                        goto otherwise_12;
                    case 5:
                        goto otherwise_13;
                    case 6:
                        goto otherwise_14;
                    case 7:
                        goto otherwise_15;
                    case 8:
                        format_text((char *)out, g_009a485c);
                        return out;
                    case 9:
                        format_text((char *)out, g_009a4854);
                        return out;
                    case 10:
                        format_text((char *)out, g_009a484c);
                        return out;
                    case 11:
                        format_text((char *)out, g_009a4844);
                        return out;
                    case 12:
                        format_text((char *)out, g_009a483c);
                        return out;
                    case 13:
                        format_text((char *)out, g_009a4834);
                        return out;
                    case 14:
                        format_text((char *)out, g_009a482c);
                        return out;
                    case 15:
                        format_text((char *)out, g_009a4824);
                        return out;
                    case 16:
                        format_text((char *)out, g_009a481c);
                        return out;
                    case 17:
                        format_text((char *)out, g_009a4814);
                        return out;
                    case 18:
                        format_text((char *)out, g_009a480c);
                        return out;
                    case 19:
                        format_text((char *)out, g_009a4804);
                        return out;
                    default:
                        goto otherwise_171;
                    }
                } else if (name_id < 1036) {
                    arguments = name_id;
                    value_4 = arguments - 1020;
                    switch ((s32)value_4) {
                    case 0:
                        format_text((char *)out, g_009a6c78);
                        return out;
                    case 1:
                        format_text((char *)out, g_009a47f4);
                        return out;
                    case 2:
                        format_text((char *)out, g_009a47e4);
                        return out;
                    case 3:
                        format_text((char *)out, g_009a47d4);
                        return out;
                    case 4:
                        format_text((char *)out, g_009a47c4);
                        return out;
                    case 5:
                        format_text((char *)out, g_009a47b4);
                        return out;
                    case 6:
                        format_text((char *)out, g_009a47a4);
                        return out;
                    case 7:
                        format_text((char *)out, g_009a4794);
                        return out;
                    case 8:
                        format_text((char *)out, g_009a4784);
                        return out;
                    case 9:
                        format_text((char *)out, g_009a4774);
                        return out;
                    case 10:
                        format_text((char *)out, g_009a4764);
                        return out;
                    case 11:
                        format_text((char *)out, g_009a4754);
                        return out;
                    case 12:
                        format_text((char *)out, g_009a4744);
                        return out;
                    case 13:
                        format_text((char *)out, g_009a4734);
                        return out;
                    case 14:
                        format_text((char *)out, g_009a4724);
                        return out;
                    case 15:
                        format_text((char *)out, g_009a4714);
                        return out;
                    default:
                        goto otherwise_171;
                    }
                } else if (name_id < 1048) {
                    arguments = name_id;
                    value_3 = arguments - 1036;
                    switch ((s32)value_3) {
                    case 5:
                    case 6:
                        goto go_on;
                    case 0:
                        format_text((char *)out, g_009a4700);
                        return out;
                    case 1:
                        format_text((char *)out, g_009a46ec);
                        return out;
                    case 2:
                        format_text((char *)out, g_009a46d8);
                        return out;
                    case 3:
                        format_text((char *)out, g_009a46cc);
                        return out;
                    case 4:
                        format_text((char *)out, g_009a46bc);
                        return out;
                    case 7:
                        format_text((char *)out, g_009a46b0);
                        return out;
                    case 8:
                        format_text((char *)out, g_009a46a4);
                        return out;
                    case 9:
                        format_text((char *)out, g_009a4690);
                        return out;
                    case 10:
                        format_text((char *)out, g_009a467c);
                        return out;
                    case 11:
                        format_text((char *)out, g_009a6a38);
                        return out;
                    default:
                        goto otherwise_171;
                    }
                } else {
                    arguments = name_id;
                    if (name_id < 1055) {
                        value_2 = arguments - 1048;
                        switch ((s32)value_2) {
                        case 0:
                            format_text((char *)out, g_009a466c);
                            return out;
                        case 1:
                            format_text((char *)out, g_009a465c);
                            return out;
                        case 2:
                            format_text((char *)out, g_009a4654);
                            return out;
                        case 3:
                            format_text((char *)out, g_009a464c);
                            return out;
                        case 4:
                            format_text((char *)out, stage_name_format_2);
                            return out;
                        case 5:
                            format_text((char *)out, g_009a66d0);
                            return out;
                        case 6:
                            format_text((char *)out, g_009a66ac);
                            return out;
                        default:
                            goto otherwise_171;
                        }
                    } else {
                        value = arguments - 1055;
                        switch ((s32)value) {
                        case 16:
                            goto go_on;
                        case 68:
                            break;
                        case 69:
                            goto otherwise_9;
                        case 70:
                            goto otherwise_10;
                        case 71:
                            goto otherwise_11;
                        case 72:
                            goto otherwise_12;
                        case 73:
                            goto otherwise_13;
                        case 74:
                            goto otherwise_14;
                        case 75:
                            goto otherwise_15;
                        case 0:
                            format_text((char *)out, g_009a4644);
                            return out;
                        case 1:
                            format_text((char *)out, g_009a463c);
                            return out;
                        case 2:
                            format_text((char *)out, g_009a4634);
                            return out;
                        case 3:
                            format_text((char *)out, g_009a462c);
                            return out;
                        case 4:
                            format_text((char *)out, g_009a4624);
                            return out;
                        case 5:
                            format_text((char *)out, g_009a461c);
                            return out;
                        case 6:
                            format_text((char *)out, g_009a4614);
                            return out;
                        case 7:
                            format_text((char *)out, g_009a460c);
                            return out;
                        case 8:
                            format_text((char *)out, g_009a4604);
                            return out;
                        case 9:
                            format_text((char *)out, g_009a45fc);
                            return out;
                        case 10:
                            format_text((char *)out, g_009a45f4);
                            return out;
                        case 11:
                            format_text((char *)out, g_009a45ec);
                            return out;
                        case 12:
                            format_text((char *)out, g_009a45e4);
                            return out;
                        case 13:
                            format_text((char *)out, g_009a45dc);
                            return out;
                        case 14:
                            format_text((char *)out, g_009a45d4);
                            return out;
                        case 15:
                            format_text((char *)out, g_009a45cc);
                            return out;
                        case 17:
                            format_text((char *)out, g_009a6924);
                            return out;
                        case 18:
                            format_text((char *)out, g_009a6910);
                            return out;
                        case 19:
                            format_text((char *)out, g_009a45c0);
                            return out;
                        case 20:
                            format_text((char *)out, g_009a45b4);
                            return out;
                        case 21:
                            format_text((char *)out, g_009a45ac);
                            return out;
                        case 22:
                            format_text((char *)out, g_009a45a4);
                            return out;
                        case 23:
                            format_text((char *)out, g_009a459c);
                            return out;
                        case 24:
                            format_text((char *)out, g_009a4594);
                            return out;
                        case 25:
                            format_text((char *)out, g_009a458c);
                            return out;
                        case 26:
                            format_text((char *)out, g_009a4580);
                            return out;
                        case 27:
                            format_text((char *)out, g_009a4574);
                            return out;
                        case 28:
                            format_text((char *)out, g_009a4568);
                            return out;
                        case 29:
                            format_text((char *)out, g_009a455c);
                            return out;
                        case 30:
                            format_text((char *)out, g_009a4550);
                            return out;
                        case 31:
                            format_text((char *)out, g_009a4544);
                            return out;
                        case 32:
                            format_text((char *)out, g_009a4538);
                            return out;
                        case 33:
                            format_text((char *)out, g_009a452c);
                            return out;
                        case 34:
                            format_text((char *)out, g_009a4520);
                            return out;
                        case 35:
                            format_text((char *)out, g_009a4514);
                            return out;
                        case 36:
                            format_text((char *)out, g_009a4508);
                            return out;
                        case 37:
                            format_text((char *)out, g_009a44fc);
                            return out;
                        case 38:
                            format_text((char *)out, g_009a44f0);
                            return out;
                        case 39:
                            format_text((char *)out, g_009a44e4);
                            return out;
                        case 40:
                            format_text((char *)out, g_009a44d8);
                            return out;
                        case 41:
                            format_text((char *)out, g_009a44cc);
                            return out;
                        case 42:
                            format_text((char *)out, g_009a44c4);
                            return out;
                        case 43:
                            format_text((char *)out, g_009a44bc);
                            return out;
                        case 44:
                            format_text((char *)out, g_009a44b0);
                            return out;
                        case 45:
                            format_text((char *)out, g_009a44a4);
                            return out;
                        case 46:
                            format_text((char *)out, g_009a4498);
                            return out;
                        case 47:
                            format_text((char *)out, g_009a448c);
                            return out;
                        case 48:
                            format_text((char *)out, g_009a4480);
                            return out;
                        case 49:
                            format_text((char *)out, g_009a4474);
                            return out;
                        case 50:
                            format_text((char *)out, g_009a4460);
                            return out;
                        case 51:
                            format_text((char *)out, g_009a4434, empty_text);
                            return out;
                        case 53:
                            format_text((char *)out, g_009a4414, empty_text);
                            return out;
                        case 54:
                            format_text((char *)out, g_009a43f0, empty_text);
                            return out;
                        case 55:
                            format_text((char *)out, g_009a43d8, empty_text);
                            return out;
                        case 56:
                            format_text((char *)out, g_009a43a4, empty_text);
                            return out;
                        case 57:
                            format_text((char *)out, g_009a4394);
                            return out;
                        case 58:
                            format_text((char *)out, g_009a4360, empty_text);
                            return out;
                        case 59:
                            format_text((char *)out, g_009a432c, empty_text);
                            return out;
                        case 60:
                            format_text((char *)out, g_009a42f8, empty_text);
                            return out;
                        case 61:
                            format_text((char *)out, g_009a42c4, empty_text);
                            return out;
                        case 62:
                            format_text((char *)out, g_009a42b4);
                            return out;
                        case 63:
                            format_text((char *)out, g_009a42a4);
                            return out;
                        case 64:
                            format_text((char *)out, g_009a4294);
                            return out;
                        case 65:
                            format_text((char *)out, g_009a4284);
                            return out;
                        case 66:
                            format_text((char *)out, g_009a4274);
                            return out;
                        case 67:
                            format_text((char *)out, g_009a4264);
                            return out;
                        case 76:
                            format_text((char *)out, g_009a4234, empty_text);
                            return out;
                        case 52:
                        case 77:
                            format_text((char *)out, g_009a421c, empty_text);
                            return out;
                        case 78:
                            format_text((char *)out, g_009a41f8, empty_text);
                            return out;
                        case 79:
                            format_text((char *)out, g_009a41d4, empty_text);
                            return out;
                        case 80:
                            format_text((char *)out, g_009a41b0, empty_text);
                            return out;
                        case 81:
                            format_text((char *)out, g_009a418c, empty_text);
                            return out;
                        case 82:
                            format_text((char *)out, g_009a4168, empty_text);
                            return out;
                        case 83:
                            format_text((char *)out, g_009a4158);
                            return out;
                        case 84:
                            format_text((char *)out, g_009a4140);
                            return out;
                        case 85:
                            format_text((char *)out, g_009a4128);
                            return out;
                        case 86:
                            format_text((char *)out, g_009a411c);
                            return out;
                        case 87:
                            format_text((char *)out, g_009a4110);
                            return out;
                        case 88:
                            format_text((char *)out, g_009a4104);
                            return out;
                        case 89:
                            format_text((char *)out, g_009a40f8);
                            return out;
                        case 90:
                            format_text((char *)out, g_009a40ec);
                            return out;
                        case 91:
                            format_text((char *)out, g_009a40e0);
                            return out;
                        case 92:
                            format_text((char *)out, g_009a40d4);
                            return out;
                        case 93:
                            format_text((char *)out, g_009a40c8);
                            return out;
                        case 94:
                            format_text((char *)out, g_009a40bc);
                            return out;
                        case 95:
                            format_text((char *)out, g_009a40ac);
                            return out;
                        case 96:
                            format_text((char *)out, g_009a409c);
                            return out;
                        case 97:
                            goto otherwise_169;
                        case 98:
                            goto otherwise_170;
                        case 99:
                            format_text((char *)out, g_009a407c);
                            return out;
                        case 100:
                            format_text((char *)out, g_009a406c);
                            return out;
                        default:
                            goto otherwise_171;
                        }
                    }
                }
                format_text((char *)out, g_009a489c);
                return out;
            otherwise_9:;
                format_text((char *)out, g_009a4894);
                return out;
            otherwise_10:;
                format_text((char *)out, g_009a488c);
                return out;
            otherwise_11:;
                format_text((char *)out, g_009a4884);
                return out;
            otherwise_12:;
                format_text((char *)out, g_009a487c);
                return out;
            otherwise_13:;
                format_text((char *)out, g_009a4874);
                return out;
            otherwise_14:;
                format_text((char *)out, g_009a486c);
                return out;
            otherwise_15:;
                format_text((char *)out, g_009a4864);
                return out;
            }
        go_on:;
            format_text((char *)out, playoff_label);
            return out;
        }
    }
    print_to_text((char *)out, empty_text);
    return out;
otherwise_16:;
    format_text((char *)out, g_009a7c3c);
    return out;
otherwise_17:;
    format_text((char *)out, g_009a7c30);
    return out;
otherwise_18:;
    format_text((char *)out, g_009a7c10);
    return out;
otherwise_19:;
    format_text((char *)out, g_009a70f4);
    return out;
otherwise_20:;
    format_text((char *)out, g_009a70d8);
    return out;
otherwise_21:;
    format_text((char *)out, g_009a70bc);
    return out;
otherwise_22:;
    format_text((char *)out, g_009a70a4);
    return out;
otherwise_23:;
    format_text((char *)out, g_009a7044);
    return out;
otherwise_24:;
    format_text((char *)out, g_009a6fe4);
    return out;
otherwise_25:;
    format_text((char *)out, g_009a6f90);
    return out;
otherwise_26:;
    format_text((char *)out, g_009a6f58);
    return out;
otherwise_27:;
    format_text((char *)out, g_009a6f1c);
    return out;
otherwise_28:;
    format_text((char *)out, g_009a6d50);
    return out;
otherwise_29:;
    format_text((char *)out, g_009a6d48);
    return out;
otherwise_30:;
    format_text((char *)out, g_009a6d40);
    return out;
otherwise_31:;
    format_text((char *)out, g_009a6d38);
    return out;
otherwise_32:;
    format_text((char *)out, g_009a6d30);
    return out;
otherwise_33:;
    format_text((char *)out, g_009a6d28);
    return out;
otherwise_34:;
    format_text((char *)out, g_009a6d20);
    return out;
otherwise_35:;
    format_text((char *)out, g_009a6d18);
    return out;
otherwise_36:;
    format_text((char *)out, g_009a6d10);
    return out;
otherwise_37:;
    format_text((char *)out, g_009a6d04);
    return out;
otherwise_38:;
    format_text((char *)out, g_009a6cf8);
    return out;
otherwise_39:;
    format_text((char *)out, g_009a6cec);
    return out;
otherwise_40:;
    format_text((char *)out, g_009a6ce0);
    return out;
otherwise_41:;
    format_text((char *)out, g_009a6cd4);
    return out;
otherwise_42:;
    format_text((char *)out, g_009a6cc8);
    return out;
otherwise_43:;
    format_text((char *)out, g_009a6cbc);
    return out;
otherwise_44:;
    format_text((char *)out, g_009a6cb0);
    return out;
otherwise_45:;
    format_text((char *)out, g_009a6ca4);
    return out;
otherwise_46:;
    format_text((char *)out, g_009a6c98);
    return out;
otherwise_47:;
    format_text((char *)out, g_009a6c8c);
    return out;
otherwise_48:;
    format_text((char *)out, g_009a6c78);
    return out;
otherwise_49:;
    format_text((char *)out, g_009a6c64);
    return out;
otherwise_50:;
    format_text((char *)out, g_009a6c50);
    return out;
otherwise_51:;
    format_text((char *)out, g_009a6c3c);
    return out;
otherwise_52:;
    format_text((char *)out, g_009a6c28);
    return out;
otherwise_53:;
    format_text((char *)out, g_009a6c14);
    return out;
otherwise_54:;
    format_text((char *)out, g_009a6c00);
    return out;
otherwise_55:;
    format_text((char *)out, g_009a6bec);
    return out;
otherwise_56:;
    format_text((char *)out, g_009a6bd8);
    return out;
otherwise_57:;
    format_text((char *)out, g_009a6bc4);
    return out;
otherwise_58:;
    format_text((char *)out, g_009a6bac);
    return out;
otherwise_59:;
    format_text((char *)out, g_009a6b94);
    return out;
otherwise_60:;
    format_text((char *)out, g_009a6b7c);
    return out;
otherwise_61:;
    format_text((char *)out, g_009a6b64);
    return out;
otherwise_62:;
    format_text((char *)out, g_009a6b4c);
    return out;
otherwise_63:;
    format_text((char *)out, g_009a6b34);
    return out;
otherwise_64:;
    format_text((char *)out, g_009a6b20);
    return out;
otherwise_65:;
    format_text((char *)out, g_009a6b0c);
    return out;
otherwise_66:;
    format_text((char *)out, g_009a6af8);
    return out;
otherwise_67:;
    format_text((char *)out, g_009a6ae8);
    return out;
otherwise_68:;
    format_text((char *)out, g_009a6ad0);
    return out;
otherwise_69:;
    format_text((char *)out, g_009a6ab8);
    return out;
otherwise_70:;
    format_text((char *)out, g_009a6aa0);
    return out;
otherwise_71:;
    format_text((char *)out, g_009a6a8c);
    return out;
otherwise_72:;
    format_text((char *)out, g_009a6a78);
    return out;
otherwise_73:;
    format_text((char *)out, g_009a6a38);
    return out;
otherwise_74:;
    format_text((char *)out, g_009a6a28);
    return out;
otherwise_75:;
    format_text((char *)out, g_009a6a18);
    return out;
otherwise_76:;
    format_text((char *)out, g_009a6a08);
    return out;
otherwise_77:;
    format_text((char *)out, g_009a69f8);
    return out;
otherwise_78:;
    format_text((char *)out, g_009a69e4);
    return out;
otherwise_79:;
    format_text((char *)out, g_009a69d0);
    return out;
otherwise_80:;
    format_text((char *)out, g_009a69c8);
    return out;
otherwise_81:;
    format_text((char *)out, g_009a69c0);
    return out;
otherwise_82:;
    format_text((char *)out, g_009a69b8);
    return out;
otherwise_83:;
    format_text((char *)out, g_009a69b0);
    return out;
otherwise_84:;
    format_text((char *)out, g_009a69a8);
    return out;
otherwise_85:;
    format_text((char *)out, g_009a69a0);
    return out;
otherwise_86:;
    format_text((char *)out, g_009a6998);
    return out;
otherwise_87:;
    format_text((char *)out, g_009a6990);
    return out;
otherwise_88:;
    format_text((char *)out, g_009a6988);
    return out;
otherwise_89:;
    format_text((char *)out, g_009a6980);
    return out;
otherwise_90:;
    format_text((char *)out, g_009a6978);
    return out;
otherwise_91:;
    format_text((char *)out, g_009a6970);
    return out;
otherwise_92:;
    format_text((char *)out, g_009a6968);
    return out;
otherwise_93:;
    format_text((char *)out, g_009a6960);
    return out;
otherwise_94:;
    format_text((char *)out, g_009a6958);
    return out;
otherwise_95:;
    format_text((char *)out, g_009a6950);
    return out;
otherwise_96:;
    format_text((char *)out, g_009a6938);
    return out;
otherwise_97:;
    format_text((char *)out, g_009a6924);
    return out;
otherwise_98:;
    format_text((char *)out, g_009a6910);
    return out;
otherwise_99:;
    format_text((char *)out, g_009a6904);
    return out;
otherwise_100:;
    format_text((char *)out, g_009a68f4);
    return out;
otherwise_101:;
    format_text((char *)out, g_009a68e4);
    return out;
otherwise_102:;
    format_text((char *)out, g_009a68d4);
    return out;
otherwise_103:;
    format_text((char *)out, g_009a68c4);
    return out;
otherwise_104:;
    format_text((char *)out, g_009a68b0);
    return out;
otherwise_105:;
    format_text((char *)out, g_009a68a4);
    return out;
otherwise_106:;
    format_text((char *)out, g_009a6894);
    return out;
otherwise_107:;
    format_text((char *)out, g_009a6884);
    return out;
otherwise_108:;
    format_text((char *)out, g_009a6874);
    return out;
otherwise_109:;
    format_text((char *)out, g_009a6864);
    return out;
otherwise_110:;
    format_text((char *)out, g_009a6854);
    return out;
otherwise_111:;
    format_text((char *)out, g_009a6844);
    return out;
otherwise_112:;
    format_text((char *)out, g_009a6834);
    return out;
otherwise_113:;
    format_text((char *)out, g_009a6824);
    return out;
otherwise_114:;
    format_text((char *)out, g_009a6814);
    return out;
otherwise_115:;
    format_text((char *)out, g_009a6804);
    return out;
otherwise_116:;
    format_text((char *)out, g_009a67f4);
    return out;
otherwise_117:;
    format_text((char *)out, g_009a67e4);
    return out;
otherwise_118:;
    format_text((char *)out, g_009a67d4);
    return out;
otherwise_119:;
    format_text((char *)out, g_009a67c4);
    return out;
otherwise_120:;
    format_text((char *)out, g_009a67b4);
    return out;
otherwise_121:;
    format_text((char *)out, g_009a67a4);
    return out;
otherwise_122:;
    format_text((char *)out, g_009a6790);
    return out;
otherwise_123:;
    format_text((char *)out, g_009a677c);
    return out;
otherwise_124:;
    format_text((char *)out, g_009a6768);
    return out;
otherwise_125:;
    format_text((char *)out, g_009a6754);
    return out;
otherwise_126:;
    format_text((char *)out, g_009a6740);
    return out;
otherwise_127:;
    format_text((char *)out, g_009a672c);
    return out;
otherwise_128:;
    format_text((char *)out, g_009a6718);
    return out;
otherwise_129:;
    format_text((char *)out, g_009a6704);
    return out;
otherwise_130:;
    format_text((char *)out, g_009a66ec);
    return out;
otherwise_131:;
    format_text((char *)out, g_009a66d8);
    return out;
otherwise_132:;
    format_text((char *)out, g_009a66d0);
    return out;
otherwise_133:;
    format_text((char *)out, g_009a66c4);
    return out;
otherwise_134:;
    format_text((char *)out, g_009a66b4);
    return out;
otherwise_135:;
    format_text((char *)out, g_009a66ac);
    return out;
otherwise_136:;
    format_text((char *)out, g_009a6684, empty_text);
    return out;
otherwise_137:;
    format_text((char *)out, g_009a6670);
    return out;
otherwise_138:;
    format_text((char *)out, g_009a6660);
    return out;
otherwise_139:;
    format_text((char *)out, g_009a664c);
    return out;
otherwise_140:;
    format_text((char *)out, g_009a663c);
    return out;
otherwise_141:;
    format_text((char *)out, g_009a6628);
    return out;
otherwise_142:;
    format_text((char *)out, g_009a6610);
    return out;
otherwise_143:;
    format_text((char *)out, g_009a65f8);
    return out;
otherwise_144:;
    format_text((char *)out, g_009a65e0);
    return out;
otherwise_145:;
    format_text((char *)out, g_009a65c8);
    return out;
otherwise_146:;
    format_text((char *)out, g_009a65b0);
    return out;
otherwise_147:;
    format_text((char *)out, g_009a6598);
    return out;
otherwise_148:;
    format_text((char *)out, g_009a6588);
    return out;
otherwise_149:;
    format_text((char *)out, g_009a6578);
    return out;
otherwise_150:;
    format_text((char *)out, g_009a6568);
    return out;
otherwise_151:;
    format_text((char *)out, g_009a6558);
    return out;
otherwise_152:;
    format_text((char *)out, g_009a6548);
    return out;
otherwise_153:;
    format_text((char *)out, g_009a6530);
    return out;
otherwise_154:;
    format_text((char *)out, g_009a6510);
    return out;
otherwise_155:;
    format_text((char *)out, g_009a64f0);
    return out;
otherwise_156:;
    format_text((char *)out, g_009a64d8);
    return out;
otherwise_157:;
    format_text((char *)out, g_009a64c0);
    return out;
otherwise_158:;
    format_text((char *)out, g_009a64a8);
    return out;
otherwise_159:;
    format_text((char *)out, g_009a6490);
    return out;
otherwise_160:;
    format_text((char *)out, g_009a6478);
    return out;
otherwise_161:;
    format_text((char *)out, g_009a6460);
    return out;
otherwise_162:;
    format_text((char *)out, g_009a644c);
    return out;
otherwise_163:;
    format_text((char *)out, g_009a6430);
    return out;
otherwise_164:;
    format_text((char *)out, g_009a6414);
    return out;
otherwise_165:;
    format_text((char *)out, g_009a6400);
    return out;
otherwise_166:;
    format_text((char *)out, g_009a5358);
    return out;
otherwise_167:;
    print_to_text(text_buffer, stage_name_format_3, arguments_3);
    return out;
otherwise_168:;
    print_to_text(text_buffer, stage_name_format_3, arguments_2);
    return out;
otherwise_169:;
    format_text((char *)out, g_009a4094);
    return out;
otherwise_170:;
    format_text((char *)out, g_009a408c);
    return out;
otherwise_171:;
    print_to_text(text_buffer, stage_name_format_3, arguments);
    return out;
}

// fn_004ba8f0 plays
u32 get_stage_name_gender(s16 name_id, s8 short_form)
{
    u32 arguments;
    u32 value;
    u32 value_2;
    u32 value_3;
    u32 value_4;
    u32 value_5;
    u32 value_6;
    u32 value_7;
    u32 value_8;
    u32 value_9;
    u32 value_10;
    u32 value_11;
    u32 value_12;
    u32 value_13;
    u32 value_14;
    u32 value_15;
    u32 value_16;
    u32 value_17;
    u32 value_18;
    u32 value_19;
    u32 value_20;
    u32 value_21;
    u32 value_22;
    u32 value_23;
    u32 value_24;
    u32 value_25;
    u32 value_26;
    u32 value_27;
    u32 value_28;
    u32 value_29;
    u32 value_30;
    u32 value_31;
    u32 value_32;
    u32 value_33;
    u32 value_34;
    u32 value_35;
    u32 value_36;
    u32 value_37;
    u32 value_38;
    u32 value_39;
    u32 value_40;
    u32 value_41;
    u32 value_42;
    u32 value_43;
    u32 value_44;
    u32 value_45;
    u32 value_46;
    u32 value_47;
    u32 value_48;
    u32 value_49;
    u32 value_50;
    u32 value_51;
    u32 value_52;
    u32 value_53;
    u32 value_54;
    u32 value_55;
    u32 value_56;
    u32 value_57;
    u32 value_58;
    u32 value_59;
    u32 value_60;
    u32 value_61;
    u32 value_62;
    u32 value_63;
    u32 value_64;
    u32 value_65;
    u32 value_66;
    u32 value_67;
    u32 value_68;
    u32 value_69;
    u32 value_70;
    u32 value_71;
    if (game_settings->language == 3 && short_form != 3) {
        arguments = name_id;
        switch ((s32)arguments) {
        case 6: case 7: case 8: case 9: case 15: case 16: case 17: case 18: case 19: case 26: case 27: case 28:
        case 29: case 35: case 36: case 37: case 38: case 39: case 45: case 46: case 47: case 48: case 49: case 55:
        case 56: case 57: case 58: case 59: case 65: case 66: case 67: case 68: case 69: case 75: case 76: case 77:
        case 78: case 79: case 85: case 86: case 87: case 88: case 89: case 95: case 96: case 97: case 98: case 99:
        case 105: case 106: case 107: case 108: case 109: case 115: case 116: case 117: case 118: case 119: case 126:
        case 127: case 128: case 129: case 136: case 137: case 138: case 139: case 145: case 146: case 147: case 148:
        case 149: case 156: case 157: case 158: case 159: case 165: case 166: case 167: case 168: case 169: case 175:
        case 176: case 177: case 178: case 179: case 185: case 186: case 187: case 188: case 189: case 195: case 196:
        case 197: case 198: case 199: case 205: case 206: case 207: case 208: case 209: case 215: case 216: case 217:
        case 218: case 219: case 225: case 226: case 227: case 228: case 229: case 235: case 236: case 237: case 238:
        case 239: case 241: case 242: case 245: case 246: case 247: case 248: case 249: case 251: case 252: case 255:
        case 256: case 257: case 258: case 259: case 261: case 262: case 265: case 266: case 267: case 268: case 269:
        case 271: case 272: case 275: case 276: case 277: case 278: case 279: case 281: case 282: case 285: case 286:
        case 287: case 288: case 289: case 291: case 292: case 295: case 296: case 297: case 298: case 299: case 301:
        case 302: case 303: case 304: case 305: case 306: case 307: case 308: case 309: case 315: case 316: case 317:
        case 318: case 319: case 321: case 322: case 325: case 326: case 327: case 328: case 329: case 331: case 332:
        case 335: case 336: case 337: case 338: case 339: case 341: case 342: case 345: case 346: case 347: case 348:
        case 349: case 351: case 352: case 355: case 356: case 357: case 358: case 359: case 361: case 362: case 365:
        case 366: case 367: case 368: case 369: case 371: case 372: case 375: case 376: case 377: case 378: case 379:
        case 380: case 381: case 382: case 383: case 384: case 385: case 386: case 387: case 388: case 389: case 390:
        case 391: case 392: case 393: case 394: case 395: case 396: case 397: case 398: case 399: case 400: case 401:
        case 402: case 403: case 404: case 405: case 406: case 407: case 408: case 409: case 410: case 411: case 412:
        case 413: case 414: case 415: case 416: case 417: case 418: case 419: case 420: case 421: case 422: case 423:
        case 424: case 425: case 426: case 427: case 428: case 429: case 430: case 431: case 432: case 433: case 434:
        case 435: case 436: case 437: case 438: case 439: case 440: case 441: case 442: case 443: case 444: case 445:
        case 446: case 447: case 448: case 449: case 450: case 451: case 452: case 453: case 454: case 455: case 456:
        case 457: case 458: case 459: case 460: case 461: case 462: case 463: case 464: case 465: case 466: case 467:
        case 468: case 469: case 470: case 471: case 472: case 473: case 474: case 475: case 476: case 477: case 478:
        case 479: case 480: case 481: case 482: case 483: case 484: case 485: case 486: case 487: case 488: case 489:
        case 490: case 491: case 492: case 493: case 494: case 495: case 496: case 497: case 498: case 499: case 500:
        case 501: case 502: case 503: case 504: case 505: case 506: case 507: case 508: case 509: case 510: case 511:
        case 512: case 513: case 514: case 515: case 516: case 517: case 518: case 519: case 520: case 521: case 522:
        case 523: case 524: case 525: case 526: case 527: case 528: case 529: case 530: case 531: case 532: case 533:
        case 534: case 535: case 536: case 537: case 538: case 539: case 540: case 541: case 542: case 543: case 544:
        case 545: case 546: case 547: case 548: case 549: case 550: case 551: case 552: case 553: case 554: case 555:
        case 556: case 557: case 558: case 559: case 560: case 561: case 562: case 563: case 564: case 565: case 566:
        case 567: case 568: case 569: case 570: case 571: case 572: case 573: case 574: case 575: case 576: case 577:
        case 578: case 579: case 580: case 581: case 582: case 583: case 584: case 585: case 586: case 587: case 588:
        case 589: case 590: case 591: case 592: case 593: case 594: case 595: case 596: case 597: case 598: case 599:
        case 600: case 601: case 602: case 603: case 604: case 605: case 606: case 607: case 608: case 609: case 610:
        case 611: case 612: case 613: case 614: case 615: case 616: case 617: case 618: case 619: case 620: case 621:
        case 622: case 623: case 624: case 625: case 626: case 627: case 628: case 629: case 630: case 631: case 632:
        case 633: case 634: case 635: case 636: case 637: case 638: case 639: case 640: case 641: case 642: case 643:
        case 644: case 645: case 646: case 647: case 648: case 649: case 650: case 651: case 652: case 653: case 654:
        case 655: case 656: case 657: case 658: case 659: case 660: case 661: case 662: case 663: case 664: case 665:
        case 666: case 667: case 668: case 669: case 670: case 671: case 672: case 673: case 674: case 675: case 676:
        case 677: case 678: case 679: case 680: case 681: case 682: case 683: case 684: case 685: case 686: case 687:
        case 688: case 689: case 690: case 691: case 692: case 693: case 694: case 695: case 696: case 697: case 698:
        case 699: case 700: case 701: case 702: case 703: case 704: case 705: case 706: case 707: case 708: case 709:
        case 710: case 711: case 712: case 713: case 714: case 715: case 716: case 717: case 718: case 719: case 720:
        case 721: case 722: case 723: case 724: case 725: case 726: case 727: case 728: case 729: case 730: case 731:
        case 732: case 733: case 734: case 735: case 736: case 737: case 738: case 739: case 740: case 741: case 742:
        case 743: case 744: case 745: case 746: case 747: case 748: case 749: case 750: case 751: case 752: case 753:
        case 754: case 755: case 756: case 757: case 758: case 759: case 760: case 761: case 762: case 763: case 764:
        case 765: case 766: case 767: case 768: case 769: case 770: case 771: case 772: case 773: case 774: case 775:
        case 776: case 777: case 778: case 779: case 780: case 781: case 782: case 783: case 784: case 785: case 786:
        case 787: case 788: case 789: case 790: case 791: case 792: case 793: case 794: case 795: case 796: case 797:
        case 798: case 799: case 800: case 801: case 802: case 803: case 804: case 805: case 806: case 807: case 808:
        case 809: case 810: case 811: case 812: case 813: case 814: case 815: case 816: case 817: case 818: case 819:
        case 820: case 821: case 822: case 823: case 824: case 825: case 826: case 827: case 828: case 829: case 830:
        case 831: case 832: case 833: case 834: case 835: case 836: case 837: case 838: case 839: case 840: case 841:
        case 842: case 843: case 844: case 845: case 846: case 847: case 848: case 849: case 850: case 851: case 852:
        case 853: case 854: case 855: case 856: case 857: case 858: case 859: case 860: case 861: case 862: case 863:
        case 864: case 865: case 866: case 867: case 868: case 869: case 870: case 871: case 872: case 873: case 874:
        case 875: case 876: case 877: case 878: case 879: case 880: case 881: case 882: case 883: case 884: case 885:
        case 886: case 887: case 888: case 889: case 890: case 891: case 892: case 893: case 894: case 895: case 896:
        case 897: case 898: case 899: case 900: case 901: case 902: case 903: case 904: case 905: case 906: case 907:
        case 908: case 909: case 910: case 911: case 912: case 913: case 914: case 915: case 916: case 917: case 918:
        case 919: case 920: case 921: case 922: case 923: case 924: case 925: case 926: case 927: case 928: case 929:
        case 930: case 931: case 932: case 933: case 934: case 935: case 936: case 937: case 938: case 939: case 940:
        case 941: case 942: case 943: case 944: case 945: case 946: case 947: case 948: case 949: case 950: case 951:
        case 952: case 953: case 954: case 955: case 956: case 957: case 958: case 959: case 960: case 961: case 962:
        case 963: case 964: case 965: case 966: case 967: case 968: case 969: case 970: case 971: case 972: case 973:
        case 974: case 975: case 976: case 977: case 978: case 979: case 980: case 981: case 982: case 983: case 984:
        case 985: case 986: case 987: case 988: case 989: case 990: case 991: case 992: case 993: case 994: case 995:
        case 996: case 997: case 998: case 999: default:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 10: case 20: case 30: case 40:
            return 2;
        case 50: case 60: case 70: case 80: case 90: case 100: case 110: case 171: case 172: case 200: case 210:
        case 220: case 230: case 250: case 260: case 270: case 320: case 1000: case 1001: case 1002: case 1003:
        case 1004: case 1005: case 1006: case 1007: case 1008: case 1009: case 1010: case 1011: case 1012: case 1013:
        case 1014:
            return 2;
        case 1015: case 1016: case 1017: case 1018: case 1019: case 1021: case 1022: case 1023: case 1024: case 1025:
            return 2;
        case 1026: case 1027: case 1028: case 1029: case 1030: case 1031: case 1032: case 1033: case 1034: case 1035:
        case 1036: case 1037: case 1038: case 1039: case 1040: case 1041: case 1042: case 1043: case 1044: case 1045:
        case 1046: case 1048: case 1049: case 1050: case 1051: case 1053: case 1054: case 1055: case 1056: case 1057:
        case 1058: case 1059: case 1060: case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067:
        case 1068: case 1069: case 1070: case 1074: case 1075: case 1076: case 1077: case 1078: case 1079: case 1081:
        case 1082: case 1083: case 1084: case 1085: case 1086: case 1087: case 1088: case 1089: case 1090: case 1091:
        case 1092: case 1093: case 1094: case 1095: case 1096: case 1099: case 1100: case 1101: case 1102: case 1103:
        case 1104: case 1112: case 1117: case 1118: case 1119: case 1120: case 1121: case 1122: case 1123: case 1124:
        case 1125: case 1126: case 1127: case 1128: case 1129: case 1130: case 1131: case 1138: case 1139: case 1140:
        case 1141: case 1142: case 1143: case 1144: case 1145: case 1147: case 1148: case 1149: case 1150: case 1151:
        case 1152: case 1153: case 1154: case 1155:
            return 2;
        case 1: case 2: case 3: case 4: case 5: case 11: case 12: case 13: case 14: case 21: case 22: case 23: case 24:
        case 25: case 31: case 32: case 33: case 34: case 41: case 42: case 43: case 44: case 51: case 52: case 53:
        case 54: case 61: case 62: case 63: case 64: case 71: case 72: case 73: case 74: case 81: case 82: case 83:
        case 84: case 91: case 92: case 93: case 94: case 101: case 102: case 103: case 104: case 111: case 112:
        case 113: case 114: case 120: case 121: case 122: case 123: case 124: case 125: case 130: case 131: case 132:
        case 133: case 134: case 135: case 140: case 141: case 142: case 143: case 144: case 150: case 151: case 152:
        case 153: case 154: case 155: case 160: case 161: case 162: case 163: case 164: case 170: case 173: case 174:
        case 180: case 181: case 182: case 183: case 184: case 190: case 191: case 192: case 193: case 194: case 201:
        case 202: case 203: case 204: case 211: case 212: case 213: case 214: case 221: case 222: case 223: case 224:
        case 231: case 232: case 233: case 234: case 240: case 243: case 244: case 253: case 254: case 263: case 264:
        case 273: case 274: case 280: case 283: case 284: case 290: case 293: case 294: case 300: case 310: case 311:
        case 312: case 313: case 314: case 323: case 324: case 350: case 353: case 354: case 370: case 373: case 374:
        case 1071: case 1106:
            return 3;
        case 1047: case 1080: case 1113: case 1114: case 1115: case 1116:
            return 1;
        case 1052: case 1097: case 1098: case 1105: case 1146:
            return 4;
        case 0: case 330: case 333: case 334: case 340: case 343: case 344: case 360: case 363: case 364: case 1020:
        case 1072: case 1073: case 1107: case 1108: case 1109: case 1110: case 1111: case 1132: case 1133: case 1134:
        case 1135: case 1136: case 1137:
            return 0;
        }
    }
    if (game_settings->language == 3 && short_form == 3) {
        arguments = name_id;
        switch ((s32)arguments) {
        case 6: case 7: case 8: case 9: case 15: case 16: case 17: case 18: case 19: case 26: case 27: case 28:
        case 29: case 35: case 36: case 37: case 38: case 39: case 45: case 46: case 47: case 48: case 49: case 55:
        case 56: case 57: case 58: case 59: case 65: case 66: case 67: case 68: case 69: case 75: case 76: case 77:
        case 78: case 79: case 85: case 86: case 87: case 88: case 89: case 95: case 96: case 97: case 98: case 99:
        case 105: case 106: case 107: case 108: case 109: case 115: case 116: case 117: case 118: case 119: case 126:
        case 127: case 128: case 129: case 136: case 137: case 138: case 139: case 145: case 146: case 147: case 148:
        case 149: case 156: case 157: case 158: case 159: case 165: case 166: case 167: case 168: case 169: case 175:
        case 176: case 177: case 178: case 179: case 185: case 186: case 187: case 188: case 189: case 195: case 196:
        case 197: case 198: case 199: case 205: case 206: case 207: case 208: case 209: case 215: case 216: case 217:
        case 218: case 219: case 225: case 226: case 227: case 228: case 229: case 235: case 236: case 237: case 238:
        case 239: case 241: case 242: case 245: case 246: case 247: case 248: case 249: case 251: case 252: case 255:
        case 256: case 257: case 258: case 259: case 261: case 262: case 265: case 266: case 267: case 268: case 269:
        case 271: case 272: case 275: case 276: case 277: case 278: case 279: case 281: case 282: case 285: case 286:
        case 287: case 288: case 289: case 291: case 292: case 295: case 296: case 297: case 298: case 299: case 301:
        case 302: case 303: case 304: case 305: case 306: case 307: case 308: case 309: case 315: case 316: case 317:
        case 318: case 319: case 321: case 322: case 325: case 326: case 327: case 328: case 329: case 331: case 332:
        case 335: case 336: case 337: case 338: case 339: case 341: case 342: case 345: case 346: case 347: case 348:
        case 349: case 351: case 352: case 355: case 356: case 357: case 358: case 359: case 361: case 362: case 365:
        case 366: case 367: case 368: case 369: case 371: case 372: case 375: case 376: case 377: case 378: case 379:
        case 380: case 381: case 382: case 383: case 384: case 385: case 386: case 387: case 388: case 389: case 390:
        case 391: case 392: case 393: case 394: case 395: case 396: case 397: case 398: case 399: case 400: case 401:
        case 402: case 403: case 404: case 405: case 406: case 407: case 408: case 409: case 410: case 411: case 412:
        case 413: case 414: case 415: case 416: case 417: case 418: case 419: case 420: case 421: case 422: case 423:
        case 424: case 425: case 426: case 427: case 428: case 429: case 430: case 431: case 432: case 433: case 434:
        case 435: case 436: case 437: case 438: case 439: case 440: case 441: case 442: case 443: case 444: case 445:
        case 446: case 447: case 448: case 449: case 450: case 451: case 452: case 453: case 454: case 455: case 456:
        case 457: case 458: case 459: case 460: case 461: case 462: case 463: case 464: case 465: case 466: case 467:
        case 468: case 469: case 470: case 471: case 472: case 473: case 474: case 475: case 476: case 477: case 478:
        case 479: case 480: case 481: case 482: case 483: case 484: case 485: case 486: case 487: case 488: case 489:
        case 490: case 491: case 492: case 493: case 494: case 495: case 496: case 497: case 498: case 499: case 500:
        case 501: case 502: case 503: case 504: case 505: case 506: case 507: case 508: case 509: case 510: case 511:
        case 512: case 513: case 514: case 515: case 516: case 517: case 518: case 519: case 520: case 521: case 522:
        case 523: case 524: case 525: case 526: case 527: case 528: case 529: case 530: case 531: case 532: case 533:
        case 534: case 535: case 536: case 537: case 538: case 539: case 540: case 541: case 542: case 543: case 544:
        case 545: case 546: case 547: case 548: case 549: case 550: case 551: case 552: case 553: case 554: case 555:
        case 556: case 557: case 558: case 559: case 560: case 561: case 562: case 563: case 564: case 565: case 566:
        case 567: case 568: case 569: case 570: case 571: case 572: case 573: case 574: case 575: case 576: case 577:
        case 578: case 579: case 580: case 581: case 582: case 583: case 584: case 585: case 586: case 587: case 588:
        case 589: case 590: case 591: case 592: case 593: case 594: case 595: case 596: case 597: case 598: case 599:
        case 600: case 601: case 602: case 603: case 604: case 605: case 606: case 607: case 608: case 609: case 610:
        case 611: case 612: case 613: case 614: case 615: case 616: case 617: case 618: case 619: case 620: case 621:
        case 622: case 623: case 624: case 625: case 626: case 627: case 628: case 629: case 630: case 631: case 632:
        case 633: case 634: case 635: case 636: case 637: case 638: case 639: case 640: case 641: case 642: case 643:
        case 644: case 645: case 646: case 647: case 648: case 649: case 650: case 651: case 652: case 653: case 654:
        case 655: case 656: case 657: case 658: case 659: case 660: case 661: case 662: case 663: case 664: case 665:
        case 666: case 667: case 668: case 669: case 670: case 671: case 672: case 673: case 674: case 675: case 676:
        case 677: case 678: case 679: case 680: case 681: case 682: case 683: case 684: case 685: case 686: case 687:
        case 688: case 689: case 690: case 691: case 692: case 693: case 694: case 695: case 696: case 697: case 698:
        case 699: case 700: case 701: case 702: case 703: case 704: case 705: case 706: case 707: case 708: case 709:
        case 710: case 711: case 712: case 713: case 714: case 715: case 716: case 717: case 718: case 719: case 720:
        case 721: case 722: case 723: case 724: case 725: case 726: case 727: case 728: case 729: case 730: case 731:
        case 732: case 733: case 734: case 735: case 736: case 737: case 738: case 739: case 740: case 741: case 742:
        case 743: case 744: case 745: case 746: case 747: case 748: case 749: case 750: case 751: case 752: case 753:
        case 754: case 755: case 756: case 757: case 758: case 759: case 760: case 761: case 762: case 763: case 764:
        case 765: case 766: case 767: case 768: case 769: case 770: case 771: case 772: case 773: case 774: case 775:
        case 776: case 777: case 778: case 779: case 780: case 781: case 782: case 783: case 784: case 785: case 786:
        case 787: case 788: case 789: case 790: case 791: case 792: case 793: case 794: case 795: case 796: case 797:
        case 798: case 799: case 800: case 801: case 802: case 803: case 804: case 805: case 806: case 807: case 808:
        case 809: case 810: case 811: case 812: case 813: case 814: case 815: case 816: case 817: case 818: case 819:
        case 820: case 821: case 822: case 823: case 824: case 825: case 826: case 827: case 828: case 829: case 830:
        case 831: case 832: case 833: case 834: case 835: case 836: case 837: case 838: case 839: case 840: case 841:
        case 842: case 843: case 844: case 845: case 846: case 847: case 848: case 849: case 850: case 851: case 852:
        case 853: case 854: case 855: case 856: case 857: case 858: case 859: case 860: case 861: case 862: case 863:
        case 864: case 865: case 866: case 867: case 868: case 869: case 870: case 871: case 872: case 873: case 874:
        case 875: case 876: case 877: case 878: case 879: case 880: case 881: case 882: case 883: case 884: case 885:
        case 886: case 887: case 888: case 889: case 890: case 891: case 892: case 893: case 894: case 895: case 896:
        case 897: case 898: case 899: case 900: case 901: case 902: case 903: case 904: case 905: case 906: case 907:
        case 908: case 909: case 910: case 911: case 912: case 913: case 914: case 915: case 916: case 917: case 918:
        case 919: case 920: case 921: case 922: case 923: case 924: case 925: case 926: case 927: case 928: case 929:
        case 930: case 931: case 932: case 933: case 934: case 935: case 936: case 937: case 938: case 939: case 940:
        case 941: case 942: case 943: case 944: case 945: case 946: case 947: case 948: case 949: case 950: case 951:
        case 952: case 953: case 954: case 955: case 956: case 957: case 958: case 959: case 960: case 961: case 962:
        case 963: case 964: case 965: case 966: case 967: case 968: case 969: case 970: case 971: case 972: case 973:
        case 974: case 975: case 976: case 977: case 978: case 979: case 980: case 981: case 982: case 983: case 984:
        case 985: case 986: case 987: case 988: case 989: case 990: case 991: case 992: case 993: case 994: case 995:
        case 996: case 997: case 998: case 999: case 1052: default:
            print_to_text(text_buffer, stage_name_format_3, arguments);
            break;
        case 10: case 20: case 30: case 40: case 50: case 60: case 70: case 80: case 90: case 100: case 110: case 171:
        case 172: case 200: case 210: case 230: case 250: case 260: case 270: case 1000: case 1001: case 1002:
        case 1003: case 1004: case 1005: case 1006: case 1007: case 1008: case 1009: case 1010: case 1011: case 1012:
        case 1013: case 1014: case 1015: case 1016: case 1017: case 1018: case 1019: case 1021: case 1022: case 1023:
        case 1024: case 1025: case 1026:
            return 2;
        case 1027: case 1028: case 1029: case 1030: case 1031: case 1032: case 1033: case 1034: case 1035: case 1036:
        case 1037: case 1038: case 1039: case 1040: case 1041: case 1042: case 1043: case 1044: case 1048: case 1049:
        case 1050: case 1051: case 1053: case 1054: case 1055: case 1056: case 1057: case 1058: case 1059: case 1060:
        case 1061: case 1062: case 1063: case 1064: case 1065: case 1066: case 1067: case 1068: case 1069: case 1070:
        case 1074: case 1075: case 1076: case 1077: case 1078: case 1079: case 1081: case 1082: case 1083: case 1084:
        case 1085: case 1086: case 1087: case 1088: case 1089: case 1090: case 1091: case 1092: case 1093: case 1094:
        case 1095: case 1096: case 1099: case 1100: case 1101: case 1102: case 1103: case 1104: case 1112: case 1117:
        case 1118: case 1119: case 1120: case 1121: case 1122: case 1123: case 1124: case 1125: case 1126: case 1127:
        case 1128: case 1129: case 1130: case 1131: case 1133: case 1134: case 1135: case 1136: case 1137: case 1138:
        case 1139: case 1140: case 1141: case 1142: case 1143: case 1144: case 1145: case 1147: case 1148: case 1149:
        case 1150: case 1151:
            return 2;
        case 1152: case 1153: case 1154: case 1155:
            return 2;
        case 1: case 2: case 5: case 174: case 180: case 221: case 222: case 223: case 224: case 231: case 232:
        case 233: case 234: case 240: case 243: case 244: case 263: case 264: case 280: case 290: case 300: case 1071:
        case 1106:
            return 3;
        case 1047: case 1080: case 1113: case 1114: case 1115: case 1116:
            return 1;
        case 3: case 4: case 11: case 12: case 13: case 14: case 21: case 22: case 23: case 24: case 25: case 31:
        case 32: case 33: case 34: case 41: case 42: case 43: case 44: case 51: case 52: case 53: case 54: case 61:
        case 62: case 63: case 64: case 71: case 72: case 73: case 74: case 81: case 82: case 83: case 84: case 91:
        case 92: case 93: case 94: case 101: case 102: case 103: case 104: case 111: case 112: case 113: case 114:
        case 120: case 121: case 122: case 123: case 124: case 125: case 130: case 131: case 132: case 133: case 134:
        case 135: case 140: case 141: case 142: case 143: case 144: case 150: case 151: case 152: case 153: case 154:
        case 155: case 160: case 161: case 162: case 163: case 164: case 170: case 173: case 181: case 182: case 183:
        case 184: case 190: case 191: case 192: case 193: case 194: case 201: case 202: case 203: case 204: case 211:
        case 212: case 213: case 214: case 220: case 253: case 254: case 273: case 274: case 283: case 284: case 293:
        case 294: case 310: case 311: case 312: case 313: case 314: case 320: case 323: case 324: case 350: case 353:
        case 354: case 370: case 373: case 374: case 1045: case 1046: case 1097: case 1098: case 1105: case 1146:
            return 4;
        case 0: case 330: case 333: case 334: case 340: case 343: case 344: case 360: case 363: case 364: case 1020:
        case 1072: case 1073: case 1107: case 1108: case 1109: case 1110: case 1111: case 1132:
            return 0;
        }
    }
    arguments = game_settings->language;
    if (arguments == 2 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_71 = arguments - 1;
            switch ((s32)value_71) {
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
                goto otherwise;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_70 = arguments - 50;
            switch ((s32)value_70) {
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
                goto otherwise;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_69 = arguments - 100;
            switch ((s32)value_69) {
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
                goto otherwise;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_68 = arguments - 160;
            switch ((s32)value_68) {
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
                goto otherwise;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_67 = arguments - 1000;
            switch ((s32)value_67) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                return 2;
            default:
                goto otherwise;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_66 = arguments - 1020;
            switch ((s32)value_66) {
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
            case 14: case 15:
                return 2;
            case 0:
                return 3;
            default:
                goto otherwise;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_65 = arguments - 1036;
            switch ((s32)value_65) {
            case 9: case 10:
                return 3;
            case 0: case 1: case 2: case 3: case 4: case 7: case 8: case 11:
                return 1;
            default:
                goto otherwise;
            case 5: case 6:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_64 = arguments - 1048;
                switch ((s32)value_64) {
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
                    goto otherwise;
                }
            } else {
                value_63 = arguments - 1055;
                switch ((s32)value_63) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 45: case 46: case 47: case 48: case 49: case 52:
                case 53: case 54: case 55: case 56: case 62: case 63: case 64: case 65: case 66: case 67: case 68:
                case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 77: case 78: case 79: case 80:
                case 81: case 82: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91:
                case 95: case 96: case 97: case 98: case 99: case 100:
                    return 2;
                case 44: case 51: case 57:
                    return 3;
                case 19: case 20: case 23: case 24: case 26: case 27: case 28: case 29: case 30: case 31: case 32:
                case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43:
                case 50: case 58: case 59: case 60: case 61: case 76: case 92: case 93: case 94:
                    return 1;
                default:
                    goto otherwise;
                case 17: case 18: case 21: case 22: case 25:
                    return 0;
                }
            }
        }
    } else if (arguments == 2 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_62 = arguments - 1;
            switch ((s32)value_62) {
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
                goto otherwise;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_61 = arguments - 50;
            switch ((s32)value_61) {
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
                goto otherwise;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_60 = arguments - 100;
            switch ((s32)value_60) {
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
                goto otherwise;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_59 = arguments - 160;
            switch ((s32)value_59) {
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
                goto otherwise;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_58 = arguments - 1000;
            switch ((s32)value_58) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                return 2;
            default:
                goto otherwise;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_57 = arguments - 1020;
            switch ((s32)value_57) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15:
                return 2;
            default:
                goto otherwise;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_56 = arguments - 1036;
            switch ((s32)value_56) {
            case 0: case 1: case 2:
                return 2;
            case 9: case 10:
                return 3;
            case 3: case 4: case 7: case 8: case 11:
                return 1;
            default:
                goto otherwise;
            case 5: case 6:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_55 = arguments - 1048;
                switch ((s32)value_55) {
                case 0:
                case 1:
                    return 3;
                case 2:
                case 3:
                case 5:
                case 6:
                    return 1;
                default:
                    goto otherwise;
                }
            } else {
                arguments -= 1055;
                switch ((s32)arguments) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 68: case 69: case 70: case 71: case 72: case 73:
                case 74: case 75: case 77: case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90:
                case 91: case 95: case 96: case 97: case 98: case 99: case 100:
                    return 2;
                case 19: case 20: case 21: case 22: case 23: case 24: case 26: case 27: case 28: case 29: case 30:
                case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41:
                case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52:
                case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63:
                case 64: case 65: case 66: case 67: case 76: case 78: case 79: case 80: case 81: case 82: case 92:
                case 93: case 94:
                    return 1;
                case 17: case 18: case 25: default:
                    return 0;
                }
            }
        }
    }
    if (arguments == 5 && short_form != 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_54 = arguments - 1;
            switch ((s32)value_54) {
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
                goto otherwise;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_53 = arguments - 50;
            switch ((s32)value_53) {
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
                goto otherwise;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_52 = arguments - 100;
            switch ((s32)value_52) {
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
                goto otherwise;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_51 = arguments - 160;
            switch ((s32)value_51) {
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
                goto otherwise;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_50 = arguments - 1000;
            switch ((s32)value_50) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_49 = arguments - 1020;
            switch ((s32)value_49) {
            case 0:
                return 3;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
            case 14: case 15:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_48 = arguments - 1036;
            switch ((s32)value_48) {
            case 3: case 4: case 5: case 6: case 7: case 8: case 11:
                return 2;
            case 0: case 1: case 2: case 9: case 10:
                return 1;
            default:
                goto otherwise;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_47 = arguments - 1048;
                switch ((s32)value_47) {
                case 4: case 5: case 6:
                    return 2;
                case 0: case 1: case 2: case 3:
                    return 1;
                default:
                    goto otherwise;
                }
            } else {
                value_46 = arguments - 1055;
                switch ((s32)value_46) {
                case 17: case 18: case 19: case 20: case 23: case 24: case 25: case 30: case 31: case 32: case 33:
                case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 50:
                case 56: case 58: case 59: case 60: case 61: case 77: case 92: case 93: case 94:
                    return 2;
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 21: case 22: case 26: case 27: case 28: case 29:
                case 44: case 45: case 46: case 47: case 48: case 49: case 51: case 52: case 53: case 54: case 55:
                case 57: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71:
                case 72: case 73: case 74: case 75: case 76: case 78: case 79: case 80: case 81: case 82: case 83:
                case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 95: case 96: case 97:
                case 98: case 99: case 100:
                    return 1;
                default:
                    goto otherwise;
                }
            }
        }
    } else if (arguments == 5 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_45 = arguments - 1;
            switch ((s32)value_45) {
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
                goto otherwise;
            }
        } else if (name_id < 100) {
            arguments = name_id;
            value_44 = arguments - 50;
            switch ((s32)value_44) {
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
                goto otherwise;
            }
        } else if (name_id < 160) {
            arguments = name_id;
            value_43 = arguments - 100;
            switch ((s32)value_43) {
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
                goto otherwise;
            }
        } else if (name_id < 1000) {
            arguments = name_id;
            value_42 = arguments - 160;
            switch ((s32)value_42) {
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
                goto otherwise;
            }
        } else if (name_id < 1020) {
            arguments = name_id;
            value_41 = arguments - 1000;
            switch ((s32)value_41) {
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_40 = arguments - 1020;
            switch ((s32)value_40) {
            case 0:
                return 3;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
            case 14: case 15:
                return 1;
            default:
                goto otherwise;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_39 = arguments - 1036;
            switch ((s32)value_39) {
            case 3: case 4: case 5: case 6: case 7: case 8: case 11:
                return 2;
            case 0: case 1: case 2: case 9: case 10:
                return 1;
            default:
                goto otherwise;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_38 = arguments - 1048;
                switch ((s32)value_38) {
                case 4: case 5: case 6:
                    return 2;
                case 0: case 1: case 2: case 3:
                    return 1;
                default:
                    goto otherwise;
                }
            } else {
                value_37 = arguments - 1055;
                switch ((s32)value_37) {
                case 17: case 18: case 19: case 20: case 23: case 24: case 25: case 30: case 31: case 32: case 33:
                case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 50:
                case 56: case 58: case 59: case 60: case 61: case 92: case 93: case 94:
                    return 2;
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 21: case 22: case 26: case 27: case 28: case 29:
                case 44: case 45: case 46: case 47: case 48: case 49: case 51: case 52: case 53: case 54: case 55:
                case 57: case 62: case 63: case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71:
                case 72: case 73: case 74: case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82:
                case 83: case 84: case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 95: case 96:
                case 97: case 98: case 99: case 100:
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
            value_36 = arguments - 1;
            switch ((s32)value_36) {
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
            value_35 = arguments - 50;
            switch ((s32)value_35) {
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
            value_34 = arguments - 100;
            switch ((s32)value_34) {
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
            value_33 = arguments - 160;
            switch ((s32)value_33) {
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
            value_32 = arguments - 1000;
            switch ((s32)value_32) {
            default:
                goto otherwise;
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_31 = arguments - 1020;
            switch ((s32)value_31) {
            case 0:
                return 3;
            default:
                goto otherwise;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
            case 14: case 15:
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_30 = arguments - 1036;
            switch ((s32)value_30) {
            case 0: case 1: case 2: case 3: case 4: case 7: case 8: case 11:
                return 1;
            default:
                goto otherwise;
            case 5: case 6: case 9: case 10:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_29 = arguments - 1048;
                switch ((s32)value_29) {
                case 2: case 3: case 4: case 5: case 6:
                    return 1;
                default:
                    goto otherwise;
                case 0: case 1:
                    return 0;
                }
            } else {
                value_28 = arguments - 1055;
                switch ((s32)value_28) {
                case 19: case 20: case 21: case 22: case 23: case 24: case 25: case 30: case 31: case 32: case 33:
                case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 46:
                case 47: case 48: case 49: case 50: case 58: case 59: case 60: case 61: case 76: case 92: case 93:
                case 94:
                    return 1;
                default:
                    goto otherwise;
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 26: case 27: case 28: case 29:
                case 44: case 45: case 51: case 52: case 53: case 54: case 55: case 56: case 57: case 62: case 63:
                case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74:
                case 75: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85: case 86:
                case 87: case 88: case 89: case 90: case 91: case 95: case 96: case 97: case 98: case 99: case 100:
                    return 0;
                }
            }
        }
    } else if (arguments == 9 && short_form == 3) {
        if (name_id < 50) {
            arguments = name_id;
            value_27 = arguments - 1;
            switch ((s32)value_27) {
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
            value_26 = arguments - 50;
            switch ((s32)value_26) {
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
            value_25 = arguments - 100;
            switch ((s32)value_25) {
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
            value_24 = arguments - 160;
            switch ((s32)value_24) {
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
            value_23 = arguments - 1000;
            switch ((s32)value_23) {
            default:
                goto otherwise;
            case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
            case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                return 0;
            }
        } else if (name_id < 1036) {
            arguments = name_id;
            value_22 = arguments - 1020;
            switch ((s32)value_22) {
            case 0:
                return 3;
            default:
                goto otherwise;
            case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12: case 13:
            case 14: case 15:
                return 0;
            }
        } else if (name_id < 1048) {
            arguments = name_id;
            value_21 = arguments - 1036;
            switch ((s32)value_21) {
            case 5: case 6: case 9: case 10:
                return 2;
            case 3: case 4: case 7: case 8: case 11:
                return 1;
            default:
                goto otherwise;
            case 0: case 1: case 2:
                return 0;
            }
        } else {
            arguments = name_id;
            if (name_id < 1055) {
                value_20 = arguments - 1048;
                switch ((s32)value_20) {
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
                value_19 = arguments - 1055;
                switch ((s32)value_19) {
                case 19: case 20: case 21: case 22: case 23: case 24: case 30: case 31: case 32: case 33: case 34:
                case 35: case 36: case 37: case 38: case 39: case 40: case 41: case 42: case 43: case 44: case 45:
                case 46: case 47: case 48: case 49: case 50: case 51: case 52: case 53: case 54: case 55: case 56:
                case 57: case 58: case 59: case 60: case 61: case 62: case 63: case 64: case 65: case 66: case 67:
                case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 92: case 93: case 94:
                    return 1;
                default:
                    goto otherwise;
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 25: case 26: case 27: case 28:
                case 29: case 68: case 69: case 70: case 71: case 72: case 73: case 74: case 75: case 83: case 84:
                case 85: case 86: case 87: case 88: case 89: case 90: case 91: case 95: case 96: case 97: case 98:
                case 99: case 100:
                    return 0;
                }
            }
        }
    }
    if (arguments == 4) {
        if (short_form != 3) {
            if (name_id < 50) {
                arguments = name_id;
                value_18 = arguments - 1;
                switch ((s32)value_18) {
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
                value_17 = arguments - 50;
                switch ((s32)value_17) {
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
                value_16 = arguments - 100;
                switch ((s32)value_16) {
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
                value_15 = arguments - 160;
                switch ((s32)value_15) {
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
                value_14 = arguments - 1000;
                switch ((s32)value_14) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                    return 1;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_13 = arguments - 1020;
                switch ((s32)value_13) {
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
                case 13: case 14: case 15:
                    return 1;
                case 0:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_12 = arguments - 1036;
                switch ((s32)value_12) {
                case 0: case 1: case 2: case 3: case 4: case 7: case 8: case 11:
                    return 3;
                case 5: case 6:
                    return 1;
                case 9: case 10:
                    return 5;
                default:
                    goto otherwise;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_11 = arguments - 1048;
                    switch ((s32)value_11) {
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
                    value_10 = arguments - 1055;
                    switch ((s32)value_10) {
                    case 17: case 18: case 19: case 20: case 23: case 24: case 25: case 92:
                        return 3;
                    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                    case 12: case 13: case 14: case 15: case 21: case 22: case 26: case 27: case 28: case 29: case 30:
                    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41:
                    case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52:
                    case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63:
                    case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74:
                    case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85:
                    case 86: case 87: case 88: case 89: case 90: case 91: case 93: case 94: case 95: case 96: case 97:
                    case 98: case 99: case 100:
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
                value_9 = arguments - 1;
                switch ((s32)value_9) {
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
                value_8 = arguments - 50;
                switch ((s32)value_8) {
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
                value_7 = arguments - 100;
                switch ((s32)value_7) {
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
                value_6 = arguments - 160;
                switch ((s32)value_6) {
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
                value_5 = arguments - 1000;
                switch ((s32)value_5) {
                case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                case 12: case 13: case 14: case 15: case 16: case 17: case 18: case 19:
                    return 1;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1036) {
                arguments = name_id;
                value_4 = arguments - 1020;
                switch ((s32)value_4) {
                case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11: case 12:
                case 13: case 14: case 15:
                    return 1;
                case 0:
                    break;
                default:
                    goto otherwise;
                }
            } else if (name_id < 1048) {
                arguments = name_id;
                value_3 = arguments - 1036;
                switch ((s32)value_3) {
                case 0: case 1: case 2: case 3: case 4: case 7: case 8: case 11:
                    return 3;
                case 5: case 6:
                    return 1;
                case 9: case 10:
                    return 5;
                default:
                    goto otherwise;
                }
            } else {
                arguments = name_id;
                if (name_id < 1055) {
                    value_2 = arguments - 1048;
                    switch ((s32)value_2) {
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
                    value = arguments - 1055;
                    switch ((s32)value) {
                    case 17: case 18: case 19: case 20: case 23: case 24: case 25: case 92:
                        return 3;
                    case 0: case 1: case 2: case 3: case 4: case 5: case 6: case 7: case 8: case 9: case 10: case 11:
                    case 12: case 13: case 14: case 15: case 21: case 22: case 26: case 27: case 28: case 29: case 30:
                    case 31: case 32: case 33: case 34: case 35: case 36: case 37: case 38: case 39: case 40: case 41:
                    case 42: case 43: case 44: case 45: case 46: case 47: case 48: case 49: case 50: case 51: case 52:
                    case 53: case 54: case 55: case 56: case 57: case 58: case 59: case 60: case 61: case 62: case 63:
                    case 64: case 65: case 66: case 67: case 68: case 69: case 70: case 71: case 72: case 73: case 74:
                    case 75: case 76: case 77: case 78: case 79: case 80: case 81: case 82: case 83: case 84: case 85:
                    case 86: case 87: case 88: case 89: case 90: case 91: case 93: case 94: case 95: case 96: case 97:
                    case 98: case 99: case 100:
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
    return 5;
otherwise:;
    arguments = print_to_text(text_buffer, stage_name_format_3, arguments);
    return 0;
    return 2;
    return 3;
    return 1;
    return 4;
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
    s32 fn_004bfa30(s32, s16, s16, s8, s32, s32);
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
        return here::fn_004bfa30((s32)competition, match->field_32, match->field_30, style, (s32)out, out_size);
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
    void fn_004b4850(s32, s32, u16, s32);
}

u32 format_competition_stage_title(s32 competition, s16 stage_id, s16 round_id, s8 style, s32 out, s32 out_size)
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
        if (((Competition *)competition)->id == regional_id && stage_id == 1107) {
            competition = (s32)&competitions_2[GERMAN_REGIONAL_DIVISION_NORTH];
            stage_id = 0;
        }
        if (competition != 0 && ((Competition *)competition)->id == regional_id && stage_id == 1110) {
            competition = (s32)&competitions_2[GERMAN_REGIONAL_DIVISION_SOUTH];
            stage_id = 0;
        }
    }
    if (style == 1) {
        if (competition != 0) {
            strcpy(word, ((Competition *)competition)->name);
            arguments = ((Competition *)competition)->name_gender;
        } else {
            word[0] = 0;
        }
        here::fn_004b4850((u32)stage_text, 100, stage_id, 0);
        stage_name_gender = get_stage_name_gender(stage_id, 0);
        here::fn_004b4850((u32)text, 100, round_id, 0);
        stage_name_gender_2 = get_stage_name_gender(round_id, 0);
    } else if (style == 2) {
        if (competition != 0) {
            strcpy(word, ((Competition *)competition)->short_name);
            arguments = ((Competition *)competition)->short_name_gender;
        } else {
            word[0] = 0;
        }
        here::fn_004b4850((u32)stage_text, 100, stage_id, 0);
        stage_name_gender = get_stage_name_gender(stage_id, 0);
        here::fn_004b4850((u32)text, 100, round_id, 0);
        stage_name_gender_2 = get_stage_name_gender(round_id, 0);
    } else if (style == 3) {
        if (competition != 0) {
            strcpy(word, ((Competition *)competition)->short_name);
            arguments = ((Competition *)competition)->short_name_gender;
        } else {
            word[0] = 0;
        }
        here::fn_004b4850((u32)stage_text, 100, stage_id, 1);
        stage_name_gender = get_stage_name_gender(stage_id, 1);
        here::fn_004b4850((u32)text, 100, round_id, 1);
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
                        *stage_write_pos = fn_009465fc(stage_char);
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
                        *write_pos = fn_009465fc(text_char);
                        count_2++;
                        s32 value_5 = count_2;
                        text_char = *(s8 *)((u32)text + value_5);
                        write_pos = (char *)((u32)text + value_5);
                    } while (text_char != 0);
                }
            }
        }
        if (stage_id != 0 && round_id != 0) {
            format_text((char *)out, g_009a7cc0, arguments, arguments, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, word, stage_text, text);
            return 1;
        }
        if (stage_id != 0) {
            format_text((char *)out, g_009a7c94, arguments, arguments, stage_name_gender, stage_name_gender, word, stage_text);
            return 1;
        }
        if (round_id != 0) {
            format_text((char *)out, g_009a7c68, arguments, arguments, stage_name_gender_2, stage_name_gender_2, word, text);
            return 1;
        }
        result_text = word;
    } else if (stage_id != 0) {
        if (round_id != 0) {
            format_text((char *)out, g_009a7c44, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, stage_text, text);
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
s8 get_stage_title_gender(s32 competition, s16 stage_id, s16 round_id, s8 style)
{
    if (round_id != 0) {
        return get_stage_name_gender(round_id, 0);
    }
    if (stage_id != 0) {
        return get_stage_name_gender(stage_id, 0);
    }
    if (style == 1) {
        if (competition != 0) {
            return ((Competition *)competition)->name_gender;
        }
    } else {
        if (competition != 0) {
            return ((Competition *)competition)->short_name_gender;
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
                format_text(out, g_009a7cfc, stage_name_gender, stage_name_gender, stage_name_gender_2, stage_name_gender_2, out_2, out_3);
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
    void fn_00945333(s32, s32, s32, s32) throw();
}

u32 collect_history_without_clubs(Club *club, Club *other_club, s32 out_list)
{
    u8 whole_frame[512];
    s32 count;
    s32 history_index;
    s32 history_list;
    s32 competition_history_count_2;
    WinnerHistoryEntry *competition_history_2;
    s32 record_offset;
    s32 value_4;
    s32 value_5;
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
        value_4 = 0;
        history_index = 0;
        competition_history_count_2 = 0;
        value_5 = 0;
        while (1) {
            if (competition_history_2->competition != competition_ptr) {
                club_4 = competition_history_2->winner;
                if (!(club_4 != club && (club_3 = competition_history_2->runner_up) != club && (club_2 = competition_history_2->third_place) != club && (other_club == 0 || club_4 != other_club && club_3 != other_club && club_2 != other_club))) {
                    if (count == value_5) {
                        value_5 += 10;
                        value_4 += 260;
                        history_list = fn_00945667(history_list, value_4);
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
    g_00ae0ff8 = club;
    g_00ae0ffc = other_club;
    here::fn_00945333(history_list, count, 26, (u32)compare_history_entries);
    *(s32 *)out_list = history_list;
    return count;
}

// fn_004c02f0 plays
s32 compare_history_entries(s32 first, s32 second)
{
    s8 value;
    s8 value_2;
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
    LeagueTableEntry4 *table_entries;
    Competition *competitions_2;
    s32 value_4;
    s32 value_5;
    Competition *competition_4;
    League *league_2;
    s32 second_competition_id;
    Club *club_8;
    LeagueTableEntry4 *table_entries_2;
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
                    value_5 = SPANISH_LOWER_DIVISION;
                    text = (char *)competition_objects;
                    competitions_2 = competitions;
                    value_4 = FRENCH_CFA;
                    if (second_competition_id == value_5 || second_competition_id == value_4 || second_competition_id == FRENCH_LOWER_DIVISION) {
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
                    if (competition_id == value_5 || competition_id == value_4 || competition_id == FRENCH_LOWER_DIVISION) {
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
                        club = g_00ae0ffc;
                        club_6 = (Club *)*(s32 *)(first + 10);
                        club_3 = g_00ae0ff8;
                        if (club_6 != club_3 && (club == 0 || club_6 != club)) {
                            club_5 = (Club *)*(s32 *)(first + 14);
                            if (club_5 != club_3 && (club == 0 || club_5 != club)) {
                                value_2 = 3;
                            } else {
                                value_2 = 2;
                            }
                        } else {
                            value_2 = 1;
                        }
                        club_4 = (Club *)*(s32 *)(second + 10);
                        if (club_4 != club_3 && (club == 0 || club_4 != club)) {
                            club_2 = (Club *)*(s32 *)(second + 14);
                            if (club_2 != club_3 && (club == 0 || club_2 != club)) {
                                value = 3;
                            } else {
                                value = 2;
                            }
                        } else {
                            value = 1;
                        }
                        if (value_2 == value) {
                            return *(s16 *)(first + 8) - *(s16 *)(second + 8);
                        }
                        if (value_2 < value) {
                            return -1;
                        }
                        return value_2 > value;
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
    void fn_00945333(s32, s32, s32, s32) throw();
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
    s32 value = 0;
    if (count > 0) {
        s32 record_slot = array;
        s32 count_2 = count;
        do {
            memcpy((s32 *)record_slot, (s32 *)list->next_item(), 79);
            record_slot += 79;
            count_2--;
        } while (count_2 != 0);
        value = 0;
    }
    here::fn_00945333(array, count, 79, (u32)compare_fixtures);
    list->clear_list();
    if (count > value) {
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
    s32 result = first->field_42 - second->field_42;
    if (result == 0) {
        s32 result_2 = first->field_32 - second->field_32;
        if (result_2 == 0) {
            s32 result_3 = first->round_number - second->round_number;
            if (result_3 == 0) {
                s32 result_4 = first->field_30 - second->field_30;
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
    for (s32 left_2 = 15; left_2 != 0; left_2--) {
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
    u8 whole_frame[512];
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
        s32 value_3 = 1;
        count_2 = (s32 *)strengths;
        while (1) {
            if (value_3 < count) {
                s32 value_4 = clubs_2 - strengths;
                count_3 = count_2 + 1;
                s32 count_6 = count - value_3;
                do {
                    s32 value_5 = *count_2;
                    s32 value_6 = *count_3;
                    if (value_5 < value_6) {
                        *count_2 = value_6;
                        *count_3 = value_5;
                        s32 value_7 = *(s32 *)((s32)count_2 + value_4);
                        *(s32 *)((s32)count_2 + value_4) = *(s32 *)((s32)count_3 + value_4);
                        *(s32 *)((s32)count_3 + value_4) = value_7;
                    }
                    count_3++;
                    count_6--;
                } while (count_6 != 0);
            }
            s32 value_8 = value_3 + 1;
            count_2++;
            if (value_3 >= count - 1) {
                break;
            }
            value_3 = value_8;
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
