#include "game.h"
#pragma pack(1)
namespace here {
    void fn_004afbd0(s32, s32, s32);
}

Club *League::pick_continent_club(s32 continent, s32 nation, char *chosen, s16 chosen_count, s32 comp_id)
{
    struct Frame {
        u8 unused[512];
        s32 values[2000];
    } frame;
    s32 result;
    Club *latest_placed_club;
    Club *winner;
    s32 count;
    s32 value;
    s32 count_2;
    s16 count_3;
    Club *club;
    Club **club_2;
    s16 value_2;
    s32 value_3;
    s16 i;
    Competition *competition;
    s16 count_4;
    s32 value_4;
    s32 count_5;
    s16 j;
    s16 k;
    s32 value_5;
    s32 value_6;
    s32 count_6;
    Club *clubs_2;
    s32 reputation;
    Nation *nation_2;
    s32 *nation_season_table_2;
    s32 value_7;
    s32 result_2;
    s32 count_7;
    s32 value_8;
    s32 found;
    s16 count_8;
    Club *club_3;
    Club **club_4;
    s32 value_9;
    s32 club_total;
    s32 n;
    Club *club_5;
    s32 min_reputation;
    Continent *continent_of_club;
    Nation *club_nation;
    s16 k_2;
    Competition *comp;
    Competition *comp_table;
    s32 default_comp;
    s32 i_2;
    s16 j_2;
    s32 *entry;
    s32 entry_comp;
    comp = 0;
    if (continent != -1) {
        i_2 = 0;
        entry = (s32 *)nation_slot_continents;
        while ((s32)entry < (s32)(u32)g_00b6473c) {
            entry_comp = *entry;
            comp_table = competitions;
            if (entry_comp != 0 && *(s32 *)entry_comp == continent && entry[-1] == 0) {
                comp = (Competition *)*(s32 *)((u32)nation_slot_competitions + i_2 * 72);
                if (comp == 0) {
                    break;
                }
                goto L15_l;
            }
            entry += 18;
            i_2++;
        }
        if (continent == ASIA) {
            default_comp = ASIAN_SUPER_CUP;
        } else if (continent == OCEANIA) {
            default_comp = OCEANIA_CLUB_CHAMPIONSHIP;
        } else if (continent == NORTH_AMERICA) {
            default_comp = CONCACAF_CHAMPIONS_CUP;
        } else {
            goto L15_l;
        }
        comp = &comp_table[default_comp];
    L15_l:;
        ;
        if (comp_id != -1) {
            comp = &comp_table[comp_id];
        }
        if (comp != 0 && (is_continent_selected(&continents[continent]) != 0 || this->year == 2001)) {
            winner = get_latest_placed_club(comp, 0);
            if (winner != 0) {
                for (j_2 = 0; j_2 < chosen_count; j_2++) {
                    if (((s32 *)chosen)[j_2] == (s32)winner) {
                        winner = get_latest_placed_club(comp, 1);
                        break;
                    }
                }
                k_2 = 0;
                if (chosen_count > 0) {
                    while (1) {
                        if (((s32 *)chosen)[k_2] != (s32)winner) {
                            k_2++;
                            if (k_2 >= chosen_count) {
                                return winner;
                            }
                        } else {
                            break;
                        }
                    }
                } else {
                    return winner;
                }
            }
        }
        found = 0;
        min_reputation = 0x1388;
        while ((s16)found < 6) {
            if ((s16)min_reputation <= -2000) {
                break;
            }
            club_5 = clubs;
            club_total = club_count - nation_count * 2;
            n = 0;
            if (club_total > 0) {
                found = 0;
                do {
                    club_nation = club_5->nation;
                    if (club_nation != 0) {
                        continent_of_club = club_nation->continent;
                        if (continent_of_club != 0) {
                            if (*(s32 *)continent_of_club == continent && club_5->reputation >= (s16)min_reputation) {
                                frame.values[(s16)found++] = (s32)club_5;
                                if ((s16)found >= 2000) {
                                    break;
                                }
                            }
                        }
                    }
                    n++;
                    club_5++;
                } while (n < club_total);
            } else {
                found = 0;
            }
            min_reputation -= 1500;
        }
        value_9 = 4;
        if ((s16)found <= 4) {
            value_9 = (s16)found;
        }
        here::fn_004afbd0((u32)frame.values, found, value_9);
        value_8 = (s16)found;
        count_7 = 0;
        if (value_8 > 0) {
            club_4 = (Club **)frame.values;
            while (1) {
                count_8 = 0;
                if (chosen_count > 0) {
                    club_3 = *club_4;
                    while (1) {
                        if (((s32 *)chosen)[count_8] != (s32)club_3) {
                            count_8++;
                            if (count_8 >= chosen_count) {
                                goto L54_l;
                            }
                        } else {
                            break;
                        }
                    }
                    count_7++;
                    club_4++;
                    if (count_7 >= value_8) {
                        break;
                    }
                } else {
                    goto L54_l;
                }
            }
            goto L55_l;
        L54_l:;
            ;
            return (Club *)frame.values[count_7];
        }
    L55_l:;
        ;
        REPORT_ERROR(world_club_champ_source, 1276);
        result_2 = random_below(club_count - nation_count * 2);
        return &clubs[result_2];
    }
    count_5 = 0;
    nation_season_table_2 = (s32 *)nation_season_table;
    while ((s32)nation_season_table_2 < (s32)(u32)&active_nation_count) {
        value_7 = *nation_season_table_2;
        if (value_7 != 0 && *(s32 *)value_7 == nation) {
            value_4 = count_5 * 72;
            count_4 = 0;
            if (*(s32 *)((u32)nation_competition_counts + value_4) > 0) {
                value_5 = 0;
                do {
                    if (has_club_league_table(*(s32 *)*(s32 *)(((s32 *)*(s32 *)((u32)nation_competition_lists + value_4))[value_5] + 4)) != 0) {
                        competition = (Competition *)*(s32 *)(((s32 *)*(s32 *)((u32)nation_competition_lists + value_4))[count_4] + 4);
                        if (competition != 0 && (competition->nation->league_selected != 0 || this->year == 2001)) {
                            latest_placed_club = get_latest_placed_club(competition, 0);
                            for (k = 0; k < chosen_count; k++) {
                                if (((s32 *)chosen)[k] == (s32)latest_placed_club) {
                                    latest_placed_club = get_latest_placed_club(competition, 1);
                                    break;
                                }
                            }
                            for (j = 0; j < chosen_count; j++) {
                                if (((s32 *)chosen)[j] == (s32)latest_placed_club) {
                                    latest_placed_club = get_latest_placed_club(competition, 2);
                                    break;
                                }
                            }
                            for (i = 0; i < chosen_count; i++) {
                                if (((s32 *)chosen)[i] == (s32)latest_placed_club) {
                                    goto L60_l;
                                }
                            }
                            return latest_placed_club;
                        }
                        goto L60_l;
                    }
                    count_4++;
                    value_5 = count_4;
                } while (value_5 < *(s32 *)((u32)nation_competition_counts + value_4));
                break;
            }
            break;
        }
        nation_season_table_2 += 18;
        count_5++;
    }
L60_l:;
    ;
    value_6 = club_count - nation_count * 2;
    reputation = 0x1388;
    value_2 = chosen_count;
    do {
        clubs_2 = clubs;
        count_6 = 0;
        if (value_6 > 0) {
            count_2 = 0;
            do {
                nation_2 = clubs_2->nation;
                if (nation_2 != 0) {
                    if (*(s32 *)nation_2 == nation && clubs_2->reputation >= (s16)reputation) {
                        frame.values[(s16)count_2++] = (s32)clubs_2;
                        if ((s16)count_2 >= 1000) {
                            value_2 = chosen_count;
                            break;
                        }
                    }
                    value_2 = chosen_count;
                }
                count_6++;
                clubs_2++;
            } while (count_6 < value_6);
        } else {
            count_2 = 0;
        }
        reputation -= 1500;
    } while ((s16)count_2 < 6);
    value_3 = 4;
    if ((s16)count_2 <= 4) {
        value_3 = (s16)count_2;
    }
    here::fn_004afbd0((u32)frame.values, count_2, value_3);
    value = (s16)count_2;
    count = 0;
    if (value > 0) {
        club_2 = (Club **)frame.values;
        while (1) {
            count_3 = 0;
            if (value_2 > 0) {
                club = *club_2;
                while (1) {
                    if (((s32 *)chosen)[count_3] != (s32)club) {
                        count_3++;
                        if (count_3 >= chosen_count) {
                            goto L104_l;
                        }
                    } else {
                        break;
                    }
                }
                count++;
                club_2++;
                if (count < value) {
                    value_2 = chosen_count;
                } else {
                    break;
                }
            } else {
                goto L104_l;
            }
        }
        goto L105_l;
    L104_l:;
        ;
        return (Club *)frame.values[count];
    }
L105_l:;
    ;
    REPORT_ERROR(world_club_champ_source, 1366);
    result = random_below(club_count - nation_count * 2);
    return &clubs[result];
}
