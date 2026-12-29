#include "game.h"
#pragma optimize("p", on)
namespace here {
    s8 fn_00544410(s32, s32);
}

u32 estimate_player_ability(Person *judge, Person *person, Club *club, s8 want_current, s16 known_percent)
{
    s16 knowledge;
    s8 value;
    s32 value_2;
    double error;
    double number;
    s16 offset;
    s32 ability;
    NonPlayer *non_player;
    Person *manager;
    non_player = 0;
    s32 value_3 = 1;
    s32 value_4 = *(s32 *)person + random_seed;
    if (known_percent > -1) {
        knowledge = known_percent / 50;
    } else {
        manager = judge;
        if (judge == 0) {
            manager = club->manager;
        }
        knowledge = get_reputation_seen_by(person, manager, 0) / 50;
    }
    if (want_current == 2) {
        value = 0;
    } else {
        s8 year_of_birth = *(s8 *)&person->year_of_birth;
        if (person->player->goalkeeper == 20) {
            value = year_of_birth - 26;
        } else {
            value = year_of_birth - 23;
        }
    }
    if (judge != 0) {
        non_player = judge->non_player;
        value_4 += *(s32 *)judge;
        if (non_player != 0 && want_current == 2 && knowledge > 50) {
            s8 value_5 = here::fn_00544410((s32)non_player, non_player->judgement);
            if (knowledge + value_5 * 10 - 100 > value_4 % 200) {
                return (u16)person->player->current_ability;
            }
        }
    }
    float number_2 = (double)(value_4 % 101) * 0.01;
    if (non_player != 0) {
        if (value_4 % 10 == 0) {
            error = number_2 * 20.0;
        } else {
            if (want_current == 2) {
                number = (double)here::fn_00544410((s32)non_player, non_player->judgement);
            } else {
                number = (double)here::fn_00544410((s32)non_player, non_player->judging_potential);
            }
            error = number * number_2;
        }
        s8 value_6 = (s32)(error + 0.5);
        value_3 = (u8)value_6;
        if (value_6 > 20) {
            value_3 = 20;
        }
    }
    if (want_current == 2) {
        s32 value_7 = (s8)value_3;
        offset = value_4 % (-(value_7 * 2) + 42) + (s8)value_3 - 21;
        ability = person->player->current_ability;
        value_2 = (s8)(value_7 / 2 + 10);
    } else {
        if (value > 0) {
            knowledge -= value * value;
        }
        s32 value_8 = (s8)value_3;
        offset = value_4 % (-(value_8 * 2) + 42) + (s8)value_3 - 21;
        ability = person->player->potential_ability;
        value_2 = (s8)(value_8 / 2 + 10);
    }
    return (u16)(((ability + offset) * value_2 + (-value_2 + 20) * knowledge) / 20);
}
