#include "game.h"
struct T {
    s16 get_slot_player(s32, s32);  // fn_005b2ae0
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
};
extern "C" s32 g_00b63d28;
#pragma optimize("p", on)
namespace here {
    s8 fn_00543540(s32, s32, s32);
}
// number 0x00800000

u32 get_player_weakness_flags(Person *person, Club *club)
{
    s32 flags;
    s32 result;
    s32 value;
    double weighted_stat;
    float number;
    s8 value_2;
    Player *player;
    float weighted_stat_2;
    s8 value_3;
    Player *player_2;
    Player *player_3;
    Player *player_4;
    Player *player_5;
    Player *player_6;
    s16 jadedness;
    Injury *injury;
    float weighted_stat_3;
    Player *player_7;
    s32 result_2;
    s32 value_4;
    float number_2;
    s32 value_5;
    s8 weighted_stat_4;
    s32 result_3;
    s16 slot_player;
    s8 shirt;
    Player *player_8;
    s32 limit;
    s16 jadedness_2;
    float number_3;
    float number_4;
    Player *player_9;
    s8 defender;
    Player *player_10;
    s8 defensive_midfielder;
    s8 midfielder;
    s8 attacking_midfielder;
    s8 attacker;
    flags = 0;
    value = 0;
    result = 0;
    if (club != 0 && person != 0) {
        player_10 = person->player;
        defender = player_10->defender;
        if (defender == 20) {
            flags = 0;
            if (player_10->central == defender) {
                flags = 32;
                value = 32;
            }
            result = value;
            if (defender == 20) {
                if (player_10->right_side != 20) {
                    result = value;
                    if (player_10->left_side != 20) {
                        goto L9_l;
                    }
                }
                flags += 16;
                result = flags;
            }
        }
    L9_l:;
        ;
        defensive_midfielder = player_10->defensive_midfielder;
        if (defensive_midfielder == 20 && player_10->left_side < 15 && player_10->right_side < 15) {
            flags += 64;
            result = flags;
        }
        midfielder = player_10->midfielder;
        if (midfielder == 20 && player_10->left_side < 15 && player_10->right_side < 15) {
            flags += 128;
            result = flags;
        }
        attacking_midfielder = player_10->attacking_midfielder;
        if (attacking_midfielder == 20) {
            flags += 256;
            result = flags;
        }
        attacker = player_10->attacker;
        if (attacker == 20) {
            result = flags + 512;
            flags = result;
        }
        if (player_10 != 0) {
            flags = result;
            if (player_10->central + player_10->left_side + player_10->right_side + player_10->wing_back + player_10->sweeper + attacker + attacking_midfielder + midfielder + defensive_midfielder + defender > 110) {
                flags = result + 0x800000;
            }
        }
        if (person->temperament < random_below(4) + 5) {
            player_9 = person->player;
            if (player_9->aggression > 15 || player_9->dirtiness < 6) {
                number_4 = ((T *)player_stats)->get_weighted_stat((s32)player_9, 2, 11, 6.5) * 3.0;
                number_3 = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 10, 6.5) + number_4;
                if (((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 1, 6.5) * 0.5 < number_3) {
                    flags++;
                }
            }
        }
        limit = 4;
        jadedness_2 = ((Injury *)(T *)g_00b63d28)->get_jadedness(*(s32 *)person);
        if (jadedness_2 > random_below(1000) + 500) {
            limit = 8;
        }
        result = random_below(12);
        if (person->player->natural_fitness < result) {
            limit += 3;
        }
        player_8 = person->player;
        if (player_8->stamina < random_below(limit) + 8 && player_8->goalkeeper < 20) {
            flags += 2;
        }
        shirt = tactics_manager->find_shirt_of_player(club, person, 0);
        if (shirt > -1 && shirt < 11) {
            slot_player = ((T *)tactics_manager->get_club_formation(club, 0))->get_slot_player(shirt, 0);
            result_3 = rate_player_for_selection(person, slot_player, 2048, 0, -1, 0);
            if (result_3 < random_below(40) + 150) {
                flags += 4;
            }
        }
        value_4 = 0;
        value_5 = 0;
        if (((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 22, 6.5) > 180.0) {
            weighted_stat_4 = (s32)((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 13, 6.5);
            if (weighted_stat_4 > 10) {
                value_5 = -weighted_stat_4 + 70;
            }
            number_2 = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 5, 6.5) * -50.0;
            value_4 = value_5 + (s32)(number_2 / ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 1, 6.5));
        }
        result_2 = random_below(-50) + value_4;
        if (person->player->passing < result_2) {
            flags += 1024;
        }
        result_2 = random_below(-50);
        player_7 = person->player;
        if (player_7->positioning < result_2 && player_7->tackling < random_below(-50)) {
            weighted_stat_3 = ((T *)player_stats)->get_weighted_stat((s32)player_7, 2, 14, 6.5);
            if (weighted_stat_3 > 0.0 && (s8)(s32)weighted_stat_3 < random_below(10)) {
                flags += 2048;
            }
        }
        injury = (Injury *)(g_00b63d28);
        if (injury != 0) {
            jadedness = injury->get_jadedness(*(s32 *)person);
            if (jadedness > random_below(500) + 750) {
                flags += 8;
            }
        }
        player_6 = person->player;
        if (player_6->jumping < random_below(15)) {
            flags += 0x1000;
        }
        if (player_6->goalkeeper < 20) {
            player_5 = person->player;
            if (player_5->technique < random_below(10)) {
                flags += 0x2000;
            }
            if (player_5->goalkeeper < 20) {
                result = random_below(12);
                if (person->player->work_rate < result) {
                    flags += 0x4000;
                }
            }
        }
        player_4 = person->player;
        if (player_4->anticipation < random_below(-50)) {
            flags += 0x8000;
        }
        if (player_4->goalkeeper < 20) {
            player_3 = person->player;
            if (player_3->dirtiness + player_3->aggression > random_below(20) + 25) {
                flags += 0x10000;
            }
        }
        player_2 = person->player;
        if (player_2->consistency < -random_below(10) + 12) {
            flags += 0x20000;
        }
        if (player_2->defender < 15) {
            value_3 = here::fn_00543540((s32)person, (s32)player_2, 11);
            if (value_3 > random_below(4) + 14) {
                weighted_stat_2 = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 15, 6.5);
                if (weighted_stat_2 > 0.0 && weighted_stat_2 < (double)here::fn_00543540((s32)person, (s32)person->player, 11) * 0.28) {
                    flags += 0x40000;
                }
            }
        }
        player = person->player;
        if (player->flair > random_below(5) + 13) {
            flags += 0x80000;
        }
        if (((T *)player_stats)->get_weighted_stat((s32)player, 2, 22, 6.5) > 180.0) {
            value_2 = here::fn_00543540((s32)person, (s32)person->player, 12);
            number = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 16, 6.5) + (double)value_2 - 10.0;
            if ((double)(random_below(20) + 20) > number) {
                weighted_stat = ((T *)player_stats)->get_weighted_stat((s32)person->player, 6, 2, 6.5);
                if (((T *)player_stats)->get_weighted_stat((s32)person->player, 6, 1, 6.5) * 0.35 > weighted_stat) {
                    flags += 0x100000;
                }
            }
        }
        if (((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 21, 6.5) < 3.0 && ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 16, 6.5) > 50.0) {
            flags += 0x200000;
        }
        if (here::fn_00543540((s32)person, (s32)person->player, 20) < 7 || here::fn_00543540((s32)person, (s32)person->player, 20) < person->player->current_ability / 15) {
            flags += 0x400000;
        }
        return flags;
    }
    return 0;
}
