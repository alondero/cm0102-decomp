#include "game.h"

u32 adjust_player_morale(s32 person, s8 change, s32 respect_contract)
{
    s8 old_morale;
    Player *player;
    s8 new_morale;
    s8 value;
    s32 value_2;
    s8 value_3;
    s8 value_4;
    s8 value_5;
    s8 value_6;
    s32 contract;
    s32 result;
    s8 value_7;
    s32 value_8;
    if (change == 0) {
        return 0;
    }
    player = ((Person *)person)->player;
    old_morale = player->morale;
    value_7 = change;
    if (change > 0) {
        value_8 = old_morale + change;
        if (value_8 > 10) {
            if (random_below(21) < value_8) {
                value_3 = random_below(change + 1) + old_morale;
                goto L13_l;
            }
        } else {
            value_7 = change;
            goto L8_l;
        }
    } else {
        goto L8_l;
    }
L6_l:;
    ;
    value_3 = old_morale + change;
    goto L13_l;
L8_l:;
    ;
    if (value_7 < 0) {
        result = old_morale + change;
        if (result < 10) {
            if (random_below((player->leadership + ((Person *)person)->pressure + ((Person *)person)->determination) / 3) > result) {
                value_3 = random_below(change - 1) + old_morale;
                goto L13_l;
            }
            goto L6_l;
        }
    }
    value_3 = old_morale + change;
L13_l:;
    ;
    if (value_3 < 1) {
        value_2 = 1;
    } else {
        value_2 = 20;
        if (value_3 <= 20) {
            value_2 = (u8)value_3;
        }
    }
    value = value_2;
    value_4 = value_2;
    value_5 = value_2;
    value_6 = value_2;
    new_morale = value_2;
    if (respect_contract != 0) {
        new_morale = value_6;
        if (change > 0) {
            contract = contract_manager_2->find_contract_with_club((Person *)person, ((Person *)person)->club);
            new_morale = value_5;
            if (contract != 0) {
                new_morale = value_4;
                if (*(s32 *)(contract + 69) != 0) {
                    new_morale = value;
                    if ((s8)value_2 >= old_morale) {
                        new_morale = old_morale;
                    }
                }
            }
        }
    }
    ((Person *)person)->player->morale = new_morale;
    return new_morale != old_morale;
}
