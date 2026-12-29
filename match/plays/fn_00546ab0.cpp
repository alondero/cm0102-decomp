#include "game.h"
struct T {
    double get_weighted_stat(s32, s32, s32, float);  // fn_007c1e30
};
extern "C" s32 g_00de1f54;
#pragma optimize("p", on)
// number 0x00800000

u32 get_player_strength_flags(Person *person, Club *club)
{
    s32 flags;
    double weighted_stat;
    float weighted_stat_2;
    float weighted_stat_3;
    Player *player;
    double weighted_stat_4;
    s8 attribute_value;
    Player *player_2;
    s8 attribute_value_2;
    s8 attribute_value_3;
    s8 attribute_value_4;
    s8 attribute_value_5;
    s8 attribute_value_6;
    Player *player_3;
    double weighted_stat_5;
    s8 attribute_value_7;
    float wide_2;
    double wide;
    Player *player_4;
    s32 value;
    float number;
    s32 value_2;
    s8 weighted_stat_6;
    Player *player_5;
    Player *player_6;
    TransferManager *transfer_manager;
    Player *player_7;
    s8 defender;
    value = 0;
    value_2 = 0;
    flags = 0;
    if (club != 0 && person != 0) {
        player_7 = person->player;
        if (player_7->goalkeeper == 20) {
            flags = 1;
        }
        defender = player_7->defender;
        if (defender == 20) {
            if (player_7->central == defender) {
                flags += 4;
            }
            if (defender == 20 && (player_7->right_side == 20 || player_7->left_side == 20)) {
                flags += 2;
            }
        }
        if (player_7->defensive_midfielder == 20 && player_7->left_side < 15 && player_7->right_side < 15) {
            flags += 8;
        }
        if (player_7->midfielder == 20 && player_7->left_side < 15 && player_7->right_side < 15) {
            flags += 16;
        }
        if (player_7->attacking_midfielder == 20) {
            flags += 32;
        }
        if (player_7->attacker == 20) {
            flags += 64;
        }
        if ((u8)(*(s8 *)(*(s32 *)person * 79 + (s32)person_contract_index + 11) & 15) > random_below(3)) {
            transfer_manager = (TransferManager *)(g_00de1f54);
            if (transfer_manager != 0 && transfer_manager->get_agreed_future_move(person, 0) == 0) {
                flags += 0x1000000;
            }
        }
        player_6 = person->player;
        if (player_6 != 0 && player_6->central + player_6->left_side + player_6->right_side + player_6->wing_back + player_6->attacker + player_6->attacking_midfielder + player_6->midfielder + player_6->defensive_midfielder + player_6->defender + player_6->sweeper > 110) {
            flags += 128;
        }
        player_5 = person->player;
        if (player_5->stamina > random_below(3) + 15) {
            flags += 256;
        }
        if (((T *)player_stats)->get_weighted_stat((s32)player_5, 2, 22, 6.5) > 180.0) {
            weighted_stat_6 = (s32)((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 13, 6.5);
            if (weighted_stat_6 > 10) {
                value_2 = (s32)((double)weighted_stat_6 - 65.0);
            }
            number = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 5, 6.5) * 50.0;
            value = value_2 + (s32)(number / ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 1, 6.5));
        }
        player_4 = person->player;
        if (player_4->passing + value > random_below(50)) {
            flags += 512;
        }
        wide = ((T *)player_stats)->get_weighted_stat((s32)player_4, 2, 14, 6.5);
        wide_2 = wide;
        if (wide > 8.0) {
            flags += 0x800000;
        }
        if (person->player->positioning > random_below(50) && person->player->tackling > random_below(50)) {
            if (wide_2 <= 0.0 || (s8)(s32)wide_2 <= random_below(10) + 5) {
                attribute_value_7 = get_attribute_value(person, person->player, 23);
                if (attribute_value_7 > random_below(5) + 15) {
                    weighted_stat_5 = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 7, 6.5) * 150.0;
                    if (((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 22, 6.5) <= weighted_stat_5) {
                        goto L47_l;
                    }
                } else {
                    goto L47_l;
                }
            }
            flags += 1024;
        }
    L47_l:;
        ;
        if (person->player->jumping > random_below(5) + 15) {
            flags += 2048;
        }
        player_4 = (Player *)random_below(5);
        if (person->player->technique > (s32)&player_4->goalkeeper) {
            flags += 0x1000;
        }
        player_3 = person->player;
        if (player_3->work_rate > random_below(5) + 15) {
            flags += 0x2000;
        }
        attribute_value_6 = get_attribute_value(person, player_3, 4);
        if (attribute_value_6 > random_below(5) + 15) {
            flags += 0x4000;
        }
        attribute_value_5 = get_attribute_value(person, person->player, 13);
        if (attribute_value_5 > random_below(5) + 15) {
            flags += 0x20000;
        }
        attribute_value_4 = get_attribute_value(person, person->player, 20);
        if (attribute_value_4 > random_below(5) + 15) {
            flags += 0x100000;
        }
        attribute_value_3 = get_attribute_value(person, person->player, 21);
        if (attribute_value_3 > random_below(5) + 15) {
            flags += 0x200000;
        }
        attribute_value_2 = get_attribute_value(person, person->player, 1);
        if (attribute_value_2 > random_below(5) + 15) {
            flags += 0x400000;
        }
        player_2 = person->player;
        if (player_2->consistency > random_below(3) + 16) {
            flags += 0x8000;
        }
        attribute_value = get_attribute_value(person, player_2, 11);
        if (attribute_value > random_below(4) + 14) {
            weighted_stat_4 = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 15, 6.5);
            if ((double)random_below(20) * 0.1 + 7.5 < weighted_stat_4) {
                flags += 0x10000;
            }
        }
        player = person->player;
        if (((T *)player_stats)->get_weighted_stat((s32)player, 2, 22, 6.5) > (double)(-(player->current_reputation / 10) + 1400)) {
            weighted_stat_2 = ((T *)player_stats)->get_weighted_stat((s32)player, 6, 2, 6.5);
            weighted_stat_3 = ((T *)player_stats)->get_weighted_stat((s32)person->player, 6, 1, 6.5);
            if (((double)random_below(3) * 0.1 + 0.5) * weighted_stat_3 < weighted_stat_2) {
                flags += 0x40000;
            }
        }
        if (((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 21, 6.5) < 3.0 && ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 16, 6.5) > 50.0) {
            weighted_stat = ((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 2, 6.5) * 3.0;
            if (((T *)player_stats)->get_weighted_stat((s32)person->player, 2, 1, 6.5) > weighted_stat) {
                flags += 0x80000;
            }
        }
        return flags;
    }
    return 0;
}
