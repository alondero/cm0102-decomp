#include "game.h"

void TransferManager::get_player_limit_rule(Preferences *match, s32 rule)
{
    char rules[44];
    *(s32 *)rule = 0;
    *(s16 *)(rule + 4) = 0;
    get_squad_rules(match, (u32)rules, 1);
    s8 value = rules[5];
    if (value != -1) {
        *(s8 *)rule = 1;
        *(s8 *)(rule + 5) = value;
        return;
    }
    s8 value_2 = rules[3];
    if (value_2 != -1) {
        *(s8 *)rule = 1;
        *(s8 *)(rule + 5) = value_2;
        return;
    }
    s8 value_3 = rules[2];
    if (value_3 != -1) {
        *(s8 *)rule = 2;
        *(s8 *)(rule + 5) = value_3;
        return;
    }
    s8 value_4 = rules[0];
    if (value_4 != -1) {
        *(s8 *)rule = 2;
        *(s8 *)(rule + 5) = value_4;
        return;
    }
    s8 value_5 = rules[22];
    if (value_5 != -1) {
        *(s8 *)(rule + 1) = value_5;
        s8 value_6 = rules[23];
        *(s8 *)rule = 3;
        *(s8 *)(rule + 5) = value_6;
    }
}
