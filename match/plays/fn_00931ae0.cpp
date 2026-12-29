#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

u16 YearRatings2::pick_top_players(s32 out, s16 wanted, s32 nation, s32 club_nation, s32 excluded_nation, s32 home_nation, s32 club_division, s8 sort_mode, s8 max_age)
{
    s16 result;
    s16 last_count;
    s32 found;
    s32 count;
    s16 games_limit;
    s32 min_games;
    s32 i;
    s32 *entry;
    s32 offset;
    s32 entries;
    s32 *out_slot;
    Competition *division;
    Club *div_club;
    Nation *home_club_nation;
    Club *home_club;
    Nation *nation_of_club;
    Club *club;
    s32 j;
    s32 *chosen;
    found = 0;
    result = 0;
    min_games = 25;
    if (game_year == 2001) {
        min_games = 25;
        if (this->field_c > 360) {
            min_games = 15;
        }
    }
    games_limit = min_games;
    if (sort_mode == 0) {
        here::fn_00945333(*(s32 *)this, this->field_4, 21, (u32)compare_attacking_rating);
    } else if (sort_mode == 1) {
        here::fn_00945333(*(s32 *)this, this->field_4, 21, (u32)compare_attacking_rating_zipdir);
    } else if (sort_mode == 2) {
        here::fn_00945333(*(s32 *)this, this->field_4, 21, (u32)compare_ability_rating);
    } else if (sort_mode == 3) {
        here::fn_00945333(*(s32 *)this, this->field_4, 21, (u32)compare_reputation_rating);
    } else if (sort_mode == 4) {
        here::fn_00945333(*(s32 *)this, this->field_4, 21, (u32)compare_average_ratings_zipdir);
    } else if (sort_mode == 5) {
        here::fn_00945333(*(s32 *)this, this->field_4, 21, (u32)compare_character_rating);
    }
    if ((s16)min_games > 0) {
        count = 0;
        do {
            i = 0;
            if (this->field_4 > 0) {
                out_slot = (s32 *)(out + count * 4);
                offset = 0;
                while (1) {
                    if (count < wanted) {
                        if (i < this->field_4) {
                            entries = *(s32 *)this;
                            entry = (s32 *)(entries + offset);
                            if (*(s8 *)(entries + offset + 14) >= games_limit) {
                                chosen = (s32 *)out;
                                for (j = 0; j < wanted; j = j + 1, chosen = chosen + 1) {
                                    if (*chosen == (s32)entry) {
                                        goto L55_l;
                                    }
                                }
                                if (nation == -1 || entry[1] == nation) {
                                    if (club_nation != -1) {
                                        club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *entry * 110 + 57);
                                        if (club != 0) {
                                            nation_of_club = club->nation;
                                            if (nation_of_club == 0 || *(s32 *)nation_of_club != club_nation) {
                                                goto L55_l;
                                            }
                                        } else {
                                            goto L55_l;
                                        }
                                    }
                                    if (excluded_nation == -1 || entry[1] != excluded_nation) {
                                        if (home_nation != -1) {
                                            home_club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *entry * 110 + 57);
                                            if (home_club != 0) {
                                                home_club_nation = home_club->nation;
                                                if (home_club_nation == 0 || *(s32 *)home_club_nation != home_nation || entry[1] != home_nation) {
                                                    goto L55_l;
                                                }
                                            } else {
                                                goto L55_l;
                                            }
                                        }
                                        if (max_age == -1 || *(s8 *)(*(s32 *)g_00ae23bc + *entry * 110 + 24) <= max_age) {
                                            if (club_division != -1) {
                                                div_club = (Club *)*(s32 *)(*(s32 *)g_00ae23bc + *entry * 110 + 57);
                                                if (div_club != 0) {
                                                    division = div_club->division;
                                                    if (division == 0 || *(s32 *)division != club_division) {
                                                        goto L55_l;
                                                    }
                                                } else {
                                                    goto L55_l;
                                                }
                                            }
                                            count++;
                                            *out_slot = (s32)entry;
                                            out_slot++;
                                        }
                                    }
                                }
                            }
                        L55_l:;
                            ;
                            i++;
                            offset += 21;
                            if (i >= this->field_4) {
                                break;
                            }
                        } else {
                            return *(s16 *)&this->field_4;
                        }
                    } else {
                        break;
                    }
                }
                found = count;
            }
            last_count = found;
            result = found;
            if (found == wanted) {
                break;
            }
            games_limit -= 5;
            result = last_count;
        } while (games_limit > 0);
    }
    return result;
}
