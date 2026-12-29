#include "game.h"
extern "C" double pow(double, double);
#pragma optimize("p", on)

u32 PlayerRegen::rate_as_future_staff(Person *person)
{
    Club *club;
    Player *player;
    Club *club_2;
    Player *player_2;
    Player *player_3;
    if (person->non_player != 0) {
        return -0x2710;
    }
    if ((s8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 48) != 0) {
        return -0x2710;
    }
    s8 age = *(s8 *)&person->year_of_birth;
    if (age < 31) {
        return -0x2710;
    }
    s32 score = random_below(age * 150 - 0x122a);
    club = person->club;
    if (club != 0) {
        s16 reputation = club->reputation;
        if (reputation != 0) {
            player = person->player;
            if (player != 0) {
                score += player->current_reputation / reputation * 250;
            }
        }
    }
    player_3 = person->player;
    if (player_3 != 0) {
        score += random_below((s32)pow((double)(player_3->leadership / 2), 3.0));
        player_2 = person->player;
        if (player_2->world_reputation > 0x1d4c) {
            score += 100;
        }
        if (player_2->current_reputation > 0x1d4c) {
            score += 50;
        }
    }
    s32 total = person->temperament * 15 + person->pressure * 15 + person->loyalty * 10 + person->determination * 10 + person->adaptability * 5 + score + (s32)pow((double)person->professionalism, 2.0) + (s32)pow((double)person->ambition, 2.0);
    club_2 = person->club;
    if (club_2 != 0) {
        if (club_2->manager == 0) {
            return random_below(total + 75);
        }
    } else {
        total += *(u8 *)&person->international_caps * *(u8 *)&person->international_caps;
        if (person->player->world_reputation > random_below(0x2710)) {
            total = total * 2;
        }
    }
    return random_below(total);
}
