#include "game.h"
extern "C" u8 g_00de43ec[];
extern "C" s32 g_00de43f0;
extern "C" s32 g_00de43f8;
namespace here {
    u32 fn_009491ed() throw();
}

extern "C" char *fn_00948ee4(s32 value)
{
    char *result;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 *pointer;
    s32 count;
    s32 value_5;
    Finance *finance;
    s32 *pointer_2;
    s32 *pointer_3;
    u32 value_6;
    s32 heap_defer_group_2;
    s32 *pointer_4;
    s32 unused;
    s32 value_7;
    s32 value_8;
    u32 value_9;
    s8 value_10;
    s32 value_11;
    s32 value_12;
    s8 value_13;
    s32 value_14;
    s32 value_15;
    s8 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    s32 value_21;
    s32 value_22;
    s32 value_23;
    s32 value_24;
    s32 heap_header_count_2;
    s32 value_25;
    u32 value_26;
    s32 value_27;
    heap_header_count_2 = heap_header_count;
    pointer_3 = (s32 *)g_00de43f8;
    value_26 = (u32)pointer_3 + heap_header_count_2 * 20;
    value_4 = value + 23 & 0xfffffff0u;
    value_20 = (value_4 >> 4) - 1;
    if (value_20 < 32) {
        value_21 = 0xffffffffu >> value_20;
        value_19 = -1;
    } else {
        value_21 = 0;
        value_19 = 0xffffffffu >> value_20 - 32;
    }
    value_6 = *(u32 *)g_00de43ec;
    if (value_6 < value_26) {
        pointer_2 = (s32 *)value_6;
        do {
            if ((pointer_2[1] & value_19 | *pointer_2 & value_21) != 0) {
                break;
            }
            pointer_2 += 5;
        } while ((u32)pointer_2 < value_26);
    } else {
        pointer_2 = (s32 *)value_6;
    }
    if ((u32)pointer_2 == value_26) {
        pointer_2 = pointer_3;
        while (1) {
            value_27 = (s32)pointer_2;
            if ((u32)pointer_2 < value_6) {
                if ((pointer_2[1] & value_19 | *pointer_2 & value_21) == 0) {
                    pointer_2 += 5;
                } else {
                    value_27 = (s32)pointer_2;
                    break;
                }
            } else {
                break;
            }
        }
        if (value_27 == *(s32 *)g_00de43ec) {
            while (1) {
                value_25 = (s32)pointer_2;
                if ((u32)pointer_2 < value_26) {
                    if (pointer_2[2] == 0) {
                        pointer_2 += 5;
                    } else {
                        value_25 = (s32)pointer_2;
                        break;
                    }
                } else {
                    break;
                }
            }
            if (value_25 == (u32)pointer_3 + heap_header_count_2 * 20) {
                while (1) {
                    value_24 = (s32)pointer_3;
                    if ((u32)pointer_3 < value_6) {
                        if (pointer_3[2] == 0) {
                            pointer_3 += 5;
                        } else {
                            value_24 = (s32)pointer_3;
                            break;
                        }
                    } else {
                        break;
                    }
                }
                pointer_2 = pointer_3;
                if (value_24 == *(s32 *)g_00de43ec) {
                    pointer_2 = (s32 *)here::fn_009491ed();
                    if (pointer_2 == 0) {
                        goto L26_l;
                    }
                }
            }
            ((Finance *)pointer_2[4])->field_0 = fn_0094929e((s32)pointer_2);
            if (((Finance *)pointer_2[4])->field_0 != -1) {
                goto L27_l;
            }
        L26_l:;
            ;
            result = 0;
            return result;
        }
    }
L27_l:;
    ;
    *(s32 *)g_00de43ec = (s32)pointer_2;
    finance = (Finance *)pointer_2[4];
    heap_defer_group_2 = finance->field_0;
    if (heap_defer_group_2 == -1 || (((s32 *)finance)[heap_defer_group_2 + 49] & value_19 | ((s32 *)finance)[heap_defer_group_2 + 17] & value_21) == 0) {
        value_23 = (s32)&finance->group_index;
        if ((finance->field_c4 & value_19 | (s32)finance->group_index & value_21) == 0) {
            heap_defer_group_2 = 0;
            while (1) {
                heap_defer_group_2++;
                value_22 = value_23 + 4;
                if ((*(s32 *)(value_23 + 132) & value_19 | value_21 & *(s32 *)value_22) != 0) {
                    break;
                }
                value_23 = value_22;
            }
        } else {
            heap_defer_group_2 = 0;
        }
    }
    count = 0;
    value_5 = heap_defer_group_2 * 516 + (s32)finance + 324;
    value_18 = ((s32 *)finance)[heap_defer_group_2 + 17] & value_21;
    if (value_18 == 0) {
        value_18 = ((s32 *)finance)[heap_defer_group_2 + 49] & value_19;
        count = 32;
    }
    while (1) {
        if (value_18 >= 0) {
            value_18 = value_18 * 2;
            count++;
        } else {
            break;
        }
    }
    pointer = (s32 *)*(s32 *)(value_5 + count * 8 + 4);
    value_3 = *pointer - value_4;
    value_8 = (value_3 >> 4) - 1;
    if (value_8 > 63) {
        value_8 = 63;
    }
    if (value_8 != count) {
        pointer_4 = pointer_2;
        if (pointer[1] == pointer[2]) {
            if (count < 32) {
                value_17 = (s32)finance + count + 4;
                value_15 = ~(0x80000000u >> count);
                ((s32 *)finance)[heap_defer_group_2 + 17] = value_15 & ((s32 *)finance)[heap_defer_group_2 + 17];
                value_16 = *(s8 *)value_17 -= 1;
                if (value_16 == 0) {
                    *pointer_2 = *pointer_2 & value_15;
                    pointer_4 = pointer_2;
                    goto L46_l;
                }
            } else {
                value_14 = (s32)finance + count + 4;
                value_12 = ~(0x80000000u >> count - 32);
                ((s32 *)finance)[heap_defer_group_2 + 49] = ((s32 *)finance)[heap_defer_group_2 + 49] & value_12;
                value_13 = *(s8 *)value_14 -= 1;
                if (value_13 == 0) {
                    pointer_2[1] = pointer_2[1] & value_12;
                    pointer_4 = pointer_2;
                    goto L46_l;
                }
            }
            pointer_4 = pointer_2;
        }
    L46_l:;
        ;
        *(s32 *)(pointer[2] + 4) = pointer[1];
        *(s32 *)(pointer[1] + 8) = pointer[2];
        if (value_3 != 0) {
            value_11 = value_5 + value_8 * 8;
            pointer[1] = *(s32 *)(value_5 + value_8 * 8 + 4);
            pointer[2] = value_11;
            *(s32 *)(value_11 + 4) = (s32)pointer;
            *(s32 *)(pointer[1] + 8) = (s32)pointer;
            if (pointer[1] == pointer[2]) {
                value_10 = *(s8 *)(value_8 + (s32)finance + 4);
                value_9 = (u32)pointer_2 & 0xffffffu | (u8)value_10 << 24;
                if (value_8 < 32) {
                    *(s8 *)(value_8 + (s32)finance + 4) = value_10 + 1;
                    if ((s8)(value_9 >> 24) == 0) {
                        *pointer_4 = *pointer_4 | 0x80000000u >> value_8;
                    }
                    ((s32 *)finance)[heap_defer_group_2 + 17] = ((s32 *)finance)[heap_defer_group_2 + 17] | 0x80000000u >> value_8;
                } else {
                    *(s8 *)(value_8 + (s32)finance + 4) = value_10 + 1;
                    if ((s8)(value_9 >> 24) == 0) {
                        pointer_4[1] = pointer_4[1] | 0x80000000u >> value_8 - 32;
                    }
                    ((s32 *)finance)[heap_defer_group_2 + 49] = ((s32 *)finance)[heap_defer_group_2 + 49] | 0x80000000u >> value_8 - 32;
                }
            }
            pointer_2 = pointer_4;
        } else {
            pointer_2 = pointer_4;
            goto L59_l;
        }
    }
    if (value_3 != 0) {
        *pointer = value_3;
        *(s32 *)(value_3 + (s32)pointer - 4) = value_3;
    }
L59_l:;
    ;
    value_2 = (s32)pointer + value_3;
    value_7 = value_4 + 1;
    *(s32 *)value_2 = value_7;
    *(s32 *)(value_2 + value_4 - 4) = value_7;
    if ((*(s32 *)value_5)++ == 0 && (u32)pointer_2 == g_00de43f0 && heap_defer_group_2 == heap_defer_group) {
        g_00de43f0 = 0;
    }
    finance->field_0 = heap_defer_group_2;
    result = (char *)(value_2 + 4);
    return result;
}
