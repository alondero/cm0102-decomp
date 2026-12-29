#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall VirtualAlloc(s32, s32, s32, s32);
extern "C" u8 small_heap_list[];  // g_00ad6d58
extern "C" s32 g_00ad8d78;
extern "C" s32 fn_0094968f();
extern "C" s32 fn_00949b8f(s32, s32, s32);
extern "C" void fn_0094a640(s32, s32, s32);

extern "C" u32 fn_00949987(s32 value)
{
    s32 result;
    s32 value_2;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    u32 value_8;
    u32 value_9;
    s32 count;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    u32 value_13;
    s32 value_14;
    u32 value_15;
    s32 value_16;
    s32 value_17;
    s32 value_18;
    s32 value_19;
    s32 value_20;
    value_14 = g_00ad8d78;
    while (1) {
        value_20 = *(s32 *)(value_14 + 16);
        if (value_20 != -1) {
            value_13 = *(s32 *)(value_14 + 8);
            value_19 = (value_13 - value_14 - 24 >> 3) * 0x1000 + value_20;
            if (value_13 < (u32)(value_14 + 0x2018)) {
                do {
                    value_18 = *(s32 *)value_13;
                    if (value_18 >= value && *(u32 *)(value_13 + 4) > (u32)value) {
                        result = fn_00949b8f(value_19, value_18, value);
                        if (result == 0) {
                            *(s32 *)(value_13 + 4) = value;
                        } else {
                            goto L20_l;
                        }
                    }
                    value_13 += 8;
                    value_19 += 0x1000;
                } while (value_13 < (u32)(value_14 + 0x2018));
            }
            value_15 = *(u32 *)(value_14 + 8);
            value_17 = *(s32 *)(value_14 + 16);
            value_13 = value_14 + 24;
            if (value_13 < value_15) {
                do {
                    value_16 = *(s32 *)value_13;
                    if (value_16 >= value && *(u32 *)(value_13 + 4) > (u32)value) {
                        result = fn_00949b8f(value_17, value_16, value);
                        if (result == 0) {
                            *(s32 *)(value_13 + 4) = value;
                        } else {
                            goto L20_l;
                        }
                    }
                    value_17 += 0x1000;
                    value_13 += 8;
                } while (value_13 < value_15);
            }
        }
        value_14 = *(s32 *)value_14;
        if (value_14 == g_00ad8d78) {
            value_5 = (u32)small_heap_list;
            while (*(s32 *)(value_5 + 16) == -1 || *(s32 *)(value_5 + 12) == 0) {
                value_5 = *(s32 *)value_5;
                if (value_5 == (u32)small_heap_list) {
                    value_3 = fn_0094968f();
                    if (value_3 != 0) {
                        value_2 = *(s32 *)(value_3 + 16);
                        *(s8 *)(value_2 + 8) = value;
                        value_7 = value_2 + value + 8;
                        g_00ad8d78 = value_3;
                        *(s32 *)value_2 = value_7;
                        *(s32 *)(value_2 + 4) = -value + 240;
                        *(s32 *)(value_3 + 24) -= (u8)value;
                        result = value_2 + 256;
                        goto L43_l;
                    }
                    goto L42_l;
                }
            }
            value_6 = *(s32 *)(value_5 + 12);
            value_4 = (value_6 - value_5 - 24 >> 3) * 0x1000 + *(s32 *)(value_5 + 16);
            value_12 = value_6;
            if (*(s32 *)value_6 == -1) {
                count = 0;
                do {
                    if (count >= 16) {
                        break;
                    }
                    value_12 += 8;
                    count++;
                } while (*(s32 *)value_12 == -1);
            } else {
                count = 0;
            }
            value_11 = count * 0x1000;
            if (VirtualAlloc(value_4, value_11, 0x1000, 4) == value_4) {
                fn_0094a640(value_4, value_11, 0);
                value_8 = value_6;
                if (count > 0) {
                    value_10 = value_4 + 4;
                    value_8 = value_6;
                    do {
                        *(s8 *)(value_10 + 244) = -1;
                        *(s32 *)(value_10 - 4) = value_10 + 4;
                        *(s32 *)value_10 = 240;
                        *(s32 *)value_8 = 240;
                        *(s32 *)(value_8 + 4) = 241;
                        value_10 += 0x1000;
                        value_8 += 8;
                        count--;
                    } while (count != 0);
                }
                g_00ad8d78 = value_5;
                value_9 = value_5 + 0x2018;
                while (1) {
                    if (value_8 < value_9) {
                        if (*(s32 *)value_8 != -1) {
                            value_8 += 8;
                        } else {
                            *(s32 *)(value_5 + 12) = value_8 < value_9 ? value_8 : 0;
                            *(s8 *)(value_4 + 8) = value;
                            *(s32 *)(value_5 + 8) = value_6;
                            *(s32 *)value_6 -= value;
                            *(s32 *)(value_4 + 4) -= value;
                            result = value_4 + 256;
                            *(s32 *)value_4 = value_4 + value + 8;
                            goto L43_l;
                        }
                    } else {
                        break;
                    }
                }
                *(s32 *)(value_5 + 12) = value_8 < value_9 ? value_8 : 0;
                *(s8 *)(value_4 + 8) = value;
                *(s32 *)(value_5 + 8) = value_6;
                *(s32 *)value_6 -= value;
                *(s32 *)(value_4 + 4) -= value;
                result = value_4 + 256;
                *(s32 *)value_4 = value_4 + value + 8;
                goto L43_l;
            }
        L42_l:;
            ;
            result = 0;
            goto L43_l;
        }
    }
L20_l:;
    ;
    g_00ad8d78 = value_14;
    *(s32 *)value_13 -= value;
    *(s32 *)(value_14 + 8) = value_13;
L43_l:;
    ;
    return result;
}
