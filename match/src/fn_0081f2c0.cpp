#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5aab8[];
extern "C" u8 g_00a7fc84[];
extern "C" u8 g_00a801dc[];
extern "C" u8 g_00a80204[];
extern "C" u8 g_00a803b4[];
extern "C" u8 g_00a804d4[];
extern "C" u8 g_00a804ec[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b77c84[];
extern "C" u8 g_00dd6be0[];
extern "C" u8 g_00dd6be4[];
extern "C" u8 g_00dd6f9c[];
extern "C" u8 g_00dd70dc[];
extern "C" u8 g_00dd7118[];
extern "C" u8 g_00dd7124[];
extern "C" u8 g_00dd7128[];
extern "C" u8 g_00dd712c[];
extern "C" u8 g_00dd7134[];
extern "C" u8 g_00dd7138[];
void fn_0058f500(s32, s32, s32, s32, s32, s32, s32, s16, s16, s32, s32, s32, s32, s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
s32 fn_0066f4e0(s32, s32, ...);
s32 fn_007615d0(s32);
s32 fn_007643d0(s32);
void fn_0081ce00();
void fn_00820d40();
s32 fn_0082a9c0(s32);
s32 fn_008387e0();
s32 fn_008388e0(s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
extern "C" u32 strlen(s8 *);
void fn_0081ff10();
void fn_00820950();
void fn_00826aa0();
void fn_00826c20();
void fn_00826d20();
void fn_00826e60();
void fn_00838e10();
void fn_00839290();
#pragma pack(push, 1)
struct Pl { u8 a[95]; s8 f; u8 b[14]; };
#pragma pack(pop)
struct T {
    void fn_005d8480();
    s32 fn_007fe600(s32, s32, s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_007ff270(s32, s32, s32);
    void fn_007ff5f0();
};

s32 fn_0081f2c0(s32 a1)
{
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
u8 b1[256]; u8 b2[256];
    v19 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    v9 = 1;
    v17 = ((T *)(u32)g_00b74450)->fn_007ff010(1);
    if (*(s32 *)g_00b77c84 != 0) {
        v34 = *(s32 *)g_00dd6be0;
        if (v34 == 4 || v34 == 5) {
            *(s32 *)g_00dd6be0 = 0;
            ((T *)*(s32 *)g_00ae3138)->fn_005d8480();
            v29 = *(s32 *)g_00dd6be4;
            if (v29 != 0) {
                *(s32 *)g_00dd6be4 = 0;
                if (v34 == 4) {
                    *(s32 *)g_00dd7124 = 1;
                } else {
                    fn_00944cff(v29, 0, 0, *(s32 *)g_00ae3138 + 275, 0);
                    *(s32 *)g_00dd7128 = 1;
                }
                if (fn_0082a9c0(v29) == 0) {
                    fn_00944c94(v29);
                    if (*(s32 *)g_00dd7134 != 0) {
                        if (*(s32 *)g_00dd7124 != 0) { if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826aa0, (u32)fn_00826c20, *(s32 *)g_00dd7118, 0, 0) != 0) { ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0); } } else if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826aa0, (u32)fn_00826c20, *(s32 *)g_00dd7118, 0, 0) != 0) { ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0); }
                    } else if (*(s32 *)g_00dd7138 != 0) {
                        if (*(s32 *)g_00dd7124 != 0) { if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, *(s32 *)g_00dd7118, 0, 0) != 0) ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0); return -4; } if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_00826d20, (u32)fn_00826e60, *(s32 *)g_00dd7118, 0, 0) != 0) ((T *)(u32)g_00b74450)->fn_007ff270(0, 1, 0); return -4;
                    } else {
                    {
                                {
                                    fn_00944cff((u32)g_00a801dc, 0, 0, (u32)b1, (u32)b2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)b1, (u32)b2, 3024);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                            fn_005cc7d0();
                            fn_005a8f60();
                            fn_00945934(-1);
                    }
                    return -4;
                }
                fn_00944c94(v29);
                ((T *)*(s32 *)g_00ae3138)->fn_005d8480();
                v28 = *(s32 *)g_00ae23bc;
                if (v28 == 0) {
                    {
                        {
                            fn_00944cff((u32)g_00a801dc, 0, 0, (u32)b1, (u32)b2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)b1, (u32)b2, 0x39d8);
                        }
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                } else {
                    v25 = 0;
                    for (v26 = 0; v26 < 16; v26++) {
                        if (((Pl *)v28)[*(s32 *)g_00ae2364 - v26 - 1].f == 1) v25++;
                    }
                    if (v25 == 0) goto Lb;
                        v24 = fn_008387e0();
                        v3 = fn_008388e0(0, (u32)g_00dd70dc);
                        if (v3 == 0) {
                            if (v24 != 0) {
                                if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0) != 0) {
                                    ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
                                    ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
                                }
                                return -4;
                            }
                            goto L50_l;
                        }
return v3;
                }
            Lb:;
                v4 = fn_008388e0(0, (u32)g_00dd70dc);
                if (v4 == 0) {
                    if (((T *)(u32)g_00b74450)->fn_007fe600((u32)fn_0081ff10, (u32)fn_00820950, 0, 0, 0) != 0) {
                        ((T *)(u32)g_00b74450)->fn_007ff270(0, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(1, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(2, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(3, 0, 0);
                        ((T *)(u32)g_00b74450)->fn_007ff270(4, 0, 0);
                    }
                    fn_00820d40();
                    return -4;
                }
                return v4;
            }
        L50_l:;
            ;
            *(s32 *)g_00dd6be4 = 0;
        }
    }
    v22 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v22 == 20) {
        return -11;
    }
    if ((s16)a1 != -1) {
        v9 = 1;
    }
    v20 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v20 == -3) {
    if (strlen((s8 *)g_00dd70dc) == 0) {
        return -11;
    }
        *(s32 *)g_00dd712c = v9;
        if (v19 == 0) {
            fn_0081ce00();
            return -4;
        }
        v18 = fn_0090bde0((u32)g_00a80204, (u32)g_00ad9c64);
        strcpy((s8 *)g_00dd6f9c, (s8 *)v18);
        if (v17 != 0) {
                        fn_0058f500(fn_0066f4e0((u32)b2, (u32)g_00a804ec), fn_0066f4e0((u32)b1, (u32)g_00a7fc84), 0, (u32)g_00dd6f9c, (u32)g_00a803b4, 0, (u32)fn_00839290, *(s16 *)g_00ae3184, *(s16 *)g_00ae31a8, 4, 0, v9, 0, v9);
        } else {
        {
            fn_0058f500(fn_0066f4e0((u32)b2, (u32)g_00a804d4), fn_0066f4e0((u32)b1, (u32)g_00a7fc84), 0, *(s32 *)g_00ae3138 + 15, (u32)g_00a5aab8, *(s32 *)g_00ae3138 + 275, (u32)fn_00838e10, *(s16 *)g_00ae3184, *(s16 *)g_00ae31a8, 5, 0, 0, 0, v9);
        }
                }
        return -4;
        }
    v5 = row_first_or_usual((u32)g_00b74450, (s16)a1);
    if (v5 == -2) {
        ((T *)(u32)g_00b74450)->fn_007ff5f0();
    }
    v2 = fn_007615d0(a1);
    if (v2 == 0) {
        v1 = fn_007643d0(a1);
        return v1;
    }
    return v2;
}
