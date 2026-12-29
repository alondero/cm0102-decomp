#include "game.h"
extern "C" s32 *memcpy(s32 *, s32 *, u32);
SLOT(42, Va8_0, s8, (s32));
SLOT(43, Vac_1, void, (s32, s32));
#pragma pack(1)
namespace here {
    s32 fn_00946a04() throw();
}

void League::shuffle_fixture_order(s32 team_slots)
{
    struct Frame {
        u8 unused[4];
        char text[60];
        u8 unused_2[512];
    } frame;
    s32 self = (s32)this;
    char *new_table;
    char *object;
    s32 *object_2;
    s32 *pointer;
    s32 *pointer_2;
    s32 *count;
    s32 *count_2;
    char *text_2;
    s32 *count_3;
    s32 *count_4;
    s32 *count_5;
    char *text_3;
    s32 *count_6;
    s32 value;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    char *text_4;
    char *text_5;
    char *text_6;
    s32 *count_7;
    s32 value_5 = *(s16 *)(self + 62);
    s32 value_6 = value_5 / 2;
    object = allocate_object(value_5 * 4);
    object_2 = (s32 *)allocate_object(*(s16 *)(self + 62) * 4);
    new_table = allocate_object(*(s16 *)(self + 62) * 59);
    s32 count_8 = 0;
    if (new_table == 0 || object == 0 || object_2 == 0) {
        REPORT_ERROR(league_source, 3795);
        delete_object((s32)object_2);
        delete_object((s32)object);
        delete_object((s32)new_table);
    } else {
        if (*(s16 *)(self + 62) > 0) {
            s32 value_7 = (s32)object - (s32)object_2;
            count_7 = object_2;
            do {
                *(s32 *)(value_7 + (s32)count_7) = 0;
                *count_7 = 0;
                count_8++;
                count_7++;
            } while (count_8 < *(s16 *)(self + 62));
        }
        s32 value_8 = random_below(0x7530) + 1;
        fn_009469fa(*(s16 *)(self + 64) + random_seed);
        for (s32 i = 0; i < *(s16 *)(self + 62); i++) {
            s64 value_9 = (s64)here::fn_00946a04() * *(s16 *)(self + 62);
            s64 value_10 = (s64)here::fn_00946a04() * *(s16 *)(self + 62);
            text_6 = (char *)*(s32 *)(self + 177);
            s32 value_11 = (s32)(value_9 / 0x8000) * 59 + (s32)text_6;
            memcpy((s32 *)frame.text, (s32 *)value_11, 59);
            s32 value_12 = (s32)(value_10 / 0x8000) * 59;
            memcpy((s32 *)value_11, (s32 *)(value_12 + (s32)text_6), 59);
            memcpy((s32 *)(value_12 + *(s32 *)(self + 177)), (s32 *)frame.text, 59);
        }
        fn_009469fa(value_8);
        if ((s16)(*(s16 *)(self + 217) & 256) != 0) {
            s32 value_13 = (s32)new_table;
            for (s32 j = 0; j < *(s16 *)(self + 62); j = j + 1, value_13 = value_13 + 59) {
                *(s32 *)value_13 = 0;
            }
            for (s32 k = 0; k < *(s16 *)(self + 62); k++) {
                s8 value_14 = ((Va8_0 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + k * 59));
                if (value_14 >= 0 && value_14 < *(s16 *)(self + 62)) {
                    s32 value_15 = (s32)new_table + value_14;
                    s32 value_16 = value_14 * 58 + value_15;
                    s32 value_17 = value_16;
                    if (*(s32 *)value_16 == 0) {
                        memcpy((s32 *)value_17, (s32 *)(*(s32 *)(self + 177) + k * 59), 59);
                        *(s32 *)(*(s32 *)(self + 177) + k * 59) = 0;
                    }
                }
            }
            s32 value_18 = *(s16 *)(self + 62);
            s32 count_9 = 0;
            if (value_18 > 0) {
                do {
                    text_5 = (char *)*(s32 *)(self + 177);
                    s32 value_19 = (s32)text_5 + count_9 * 59;
                    if (*(s32 *)((s32)text_5 + count_9 * 59) != 0) {
                        s32 value_20 = (s32)new_table;
                        for (s32 m = 0; m < value_18; m = m + 1, value_20 = value_20 + 59) {
                            if (*(s32 *)value_20 == 0) {
                                memcpy((s32 *)((s32)new_table + m * 59), (s32 *)value_19, 59);
                                break;
                            }
                        }
                    }
                    value_18 = *(s16 *)(self + 62);
                    count_9++;
                } while (count_9 < value_18);
            }
            s32 value_21 = (s32)new_table;
            for (s32 n = 0; n < *(s16 *)(self + 62); n = n + 1, value_21 = value_21 + 59) {
                ((Vac_1 *)self)->call(*(s32 *)value_21, n);
            }
        } else {
            s32 count_10 = 0;
            if (*(s32 *)*(s32 *)(self + 4) == SCOTTISH_PREMIER_DIVISION) {
                s16 value_22 = *(s16 *)(self + 62);
                s8 value_23 = -1;
                s8 count_11 = 0;
                s32 value_24 = 255;
                count_10 = 0;
                if (value_22 > 0) {
                    text_4 = (char *)*(s32 *)(self + 177);
                    do {
                        s32 value_25 = *(s32 *)*(s32 *)(count_11 * 59 + (s32)text_4);
                        if (value_25 == GLASGOW_CELTIC) {
                            value_24 = (u8)count_11;
                        }
                        if (value_25 == GLASGOW_RANGERS) {
                            value_23 = count_11;
                        }
                        count_11++;
                    } while (count_11 < value_22);
                    count_10 = 0;
                    if (value_23 != -1) {
                        count_10 = 0;
                        if ((s8)value_24 != -1) {
                            if (random_below(2) != 0) {
                                value_2 = (s8)value_24;
                                value = value_23;
                                memcpy((s32 *)new_table, (s32 *)(value_2 * 59 + *(s32 *)(self + 177)), 59);
                                value_3 = team_slots / 2;
                                value_4 = value * 59;
                            } else {
                                value = value_23;
                                memcpy((s32 *)new_table, (s32 *)(value * 59 + *(s32 *)(self + 177)), 59);
                                value_2 = (s8)value_24;
                                value_3 = team_slots / 2;
                                value_4 = value_2 * 59;
                            }
                            count_10 = 1;
                            memcpy((s32 *)((s32)new_table + value_3 * 59), (s32 *)(value_4 + *(s32 *)(self + 177)), 59);
                            object_2[value_3] = 1;
                            *object_2 = 1;
                            ((s32 *)object)[value_2] = 1;
                            ((s32 *)object)[value] = 1;
                        }
                    }
                }
            }
            s32 value_26 = *(s16 *)(self + 62);
            if (value_26 - 1 > 0) {
                s32 value_27 = 0;
                count_5 = &object_2[count_10];
                s32 value_28 = 1;
                s32 value_29 = (s32)new_table + count_10 * 59;
                count_4 = (s32 *)object;
                while (1) {
                    if (*count_4 == 0 && value_28 < value_26) {
                        count_6 = count_4 + 1;
                        s32 value_30 = value_27 + 59;
                        s32 count_12 = value_28;
                        do {
                            if (*count_6 == 0) {
                                text_3 = (char *)*(s32 *)(self + 177);
                                s32 value_31 = *(s32 *)(*(s32 *)((s32)text_3 + value_27) + 105);
                                if (value_31 != 0) {
                                    s32 value_32 = *(s32 *)(*(s32 *)((s32)text_3 + value_30) + 105);
                                    if (value_32 != 0 && value_31 == value_32) {
                                        if (count_10 >= value_6) {
                                            REPORT_ERROR(league_source, 3958);
                                            break;
                                        }
                                        memcpy((s32 *)value_29, (s32 *)(*(s32 *)(self + 177) + value_27), 59);
                                        s32 value_33 = team_slots / 2 + count_10;
                                        count_10++;
                                        value_29 += 59;
                                        memcpy((s32 *)((s32)new_table + value_33 * 59), (s32 *)(count_12 * 59 + *(s32 *)(self + 177)), 59);
                                        object_2[value_33] = 1;
                                        *count_5 = 1;
                                        count_5++;
                                        ((s32 *)object)[count_12] = 1;
                                        *count_4 = 1;
                                        break;
                                    }
                                }
                            }
                            count_12++;
                            count_6++;
                            value_30 += 59;
                        } while (count_12 < value_26);
                    }
                    value_26 = *(s16 *)(self + 62);
                    s32 value_34 = value_28 + 1;
                    value_27 += 59;
                    count_4++;
                    if (value_28 >= value_26 - 1) {
                        break;
                    }
                    value_28 = value_34;
                }
            }
            s32 value_35 = *(s16 *)(self + 62);
            if (value_35 - 1 > 0) {
                s32 value_36 = 0;
                s32 value_37 = 1;
                count_2 = &object_2[count_10];
                s32 value_38 = (s32)new_table + count_10 * 59;
                count = (s32 *)object;
                while (1) {
                    if (*count == 0 && value_37 < value_35) {
                        count_3 = count + 1;
                        s32 value_39 = value_36 + 59;
                        s32 count_13 = value_37;
                        do {
                            if (*count_3 == 0) {
                                text_2 = (char *)*(s32 *)(self + 177);
                                s32 value_40 = *(s32 *)(*(s32 *)((s32)text_2 + value_36) + 105);
                                if (value_40 != 0) {
                                    s32 value_41 = *(s32 *)(*(s32 *)((s32)text_2 + value_39) + 105);
                                    if (value_41 != 0) {
                                        if (*(s32 *)(value_40 + 72) == value_41 || *(s32 *)(value_41 + 72) == value_40) {
                                            if (count_10 >= value_6) {
                                                REPORT_ERROR(league_source, 4003);
                                                break;
                                            }
                                            memcpy((s32 *)value_38, (s32 *)(*(s32 *)(self + 177) + value_36), 59);
                                            s32 value_42 = team_slots / 2 + count_10;
                                            count_10++;
                                            value_38 += 59;
                                            memcpy((s32 *)((s32)new_table + value_42 * 59), (s32 *)(count_13 * 59 + *(s32 *)(self + 177)), 59);
                                            object_2[value_42] = 1;
                                            *count_2 = 1;
                                            count_2++;
                                            ((s32 *)object)[count_13] = 1;
                                            *count = 1;
                                            break;
                                        }
                                    } else {
                                        break;
                                    }
                                } else {
                                    break;
                                }
                            }
                            count_13++;
                            count_3++;
                            value_39 += 59;
                        } while (count_13 < value_35);
                    }
                    value_36 += 59;
                    s32 value_43 = value_37 + 1;
                    value_35 = *(s16 *)(self + 62);
                    count++;
                    if (value_37 >= value_35 - 1) {
                        break;
                    }
                    value_37 = value_43;
                }
            }
            s32 value_44 = *(s16 *)(self + 62);
            pointer = (s32 *)object;
            for (s32 index = 0; index < value_44; index = index + 1, pointer = pointer + 1) {
                if (*pointer == 0) {
                    pointer_2 = object_2;
                    for (s32 index_2 = 0; index_2 < value_44; index_2 = index_2 + 1, pointer_2 = pointer_2 + 1) {
                        if (*pointer_2 == 0) {
                            memcpy((s32 *)((s32)new_table + index_2 * 59), (s32 *)(*(s32 *)(self + 177) + index * 59), 59);
                            object_2[index_2] = 1;
                            *pointer = 1;
                            break;
                        }
                    }
                }
                value_44 = *(s16 *)(self + 62);
            }
        }
        s32 value_45 = 0;
        for (s32 index_3 = 0; index_3 < *(s16 *)(self + 62); index_3++) {
            memcpy((s32 *)(*(s32 *)(self + 177) + value_45), (s32 *)(value_45 + (s32)new_table), 59);
            value_45 += 59;
        }
        delete_object((s32)object_2);
        delete_object((s32)object);
        delete_object((s32)new_table);
        return;
    }
}
