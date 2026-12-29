#include "game.h"
struct T {
    void fn_006d0980(s32, s32, s32, s32);
    void check_for_injuries(s32, u32, u32, u32, s8);  // fn_006cfe10
};
extern "C" s32 g_00b63d28;
#pragma optimize("p", on)
#pragma pack(1)

void T::check_for_injuries(s32 player, u32 value, u32 other_player, u32 value_2, s8 value_3)
{
    struct Frame {
        u8 unused[2];
        s16 value_4;
        s32 severity;
        char text[8];
        s32 values[2];
    } frame;
    MatchEng *self = (MatchEng *)this;
    s8 count;
    s32 culprit;
    MatchPl *player_2;
    s32 culprit_2;
    u32 result;
    u32 value_5;
    s32 value_6;
    u32 result_2;
    u32 value_7;
    u32 result_3;
    s32 value_8;
    double number;
    double number_2;
    s32 value_9;
    double number_3;
    double number_4;
    double number_5;
    double number_6;
    double number_7;
    double number_8;
    u32 value_10;
    s32 value_11;
    u32 result_4;
    u32 value_12;
    double number_9;
    double number_10;
    double number_11;
    double number_12;
    Injury *injury;
    s8 value_13;
    s32 current_injury;
    double number_13;
    double number_14;
    double number_15;
    double number_16;
    s8 value_14;
    s8 result_5;
    s8 value_15;
    s8 value_16;
    s32 current_injury_2;
    *(s8 *)&frame.value_4 = -1;
    *(s8 *)((u8 *)&frame.value_4 + 1) = -1;
    *(s32 *)frame.text = 0x40800000;
    *(s32 *)&frame.text[4] = 0x40800000;
    result_5 = random_below(random_below(102));
    *(s8 *)&frame.severity = result_5;
    if (result_5 > 50 && random_below(3) != 0) {
        *(s8 *)&frame.severity = random_below(random_below(76));
        value_15 = *(s8 *)&frame.severity;
        result_5 = value_15;
    }
    *(s8 *)((u8 *)&frame.severity + 1) = random_below(random_below(102));
    if (*(s8 *)((u8 *)&frame.severity + 1) > 50 && random_below(3) != 0) {
        *(s8 *)((u8 *)&frame.severity + 1) = random_below(random_below(76));
    }
    if (player != 0) {
        current_injury_2 = ((Injury *)(T *)g_00b63d28)->get_current_injury(((MatchPl *)player)->person);
        if (current_injury_2 != 0) {
            value_16 = *(s8 *)current_injury_2;
            *(s32 *)frame.text = 0x40c00000;
            *(s8 *)&frame.value_4 = ((Injury *)(T *)g_00b63d28)->get_injury_category(value_16);
            if (random_below(25) != 0) {
                *(s8 *)&frame.severity = result_5 * 2;
            }
        }
        number_16 = ((MatchPl *)player)->condition * 0.5 + 5000.0;
        if (number_16 <= 1000.0) {
            number_16 = 1000.0;
        }
        value_14 = ((MatchPl *)player)->player->injury_proneness;
        number_15 = 10000.0 / number_16 * *(float *)frame.text;
        if (value_14 > 10) {
            number_14 = (double)value_14 * number_15 * 0.10000000149011612;
        } else {
            number_14 = ((double)(value_14 - 10) * 0.10000000149011612 + 1.0) * number_15;
        }
        *(float *)frame.text = number_14;
        if (((Injury *)(T *)g_00b63d28)->get_recurring_level(((MatchPl *)player)->person) != 0) {
            number_13 = (double)((Injury *)(T *)g_00b63d28)->get_recurring_level(((MatchPl *)player)->person) * 0.5 + 1.5;
            if (number_13 > 3.0) {
                number_13 = 3.0;
            }
            *(float *)frame.text = number_13 * *(float *)frame.text;
        }
    }
    value_11 = *(s32 *)(&value + 1);
    if (value_11 != 0) {
        current_injury = ((Injury *)(T *)g_00b63d28)->get_current_injury((Person *)*(s32 *)(value_11 + 105));
        if (current_injury != 0) {
            value_13 = *(s8 *)current_injury;
            injury = (Injury *)g_00b63d28;
            *(s32 *)&frame.text[4] = 0x40c00000;
            *(s8 *)((u8 *)&frame.value_4 + 1) = injury->get_injury_category(value_13);
            if (random_below(25) != 0) {
                *(s8 *)((u8 *)&frame.severity + 1) = *(s8 *)((u8 *)&frame.severity + 1) * 2;
            }
        }
        number_12 = *(float *)(value_11 + 77) * 0.5 + 5000.0;
        if (number_12 <= 1000.0) {
            number_12 = 1000.0;
        }
        number_11 = 10000.0 / number_12 * *(float *)&frame.text[4];
        if (((MatchPl *)player)->player->injury_proneness > 10) {
            number_10 = (double)*(s8 *)(*(s32 *)(value_11 + 109) + 45) * number_11 * 0.10000000149011612;
        } else {
            number_10 = ((double)(*(s8 *)(*(s32 *)(value_11 + 109) + 45) - 10) * 0.10000000149011612 + 1.0) * number_11;
        }
        *(float *)&frame.text[4] = number_10;
        if (((Injury *)(T *)g_00b63d28)->get_recurring_level((Person *)*(s32 *)(value_11 + 105)) != 0) {
            number_9 = (double)((Injury *)(T *)g_00b63d28)->get_recurring_level((Person *)*(s32 *)(value_11 + 105)) * 0.5 + 1.5;
            if (number_9 > 3.0) {
                number_9 = 3.0;
            }
            *(float *)&frame.text[4] = number_9 * *(float *)&frame.text[4];
        }
    }
    if (player != 0 && ((MatchPl *)player)->condition < 4000.0) {
        ((T *)self)->fn_006d0980(-1, 0, player, 0);
        return;
    }
    if (value_3 != 0 && player != 0) {
        if (random_below(0xc350) < (s32)(*(float *)frame.text * 10.0)) {
            value_12 = *(s8 *)&frame.value_4 - 1;
            switch ((s32)value_12) {
            default:
                result_4 = random_below(11);
                switch ((s32)result_4) {
                case 0:
                case 1:
                case 2:
                    break;
                case 3:
                case 4:
                case 5:
                    goto L43_l;
                case 6:
                case 7:
                    goto L44_l;
                case 8:
                case 9:
                    goto L45_l;
                case 10:
                    goto L46_l;
                default:
                    return;
                }
                break;
            case 0:
                break;
            case 2:
                goto L43_l;
            case 3:
                goto L44_l;
            case 1:
                goto L45_l;
            case 4:
                goto L46_l;
            }
            ((T *)self)->fn_006d0980(1, frame.severity, player, 0);
            return;
        L43_l:;
            ;
            ((T *)self)->fn_006d0980(3, frame.severity, player, 0);
            return;
        L44_l:;
            ;
            ((T *)self)->fn_006d0980(4, frame.severity, player, 0);
            return;
        L45_l:;
            ;
            ((T *)self)->fn_006d0980(2, frame.severity, player, 0);
            return;
        L46_l:;
            ;
            ((T *)self)->fn_006d0980(5, frame.severity, player, 0);
            return;
        }
    } else {
        *(s16 *)((u8 *)&value + 2) = *(s16 *)(&value + 2);
        count = 0;
        frame.values[0] = player;
        frame.values[1] = value_11;
        *(s16 *)&value = *(s16 *)&value;
        while (count < 2) {
            player_2 = (MatchPl *)frame.values[count];
            if (player_2 != 0) {
                if (player_2 == self->ball_carrier) {
                    value_9 = frame.values[count == 0];
                    if (value_9 != 0) {
                        value_10 = ((s16 *)&value)[count == 0] - 1;
                        switch ((s32)value_10) {
                        case 18:
                        case 32:
                        case 44:
                        case 45:
                            number_2 = *(float *)(value_9 + 217) * 0.1;
                            break;
                        case 41:
                            number_2 = *(float *)(value_9 + 217) * 0.02;
                            break;
                        case 46:
                            number_8 = *(float *)(value_9 + 217);
                            number_7 = ((float *)frame.text)[count];
                            *(s8 *)((u32)&frame.severity + count) = *(s8 *)((u32)&frame.severity + count) * 2;
                            ((float *)frame.text)[count] = number_7 * (number_8 * 0.47619047619047616);
                            goto L65_l;
                        case 42:
                            number_2 = *(float *)(value_9 + 217) * 0.0625;
                            break;
                        case 43:
                            number_6 = *(float *)(value_9 + 217);
                            number_5 = ((float *)frame.text)[count];
                            *(s8 *)((u32)&frame.severity + count) = *(s8 *)((u32)&frame.severity + count) * 2;
                            ((float *)frame.text)[count] = number_5 * (number_6 * 0.5555555555555556);
                            goto L65_l;
                        case 33:
                            number_4 = *(float *)(value_9 + 217);
                            number_3 = ((float *)frame.text)[count];
                            *(s32 *)(&value + 2) = *(s8 *)((u32)&frame.severity + count);
                            ((float *)frame.text)[count] = number_3 * (number_4 * 0.125);
                            *(s8 *)((u32)&frame.severity + count) = (s32)((double)*(s32 *)(&value + 2) * 1.1);
                            goto L65_l;
                        case 40:
                            number_2 = *(float *)(value_9 + 217) * 0.125;
                            break;
                        case 0:
                            number_2 = *(float *)(value_9 + 217) * 0.03571428571428571;
                            break;
                        case 20:
                            number_2 = *(float *)(value_9 + 217) * 0.06666666666666667;
                            break;
                        case 11:
                            number_2 = *(float *)(value_9 + 217) * 0.09090909090909091;
                            break;
                        default:
                            number_2 = *(float *)(value_9 + 217) * 0.2;
                            break;
                        }
                        ((float *)frame.text)[count] = number_2 * ((float *)frame.text)[count];
                    }
                }
            L65_l:;
                ;
                if (((s16 *)&value)[count] == 5) {
                    if (player_2->field_79 > 2.0) {
                        number = player_2->field_79;
                    } else {
                        number = 2.0;
                    }
                    ((float *)frame.text)[count] = 10.0 / number * ((float *)frame.text)[count];
                }
                if (random_below(0xc350) < (s32)(((float *)frame.text)[count] * 10.0)) {
                    if (((s16 *)&value)[count] == 5) {
                        value_8 = *(s8 *)((u32)&frame.value_4 + count);
                        switch (value_8) {
                        default:
                            result_3 = random_below(5);
                            switch ((s32)result_3) {
                            case 0:
                            case 1:
                            case 2:
                                ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            case 3:
                                ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            case 4:
                                ((T *)self)->fn_006d0980(10, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            }
                            break;
                        case 10:
                            ((T *)self)->fn_006d0980(10, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                            return;
                        case 9:
                            ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                            return;
                        case 6:
                            ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                            return;
                        }
                    } else {
                        if (self->field_8ea9 == 4) {
                            culprit_2 = frame.values[count == 0];
                            if (culprit_2 != 0) {
                                ((T *)self)->fn_006d0980(11, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit_2);
                                goto L125_l;
                            }
                        }
                        value_6 = *(s8 *)((u32)&frame.value_4 + count);
                        culprit = frame.values[count == 0];
                        if (culprit == 0) {
                            value_7 = value_6 - 1;
                            switch ((s32)value_7) {
                            default:
                                result_2 = random_below(11);
                                switch ((s32)result_2) {
                                case 0:
                                case 9:
                                case 10:
                                    ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    goto L125_l;
                                case 1:
                                case 2:
                                case 3:
                                    ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    goto L125_l;
                                case 4:
                                case 5:
                                    ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    goto L125_l;
                                case 6:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    break;
                                case 7:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                    break;
                                case 8:
                                    break;
                                default:
                                    goto L125_l;
                                }
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), (s32)player_2, 0);
                                break;
                            case 0:
                                ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 2:
                                ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 3:
                                ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 1:
                                ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            case 4:
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), frame.values[count], 0);
                                return;
                            }
                        } else {
                            value_5 = value_6 - 1;
                            switch ((s32)value_5) {
                            default:
                                result = random_below(9);
                                switch ((s32)result) {
                                case 0:
                                    ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 1:
                                    ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 2:
                                    ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 3:
                                    ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 4:
                                    ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 5:
                                    ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 6:
                                    ((T *)self)->fn_006d0980(7, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 7:
                                    ((T *)self)->fn_006d0980(8, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                case 8:
                                    ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), (s32)player_2, culprit);
                                    break;
                                }
                                break;
                            case 0:
                                ((T *)self)->fn_006d0980(1, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 2:
                                ((T *)self)->fn_006d0980(3, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 3:
                                ((T *)self)->fn_006d0980(4, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 1:
                                ((T *)self)->fn_006d0980(2, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 4:
                                ((T *)self)->fn_006d0980(5, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 5:
                                ((T *)self)->fn_006d0980(6, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 6:
                                ((T *)self)->fn_006d0980(7, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 7:
                                ((T *)self)->fn_006d0980(8, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            case 8:
                                ((T *)self)->fn_006d0980(9, *(s8 *)((u32)&frame.severity + count), frame.values[count], frame.values[count == 0]);
                                return;
                            }
                        }
                    }
                }
            }
        L125_l:;
            ;
            count++;
        }
        return;
    }
}
