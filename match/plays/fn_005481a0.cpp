#include "game.h"

u32 get_position_flags(Person *person)
{
    Player *player;
    if (person == 0) {
        return 0;
    }
    player = person->player;
    if (player == 0) {
        return 0;
    }
    if (player->goalkeeper == 20) {
        return 1;
    }
    s32 flags = 0;
    if (player->left_side == 20) {
        flags = 128;
        if (player->central > 10) {
            flags = 384;
        }
    }
    if (player->right_side == 20) {
        flags = flags | 2048;
        if (player->central > 10) {
            flags = flags | 1024;
        }
    }
    if (player->central == 20) {
        flags = flags | 1792;
    }
    s8 sweeper = player->sweeper;
    if (sweeper == 20) {
        flags = flags | 2;
    }
    s8 defender = player->defender;
    if (defender == 20) {
        flags = flags | 4;
    }
    s8 defensive_midfielder = player->defensive_midfielder;
    if (defensive_midfielder == 20) {
        flags = flags | 24;
    }
    s8 midfielder = player->midfielder;
    if (midfielder == 20) {
        flags = flags | 56;
    }
    s8 attacking_midfielder = player->attacking_midfielder;
    if (attacking_midfielder == 20) {
        flags = flags | 48;
    }
    s8 attacker = player->attacker;
    if (attacker == 20) {
        flags = flags | 64;
        if (attacking_midfielder != attacker && midfielder != attacker && defensive_midfielder != attacker && defender != attacker && sweeper != attacker) {
            flags = flags | 1792;
        }
    }
    if (flags == 0) {
        if (sweeper >= 15) {
            return 2;
        }
        if (defender >= 15) {
            return 4;
        }
        if (defensive_midfielder >= 15) {
            return 24;
        }
        if (midfielder >= 15) {
            return 56;
        }
        if (attacking_midfielder >= 15) {
            return 48;
        }
        if (attacker >= 15) {
            if (attacking_midfielder != 20) {
                if (midfielder != 20) {
                    if (defensive_midfielder != 20) {
                        if (defender != 20) {
                            if (sweeper != 20) {
                                return 1856;
                            }
                        }
                    }
                }
            }
            return 64;
        }
        return 16;
    }
    return flags;
}
