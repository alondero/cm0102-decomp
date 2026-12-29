#include "game.h"
extern "C" s32 g_00adadfc;
extern "C" s32 abs(s32);
namespace here {
    s8 fn_00544410(s32, s32);
}

s32 PlayerRegen::rate_youth_club(Person *person, Club *club, s8 squad_size)
{
    s16 score;
    s8 training;
    s16 reputation;
    s8 value;
    s16 reputation_2;
    s32 value_2;
    s32 value_3;
    Nation *person_nation;
    s32 value_4;
    Nation *club_nation;
    s32 value_5;
    s32 value_6;
    Person *manager;
    s16 reputation_3;
    s8 value_7;
    char *text;
    Competition *division;
    s32 result;
    s8 training_2;
    score = club->reputation - abs(person->player->current_reputation - club->reputation) - abs((s16)(person->player->potential_ability * 50) - club->reputation) - abs((s16)(person->player->current_ability * 50) - club->reputation) + 0x1388;
    if (person->player->potential_ability > random_below(20) + 100) {
        training_2 = club->training;
        if (training_2 == 20) {
            score = score + club->reputation / 2 + 0x1b58;
        } else {
            result = random_below(training_2);
            if (result > random_below(20)) {
                score = club->reputation / 2 + score + club->training * 50 + 0x1388;
            }
        }
    }
    if (person->player->potential_ability > 50) {
        division = club->division;
        if (division != 0 && *(s32 *)(g_00adadfc + *(s32 *)division * 4) != 0) {
            if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
                text = g_00ae2d14;
                if (text != 0 && person->player->potential_ability > 120) {
                    value_7 = *(s8 *)((s32)text + *(s32 *)club * 6 + 4);
                    if (value_7 < 0) {
                        score += 500;
                    } else if (value_7 == 0) {
                        score += 250;
                    }
                }
            }
            reputation_3 = club->reputation;
            if (reputation_3 > 0x1676) {
                if (squad_size < 40) {
                    score += 1000;
                    goto L26_l;
                }
                if (squad_size < 45) {
                    score += 750;
                    goto L26_l;
                }
            } else if (reputation_3 > 0x109a) {
                if (squad_size < 35) {
                    score += 750;
                    goto L26_l;
                }
                if (squad_size < 40) {
                    score += 500;
                    goto L26_l;
                }
            }
            score += 250;
        }
    }
L26_l:;
    ;
    manager = club->manager;
    if (manager != 0 && manager->non_player != 0 && is_managed_by_human(club, 1, 1, 0, 0) == 0) {
        score = score + club->manager->non_player->youngsters * 30 - 300;
        if (person->player->potential_ability > random_below(75) + 100) {
            value = here::fn_00544410((s32)club->manager->non_player, club->manager->non_player->judging_potential);
            score = score + value * 60 - 600;
        }
        if (here::fn_00544410((s32)club->manager->non_player, club->manager->non_player->judging_potential) + club->manager->non_player->youngsters + club->training > 40) {
            reputation_2 = club->reputation;
            if (reputation_2 > 0x109a && person->player->potential_ability > 80) {
                if (score < reputation_2) {
                    score = reputation_2;
                } else {
                    score += 250;
                }
            }
        }
    } else if (is_managed_by_human(club, 1, 1, 0, 0) != 0) {
        score += 200;
        if (person->player->potential_ability > 120) {
            training = club->training;
            if (training == 20) {
                reputation = club->reputation;
                if (score < reputation) {
                    score = reputation;
                }
            }
            score = training * 25 + score;
        }
    }
    person_nation = person->nation;
    club_nation = club->nation;
    if (person_nation == club_nation) {
        score += 1000;
    }
    value_6 = *(s32 *)club;
    value_4 = g_009cf510;
    if (value_6 == g_009d0430 || value_6 == g_009d0434 || value_6 == g_009d043c && person_nation != 0) {
        value_5 = *(s32 *)person_nation;
        if (value_5 == value_4) {
            score += 1000;
        } else if (value_5 == g_009cf2e4) {
            score -= 750;
        }
    }
    value_2 = g_009cf45c;
    if (*(s32 *)club_nation == value_2) {
        value_3 = *(s32 *)person_nation;
        if (value_3 == value_4) {
            return random_below((s16)(score - 750));
        }
        if (value_3 == g_009cf2e4) {
            return random_below((s16)(score - 750));
        }
        if (value_3 == value_2) {
            score += 1000;
        }
    }
    return random_below(score);
}
