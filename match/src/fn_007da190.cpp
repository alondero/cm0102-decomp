#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009899fc[];
extern "C" u8 g_009b5348[];
extern "C" u8 g_00a791c0[];
extern "C" u8 g_00a791dc[];
extern "C" u8 g_00a79220[];
extern "C" u8 g_00a79264[];
extern "C" u8 g_00a792a8[];
extern "C" u8 g_00a792e8[];
extern "C" u8 g_00a7932c[];
extern "C" u8 g_00a7936c[];
extern "C" u8 g_00a793ac[];
extern "C" u8 g_00a793c8[];
extern "C" u8 g_00a793d4[];
extern "C" u8 g_00a793d8[];
extern "C" u8 g_00a793e0[];
extern "C" u8 g_00a793ec[];
extern "C" u8 g_00a793f8[];
extern "C" u8 g_00a79404[];
extern "C" u8 g_00a79410[];
extern "C" u8 g_00a7941c[];
extern "C" u8 g_00a79428[];
extern "C" u8 g_00a79434[];
extern "C" u8 g_00a79440[];
extern "C" u8 g_00a7944c[];
extern "C" u8 g_00a79458[];
extern "C" u8 g_00ae23a8[];
extern "C" u8 g_00ae23ac[];
extern "C" u8 g_00ae2c98[];
extern "C" u8 g_00de1f64[];
s32 fn_0090bde0(s32, s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945a60(s32, s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" void fn_009464f0(s32, s32, ...);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_0068d1b0();
    s32 fn_007da190(s8);
    s8 fn_007da6e0(s32, s32);
};

s32 T::fn_007da190(s8 a1)
{
    s32 self = (s32)this;
    u8 local_3f4__0[1000];
    u8 local_5e8__0[500];
    u8 frame[4];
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    *(s16 *)(self + 8) = 0;
    v16 = (u32)new fn_0068d020();
    *(s32 *)self = v16;
    v14 = (u32)new fn_0068d020();
    *(s32 *)(self + 4) = v14;
    if (*(s32 *)self != 0 && v14 != 0) {
        switch (a1) {
        case 7:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a79458);
            break;
        case 2:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a7944c);
            break;
        case 3:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a79440);
            break;
        case 4:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a79434);
            break;
        case 9:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a79428);
            break;
        case 8:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a7941c);
            break;
        case 5:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a79410);
            break;
        case 10:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a79404);
            break;
        case 6:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a793f8);
            break;
        case 0:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a793ec);
            break;
        case 12:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a793ec);
            break;
        default:
            v13 = fn_0090bde0((u32)g_009b5348, (u32)g_00a793ec);
            break;
        }
        strcpy((s8 *)local_5e8__0, (s8 *)v13);
        v11 = fn_00945b00((u32)local_5e8__0, (u32)g_009899fc);
        if (v11 == 0) {
            if (a1 != 0 && a1 != 1) {
                return self;
            }
            strcpy((s8 *)local_5e8__0, (s8 *)fn_0090bde0((u32)g_009b5348, (u32)g_00a793e0));
            v11 = fn_00945b00((u32)local_5e8__0, (u32)g_009899fc);
            if (v11 == 0) {
                return self;
            }
        }
        if (((T *)self)->fn_007da6e0(v11, (u32)local_3f4__0) != 0) {
            do {
            } while (((T *)self)->fn_007da6e0(v11, (u32)local_3f4__0) != 0);
        }
        fn_00945a09(v11);
        if (fn_00945a60((u32)g_00ae2c98, (u32)g_00a793d8) != 0) {
            v1 = fn_00945b00((u32)g_00a793c8, (u32)g_00a793d4);
            if (v1 != 0) {
                fn_009464f0(v1, (u32)g_00a793ac);
                *(s32 *)(*(s32 *)(self + 4) + 10) = *(s32 *)(*(s32 *)(self + 4) + 2);
                for (v7 = 0; v7 < *(s16 *)*(s32 *)(self + 4); v7 = v7 + 1) {
                    v8 = ((T *)*(s32 *)(self + 4))->fn_0068d1b0();
                    if (v8 == 0) {
                        break;
                    }
                    v9 = *(s32 *)(v8 + 203);
                    if (v9 != -1 && (v10 = *(s32 *)(v8 + 207), v10 != -1)) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a7936c, *(s8 *)(v8 + 211), *(s8 *)(v8 + 202), *(s16 *)v8, v8 + 2, *(s32 *)g_00ae23ac + v9 * 56 + 4, *(s32 *)g_00ae23a8 + v10 * 290 + 4);
                        goto L46_l;
                    }
                    if (*(s32 *)(v8 + 203) != -1) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a7932c, *(s8 *)(v8 + 211), *(s8 *)(v8 + 202), *(s16 *)v8, v8 + 2, *(s32 *)g_00ae23ac + v9 * 56 + 4);
                        goto L46_l;
                    }
                    fn_00944c9f((u32)g_00de1f64, (u32)g_00a792e8, *(s8 *)(v8 + 211), *(s8 *)(v8 + 202), *(s16 *)v8, v8 + 2);
                L46_l:;
                    ;
                    fn_009464f0(v1, (u32)g_00de1f64);
                }
                *(s32 *)(*(s32 *)self + 10) = *(s32 *)(*(s32 *)self + 2);
                for (v2 = 0; v2 < *(s16 *)*(s32 *)self; v2 = v2 + 1) {
                    v3 = ((T *)*(s32 *)self)->fn_0068d1b0();
                    if (v3 == 0) {
                        break;
                    }
                    v4 = *(s32 *)(v3 + 203);
                    if (v4 != -1) {
                        v6 = *(s32 *)(v3 + 207);
                        if (v6 != -1) {
                            fn_00944c9f((u32)g_00de1f64, (u32)g_00a792a8, *(s8 *)(v3 + 211), *(s8 *)(v3 + 202), *(s16 *)v3, v3 + 2, *(s32 *)g_00ae23ac + v4 * 56 + 4, *(s32 *)g_00ae23a8 + v6 * 290 + 4);
                            goto L57_l;
                        }
                    }
                    v5 = *(s32 *)(v3 + 207);
                    if (v5 != -1) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a79264, *(s8 *)(v3 + 211), *(s8 *)(v3 + 202), *(s16 *)v3, v3 + 2, *(s32 *)g_00ae23a8 + v5 * 290 + 4);
                    } else if (v4 != -1) {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a79220, *(s8 *)(v3 + 211), *(s8 *)(v3 + 202), *(s16 *)v3, v3 + 2, *(s32 *)g_00ae23ac + v4 * 56 + 4);
                    } else {
                        fn_00944c9f((u32)g_00de1f64, (u32)g_00a791dc, *(s8 *)(v3 + 211), *(s8 *)(v3 + 202), *(s16 *)v3, v3 + 2);
                    }
                L57_l:;
                    ;
                    fn_009464f0(v1, (u32)g_00de1f64);
                }
                fn_009464f0(v1, (u32)g_00a791c0);
                fn_00945a09(v1);
            }
        }
    }
    return self;
}
