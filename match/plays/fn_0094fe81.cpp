#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall CreateFileA(s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetFileType(s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(s32);
extern "C" s32 error_number;  // g_00de2f8c
extern "C" s32 g_00de2f90;
extern "C" s32 g_00de2f94;
extern "C" s32 g_00de32b8;
extern "C" u8 g_00de42e0[];
extern "C" void fn_0094ae85(s32);
extern "C" void fn_0094b2a0(s32);
extern "C" s32 fn_0094b3e0(s32, s32, s32);
extern "C" s32 fn_0094c552(s32, s32, s32);
extern "C" s32 fn_0094fc67();
extern "C" void fn_0094fcfc(s32, s32);
extern "C" s32 fn_0095288c(s32, s32);

extern "C" s32 fn_0094fe81(s32 value, s32 value_2, s32 value_3, u32 value_4)
{
    u8 text[28];
    s32 result;
    s32 value_5;
    s32 value_6;
    s8 value_7;
    s8 value_8;
    s32 value_9;
    s32 value_10;
    s32 value_11;
    s32 value_12;
    s32 value_13;
    *(s32 *)text = 12;
    *(s32 *)(text + 4) = 0;
    if ((s8)(value_2 & 128) != 0) {
        *(s32 *)(text + 8) = 0;
        *(s8 *)(text + 27) = 16;
    } else {
        *(s8 *)(text + 27) = 0;
        *(s32 *)(text + 8) = 1;
    }
    if ((value_2 & 0x8000) == 0 && ((value_2 & 0x4000) != 0 || g_00de32b8 != 0x8000)) {
        *(s8 *)(text + 27) = *(s8 *)(text + 27) | 128;
    }
    value_13 = value_2 & 3;
    switch (value_13) {
    case 2:
        *(s32 *)(text + 16) = -0x40000000;
        goto L14_l;
    case 1:
        *(s32 *)(text + 16) = 0x40000000;
        goto L14_l;
    case 0:
        *(s32 *)(text + 16) = 0x80000000u;
        goto L14_l;
    }
L10_l:;
    ;
    error_number = 22;
    g_00de2f90 = 0;
    goto L70_l;
L14_l:;
    ;
    if (value_3 != 16) {
        if (value_3 != 32) {
            if (value_3 != 48) {
                if (value_3 != 64) {
                    goto L10_l;
                }
                *(s32 *)(text + 12) = 3;
            } else {
                *(s32 *)(text + 12) = 2;
            }
        } else {
            *(s32 *)(text + 12) = 1;
        }
    } else {
        *(s32 *)(text + 12) = 0;
    }
    value_12 = value_2 & 1792;
    if (value_12 <= 1024) {
        if (value_12 != 1024 && value_12 != 0) {
            if (value_12 != 256) {
                if (value_12 != 512) {
                    if (value_12 == 768) {
                        *(s32 *)(text + 20) = 2;
                        goto L37_l;
                    }
                    goto L10_l;
                }
            } else {
                *(s32 *)(text + 20) = 4;
                goto L37_l;
            }
        } else {
            *(s32 *)(text + 20) = 3;
            goto L37_l;
        }
    } else {
        if (value_12 != 1280) {
            if (value_12 != 1536) {
                if (value_12 != 1792) {
                    goto L10_l;
                }
            } else {
                goto L35_l;
            }
        }
        *(s32 *)(text + 20) = 1;
        goto L37_l;
    }
L35_l:;
    ;
    *(s32 *)(text + 20) = 5;
L37_l:;
    ;
    value_11 = 128;
    if ((value_2 & 256) != 0) {
        value_11 = 128;
        if ((s8)(~g_00de2f94 & *(s32 *)((u8 *)&value_3 + 4) & 128) == 0) {
            value_11 = 1;
        }
    }
    if ((s8)(value_2 & 64) != 0) {
        value_11 = value_11 | 0x4000000;
        *(s8 *)(text + 18) = *(s8 *)(text + 18) | 1;
    }
    if ((value_2 & 0x1000) != 0) {
        value_11 = value_11 | 256;
    }
    if ((s8)(value_2 & 32) != 0) {
        value_11 = value_11 | 0x8000000;
    } else if ((s8)(value_2 & 16) != 0) {
        value_11 = value_11 | 0x10000000;
    }
    result = fn_0094fc67();
    if (result == -1) {
        g_00de2f90 = 0;
        error_number = 24;
    } else {
        value_9 = CreateFileA(value, *(s32 *)(text + 16), *(s32 *)(text + 12), (u32)text, *(s32 *)(text + 20), value_11, 0);
        if (value_9 != -1) {
            value_10 = GetFileType(value_9);
            if (value_10 == 0) {
                CloseHandle(value_9);
            } else {
                if (value_10 == 2) {
                    *(s8 *)(text + 27) = *(s8 *)(text + 27) | 64;
                } else if (value_10 == 3) {
                    *(s8 *)(text + 27) = *(s8 *)(text + 27) | 8;
                }
                fn_0094fcfc(result, value_9);
                value_8 = *(s8 *)(text + 27) | 1;
                value_6 = (u32)g_00de42e0 + (result >> 5) * 4;
                value_5 = (result & 31) * 8;
                value_7 = (value & 0xffffffu | (u8)value_8 << 24) >> 24 & 72;
                *(s8 *)(*(s32 *)value_6 + value_5 + 4) = value_8;
                if (value_7 == 0 && (s8)(value_8 & 128) != 0 && (s8)(value_2 & 2) != 0) {
                    *(s32 *)(text + 12) = fn_0094c552(result, -1, 2);
                    if (*(s32 *)(text + 12) == -1) {
                        if (g_00de2f90 != 131) {
                        } else {
                            goto L71_l;
                        }
                    } else if ((fn_0094b3e0(result, (u32)((u8 *)&value_3 + 3), 1) != 0 || (s8)((value_3 & 0xffffffu | 0 << 24) >> 24) != 26 || fn_0095288c(result, *(s32 *)(text + 12)) != -1) && fn_0094c552(result, 0, 0) != -1) {
                        goto L71_l;
                    }
                    fn_0094ae85(result);
                    goto L70_l;
                }
            L71_l:;
                ;
                if ((s8)((value & 0xffffffu | (u8)value_7 << 24) >> 24) == 0 && (s8)(value_2 & 8) != 0) {
                    *(s8 *)(*(s32 *)value_6 + value_5 + 4) = *(s8 *)(*(s32 *)value_6 + value_5 + 4) | 32;
                }
                goto L75_l;
            }
        }
        fn_0094b2a0(GetLastError());
    }
    result = -1;
    goto L75_l;
L70_l:;
    ;
    result = -1;
L75_l:;
    ;
    return result;
}
