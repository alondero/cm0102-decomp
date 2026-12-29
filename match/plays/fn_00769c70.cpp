#include "game.h"
struct T {
    Date fn_0054c8e0(s32);
    Date fn_0054cab0(s32);
    u16 collect_club_fixtures(s32, s32, s32, s32, s32, s32, s32, s32, s32);  // fn_005acbe0
    void add_team_award_player(s32, s32, float, s32);  // fn_008afa40
};
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };
struct Played { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}
void before() {}

void ArgentinaRules::pick_team_of_week(s32 competition_id, TeamAward *award)
{
    s32 value;
    s32 rating;
    s32 players_2;
    s32 player_total;
    s32 player_count_2;
    s16 positions;
    s32 record;
    Club *club;
    s32 winner_id;
    s8 formation;
    s32 division_id;
    Competition *division;
    char *competitions_2;
    s32 fixture;
    s8 side;
    s8 i;
    s32 record_offset;
    Person *person;
    MatchScreens *match_player;
    s32 side_offset;
    s32 byte_size;
    s32 capacity;
    s32 next_capacity;
    s32 next_count;
    s32 person_id;
    u16 fixture_day;
    s32 matches_seen;
    s32 fixture_id;
    s32 year;
    u16 year_2;
    Date *previous_date;
    Person *today_part;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    Date start_date = ((T *)&game_date)->fn_0054c8e0(100);
    today_part = g_00ae2c94;
    matches_seen = 0;
    Date end_date = *(Date *)&game_date;
    Date earlier_date;
    Date first_date;
    Date last_date;
    List fixtures;
    player_total = 0;
    players_2 = 0;
    {
    Played played;
    previous_date = (Date *)((s32)award + 29);
    if (date_earlier((u32)&start_date, (s32)previous_date) != 0) {
        ((ClubRecords2 *)&start_date)->copy_date(previous_date);
    }
    end_date.move_to_weekday(0, &end_date);
    player_count_2 = 0;
    capacity = 0;
    while (1) {
        year_2 = *(u16 *)&start_date.year;
        year = *(s32 *)&end_date.year;
        if (year_2 >= (u16)year && (year_2 > (u16)year || start_date.day < end_date.day == matches_seen)) {
            break;
        }
        ((ClubRecords2 *)&earlier_date)->copy_date(&((T *)&end_date)->fn_0054c8e0(3));
        if (((T *)fixture_manager)->collect_club_fixtures(*(s32 *)&earlier_date, *(s32 *)&earlier_date.year, *(s32 *)&end_date, *(s32 *)&end_date.year, -1, (u32)&fixtures, competition_id, -2, -1) > 1) {
            *(s32 *)((u8 *)&fixtures + 10) = *(s32 *)((u8 *)&fixtures + 2);
            fixture = ((LinkedList *)&fixtures)->next_item();
            if (fixture != 0) {
                do {
                    fixture_id = *(s32 *)(fixture + 8);
                    if (fixture_id == -1 || ((MatchStats *)match_stats)->read_match_record_2((Club *)fixture_id, (u32)&played) == 0) {
                        player_count_2 = 0;
                        player_total = 0;
                        goto L46_l;
                    }
                    if (matches_seen == 0) {
                        ((ClubRecords2 *)&first_date)->copy_date((Date *)(u32)&Date(*(s16 *)(fixture + 42), *(s16 *)(fixture + 40)));
                        ((ClubRecords2 *)&last_date)->copy_date(&first_date);
                    }
                    fixture_day = *(u16 *)(fixture + 42);
                    if (fixture_day != last_date.day) {
                        ((ClubRecords2 *)&last_date)->copy_date((Date *)(u32)&Date(fixture_day, *(s16 *)(fixture + 40)));
                    }
                    for (side = 0; side < 2; side++) {
                        side_offset = side * 1573;
                        i = 0;
                        value = side_offset;
                        match_player = (MatchScreens *)((u32)&played + 400 + side_offset);
                        record_offset = player_count_2 * 11;
                        byte_size = capacity * 11;
                        next_count = player_count_2;
                        next_capacity = capacity;
                        while (1) {
                            if (i > 10 && match_player->minute_came_on == -1) {
                                value_2 = capacity;
                                capacity = next_capacity;
                                next_capacity = value_2;
                            } else {
                                person_id = *(s32 *)match_player;
                                if (person_id != -1) {
                                    if (match_player->club_id != -1) {
                                        if (person_id <= person_count) {
                                            if (next_count == capacity) {
                                                next_capacity = capacity + 200;
                                                byte_size += 2200;
                                                if (players_2 != 0) {
                                                    players_2 = fn_00945667(players_2, byte_size);
                                                } else {
                                                    players_2 = allocate(byte_size);
                                                }
                                                if (players_2 == 0) {
                                                    REPORT_ERROR(nation_awards_source, 1960);
                                                    goto L62_l;
                                                }
                                            }
                                            *(s32 *)(record_offset + players_2) = *(s32 *)match_player;
                                            if (side == 0) {
                                                *(s32 *)(record_offset + players_2 + 4) = *(s32 *)(fixture + 28);
                                            } else {
                                                *(s32 *)(record_offset + players_2 + 4) = *(s32 *)(fixture + 32);
                                            }
                                            *(s8 *)(record_offset + players_2 + 8) = *(s8 *)&match_player->match_rating;
                                            if (i < 11) {
                                                *(s16 *)(record_offset + players_2 + 9) = *(s16 *)((u32)&played + 340 + value + i * 2);
                                            } else {
                                                person = (Person *)(*(s32 *)g_00ae23bc + *(s32 *)match_player * 110);
                                                if (person->player != 0) {
                                                    *(s16 *)(record_offset + players_2 + 9) = get_position_flags(person);
                                                } else {
                                                    *(s16 *)(record_offset + players_2 + 9) = 0;
                                                }
                                            }
                                            player_count_2++;
                                            record_offset += 11;
                                            next_count = player_count_2;
                                            capacity = next_capacity;
                                        } else {
                                            value_5 = capacity;
                                            capacity = next_capacity;
                                            next_capacity = value_5;
                                        }
                                    } else {
                                        value_4 = capacity;
                                        capacity = next_capacity;
                                        next_capacity = value_4;
                                    }
                                } else {
                                    value_3 = capacity;
                                    capacity = next_capacity;
                                    next_capacity = value_3;
                                }
                            }
                            i++;
                            match_player = (MatchScreens *)((s32)match_player + 73);
                            next_capacity = capacity;
                            if (i >= 20) {
                                break;
                            }
                            capacity = next_capacity;
                        }
                    }
                    matches_seen++;
                    fixture = ((LinkedList *)&fixtures)->next_item();
                } while (fixture != 0);
                player_total = player_count_2;
            }
            if (player_total > 20) {
                break;
            }
        L46_l:;
            ;
        }
        ((LinkedList *)&fixtures)->clear_list();
        ((ClubRecords2 *)&end_date)->copy_date(&((T *)&end_date)->fn_0054cab0(1));
        matches_seen = 0;
    }
    if (player_total == 0) {
        goto L65_l;
    }
    here::fn_00945333(players_2, player_total, 11, (u32)compare_rating_bytes);
    award->clear_entries();
    competitions_2 = (char *)(g_00adadfc);
    formation = 3;
    formation = 3;
    if (competitions_2 != 0) {
        division = award->division;
        if (division != 0) {
            division_id = *(s32 *)division;
            if (((s32 *)competitions_2)[division_id] != 0) {
                formation = *(s8 *)(((s32 *)competitions_2)[division_id] + 73);
            }
        }
    }
    award->substitute_count = formation;
    if (player_total > 0) {
        record = players_2 + 8;
        do {
            positions = *(s16 *)(record + 1);
            club = (Club *)*(s32 *)(record - 4);
            winner_id = *(s32 *)(record - 8);
            rating = *(u8 *)record;
            ((T *)award)->add_team_award_player(*(s32 *)g_00ae23bc + winner_id * 110, (s32)club, (double)rating, positions);
            record += 11;
            player_total--;
        } while (player_total != 0);
    }
    award->copy_three_dates((u16 *)&first_date, (u16 *)&last_date, (u16 *)&end_date);
    if (players_2 != 0) {
        free_memory(players_2);
    }
L62_l:;
    ;
    }
L65_l:;
    ;
}
