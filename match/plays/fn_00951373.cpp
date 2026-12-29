#include "match.h"
/* Starts a program with the open files of this one, waits for it if asked to, and gives back how it ended or its handle. */

extern "C" __declspec(dllimport) s32 __stdcall CreateProcessA(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
extern "C" __declspec(dllimport) void __stdcall WaitForSingleObject(s32, s32);
extern "C" __declspec(dllimport) void __stdcall GetExitCodeProcess(s32, s32);
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) void __stdcall CloseHandle(s32);
extern "C" s32 error_number;  // g_00de2f8c
extern "C" s32 g_00de2f90;
extern "C" u8 g_00de42e0[];
extern "C" s32 g_00de43e0;
extern "C" void free_memory(s32);  // fn_009452ca
extern "C" s32 allocate_zeroed(s32, s32);  // fn_00945501
extern "C" __declspec(noreturn) void fn_00945945(s32);
extern "C" void fn_0094a640(s32, s32, s32);
extern "C" void fn_0094b2a0(s32);

extern "C" u32 fn_00951373(s32 value, s32 value_2, u32 value_3, u32 value_4)
{
    u8 whole_frame[104];


    s32 result;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 result_2;
    s32 value_8;
    s32 value_9;
    s32 count;
    s32 count_2;
    s32 value_10;
    s32 count_3;
    s32 count_4;
    s32 value_11;
    s32 count_5;
    s32 value_12;
    s8 value_13;
    u16 value_14;
    s32 count_6;
    s32 count_7;
    s32 value_15;
    *(s8 *)((*(u8 (*)[28])(whole_frame + 72)) + 27) = 0;
    value_5 = 0;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 20) = 0;
    if (value != 0 && value != 1) {
        if (value > 1) {
            if (value > 3) {
                if (value == 4) {
                    *(s8 *)((*(u8 (*)[28])(whole_frame + 72)) + 27) = 1;
                    goto L6_l;
                }
            } else {
                goto L6_l;
            }
        }
        error_number = 22;
        g_00de2f90 = 0;
        goto L32_l;
    }
L6_l:;
    ;
    count_7 = *(s32 *)&value_3;
    *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 16) = count_7;
    while (1) {
        if (*(s8 *)count_7 != 0) {
            do {
                count_7++;
            } while (*(s8 *)count_7 != 0);
            value_15 = count_7 + 1;
            if (*(s8 *)(count_7 + 1) != 0) {
                *(s8 *)count_7 = 32;
                count_7 = value_15;
            }
        } else {
            break;
        }
    }
    fn_0094a640((u32)(*(u8 (*)[52])(whole_frame + 4)), 0, 68);
    *(s32 *)(*(u8 (*)[52])(whole_frame + 4)) = 68;
    count = g_00de43e0;
    if (count != 0) {
        count_6 = count - 1;
        do {
            if (*(s8 *)(*(s32 *)((u32)g_00de42e0 + (count_6 >> 5) * 4) + (count_6 & 31) * 8 + 4) != 0) {
                break;
            }
            count--;
            count_6--;
        } while (count != 0);
    }
    value_14 = count * 5 + 4;
    *(s16 *)((*(u8 (*)[52])(whole_frame + 4)) + 50) = value_14;
    result_2 = allocate_zeroed(value_14, 1);
    *(s32 *)((*(u8 (*)[52])(whole_frame + 4)) + 48 + 4) = result_2;     /* the files that the program inherits */
    *(s32 *)result_2 = count;
    count_4 = 0;
    count_5 = result_2 + 4;
    value_11 = result_2 + count + 4;
    if (count > 0) {
        do {
            value_12 = *(s32 *)((u32)g_00de42e0 + (count_4 >> 5) * 4) + (count_4 & 31) * 8;
            value_13 = *(s8 *)(value_12 + 4);
            if ((s8)(value_13 & 16) == 0) {
                *(s8 *)count_5 = value_13;
                *(s32 *)value_11 = *(s32 *)value_12;
            } else {
                *(s8 *)count_5 = 0;
                *(s32 *)value_11 = -1;
            }
            count_4++;
            count_5++;
            value_11 += 4;
        } while (count_4 < count);
        value_5 = 0;
    }
    if (*(s8 *)((*(u8 (*)[28])(whole_frame + 72)) + 27) != 0) {
        count_2 = result_2 + 4;
        count_3 = 0;
        value_9 = result_2 + count + 4;
        while (1) {
            if (count < 3) {
                value_10 = count;
            } else {
                value_10 = 3;
            }
            if (count_3 < value_10) {
                *(s8 *)count_2 = 0;
                *(s32 *)value_9 = -1;
                count_3++;
                count_2++;
                value_9 += 4;
            } else {
                break;
            }
        }
        *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 20) = 8;
    }
    error_number = value_5;
    value_8 = *(s32 *)((u8 *)&value_3 + 4);
    g_00de2f90 = value_5;
    value_7 = CreateProcessA(value_2, *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 16), value_5, value_5, 1, *(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 20), value_8, value_5, (u32)(*(u8 (*)[52])(whole_frame + 4)), (u32)(*(u8 (*)[28])(whole_frame + 72)));
    value_6 = GetLastError();
    free_memory(result_2);
    if (value_7 == value_5) {
        fn_0094b2a0(value_6);
    } else {
        if (value == 2) {
            fn_00945945(value_5);
        }
        if (value == value_5) {
            WaitForSingleObject(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)), -1);
            GetExitCodeProcess(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)), (u32)&value_3);
            CloseHandle(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)));
        } else if (value == 4) {
            CloseHandle(*(s32 *)(*(u8 (*)[28])(whole_frame + 72)));
            *(s32 *)&value_3 = value_5;
        } else {
            *(s32 *)&value_3 = *(s32 *)(*(u8 (*)[28])(whole_frame + 72));
        }
        CloseHandle(*(s32 *)((*(u8 (*)[28])(whole_frame + 72)) + 4));
        result = *(s32 *)&value_3;
        return result;
    }
L32_l:;
    ;
    result = -1;
    return result;
}
