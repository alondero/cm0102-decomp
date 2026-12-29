#include "game.h"

TacticsScreens2 *TacticsScreens2::copy_from(TacticsScreens2 *other)
{
    s32 self = (s32)this;
    MatchScreens *match_screens;
    s16 *count;
    s16 *count_2;
    s8 *count_3;
    s8 *count_4;
    s8 *count_5;
    s8 *count_6;
    s32 *count_7;
    s32 *count_8;
    s16 *count_9;
    s16 *count_10;
    s16 *count_11;
    s16 *count_12;
    s32 offset = (s32)other - self;
    *(s32 *)self = *(s32 *)other;
    *(s32 *)(self + 4) = other->club_id;
    *(s16 *)(self + 8) = other->field_8;
    *(s16 *)(self + 10) = other->field_a;
    count_12 = (s16 *)(self + 12);
    for (s32 left = 5; left != 0; left--) {
        *count_12 = *(s16 *)((s32)count_12 + offset);
        count_12++;
    }
    count_11 = (s16 *)(self + 22);
    for (s32 left_2 = 5; left_2 != 0; left_2--) {
        *count_11 = *(s16 *)((s32)count_11 + offset);
        count_11++;
    }
    count_10 = (s16 *)(self + 32);
    for (s32 left_3 = 5; left_3 != 0; left_3--) {
        *count_10 = *(s16 *)((s32)count_10 + offset);
        count_10++;
    }
    count_9 = (s16 *)(self + 42);
    for (s32 left_4 = 5; left_4 != 0; left_4--) {
        *count_9 = *(s16 *)((s32)count_9 + offset);
        count_9++;
    }
    *(s32 *)(self + 52) = other->attendance;
    *(s32 *)(self + 56) = other->field_38;
    *(s32 *)(self + 60) = other->field_3c;
    count_8 = (s32 *)(self + 64);
    for (s32 left_5 = 3; left_5 != 0; left_5--) {
        *count_8 = *(s32 *)((s32)count_8 + offset);
        count_8++;
    }
    *(s8 *)(self + 76) = other->field_4c;
    *(s16 *)(self + 77) = other->field_4d;
    *(s16 *)(self + 79) = other->field_4f;
    *(s16 *)(self + 81) = other->field_51;
    *(s32 *)(self + 83) = other->field_53;
    count_7 = (s32 *)(self + 87);
    for (s32 left_6 = 50; left_6 != 0; left_6--) {
        *count_7 = *(s32 *)((s32)count_7 + offset);
        count_7++;
    }
    s32 value = (s32)other + 290;
    s32 value_2 = self + 288;
    for (s32 left_7 = 2; left_7 != 0; left_7--) {
        s32 value_3 = value - 3;
        s32 value_4 = value_2 - 1;
        s32 value_5 = value_3 - value_4;
        *(s8 *)value_4 = *(s8 *)(value - 3);
        *(s8 *)value_2 = *(s8 *)(value_2 + offset);
        *(s8 *)(value_2 + 1) = *(s8 *)(value - 1);
        *(s8 *)(value_2 + 2) = *(s8 *)value;
        *(s8 *)(value_2 + 3) = *(s8 *)(value + 1);
        *(s8 *)(value_2 + 4) = *(s8 *)(value + 2);
        *(s8 *)(value_2 + 5) = *(s8 *)(value + 3);
        *(s8 *)(value_2 + 6) = *(s8 *)(value + 4);
        *(s8 *)(value_2 + 7) = *(s8 *)(value + 5);
        *(s8 *)(value_2 + 8) = *(s8 *)(value + 6);
        *(s8 *)(value_2 + 9) = *(s8 *)(value + 7);
        *(s8 *)(value_2 + 10) = *(s8 *)(value + 8);
        *(s8 *)(value_2 + 11) = *(s8 *)(value + 9);
        *(s8 *)(value_2 + 12) = *(s8 *)(value + 10);
        *(s8 *)(value_2 + 13) = *(s8 *)(value + 11);
        *(s8 *)(value_2 + 14) = *(s8 *)(value + 12);
        *(s8 *)(value_2 + 15) = *(s8 *)(value + 13);
        *(s16 *)(value_2 + 16) = *(s16 *)(value + 14);
        *(s16 *)(value_2 + 18) = *(s16 *)(value + 16);
        *(s16 *)(value_2 + 20) = *(s16 *)(value + 18);
        *(s16 *)(value_2 + 22) = *(s16 *)(value + 20);
        *(s16 *)(value_2 + 24) = *(s16 *)(value + 22);
        *(s16 *)(value_2 + 26) = *(s16 *)(value + 24);
        *(s16 *)(value_2 + 28) = *(s16 *)(value + 26);
        count_6 = (s8 *)(value_2 + 30);
        do {
            *count_6 = *(s8 *)(value_5 + (s32)count_6);
            count_6++;
        } while ((u32)((s32)count_6 - value_2 - 30) < 5);
        count_5 = (s8 *)(value_4 + 36);
        do {
            *count_5 = *(s8 *)(value_5 + (s32)count_5);
            count_5++;
        } while ((u32)((s32)count_5 - value_4 - 36) < 5);
        count_4 = (s8 *)(value_4 + 41);
        do {
            *count_4 = *(s8 *)(value_5 + (s32)count_4);
            count_4++;
        } while ((u32)((s32)count_4 - value_4 - 41) < 5);
        count_3 = (s8 *)(value_4 + 46);
        do {
            *count_3 = *(s8 *)(value_5 + (s32)count_3);
            count_3++;
        } while ((u32)((s32)count_3 - value_4 - 46) < 5);
        s32 count_13 = 11;
        *(s8 *)(value_4 + 51) = *(s8 *)(value_3 + 51);
        *(s8 *)(value_4 + 52) = *(s8 *)(value_3 + 52);
        count_2 = (s16 *)(value_4 + 53);
        do {
            *count_2 = *(s16 *)((s32)count_2 + value_5);
            count_2++;
            count_13--;
        } while (count_13 != 0);
        count = (s16 *)(value_4 + 75);
        s32 count_14 = 11;
        do {
            *count = *(s16 *)((s32)count + value_5);
            count++;
            count_14--;
        } while (count_14 != 0);
        match_screens = (MatchScreens *)(value_4 + 113);
        *(s32 *)(value_4 + 97) = *(s32 *)(value_3 + 97);
        *(s32 *)(value_4 + 101) = *(s32 *)(value_3 + 101);
        *(s16 *)(value_4 + 105) = *(s16 *)(value_3 + 105);
        *(s16 *)(value_4 + 107) = *(s16 *)(value_3 + 107);
        *(s16 *)(value_4 + 109) = *(s16 *)(value_3 + 109);
        *(s16 *)(value_4 + 111) = *(s16 *)(value_3 + 111);
        s32 count_15 = 20;
        do {
            match_screens->copy_match_header((MatchScreens *)(value_5 + (s32)match_screens));
            match_screens = (MatchScreens *)((s32)match_screens + 73);
            count_15--;
        } while (count_15 != 0);
        value += 1573;
        value_2 += 1573;
    }
    s32 value_6 = (s32)other + 3433;
    s32 value_7 = self + 3433;
    *(s32 *)value_7 = *(s32 *)value_6;
    *(s32 *)(value_7 + 4) = *(s32 *)(value_6 + 4);
    *(s32 *)(value_7 + 8) = *(s32 *)(value_6 + 8);
    *(s8 *)(value_7 + 12) = *(s8 *)(value_6 + 12);
    *(s32 *)(self + 3446) = other->weather;
    return (TacticsScreens2 *)self;
}
