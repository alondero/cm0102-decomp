#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_6 {
    u8 field : 6;
};
struct T;
#pragma pack(push, 1)
struct G { u8 pad[2134]; T *m; };
#pragma pack(pop)
#pragma pack(push, 1)
struct T;
struct Holder { u8 pad[2134]; T *inner; };
#pragma pack(pop)
struct Bits4_4 {
    u8 before : 4;
    u8 field : 4;
};
extern "C" u8 g_00987ff0[];
extern "C" u8 g_0098e8c8[];
extern "C" u8 g_0098f9d0[];
extern "C" u8 g_0098f9dc[];
extern "C" u8 g_00a8638c[];
extern "C" u8 g_00a863b8[];
extern "C" u8 g_00a863c0[];
extern "C" u8 g_00a863c8[];
extern "C" u8 g_00a863f0[];
extern "C" u8 g_00a86444[];
extern "C" u8 g_00a86498[];
extern "C" u8 g_00a86504[];
extern "C" u8 g_00a86514[];
extern "C" u8 g_00a86538[];
extern "C" u8 g_00a86544[];
extern "C" u8 g_00a86550[];
extern "C" u8 g_00a86574[];
extern "C" u8 g_00a865bc[];
extern "C" u8 g_00a865dc[];
extern "C" u8 g_00a8663c[];
extern "C" u8 g_00a8664c[];
extern "C" u8 g_00a8665c[];
extern "C" u8 g_00a86668[];
extern "C" u8 g_00a866b0[];
extern "C" u8 g_00a866b8[];
extern "C" u8 g_00a866e8[];
extern "C" u8 g_00a8671c[];
extern "C" u8 g_00a86748[];
extern "C" u8 g_00a86750[];
extern "C" u8 g_00a8677c[];
extern "C" u8 g_00a86798[];
extern "C" u8 g_00a867b4[];
extern "C" u8 g_00a867cc[];
extern "C" u8 g_00a867ec[];
extern "C" u8 g_00a86804[];
extern "C" u8 g_00a8681c[];
extern "C" u8 g_00a86838[];
extern "C" u8 g_00a86854[];
extern "C" u8 g_00a86874[];
extern "C" u8 g_00ad9c64[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae2330[];
extern "C" u8 g_00ae2334[];
extern "C" u8 g_00ae233c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae3184[];
extern "C" u8 g_00ae31a8[];
extern "C" u8 g_00aebdec[];
extern "C" u8 g_00b7433c[];
extern "C" u8 g_00b74450[];
extern "C" u8 g_00b74c26[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
extern "C" u8 g_00de1f54[];
extern "C" u8 g_00de1f64[];
extern "C" u8 g_00de1f66[];
void fn_00441c10(s32, s32, s64, s32);
s32 fn_0053b620(s8);
s32 fn_005e5cd0(s16);
void fn_005ed070(s32, s32, s32, s32, s32, s32, s32, s32, s16, s32, ...);
s32 fn_00600c90(s32, s32, u8);
s32 fn_0066f4d0();
void fn_0066f4e0(s32, s32, ...);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_009466d0(s32, s32, s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct D4 { s16 day; u16 year; s32 x; };
inline s32 before(const D4 &a, const D4 &b) { if (a.year < b.year) return 1; if (a.year > b.year) return 0; return a.day < b.day; }
struct T {
    s64 fn_0043f460(s32);
    void fn_004ae660(s32);
    void fn_004ae8a0(s32, s32, s32);
    void fn_004aeaf0(s32, s32, s32, s32, s32, s16, s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_004cf6d0(s32);
    void fn_0054a650(s32, s32, s32);
    void fn_0054ba20(s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s8, s32, s32, s32, s32);
    s32 fn_00795750(s32, s32);
    void fn_007957b0(s32, s32, s32);
    s32 fn_007ff010(s32);
    void fn_008040a0(s32, s32, s32, s32, s32, s32, s32, s16, s32, s32, s32);
    void fn_00804100(s32, s32, s32, s32, s32, s32, s32, s16, s32);
    void fn_0084b330(s8, s32, s32);
    void fn_0085e750(s32, s32, s32);
    void fn_0085e8f0(s32);
    void fn_0085f830(s32, s32, s32, s32);
    void fn_0085f940(s32, s32, s32, s32);
    s32 fn_00868210(s32, s32, s32);
    s32 fn_008c7260(s32);
    s32 fn_008c7560(s32, s32, s32);
};

void fn_0087cd90(s32 a1, s32 a2)
{
    u8 local_200__0[500];
    u8 local_3f4__0[500];
    u8 local_4bc__0[200];
    s32 local_5a4__0;
    s32 local_100008;
    s8 local_59f;
    u8 local_59e[2];
    u8 count;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    u16 v25;
    s32 v26;
    s32 v27;
    *(s8 *)local_59e = 2;
    *(s8 *)(local_59e + 1) = 7;
    Text o_frame_8(0);
    v4 = ((T *)(u32)g_00b74450)->fn_007ff010(0);
    if (*(s8 *)(v4 + 61) != 1 && (*(s8 *)(v4 + 40) != 5 || *(s32 *)(v4 + 57) != 0 && *(s8 *)(v4 + 61) == 11) && *(s8 *)(v4 + 61) != 2 && *(s32 *)v4 < *(s32 *)g_00ae2364 - 16 && (v4 == 0 || *(s32 *)v4 < *(s32 *)g_00ae2364)) {
        count = (a2 - a1) / fn_005e5cd0(2);
        v3 = ((T *)*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768))->fn_0055fba0(110, a1, 780, a2, 2, (u32)local_59e, count, 0, 1, 0, -1);
        local_5a4__0 = 0;
        v8 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(v4);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86874, (u32)g_00ad9c64);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        if (v8 != 0) {
            if ((s8)(*(s8 *)(v8 + 53) & 128) != 0) {
                switch ((s8)(*(s8 *)(v8 + 53) * 4) >> 2) {
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86854);
                    goto L35_l;
                case 5:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86838);
                    goto L35_l;
                case 6:
                case 7:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8681c);
                    goto L35_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86804);
                    goto L35_l;
                case 0:
                    break;
                case 3:
                case 4:
                    goto L24_l;
                }
            } else {
                switch ((s8)(*(s8 *)(v8 + 53) * 4) >> 2) {
                case 0:
                    break;
                case 1:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a867cc);
                    goto L35_l;
                case 2:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a867b4);
                    goto L35_l;
                case 5:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86798);
                    goto L35_l;
                case 6:
                case 7:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8677c);
                    goto L35_l;
                default:
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86750, (u32)g_00ad9c64);
                    goto L36_l;
                case 3:
                case 4:
                    goto L24_l;
                }
            }
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a867ec);
            goto L35_l;
        }
    L24_l:;
        ;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86748);
    L35_l:;
        ;
    L36_l:;
        ;
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
        local_5a4__0 += 1;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098f9dc);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        if (v8 != 0) {
            {
                u8 local_584[200];
                ((T *)v8)->fn_0085e750((u32)local_584, 1, 2);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_584);
            }
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_0098e8c8);
        }
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
        local_5a4__0 += 1;
        if (v8 != 0 && ((Bits0_6 *)(v8 + 53))->field == 2 && *(s32 *)(v4 + 97) != 0 && (*(s8 *)(v4 + 61) == 11 || *(s8 *)(v4 + 61) == 13 || *(s8 *)(v4 + 61) == 15 || *(s8 *)(v4 + 61) == 12) && *(s8 *)g_00ae233c == 1) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8671c, (u32)g_00ad9c64);
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
            D4 today = *(D4 *)g_00ae2330;
            if (before(today, *(D4 *)(v8 + 37))) {
                u8 local_584_2[200];
                ((T *)(v8 + 37))->fn_0054a650((u32)local_584_2, 200, 255);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_584_2);
            } else {
                if (fn_0066f4d0() == 0) {
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a866e8);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86748);
                }
            }
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
            local_5a4__0 += 1;
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a866b8, (u32)g_00ad9c64);
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
            if (((T *)v8)->fn_00868210(0, 0, (u32)&local_59f) != 0) {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a866b0);
            } else {
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86668, *&local_59f);
            }
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
            local_5a4__0 += 1;
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8665c);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        if (v8 != 0) {
            {
                u8 local_584_3[200];
                ((T *)v8)->fn_0085e8f0((u32)local_584_3);
                fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_584_3);
            }
        } else {
            strcpy((s8 *)g_00de1f64, (s8 *)g_0098e8c8);
        }
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
        local_5a4__0 += 1;
        if (v8 != 0) {
            v22 = club_of(v4);
            if (fn_00600c90(v22, 0, 1) != 0 && fn_0053b620(*(s8 *)(v4 + 61)) != 0) {
                if (club_is_5(v4) == 0) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8664c);
                    ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                    { T *t = (*(T **)(*(s32 *)g_00de1f54 + 2134)); t->fn_0084b330(((Bits4_4 *)(v8 + 79))->field, (u32)g_00de1f66, 2000); }
                    v19 = club_of(v4);
                    if (fn_00600c90(v19, 0, 1) != 0) {
                        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64, 5, 0);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                    }
                    local_5a4__0 += 1;
                }
            }
        }
        v18 = ((T *)*(s32 *)g_00ae1050)->fn_004cf6d0(v4);
        if (v18 != 0) {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8663c);
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
            {
                u8 local_584_4[200];
                ((T *)(v18 + 45))->fn_0054ba20((u32)local_584_4, 200, 255);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a865dc, *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581 + 82), *(s8 *)(*(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581 + 82), 100, *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581 + 56, (u32)local_584_4);
            }
            ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae660((u32)g_00de1f64);
            ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae8a0(*(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581 + 56, 2005, *(s32 *)g_00ae23b4 + *(s32 *)(v8 + 4) * 581);
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, 0);
            ((T *)(u32)(u8 *)&o_frame_8)->fn_004aeaf0(v3, 258, 780, (u32)(u8 *)&local_5a4__0, 2, *(s16 *)g_00aebdec, 2, 0);
            local_5a4__0 += 1;
            if (*(s8 *)(v18 + 28) == 0) {
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, 0);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a865bc);
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                local_5a4__0 += 1;
            }
            if (*(s8 *)(v18 + 29) == 0) {
                v16 = club_of(v4);
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, 0);
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86574, *(s8 *)(v16 + 82), *(s8 *)(v16 + 82), v16 + 56);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae660((u32)g_00de1f64);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_004ae8a0(v16 + 56, 2005, v16);
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, 0);
                ((T *)(u32)(u8 *)&o_frame_8)->fn_004aeaf0(v3, 258, 780, (u32)(u8 *)&local_5a4__0, 2, *(s16 *)g_00aebdec, 2, 0);
                local_5a4__0 += 1;
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_0098f9d0);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        v14 = 0;
        local_100008 = local_5a4__0;
        if (v8 != 0) {
            while (v8 != 0 && v14 < 3) {
                if (((s32 *)(v8 + 16))[v14] > -1) {
                    if (local_5a4__0 > local_100008) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, 0);
                    }
                    {
                        u8 local_584_5[200];
                        ((T *)v8)->fn_0085f830(v14, (u32)local_584_5, 100, 2);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_584_5);
                    }
                    ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                    local_5a4__0 += 1;
                }
                v14 = v14 + 1;
            }
            if (local_5a4__0 != local_100008) {
                goto L95_l;
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86550, (u32)g_00ad9c64);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
        local_5a4__0 += 1;
    L95_l:;
        ;
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86544);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        v11 = local_5a4__0;
        v12 = 0;
        if (v8 != 0) {
            while (v8 != 0 && v12 < 5) {
                if (*(s8 *)(v12 + v8 + 28) != 0) {
                    Money o_local_100010(*(s32 *)(v8 + 33));
                    fn_00441c10((u32)local_4bc__0, 2000, ((T *)(u32)(u8 *)&o_local_100010)->fn_0043f460(6), 6);
                    if (local_5a4__0 > v11) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, 0);
                    }
                    {
                        u8 local_584_6[200];
                        ((T *)v8)->fn_0085f940(v12, (u32)local_584_6, 100, 2);
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a86538, (u32)local_584_6, (u32)local_4bc__0);
                    }
                    if (*(s8 *)(v12 + v8 + 28) == 2) {
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae31a8, (u32)g_00de1f64);
                    } else {
                        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                    }
                    local_5a4__0 += 1;
                }
                v12 = v12 + 1;
            }
            if (local_5a4__0 != v11) {
                goto L109_l;
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86514, (u32)g_00ad9c64);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
        local_5a4__0 += 1;
    L109_l:;
        ;
        v7 = ((T *)*(s32 *)g_00de1f54)->fn_008c7260(v4);
        if (v7 != 0) {
            v9 = club_of(v4);
            if (((T *)*(s32 *)g_00de1f54)->fn_008c7560(v4, v9, 1) != 0 && ((Bits0_6 *)(v8 + 53))->field == 2 && *(s32 *)(v4 + 97) != 0) {
                v6 = 0;
                if (*(u16 *)(v7 + 6) + *(u16 *)(v7 + 4) != 0) {
                    v6 = *(u16 *)(v7 + 4) * 100 / (*(u16 *)(v7 + 6) + *(u16 *)(v7 + 4));
                }
                fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86504);
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
                if (*(u16 *)(v7 + 4) != 1 && *(u16 *)(v7 + 6) != 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86498, *(u16 *)(v7 + 4), *(u16 *)(v7 + 6), v6);
                } else if (*(u16 *)(v7 + 4) == 1 && *(u16 *)(v7 + 6) != 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a86444, *(u16 *)(v7 + 6), v6);
                } else if (*(u16 *)(v7 + 4) != 1 && *(u16 *)(v7 + 6) == 1) {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a863f0, *(u16 *)(v7 + 4), v6);
                } else {
                    fn_0066f4e0((u32)g_00de1f64, (u32)g_00a863c8);
                }
            L128_l:;
                ;
                ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64);
                local_5a4__0 += 1;
            }
        }
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a863c0);
        ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00ae3184, (u32)g_00de1f64);
        v5 = *(s32 *)((u32)g_00b74c26 + *(s16 *)g_00b77c7a * 768);
        if (v5 != 0 && ((T *)*(s32 *)g_00b7433c)->fn_00795750(v5, v4) != 0) {
            ((T *)*(s32 *)g_00b7433c)->fn_007957b0(v5, v4, (u32)local_200__0);
            fn_009466d0((u32)local_3f4__0, (u32)local_200__0, 500);
            local_3f4__0[499] = 0;
            fn_00944c9f((u32)g_00de1f64, (u32)g_00987ff0, (u32)local_3f4__0);
        } else {
            fn_0066f4e0((u32)g_00de1f64, (u32)g_00a863b8);
        }
        ((T *)(u32)g_00b74450)->fn_008040a0(v3, 1, local_5a4__0, 2, 0, 1, 2, *(s16 *)g_00aebdec, (u32)g_00de1f64, 44, 0);
        v1 = count;
        while ((v2 = local_5a4__0 += 1) < count) {
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 0, v2, 2, 0, 12, 2, *(s16 *)g_00ae3184, 0);
            ((T *)(u32)g_00b74450)->fn_00804100(v3, 1, local_5a4__0, 2, 0, 12, 2, *(s16 *)g_00ae3184, 0);
        }
    } else {
        count = (a2 - a1) / fn_005e5cd0(3);
        fn_0066f4e0((u32)g_00de1f64, (u32)g_00a8638c);
        fn_005ed070(110, a1, 780, a2, 2, 0, count, 3, *(s16 *)g_00ae3184, (u32)g_00de1f64, 0);
    }
}
