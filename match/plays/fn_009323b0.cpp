#include "game.h"
extern "C" u8 g_00ae23bc[];
#pragma optimize("p", on)

s32 compare_reputation_rating(s32 first, s32 second)
{
    Player *second_player;
    Person *second_person_copy;
    Person *second_person;
    Person *people;
    Club *second_club;
    Player *first_player;
    Person *first_person_copy;
    Person *first_person;
    Club *first_club;
    if (*(s8 *)(first + 14) < 3) {
        return *(s8 *)(second + 14) >= 3;
    }
    s8 second_games = *(s8 *)(second + 14);
    if (second_games < 3) {
        return -1;
    }
    double first_score = (double)(*(s16 *)(first + 15) * 5 + *(s16 *)(first + 17) * 3 + *(s16 *)(first + 12)) / (double)*(s8 *)(first + 14);
    people = (Person *)*(s32 *)g_00ae23bc;
    double second_score = (double)(*(s16 *)(second + 15) * 5 + *(s16 *)(second + 17) * 3 + *(s16 *)(second + 12)) / (double)second_games;
    first_person = &people[*(s32 *)first];
    first_person_copy = first_person;
    first_club = first_person->club;
    if (first_club != 0) {
        first_score = first_score * (double)first_club->reputation * 0.00019999999494757503;
    }
    second_person = &people[*(s32 *)second];
    second_club = second_person->club;
    second_person_copy = second_person;
    if (second_club != 0) {
        second_score = second_score * (double)second_club->reputation * 0.00019999999494757503;
    }
    first_player = first_person_copy->player;
    if (first_player != 0) {
        first_score = first_score * (double)first_player->current_ability * 0.019999999552965164;
    }
    second_player = second_person_copy->player;
    if (second_player != 0) {
        second_score = second_score * (double)second_player->current_ability * 0.019999999552965164;
    }
    if (first_score > second_score) {
        return -1;
    }
    if (first_score < second_score) {
        return 1;
    }
    return 0;
}
