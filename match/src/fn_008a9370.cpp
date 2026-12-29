#include "game.h"
extern "C" u8 g_00b63c98[];
extern "C" s32 *memset(s32 *, s32, u32);

u32 TacticsScreens::pick_penalty_takers()
{
    HumanManager *early_1;
    s32 values[20];
    s8 choice;
    s8 best_shirt;
    s8 shirt;
    Person *best;
    Person *player;
    s8 current_rank;
    s8 best_rank;
    s8 i;
    for (i = 0; i < 20; i++) {
        get_shirt_position(i, 0, 0);
    }
    memset(values, 0, 80);
    for (choice = 0; choice < 11; choice++) {
        best_shirt = -1;
        best = 0;
        shirt = 0;
        while (shirt < 20) {
            player = get_shirt_person(shirt, 0);
            if (player != 0 && player->player != 0 && get_shirt_position(shirt, 0, 0) != 0 && values[shirt] == 0) {
                early_1 = (HumanManager *)*(s32 *)g_00b63c98;
                best_rank = early_1->find_squad_order_slot(player, 0);
                if (best_rank == -1) {
                    best_rank = 51;
                }
                if (best != 0) {
                    current_rank = ((HumanManager *)*(s32 *)g_00b63c98)->find_squad_order_slot(best, 0);
                    if (current_rank != -1) {
                        goto L13_l;
                    }
                }
                current_rank = 51;
            L13_l:;
                ;
                if (best_shirt != -1 && best_rank >= current_rank) {
                    if (best_rank != current_rank || player->player->penalties <= best->player->penalties) {
                        goto L20_l;
                    }
                    best_shirt = shirt;
                } else {
                    best_shirt = shirt;
                }
                best = player;
            }
        L20_l:;
            ;
            shirt++;
        }
        tactics_manager->set_position_shirt((Club *)*(s32 *)this, choice, best_shirt, this->field_8);
        if (best_shirt > -1) {
            values[best_shirt] = 1;
        }
    }
    return 1;
}
