#include "game.h"
extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) u32 __stdcall GetDriveTypeA(s32);
extern "C" __declspec(dllimport) s32 __stdcall FindFirstFileA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FindClose(s32);
extern "C" __declspec(dllimport) s32 __stdcall FileTimeToSystemTime(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall FileTimeToLocalFileTime(s32, s32);
#pragma pack(1)

extern "C" u32 fn_009475b5(char *text, s32 value)
{
    struct Frame {
        char text_2[260];
        s32 value_2;
        s32 values[2];
        s32 values_2[2];
        char text_3[300];
        u8 unused[4];
        char text_4[8];
        u8 unused_2[4];
        u16 values_3[8];
        u8 unused_3[4];
    } frame;
    s32 result;
    s32 value_3;
    s32 value_4;
    s32 value_5;
    s32 value_6;
    s32 value_7;
    s32 value_8;
    s32 value_9;
    s32 value_10;
    char *text_5;
    s8 value_11;
    if (fn_0094e277(text, g_00971440) == 0) {
        if (text[1] == 58) {
            value_11 = *text;
            if (value_11 != 0 && text[2] == 0) {
                goto L4_l;
            }
            value_5 = fn_0094e1fc(value_11) - 96;
        } else {
            value_5 = fn_009473a7();
        }
        value_3 = FindFirstFileA((s32)text, (u32)&frame.value_2);
        if (value_3 == -1) {
            if (fn_0094e277(text, g_0097143c) != 0) {
                text_5 = fn_0094e159(frame.text_2, text, 260);
                if (text_5 != 0 && (fn_009488e0(text_5) == 3 || fn_00947868(text_5) != 0) && GetDriveTypeA((s32)text_5) > 1) {
                    frame.value_2 = 16;
                    *(s32 *)&frame.text_3[8] = 0;
                    *(s32 *)&frame.text_3[12] = 0;
                    frame.text_3[24] = 0;
                    value_10 = fn_0094c490(1980, 1, 1, 0, 0, 0, -1);
                    *(s32 *)(value + 28) = value_10;
                    *(s32 *)(value + 24) = value_10;
                    *(s32 *)(value + 32) = value_10;
                    goto L29_l;
                }
            }
            error_number = 2;
            g_00de2f90 = 2;
            goto L31_l;
        }
        if (FileTimeToLocalFileTime((u32)frame.text_3, (u32)frame.text_4) != 0 && FileTimeToSystemTime((u32)frame.text_4, (u32)frame.values_3) != 0) {
            value_8 = fn_0094c490(frame.values_3[0], frame.values_3[1], frame.values_3[3], frame.values_3[4], frame.values_3[5], frame.values_3[6], -1);
            value_9 = frame.values_2[0];
            *(s32 *)(value + 28) = value_8;
            if (value_9 != 0 || frame.values_2[1] != 0) {
                if (FileTimeToLocalFileTime((u32)frame.values_2, (u32)frame.text_4) != 0 && FileTimeToSystemTime((u32)frame.text_4, (u32)frame.values_3) != 0) {
                    value_8 = fn_0094c490(frame.values_3[0], frame.values_3[1], frame.values_3[3], frame.values_3[4], frame.values_3[5], frame.values_3[6], -1);
                } else {
                    goto L30_l;
                }
            }
            value_7 = frame.values[0];
            *(s32 *)(value + 24) = value_8;
            if (value_7 == 0 && frame.values[1] == 0) {
                value_6 = *(s32 *)(value + 28);
            } else if (FileTimeToLocalFileTime((u32)frame.values, (u32)frame.text_4) != 0 && FileTimeToSystemTime((u32)frame.text_4, (u32)frame.values_3) != 0) {
                value_6 = fn_0094c490(frame.values_3[0], frame.values_3[1], frame.values_3[3], frame.values_3[4], frame.values_3[5], frame.values_3[6], -1);
            } else {
                goto L30_l;
            }
            *(s32 *)(value + 32) = value_6;
            FindClose(value_3);
            goto L29_l;
        }
    L30_l:;
        ;
        fn_0094b2a0(GetLastError());
        FindClose(value_3);
        goto L31_l;
    L29_l:;
        ;
        *(s16 *)(value + 6) = fn_009474fd(frame.value_2, text);
        *(s32 *)(value + 20) = *(s32 *)&frame.text_3[12];
        value_4 = value_5 - 1;
        *(s32 *)value = value_4;
        *(s32 *)(value + 16) = value_4;
        *(s16 *)(value + 8) = 1;
        *(s16 *)(value + 4) = 0;
        *(s16 *)(value + 12) = 0;
        *(s16 *)(value + 10) = 0;
        result = 0;
        return result;
    L31_l:;
        ;
        result = -1;
        return result;
    }
L4_l:;
    ;
    error_number = 2;
    g_00de2f90 = 2;
    result = -1;
    return result;
}
