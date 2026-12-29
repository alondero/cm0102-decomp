#include "game.h"

void Finance::upgrade_training_facilities(Club *club)
{
    s32 cost;
    s8 training;
    s32 value;
    s8 training_2;
    s16 reputation;
    s8 training_3;
    s32 value_2;
    s8 training_4;
    s32 value_3;
    s32 value_4;
    s8 training_5;
    training_4 = club->training;
    value_2 = training_4 * 0xc350 + 0x124f8;
    if (training_4 < 19) {
        training_5 = training_4 + 2;
    } else {
        training_5 = training_4 + 1;
    }
    club->training = training_5;
    value_3 = *(s32 *)club * 359 + *(s32 *)this;
    value_4 = *(s32 *)(value_3 + 140) + value_2;
    *(s32 *)(value_3 + 300) += value_2;
    *(s32 *)(value_3 + 140) = value_4;
    *(s64 *)value_3 -= value_2;
    training = club->training;
    if (training < 20 && club->reputation > 0x203a) {
        cost = -(training * 0x3d090) + 0x53ec60;
        if (cost < 0x1e8480) {
            cost = 0x1e8480;
        }
        club->training = 20;
    } else if (training < 14 && club->reputation > 0x1482) {
        cost = -(training * 0x249f0) + 0x3567e0;
        if (cost < 0xf4240) {
            cost = 0xf4240;
        }
        training_3 = training + 4;
        club->training = training_3;
        if (training_3 < 16) {
            club->training = 16;
        }
    } else {
        if (training < 16) {
            reputation = club->reputation;
            if (reputation > 0x109a) {
                goto L18_l;
            }
        }
        if (training < 20) {
            reputation = club->reputation;
            if (reputation <= 0x1c52) {
                goto L24_l;
            }
        } else {
            goto L24_l;
        }
    L18_l:;
        ;
        if (reputation > 0x1c52) {
            club->training = 20;
        } else {
            training_2 = training + 2;
            club->training = training_2;
            if (training_2 < 12) {
                club->training = 12;
            }
        }
        cost = club->training * 0xc350 + 0x124f8;
    }
    value = *(s32 *)club * 359 + *(s32 *)this;
    *(s32 *)(value + 140) += cost;
    *(s32 *)(value + 300) += cost;
    *(s64 *)value -= cost;
L24_l:;
    ;
    if (club->training > 20) {
        club->training = 20;
    }
}
