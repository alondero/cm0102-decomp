#include "game.h"
extern "C" u8 g_00ae23bc[];
namespace here {
    void fn_00945333(s32, s32, s32, s32) throw();
}

s16 AwardShortlist2::count_votes_and_rank(s32 winners, s16 winner_count)
{
    AwardShortlist2 *self = this;
    Club *club;
    Continent *continent;
    Nation *nation;
    Club *clubs_2;
    Continent *continent_2;
    Nation *nation_2;
    Club *clubs_3;
    Nation *nation_3;
    Club *clubs_4;
    Competition *division;
    s16 limit = 0;
    s16 limit_2 = 0;
    s16 limit_3 = 0;
    s16 limit_4 = 0;
    s16 limit_5 = 0;
    s16 limit_6 = 0;
    s16 limit_7 = 0;
    s16 result = self->nominee_count;
    s32 club_total = club_count - nation_count * 2;
    if (result == 0) {
        return result;
    }
    here::fn_00945333(self->field_0, result, 14, (u32)compare_nominee_scores);
    s8 value = self->scope;
    if (value == 0) {
        clubs_4 = clubs;
        if (club_total > 0) {
            do {
                division = clubs_4->division;
                if (division != 0 && division->id == self->field_29 && is_managed_by_human(clubs_4, 0, 1, 0, 0) == 0) {
                    s16 result_2 = random_below(limit_7);
                    *(s16 *)(self->field_0 + result_2 * 14 + 12) += 1;
                    limit_7++;
                    if (limit_7 >= self->nominee_count) {
                        limit_7 = 0;
                    }
                }
                clubs_4++;
                club_total--;
            } while (club_total != 0);
        }
    } else if (value == 1) {
        clubs_3 = clubs;
        if (club_total > 0) {
            do {
                nation_3 = clubs_3->nation;
                if (nation_3 != 0 && nation_3->id == self->field_2d && is_managed_by_human(clubs_3, 0, 1, 0, 0) == 0) {
                    s16 result_3 = random_below(limit_6);
                    *(s16 *)(self->field_0 + result_3 * 14 + 12) += 1;
                    limit_6++;
                    if (limit_6 >= self->nominee_count) {
                        limit_6 = 0;
                    }
                }
                clubs_3++;
                club_total--;
            } while (club_total != 0);
        }
    } else if (value == 2) {
        clubs_2 = clubs;
        if (club_total > 0) {
            do {
                nation_2 = clubs_2->nation;
                if (nation_2 != 0) {
                    continent_2 = nation_2->continent;
                    if (continent_2 != 0 && continent_2->id == self->field_31 && is_managed_by_human(clubs_2, 0, 1, 0, 0) == 0) {
                        s16 result_4 = random_below(limit_5);
                        *(s16 *)(self->field_0 + result_4 * 14 + 12) += 1;
                        limit_5++;
                        if (limit_5 >= self->nominee_count) {
                            limit_5 = 0;
                        }
                    }
                }
                clubs_2++;
                club_total--;
            } while (club_total != 0);
        }
    } else if (value == 3) {
        club = &clubs[club_total];
        if (club_total < club_count - nation_count) {
            do {
                nation = club->nation;
                if (nation != 0) {
                    continent = nation->continent;
                    if (continent != 0 && continent->id == self->field_31 && is_managed_by_human(club, 0, 1, 0, 0) == 0) {
                        s16 result_5 = random_below(limit_4);
                        *(s16 *)(self->field_0 + result_5 * 14 + 12) += 1;
                        limit_4++;
                        if (limit_4 >= self->nominee_count) {
                            limit_4 = 0;
                        }
                    }
                }
                club_total++;
                club++;
            } while (club_total < club_count - nation_count);
        }
    } else if (value == 4) {
        if (club_total > 0) {
            do {
                s16 result_6 = random_below(limit_3);
                *(s16 *)(self->field_0 + result_6 * 14 + 12) += 1;
                limit_3++;
                if (limit_3 >= self->nominee_count) {
                    limit_3 = 0;
                }
                club_total--;
            } while (club_total != 0);
        }
    } else if (value == 5) {
        if (club_total < club_count - nation_count) {
            do {
                s16 result_7 = random_below(limit_2);
                *(s16 *)(self->field_0 + result_7 * 14 + 12) += 1;
                limit_2++;
                if (limit_2 >= self->nominee_count) {
                    limit_2 = 0;
                }
                club_total++;
            } while (club_total < club_count - nation_count);
        }
    } else if (value == 6) {
        for (s32 i = 0; i < club_count; i++) {
            s16 result_8 = random_below(limit);
            *(s16 *)(self->field_0 + result_8 * 14 + 12) += 1;
            limit++;
            if (limit >= self->nominee_count) {
                limit = 0;
            }
        }
    }
    here::fn_00945333(self->field_0, self->nominee_count, 14, (u32)compare_nominee_votes);
    s32 count = 0;
    s16 result_9 = 0;
    if (winner_count > 0) {
        do {
            if (count >= self->nominee_count) {
                return result_9;
            }
            count++;
            ((s32 *)winners)[result_9++] = *(s32 *)g_00ae23bc + *(s32 *)(count * 14 + self->field_0 - 14) * 110;
        } while (count < winner_count);
        return result_9;
    }
    return 0;
}
