#include "game.h"

void read_match_from_news(s32 news, s32 match, s32 next_index)
{
    Competition *competition;
    s8 value = *(s8 *)next_index;
    s8 value_2 = value + 1;
    *(s32 *)(match + 12) = ((NewsObject *)news)->get_value(value);
    s8 value_3 = value + 2;
    *(s32 *)(match + 16) = ((NewsObject *)news)->get_value(value_2);
    s8 value_4 = value + 3;
    *(s8 *)(match + 61) = ((NewsObject *)news)->get_value(value_3);
    s8 value_5 = value + 4;
    *(s8 *)(match + 62) = ((NewsObject *)news)->get_value(value_4);
    s8 value_6 = value + 5;
    *(s32 *)(match + 4) = ((NewsObject *)news)->get_value(value_5);
    s8 value_7 = value + 6;
    *(s32 *)match = ((NewsObject *)news)->get_value(value_6);
    s8 value_8 = value + 7;
    *(s8 *)(match + 66) = ((NewsObject *)news)->get_value(value_7);
    s8 value_9 = value + 8;
    *(s16 *)(match + 50) = ((NewsObject *)news)->get_value(value_8);
    s8 value_10 = value + 9;
    *(s16 *)(match + 48) = ((NewsObject *)news)->get_value(value_9);
    s8 value_11 = value + 10;
    *(s8 *)(match + 67) = ((NewsObject *)news)->get_value(value_10);
    s8 value_12 = value + 11;
    *(s8 *)(match + 68) = ((NewsObject *)news)->get_value(value_11);
    s8 value_13 = value + 12;
    *(s8 *)(match + 75) = ((NewsObject *)news)->get_value(value_12);
    s8 value_14 = value + 13;
    *(s8 *)(match + 76) = ((NewsObject *)news)->get_value(value_13);
    s8 value_15 = value + 14;
    *(s8 *)(match + 71) = ((NewsObject *)news)->get_value(value_14);
    s8 value_16 = value + 15;
    *(s8 *)(match + 72) = ((NewsObject *)news)->get_value(value_15);
    s8 value_17 = value + 16;
    *(s16 *)(match + 42) = ((NewsObject *)news)->get_value(value_16);
    s8 value_18 = value + 17;
    *(s16 *)(match + 40) = ((NewsObject *)news)->get_value(value_17);
    s32 value_19 = ((NewsObject *)news)->get_value(value_18);
    s8 value_20 = value + 18;
    *(s32 *)(match + 8) = value_19;
    *(s8 *)next_index = value_20;
    s32 value_21 = *(s32 *)(match + 12);
    competition = 0;
    if (value_21 != -1) {
        *(s32 *)(match + 28) = (s32)&clubs[value_21];
    } else {
        *(s32 *)(match + 28) = 0;
    }
    s32 value_22 = *(s32 *)(match + 16);
    if (value_22 != -1) {
        *(s32 *)(match + 32) = (s32)&clubs[value_22];
    } else {
        *(s32 *)(match + 32) = 0;
    }
    s32 value_23 = *(s32 *)(match + 4);
    if (value_23 != -1) {
        *(s32 *)(match + 24) = (s32)&stadiums[value_23];
    } else {
        *(s32 *)(match + 24) = 0;
    }
    s32 value_24 = *(s32 *)match;
    if (value_24 != -1) {
        competition = &competitions[value_24];
    }
    *(s32 *)(match + 20) = (s32)competition;
}
