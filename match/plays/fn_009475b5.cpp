#include "match.h"

extern "C" __declspec(dllimport) s32 GetLastError();
extern "C" __declspec(dllimport) u32 __stdcall GetDriveTypeA(s32);
extern "C" __declspec(dllimport) s32 __stdcall FindFirstFileA(s32, s32);
extern "C" __declspec(dllimport) void __stdcall FindClose(s32);
extern "C" __declspec(dllimport) s32 __stdcall FileTimeToSystemTime(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall FileTimeToLocalFileTime(s32, s32);
extern "C" u8 g_0097143c[];
extern "C" u8 g_00971440[];
extern "C" s32 g_00de2f8c;
extern "C" s32 g_00de2f90;
extern "C" s32 fn_009473a7();
extern "C" s16 fn_009474fd(s32, s32);
extern "C" s32 fn_00947868(s32);
extern "C" s32 fn_009488e0(s32);
extern "C" void fn_0094b2a0(s32);
extern "C" s32 fn_0094c490(s32, s32, s32, s32, s32, s32, s32);
extern "C" s32 fn_0094e159(s32, s32, s32);
extern "C" s32 fn_0094e1fc(s32);
extern "C" s32 fn_0094e277(s32, s32);

extern "C" u32 fn_009475b5(s32 a1, s32 a2)
{
    u8 whole_frame[616];







    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    if (fn_0094e277(a1, (u32)g_00971440) == 0) {
        if (*(s8 *)(a1 + 1) == 58) {
            v11 = *(s8 *)a1;
            if (v11 != 0 && *(s8 *)(a1 + 2) == 0) {
                goto L4_l;
            }
            v4 = fn_0094e1fc(v11) - 96;
        } else {
            v4 = fn_009473a7();
        }
        v2 = FindFirstFileA(a1, (u32)&(*(s32 *)(whole_frame + 260)));
        if (v2 == -1) {
            if (fn_0094e277(a1, (u32)g_0097143c) != 0) {
                v10 = fn_0094e159((u32)(*(u8 (*)[260])(whole_frame + 0)), a1, 260);
                if (v10 != 0 && (fn_009488e0(v10) == 3 || fn_00947868(v10) != 0) && GetDriveTypeA(v10) > 1) {
                    *&(*(s32 *)(whole_frame + 260)) = 16;
                    *(s32 *)((*(u8 (*)[300])(whole_frame + 280)) + 8) = 0;
                    *(s32 *)((*(u8 (*)[300])(whole_frame + 280)) + 12) = 0;
                    *(s8 *)((*(u8 (*)[300])(whole_frame + 280)) + 24) = 0;
                    v9 = fn_0094c490(1980, 1, 1, 0, 0, 0, -1);
                    *(s32 *)(a2 + 28) = v9;
                    *(s32 *)(a2 + 24) = v9;
                    *(s32 *)(a2 + 32) = v9;
                    goto L29_l;
                }
            }
            g_00de2f8c = 2;
            g_00de2f90 = 2;
            goto L31_l;
        }
        if (FileTimeToLocalFileTime((u32)(*(u8 (*)[300])(whole_frame + 280)), (u32)(*(u8 (*)[8])(whole_frame + 584))) != 0 && FileTimeToSystemTime((u32)(*(u8 (*)[8])(whole_frame + 584)), (u32)(*(u8 (*)[16])(whole_frame + 596))) != 0) {
            v7 = fn_0094c490(*(u16 *)(*(u8 (*)[16])(whole_frame + 596)), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 2), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 6), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 8), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 10), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 12), -1);
            v8 = *(s32 *)(*(u8 (*)[8])(whole_frame + 272));
            *(s32 *)(a2 + 28) = v7;
            if (v8 != 0 || *(s32 *)((*(u8 (*)[8])(whole_frame + 272)) + 4) != 0) {
                if (FileTimeToLocalFileTime((u32)(*(u8 (*)[8])(whole_frame + 272)), (u32)(*(u8 (*)[8])(whole_frame + 584))) != 0 && FileTimeToSystemTime((u32)(*(u8 (*)[8])(whole_frame + 584)), (u32)(*(u8 (*)[16])(whole_frame + 596))) != 0) {
                    v7 = fn_0094c490(*(u16 *)(*(u8 (*)[16])(whole_frame + 596)), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 2), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 6), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 8), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 10), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 12), -1);
                } else {
                    goto L30_l;
                }
            }
            v6 = *(s32 *)(*(u8 (*)[8])(whole_frame + 264));
            *(s32 *)(a2 + 24) = v7;
            if (v6 == 0 && *(s32 *)((*(u8 (*)[8])(whole_frame + 264)) + 4) == 0) {
                v5 = *(s32 *)(a2 + 28);
            } else if (FileTimeToLocalFileTime((u32)(*(u8 (*)[8])(whole_frame + 264)), (u32)(*(u8 (*)[8])(whole_frame + 584))) != 0 && FileTimeToSystemTime((u32)(*(u8 (*)[8])(whole_frame + 584)), (u32)(*(u8 (*)[16])(whole_frame + 596))) != 0) {
                v5 = fn_0094c490(*(u16 *)(*(u8 (*)[16])(whole_frame + 596)), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 2), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 6), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 8), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 10), *(u16 *)((*(u8 (*)[16])(whole_frame + 596)) + 12), -1);
            } else {
                goto L30_l;
            }
            *(s32 *)(a2 + 32) = v5;
            FindClose(v2);
            goto L29_l;
        }
    L30_l:;
        ;
        fn_0094b2a0(GetLastError());
        FindClose(v2);
        goto L31_l;
    L29_l:;
        ;
        *(s16 *)(a2 + 6) = fn_009474fd(*&(*(s32 *)(whole_frame + 260)), a1);
        *(s32 *)(a2 + 20) = *(s32 *)((*(u8 (*)[300])(whole_frame + 280)) + 12);
        v3 = v4 - 1;
        *(s32 *)a2 = v3;
        *(s32 *)(a2 + 16) = v3;
        *(s16 *)(a2 + 8) = 1;
        *(s16 *)(a2 + 4) = 0;
        *(s16 *)(a2 + 12) = 0;
        *(s16 *)(a2 + 10) = 0;
        v1 = 0;
        goto L32_l;
    L31_l:;
        ;
        v1 = -1;
        goto L32_l;
    }
L4_l:;
    ;
    g_00de2f8c = 2;
    g_00de2f90 = 2;
    v1 = -1;
L32_l:;
    ;
    return v1;
}
