#include "game.h"
extern "C" u8 g_00ae23bc[];
extern "C" s32 abs(s32);

void shuffle_squad_attributes()
{
    Person *squad;
    Person *person;
    Club *club;
    Person *squad_2;
    club = clubs;
    for (s32 club_index = 0; club_index < club_count; club_index = club_index + 1, club = club + 1) {
        for (s32 rounds = 100; rounds != 0; rounds--) {
            s32 first_slot = random_below(50);
            squad_2 = club->squad[first_slot];
            s32 second_slot = random_below(50);
            squad = club->squad[second_slot];
            if (squad_2 != 0 && squad_2->player != 0 && club->squad[second_slot] != 0 && club->squad[second_slot]->player != 0 && (squad_2->international_caps == 0 && club->squad[second_slot]->international_caps == 0 || abs(squad_2->player->current_ability - club->squad[second_slot]->player->current_ability) <= 10) && abs(*(s8 *)&squad_2->year_of_birth - *(s8 *)&squad->year_of_birth) <= 4) {
                if (random_below(2) != 0) {
                    s8 pace = club->squad[first_slot]->player->pace;
                    club->squad[first_slot]->player->pace = club->squad[second_slot]->player->pace;
                    club->squad[second_slot]->player->pace = pace;
                    s8 acceleration = club->squad[first_slot]->player->acceleration;
                    club->squad[first_slot]->player->acceleration = club->squad[second_slot]->player->acceleration;
                    club->squad[second_slot]->player->acceleration = acceleration;
                }
                if (random_below(2) != 0) {
                    s8 stamina = club->squad[first_slot]->player->stamina;
                    club->squad[first_slot]->player->stamina = club->squad[second_slot]->player->stamina;
                    club->squad[second_slot]->player->stamina = stamina;
                }
                if (club->squad[first_slot]->player->defender != 20 && random_below(2) != 0) {
                    s8 jumping = club->squad[first_slot]->player->jumping;
                    club->squad[first_slot]->player->jumping = club->squad[second_slot]->player->jumping;
                    club->squad[second_slot]->player->jumping = jumping;
                    s8 heading = club->squad[first_slot]->player->heading;
                    club->squad[first_slot]->player->heading = club->squad[second_slot]->player->heading;
                    club->squad[second_slot]->player->heading = heading;
                }
                s16 potential_ability = club->squad[first_slot]->player->potential_ability;
                s16 current_ability = club->squad[first_slot]->player->current_ability;
                club->squad[first_slot]->player->current_ability = club->squad[second_slot]->player->current_ability;
                club->squad[first_slot]->player->potential_ability = club->squad[second_slot]->player->potential_ability;
                club->squad[second_slot]->player->current_ability = current_ability;
                club->squad[second_slot]->player->potential_ability = potential_ability;
            }
        }
    }
    person = (Person *)*(s32 *)g_00ae23bc;
    for (s32 i = 0; i < person_count; i = i + 1, person = person + 1) {
        if (person->player != 0) {
            balance_player_attributes(person);
            refine_player_attributes(person);
        }
    }
}
