#include "game.h"
namespace here {
    s8 fn_007bdd70(s32, s32, s32);
}

u8 get_personality_flags(Person *person, Person *club_person, s32 out_positive, s32 out_negative)
{
    s8 variation;
    Club *club;
    Player *player;
    Player *player_2;
    Player *player_3;
    Player *player_data;
    club = club_person->club;
    if (club == 0) {
        *(s16 *)out_positive = 0;
        *(s16 *)out_negative = 0;
        return 0;
    }
    *(s16 *)out_positive = 0;
    *(s16 *)out_negative = 0;
    if (get_current_language() != 4 && get_current_language() != 5) {
        s8 judgement = get_staff_attribute(club_person, 5);
        s32 person_id = *(s32 *)person;
        s32 value = (s8)(30 - judgement);
        if (value < person_id % 30) {
            variation = 0;
        } else {
            variation = value % 8 + person_id % 7 - 3;
            if (variation % 2 != 0) {
                variation = -variation;
            }
        }
        player_data = person->player;
        if (player_data == 0) {
            return 0;
        }
        s8 leadership = player_data->leadership;
        s32 work_rate = variation + 14;
        if (leadership > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, leadership) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 1;
        }
        s8 consistency = person->player->consistency;
        if (consistency > variation + 15 && here::fn_007bdd70((s32)club_person, (s32)person, consistency) != 0) {
            *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 16;
        }
        s8 loyalty = person->loyalty;
        if (loyalty > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, loyalty) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 2;
        }
        s8 pressure = person->pressure;
        if (pressure > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, pressure) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 4;
        }
        s8 determination = person->determination;
        if (determination > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, determination) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 8;
        }
        if (person->player->work_rate > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, person->determination) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 16;
        }
        if (person->professionalism > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, person->determination) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 32;
        }
        s8 temperament = person->temperament;
        if (temperament > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, temperament) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 64;
        }
        s8 bravery = person->player->bravery;
        if (bravery > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, bravery) != 0) {
            *(s8 *)out_positive = *(s8 *)out_positive | 128;
        }
        player_3 = person->player;
        if (player_3->goalkeeper != 20) {
            s8 corners = player_3->corners;
            if (corners > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, corners) != 0) {
                *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 1;
            }
        }
        player_2 = person->player;
        if (player_2->goalkeeper != 20) {
            s8 free_kicks = player_2->free_kicks;
            if (free_kicks > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, free_kicks) != 0) {
                *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 4;
            }
        }
        player = person->player;
        if (player->goalkeeper != 20) {
            s8 penalties = player->penalties;
            if (penalties > work_rate && here::fn_007bdd70((s32)club_person, (s32)person, penalties) != 0) {
                *(s8 *)(out_positive + 1) = *(s8 *)(out_positive + 1) | 2;
            }
        }
        if ((s8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 64) == 0) {
            *(s16 *)out_negative = 0;
            return 1;
        }
        if (club->reputation < 0x128e) {
            s8 loyalty_2 = person->loyalty;
            if (loyalty_2 < variation + 6 && here::fn_007bdd70((s32)club_person, (s32)person, loyalty_2) != 0) {
                *(s8 *)out_negative = *(s8 *)out_negative | 2;
            }
        }
        s8 consistency_2 = person->player->consistency;
        s32 value_2 = variation + 6;
        if (consistency_2 < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, consistency_2) != 0) {
            *(s8 *)(out_negative + 1) = *(s8 *)(out_negative + 1) | 8;
        }
        s8 pressure_2 = person->pressure;
        if (pressure_2 < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, pressure_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 4;
        }
        s8 determination_2 = person->determination;
        if (determination_2 < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, determination_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 8;
        }
        s8 work_rate_2 = person->player->work_rate;
        if (work_rate_2 < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, work_rate_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 16;
        }
        s8 professionalism = person->professionalism;
        if (professionalism < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, professionalism) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 32;
        }
        s8 temperament_2 = person->temperament;
        if (temperament_2 < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, temperament_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 64;
        }
        s8 bravery_2 = person->player->bravery;
        if (bravery_2 < value_2 && here::fn_007bdd70((s32)club_person, (s32)person, bravery_2) != 0) {
            *(s8 *)out_negative = *(s8 *)out_negative | 128;
        }
    }
    return 1;
}
