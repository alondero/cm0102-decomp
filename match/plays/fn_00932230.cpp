#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)

s32 compare_ability_rating(s32 first, s32 second)
{
    Player *second_player;
    Person *people;
    Player *first_player;
    s8 first_games = *(s8 *)(first + 14);
    if (first_games < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    double first_bonus = (double)first_games * 0.02;
    double first_score = (double)(*(s16 *)(first + 15) + *(s16 *)(first + 12) * 2 + *(s16 *)(first + 10) + *(s16 *)(first + 8)) / (double)first_games + (first_bonus + first_bonus);
    people = (Person *)*(s32 *)g_00ae23bc;
    first_player = people[*(s32 *)first].player;
    double second_bonus = (double)second_games * 0.02;
    double second_score = (double)(*(s16 *)(second + 15) + *(s16 *)(second + 12) * 2 + *(s16 *)(second + 10) + *(s16 *)(second + 8)) / (double)second_games + (second_bonus + second_bonus);
    if (first_player != 0 && first_player->attacker > 14) {
        first_score = first_score * 1.2000000476837158;
    } else if (first_player != 0 && first_player->attacking_midfielder > 14) {
        first_score = first_score * 1.0499999523162842;
    }
    second_player = people[*(s32 *)second].player;
    if (second_player != 0 && second_player->attacker > 14) {
        second_score = second_score * 1.2000000476837158;
    } else if (second_player != 0 && second_player->attacking_midfielder > 14) {
        second_score = second_score * 1.0499999523162842;
    }
    if (first_player != 0) {
        first_score = first_score * (double)first_player->current_ability * 0.0062500000931322575;
    }
    if (second_player != 0) {
        second_score = second_score * (double)second_player->current_ability * 0.0062500000931322575;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}
