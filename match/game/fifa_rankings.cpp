// fifa_rankings.cpp: functions in the order of the game. How to read and compile it: match/files.py
#include "game.h"

// fn_0058cea0 exact
struct A1 {
    u32 prev;
    u32 handler;
    u32 state;
};
#pragma pack(push, 1)
struct FifaRankingsObject { u8 gap_0[0x5]; Date m_5; FifaRankingsObject(u32); };  // fn_0058cea0
#pragma pack(pop)

FifaRankingsObject::FifaRankingsObject(u32 argument)
{
    FifaRankings *self = (FifaRankings *)this;
    u32 result = ((DbFiles *)&game_start_date)->month_index();
    self->update_month = (u8)result;
    ((ClubRecords2 *)(self + 1))->copy_date(&game_start_date);
    if (!argument || !self->load_fifa_rankings((char *)argument)) {
        self->init_fifa_rankings();
    }
}

// fn_0058cf20 exact
void FifaRankings::destroy_fifa_rankings()
{
    if (this->nation_rankings != 0) {
        s32 index = 0;
        if (nation_count > 0) {
            do {
                s32 results_block = this->nation_rankings[index].results;
                if (results_block != 0) {
                    free_memory(results_block);
                }
                index++;
            } while (index < nation_count);
        }
        free_memory((s32)this->nation_rankings);
    }
}

// fn_0058cf70 plays
struct T {
    s32 is_major_international_tournament(s32);  // fn_0076d940
};
#pragma optimize("p", on)

void FifaRankings::add_match_ranking_points(MatchFixture *match)
{
    char unused[512];
    s8 away_goals;
    Continent *home_continent;
    Nation *nation;
    Club *home;
    double match_weight;
    Club *away;
    s8 home_goals;
    Nation *home_side_nation;
    CityLocation *stadium_city;
    Block150 *match_stadium;
    Competition *checked_competition;
    s32 tier_gap_code;
    Competition *continental_competition;
    Competition *match_competition;
    Continent *away_continent;
    Nation *away_nation;
    double weight_factor = 1.0;
    home = match->home_club;
    away = match->away_club;
    nation = home->nation;
    double away_base_points = 0.0;
    if (nation != 0) {
        home_continent = nation->continent;
        if (home_continent != 0) {
            away_nation = away->nation;
            if (away_nation != 0) {
                away_continent = away_nation->continent;
                if (away_continent != 0 && match->competition != 0) {
                    if (home_continent == away_continent) {
                        weight_factor = home_continent->ranking_coefficient;
                    }
                    s8 ranking_tier = get_ranking_tier(nation);
                    s8 ranking_tier_2 = get_ranking_tier(away->nation);
                    if (ranking_tier - 1 > ranking_tier_2) {
                        tier_gap_code = 2;
                    } else if (ranking_tier_2 - 1 > ranking_tier) {
                        tier_gap_code = 254;
                    } else if (ranking_tier_2 < ranking_tier) {
                        tier_gap_code = 1;
                    } else {
                        tier_gap_code = (u8)(ranking_tier_2 <= ranking_tier ? 0 : -1);
                    }
                    s8 override_home_goals = match->home_extra_time_goals;
                    if (override_home_goals == -1) {
                        home_goals = match->home_goals;
                    } else {
                        home_goals = override_home_goals;
                    }
                    if (override_home_goals == -1) {
                        away_goals = match->away_goals;
                    } else {
                        away_goals = match->away_extra_time_goals;
                    }
                    match_competition = match->competition;
                    if (match_competition->id == FIFA_WORLD_CUP) {
                        match_weight = 1.5;
                    } else {
                        if (get_competition_detail_level(match_competition, 0) == 0) {
                            match_weight = 1.25;
                        } else {
                            continental_competition = match->competition;
                            if (continental_competition->continent != 0 && ((T *)competition_manager)->is_major_international_tournament((s32)continental_competition) != 0) {
                                s32 competition_id = match->competition->id;
                                match_weight = 1.25;
                                if (competition_id != FIFA_WORLD_CUP) {
                                    match_weight = 1.25;
                                    if (competition_id != EUROPEAN_FOOTBALL_CHAMPIONSHIP) {
                                        match_weight = 1.1;
                                    }
                                }
                            } else if (get_competition_detail_level(match->competition, 0) != 1) {
                                checked_competition = match->competition;
                                if (checked_competition->continent != 0 || ((T *)competition_manager)->is_major_international_tournament((s32)checked_competition) == 0) {
                                    if (friendly_manager->is_any_friendly_competition(match->competition) == 0) {
                                        REPORT_ERROR(fifa_rankings_source, 222);
                                        return;
                                    }
                                    match_weight = 1.0;
                                } else {
                                    match_weight = 1.1;
                                }
                            } else {
                                match_weight = 1.1;
                            }
                        }
                    }
                    u32 tier_gap_case = (s8)tier_gap_code + 2;
                    double home_base_points = 0.0;
                    switch ((s32)tier_gap_case) {
                    case 4:
                        if (home_goals > away_goals) {
                            away_base_points = 1.0;
                            home_base_points = 1.0;
                            break;
                        }
                        if (home_goals != away_goals) {
                            away_base_points = 3.0;
                            home_base_points = -1.0;
                            break;
                        } else {
                            away_base_points = 2.0;
                            home_base_points = 0.0;
                        }
                        break;
                    case 3:
                        if (home_goals > away_goals) {
                            away_base_points = 0.10000000149011612;
                            home_base_points = 1.899999976158142;
                            break;
                        }
                        if (home_goals == away_goals) {
                            away_base_points = 1.100000023841858;
                            home_base_points = 0.8999999761581421;
                            break;
                        }
                        away_base_points = 2.0999999046325684;
                        home_base_points = -0.10000000149011612;
                        break;
                    case 2:
                        if (home_goals <= away_goals) {
                            if (home_goals == away_goals) {
                                away_base_points = 1.0;
                                home_base_points = 1.0;
                                break;
                            } else {
                                away_base_points = 2.0;
                                home_base_points = 0.0;
                            }
                        } else {
                            home_base_points = 2.0;
                        }
                        break;
                    case 0:
                        if (home_goals < away_goals) {
                            away_base_points = 1.0;
                            home_base_points = 1.0;
                            break;
                        }
                        if (home_goals != away_goals) {
                            away_base_points = -1.0;
                            home_base_points = 3.0;
                            break;
                        }
                        home_base_points = 2.0;
                        break;
                    case 1:
                        if (home_goals < away_goals) {
                            away_base_points = 1.899999976158142;
                            home_base_points = 0.10000000149011612;
                            break;
                        }
                        if (home_goals == away_goals) {
                            away_base_points = 0.8999999761581421;
                            home_base_points = 1.100000023841858;
                            break;
                        }
                        away_base_points = -0.10000000149011612;
                        home_base_points = 2.0999999046325684;
                        break;
                    default:
                        break;
                    }
                    if (home_goals > 5) {
                        home_goals = 5;
                    }
                    if (away_goals > 5) {
                        away_goals = 5;
                    }
                    match_stadium = (Block150 *)match->stadium;
                    float home_factor = (home_base_points * ((double)home_goals * 0.2)) * 0.3 + home_base_points;
                    float away_points_factor = (away_base_points * ((double)away_goals * 0.2)) * 0.3 + away_base_points;
                    if (match_stadium != 0) {
                        stadium_city = match_stadium->field_38;
                        if (stadium_city != 0 && stadium_city->field_1f == home->nation) {
                            away_points_factor += 0.30000001192092896;
                        }
                    }
                    double combined_weight = match_weight * weight_factor;
                    float combined_weight_single = combined_weight;
                    double home_points = combined_weight * home_factor;
                    float away_points = (double)combined_weight_single * away_points_factor;
                    if (home_points < 0.0) {
                        home_points = 0.0;
                    }
                    if (away_points < 0.0) {
                        away_points = 0.0;
                    }
                    home_side_nation = home->nation;
                    s16 home_reputation = home_side_nation->reputation;
                    if (home_reputation < 3500 && home_points > 3.0) {
                        home_points = 3.0;
                    }
                    s16 away_reputation = away->nation->reputation;
                    if (away_reputation < 3500) {
                        if (away_points > 3.0) {
                            away_points = 3.0;
                        }
                        if (away_reputation < 3500 && home_points <= 2.5) {
                            home_points = 2.5;
                        }
                    }
                    if (home_reputation < 3500) {
                        if (away_points <= 2.5) {
                            away_points = 2.5;
                        }
                    }
                    this->add_ranking_result(home_side_nation, (s16)(s32)(home_points * 1000.0), match);
                    this->add_ranking_result(away->nation, (s16)(s32)(away_points * 1000.0), match);
                }
            }
        }
    }
}

// fn_0058d460 plays
struct T {
    void copy_date(s32, s32);  // fn_00417c10
};
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

void FifaRankings::update_rankings_for_date(Date *date)
{
    s32 values[2];
    char *ranking_base;
    s32 date_ptr = (s32)date;
    if (((DbFiles *)date_ptr)->day_of_month() == 18) {
        u8 current_month = ((DbFiles *)date_ptr)->month_index();
        ((T *)(this + 1))->copy_date((u32)values, date_ptr);
        for (s32 nation = 0; nation < nation_count; nation++) {
            s8 last_result_index = *(s8 *)((s32)this->nation_rankings + nation * 44 + 10) - 1;
            if (last_result_index >= 0) {
                s32 result_index = last_result_index;
                s32 result_offset = result_index * 5;
                s32 results_left = result_index + 1;
                do {
                    ranking_base = (char *)this->nation_rankings;
                    s32 results_address = ((NationRankingHistory *)ranking_base)[nation].results;
                    s32 ranking_history = (s32)&((NationRankingHistory *)ranking_base)[nation];
                    s32 result_entry = result_offset + results_address;
                    values[0] = *(u16 *)(result_entry + 3) + 1;
                    s32 current_year = *(u16 *)(date_ptr + 2);
                    s32 expiry_year = values[0];
                    if (expiry_year < current_year || expiry_year == current_year && *(u8 *)(result_entry + 2) < current_month) {
                        s32 last_result_entry = *(s16 *)(ranking_history + 10) * 5 + results_address - 5;
                        *(s32 *)result_entry = *(s32 *)last_result_entry;
                        *(s8 *)(result_entry + 4) = *(s8 *)(last_result_entry + 4);
                        this->nation_rankings[nation].result_count -= 1;
                    }
                    date_ptr = (s32)date;
                    result_offset -= 5;
                    results_left--;
                } while (results_left != 0);
            }
            here::sort_array(this->nation_rankings[nation].results, this->nation_rankings[nation].result_count, 5, (u32)compare_results_by_points);
        }
        s32 nation_total = nation_count;
        if (current_month == (u8)this->update_month && ((Date *)date_ptr)->year != game_start_year) {
            s32 nation_index = 0;
            if (nation_total > 0) {
                s32 nation_offset = 0;
                do {
                    s32 word_offset = nation_offset + 40;
                    s32 words_left = 5;
                    do {
                        word_offset -= 4;
                        words_left--;
                        *(s32 *)(word_offset + (s32)this->nation_rankings + 4) = *(s32 *)(word_offset + (s32)this->nation_rankings);
                    } while (words_left != 0);
                    nation_index++;
                    *(s32 *)(nation_offset + (s32)this->nation_rankings + 20) = 0;
                    nation_offset += 44;
                } while (nation_index < nation_count);
            }
        }
        recalculate_ranking_ratings();
        s32 ranked_nations = get_ranked_nations((u32)&date);
        s32 position = 0;
        if ((s32)date > 0) {
            s32 ranked_entry_address = ranked_nations;
            do {
                s32 next_entry_address = ranked_entry_address + 4;
                *(s16 *)(*(s32 *)ranked_entry_address + 18) = *(s16 *)(*(s32 *)ranked_entry_address + 16);
                *(s16 *)(*(s32 *)ranked_entry_address + 16) = position++ + 1;
                ranked_entry_address = next_entry_address;
            } while (position < (s32)date);
        }
        free_memory(ranked_nations);
    }
}

// fn_0058d610 plays
namespace here {
    void sort_array(s32, s32, s32, s32) throw();  // fn_00945333
}

u32 FifaRankings::get_ranked_nations(s32 count_out)
{
    char unused[512];
    s32 *count;
    Nation *continent;
    Nation *nation;
    s32 count_2 = 0;
    s32 list = allocate(nation_count * 4);
    if (list == 0) {
        REPORT_ERROR(fifa_rankings_source, 483);
        return 0;
    }
    nation = nations;
    s32 count_3 = 0;
    if (nation_count > 0) {
        continent = (Nation *)&nation->continent;
        count = (s32 *)list;
        do {
            if (continent->id != 0) {
                count_2++;
                *count = (s32)&this->nation_rankings[count_3];
                count++;
            }
            count_3++;
            continent++;
        } while (count_3 < nation_count);
    }
    here::sort_array(list, count_2, 4, (u32)compare_nations_by_rating);
    *(s32 *)count_out = count_2;
    return list;
}

// fn_0058d710 exact
u16 FifaRankings::count_results_in_period(s32 *index_ptr, s8 from_month, u32 from_year, s8 to_month, u32 to_year)
{
    u32 *self = (u32 *)this;
    u16 count = 0;
    s32 lower = (s32)((u32)(s32)from_month + (from_year & 0xffffu) * 12u);
    s32 upper = (s32)((u32)(s32)to_month + (to_year & 0xffffu) * 12u);
    u32 index = (u32)*index_ptr;
    u32 rec = *self + index * 0x2cu;
    s16 row = (s16)(*(u16 *)(rec + 10) - 1);
    if (row >= 0) {
        u32 table = *(u32 *)(rec + 4);
        while (row >= 0) {
            u32 word = (u32)*(u16 *)(table + (u32)(s32)row * 5u + 3);
            u32 byte = (u32)*(u8 *)(table + (u32)(s32)row * 5u + 2);
            u32 key = byte + word * 12u;
            if ((s32)key < lower) {
                break;
            }
            if ((s32)key <= upper) {
                count = (u16)(count + 1);
            }
            row = (s16)(row - 1);
        }
    }
    return count;
}

// fn_0058d7a0 exact
u32 FifaRankings::load_fifa_rankings(char *save_name)
{
    FifaRankings *self = this;
    char unused[256];
    char unused_2[256];
    char *allocate_2;
    ZipArchive *file = (ZipArchive *)open_zip_entry(save_name, load_fifa_rankings_text_1, 0, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fifa_rankings_source, 570);
        return 0;
    }
    allocate_2 = (char *)allocate(nation_count * 44);
    self->nation_rankings = (NationRankingHistory *)allocate_2;
    if (allocate_2 == 0) {
        REPORT_ERROR(fifa_rankings_source, 578);
        return 0;
    }
    if (read_buffered(allocate_2, 44, nation_count, file) != nation_count) {
        REPORT_ERROR(fifa_rankings_source, 585);
        return 0;
    }
    for (s32 index = 0; index < nation_count; index++) {
        if (read_buffered((char *)&self->nation_rankings[index].result_capacity, 2, 1, file) != 1) {
            REPORT_ERROR(fifa_rankings_source, 595);
            return 0;
        }
        self->nation_rankings[index].result_count = self->nation_rankings[index].result_capacity;
        if (self->nation_rankings[index].result_capacity != 0) {
            self->nation_rankings[index].results = allocate(self->nation_rankings[index].result_capacity * 5);
            if (self->nation_rankings[index].results == 0) {
                REPORT_ERROR(fifa_rankings_source, 609);
                return 0;
            }
            if (read_buffered((char *)self->nation_rankings[index].results, 5, self->nation_rankings[index].result_capacity, file) != self->nation_rankings[index].result_capacity) {
                REPORT_ERROR(fifa_rankings_source, 616);
                return 0;
            }
        } else {
            self->nation_rankings[index].results = 0;
        }
    }
    if (read_buffered((char *)&self->update_month, 1, 1, file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 630);
        return 0;
    }
    if (read_buffered((char *)(self + 1), 8, 1, file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 637);
        return 0;
    }
    close_buffered_file((u32)&file);
    return 1;
}

// fn_0058dae0 exact
void FifaRankings::save_fifa_rankings(char *save_name)
{
    char unused[256];
    char unused_2[256];
    BufferedFile *file = (BufferedFile *)open_zip_entry(save_name, load_fifa_rankings_text_1, 1, 22, 4);
    if (file == 0) {
        REPORT_ERROR(fifa_rankings_source, 665);
        return;
    }
    if (write_buffered((char *)this->nation_rankings, 44, nation_count, file) != nation_count) {
        REPORT_ERROR(fifa_rankings_source, 672);
        return;
    }
    for (s32 index = 0; index < nation_count; index++) {
        if (write_buffered((char *)&this->nation_rankings[index].result_count, 2, 1, file) != 1) {
            REPORT_ERROR(fifa_rankings_source, 682);
            return;
        }
        if (write_buffered((char *)this->nation_rankings[index].results, 5, this->nation_rankings[index].result_count, file) != this->nation_rankings[index].result_count) {
            REPORT_ERROR(fifa_rankings_source, 689);
            return;
        }
    }
    if (write_buffered((char *)&this->update_month, 1, 1, file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 697);
        return;
    }
    if (write_buffered((char *)(this + 1), 8, 1, file) != 1) {
        REPORT_ERROR(fifa_rankings_source, 704);
        return;
    }
    close_buffered_file((u32)&file);
}

// fn_0058dd50 plays
#pragma optimize("p", on)
#pragma pack(1)

void FifaRankings::init_fifa_rankings()
{
    struct Frame {
        u8 unused[4];
        s32 ranking_counter;
        u8 unused_2[512];
    } frame;
    FifaRankings *self = this;
    s32 nation_count_2;
    char *result;
    result = (char *)allocate_zeroed(nation_count, 44);
    s32 nation_rank_offset = 0;
    self->nation_rankings = (NationRankingHistory *)result;
    if (result == 0) {
        REPORT_ERROR(fifa_rankings_source, 730);
        return;
    }
    s32 index = 0;
    if (nation_count > 0) {
        frame.ranking_counter = 0;
        do {
            s32 nation_offset = frame.ranking_counter;
            *(s32 *)(nation_rank_offset + (s32)self->nation_rankings) = index;
            double points = *(double *)(nation_offset + (s32)nations + 168) * 0.028571428571428574;
            s32 rank_offset = nation_rank_offset + 20;
            s32 count = 6;
            do {
                rank_offset += 4;
                count--;
                *(s32 *)(rank_offset + (s32)self->nation_rankings - 4) = (s32)(points * 1000.0);
            } while (count != 0);
            index++;
            *(float *)(nation_rank_offset + (s32)self->nation_rankings + 12) = points;
            nation_count_2 = nation_count;
            nation_rank_offset += 44;
            frame.ranking_counter += 290;
        } while (index < nation_count_2);
    }
    s32 ranked_nations = self->get_ranked_nations((u32)&frame.ranking_counter);
    s32 count_2 = 0;
    if (frame.ranking_counter > 0) {
        s32 nation_entry = ranked_nations;
        do {
            s32 next_nation_entry = nation_entry + 4;
            *(s16 *)(*(s32 *)nation_entry + 18) = *(s16 *)(*(s32 *)nation_entry + 16);
            *(s16 *)(*(s32 *)nation_entry + 16) = count_2++ + 1;
            nation_entry = next_nation_entry;
        } while (count_2 < frame.ranking_counter);
    }
    free_memory(ranked_nations);
}

// fn_0058dea0 exact
void FifaRankings::add_ranking_result(Nation *nation, s16 points, MatchFixture *match)
{
    s32 allocate_2;
    if (this->nation_rankings[nation->id].result_count == this->nation_rankings[nation->id].result_capacity) {
        this->nation_rankings[nation->id].result_capacity = this->nation_rankings[nation->id].result_capacity + 5;
        if (this->nation_rankings[nation->id].results != 0) {
            allocate_2 = resize_memory_block(this->nation_rankings[nation->id].results, this->nation_rankings[nation->id].result_capacity * 5);
        } else {
            allocate_2 = allocate(this->nation_rankings[nation->id].result_capacity * 5);
        }
        this->nation_rankings[nation->id].results = allocate_2;
    }
    s16 result_index = this->nation_rankings[nation->id].result_count;
    this->nation_rankings[nation->id].result_count = result_index + 1;
    *(s16 *)(this->nation_rankings[nation->id].results + result_index * 5) = points;
    *(s8 *)(this->nation_rankings[nation->id].results + result_index * 5 + 2) = ((DbFiles *)(u32)&Date(match->match_day, match->match_year))->month_index();
    *(s16 *)(this->nation_rankings[nation->id].results + result_index * 5 + 3) = match->match_year;
}

// fn_0058dfc0 plays
struct Words2 {
    u32 at[2];
};
#pragma optimize("p", on)
#pragma pack(1)
struct T {
    s32 subtract_days_from_date(s32, s32);  // fn_0054c8e0
};

void FifaRankings::recalculate_ranking_ratings()
{
    struct Frame {
        char text[8];
        char text_2[8];
    } frame;
    Discipline *discipline;
    char *rankings_base;
    s32 recent_sum;
    s32 *pointer;
    char *text_4;
    s8 count;
    s32 total;
    s32 rank_offset = 0;
    for (s32 index = 0; index < nation_count; index++) {
        text_4 = (char *)this->nation_rankings;
        s16 count_2 = ((NationRankingHistory *)(rank_offset + (s32)text_4))->result_count;
        pointer = (s32 *)(rank_offset + (s32)text_4);
        if (count_2 > 0) {
            count = 0;
            recent_sum = 0;
            do {
                if (count >= 8) {
                    break;
                }
                recent_sum += *(s16 *)(count * 5 + pointer[1]);
                count++;
            } while (count < count_2);
        } else {
            recent_sum = 0;
            count = 0;
        }
        if (count < count_2) {
            total = recent_sum;
            do {
                total += *(s16 *)(count * 5 + pointer[1]);
                count++;
            } while (count < count_2);
        } else {
            total = recent_sum;
        }
        if (count_2 > 8) {
            pointer[5] = (total * 8 / count_2 + recent_sum) / 2;
        } else {
            pointer[5] = recent_sum;
        }
        *(Words2 *)(s32)frame.text = *(Words2 *)&game_start_date;
        if (date_later((u32)frame.text, ((T *)&game_date)->subtract_days_from_date((u32)frame.text_2, 365)) != 0) {
            rankings_base = (char *)this->nation_rankings;
            discipline = (Discipline *)(rank_offset + (s32)rankings_base);
            if (((NationRankingHistory *)(rank_offset + (s32)rankings_base))->result_count < 9) {
                s16 ban_count = discipline->ban_count;
                if (ban_count != 0) {
                    discipline->person_records = (char *)(((s32)discipline->served_ban_file + recent_sum) / (ban_count + 8) * 8);
                } else {
                    discipline->person_records = (char *)discipline->served_ban_file;
                }
            }
        }
        s32 nation_rank_offset = rank_offset + 44;
        *(float *)((s32)this->nation_rankings + rank_offset + 12) = (double)(*(s32 *)((s32)this->nation_rankings + rank_offset + 40) / 6 + *(s32 *)((s32)this->nation_rankings + rank_offset + 24) * 5 / 6 + *(s32 *)((s32)this->nation_rankings + rank_offset + 28) * 4 / 6 + *(s32 *)((s32)this->nation_rankings + rank_offset + 32) * 3 / 6 + *(s32 *)((s32)this->nation_rankings + rank_offset + 36) * 2 / 6 + *(s32 *)((s32)this->nation_rankings + rank_offset + 20)) * 0.001;
        rank_offset = nation_rank_offset;
    }
}
