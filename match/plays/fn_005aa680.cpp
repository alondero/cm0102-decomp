#include "match.h"
#include "classes.h"
void before() {}

struct Bits0_2 {
    u8 field : 2;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" s32 g_009cf794;
extern "C" s32 g_009cf798;
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2a40;
extern "C" s32 g_00ae2a58;
extern "C" s32 g_00ae2c74;
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00b74434;
s8 fn_0048dd70(s32, s32);
s32 fn_0053b900(s32);
void fn_005af180(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s8); };
struct T {
    void fn_0054a2d0(s16, s32);
    s16 fn_0054a3f0();
    void fn_005aa2d0(s16);
    s32 fn_005aa680(s32, s32);
    void fn_005aac70(s32, s32, s32);
    void fn_005ab230(s32);
    void fn_005ab3c0(s32);
    void fn_005ab510(s32);
    s32 fn_005abc30(s32);
    s32 fn_005ad780(s32, s32, s32);
    void fn_005ae380(s32, s32);
    void fn_005ae9d0(s32);
    s8 fn_005af2f0(s32, u16);
    void fn_005c6570(s32, s32);
    s32 fn_005c6710(s32);
    void fn_0068d040();
    s32 fn_0068d0d0(s32, s16);
    s32 fn_0068d1b0();
    void fn_0076bab0(s32);
    s32 fn_0076d940(s32);
    void fn_007e6720(s32);
    s32 fn_007e6f20(s32);
};
struct V64_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual s32 call(s32); };

s32 T::fn_005aa680(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 frame__10[24];
    s32 local_100018;
    s32 local_100010;
    s32 local_274;
    u8 local_25c[80];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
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
    s8 v16;
    s32 v17;
    s16 v18;
    s16 v19;
    s8 v20;
    s32 v21;
    s8 v22;
    u16 v23;
    s32 v24;
    s16 v25;
    s16 v26;
    s32 v27;
    *&local_274 = 0;
    if (a2 != 0) {
        g_00ae2a40 = 0;
    }
    fn_005af180(a1);
    v25 = *(s16 *)(a1 + 40);
    v26 = *(s16 *)(a1 + 42);
    *(s16 *)(a1 + 46) = -1;
    v27 = g_00ae2c94;
    *(s32 *)&frame__10 = g_00ae2c90;
    *(s32 *)((u8 *)&frame__10 + 4) = v27;
    if (date_earlier((u32)(u8 *)&frame__10, (u32)&(Date(v26, v25))) == 0 && *(s8 *)(a1 + 67) == -1) {
        ((T *)self)->fn_005ab510(a1);
    }
    v23 = *(u16 *)(a1 + 77);
    if ((s8)(v23 >> 8 & 8) == 0) {
        v21 = *(s32 *)(a1 + 28);
        v24 = *(s32 *)(a1 + 20);
        if ((v24 == *(s32 *)(v21 + 87) || v24 == *(s32 *)(v21 + 96)) && *(s16 *)(a1 + 50) == 0 && *(s16 *)(a1 + 48) == 0 && *(s8 *)(a1 + 59) == -1) {
            *(s16 *)(a1 + 77) = v23 | 2048;
            v20 = *(s8 *)(v21 + 114);
            if (v20 != -1 && (v20 == 5 || v20 == 6 || v20 == 4)) {
                Date o_frame_0(*(s16 *)(a1 + 42), *(s16 *)(a1 + 40));
                v22 = ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0();
                if (v20 != v22 && (v22 == 5 || v22 == 6)) {
                    Date o_frame_8;
                    ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a2d0(v20, (u32)(u8 *)&o_frame_8);
                    v19 = *(s16 *)&o_frame_8;
                    *(s16 *)(a1 + 40) = *(s16 *)((u8 *)&o_frame_8 + 2);
                    *(s16 *)(a1 + 42) = v19;
                    *(s8 *)(a1 + 63) = ((T *)self)->fn_005af2f0(*(s32 *)(a1 + 20), ((T *)(u32)(u8 *)&o_frame_8)->fn_0054a3f0());
                    v17 = ((T *)self)->fn_005ad780(a1, (u32)&local_274, 0);
                    if (v17 != 0 || *&local_274 != 0) {
                        v18 = *(s16 *)((u8 *)&o_frame_0 + 2);
                        *(s16 *)(a1 + 42) = *(s16 *)&o_frame_0;
                        *(s16 *)(a1 + 40) = v18;
                        *(s8 *)(a1 + 63) = ((T *)self)->fn_005af2f0(*(s32 *)(a1 + 20), ((T *)(u32)(u8 *)&o_frame_0)->fn_0054a3f0());
                        if (v17 != 0) {
                            ((T *)v17)->fn_0068d040();
                            fn_00944c94(v17);
                        }
                    }
                }
            }
        }
    }
    v7 = 0;
    if (g_00ae2a40 < 10) {
        v10 = ((T *)self)->fn_005ad780(a1, (u32)&local_274, 0);
        v12 = *&local_274;
        *&local_100010 = v10;
        if (v10 == 0) {
            v7 = 0;
            if (v12 == 0) {
                goto L59_l;
            }
        }
        g_00ae2a40 += 1;
        if (v12 == 20) {
            ((T *)self)->fn_005ae380(a1, v10);
            if (v10 != 0) {
                ((T *)v10)->fn_0068d040();
                fn_00944c94(v10);
                goto L82_l;
            }
            goto L82_l;
        }
        v16 = *(s8 *)(a1 + 58);
        if (v16 != 1 && v16 != 9) {
            goto L41_l;
        }
        v14 = *(s32 *)(a1 + 20);
        if (v14 != 0) {
            v15 = g_00adadfc;
            if (v15 != 0) {
                v13 = *(s32 *)(v15 + *(s32 *)v14 * 4);
                if (v13 != 0) {
                    if (((V64_0 *)v13)->call(a1) == 0) {
                        if (v10 != 0) {
                            ((T *)v10)->fn_0068d040();
                            fn_00944c94(v10);
                        }
                    } else {
                        v12 = *&local_274;
                        goto L41_l;
                    }
                } else {
                    goto L41_l;
                }
            } else {
                goto L41_l;
            }
        } else {
            goto L41_l;
        }
    L39_l:;
        ;
        v3 = 0;
        return v3;
    L41_l:;
        ;
        if (v12 >= *(s8 *)(a1 + 58)) {
            if (v10 != 0) {
                ((T *)v10)->fn_0068d040();
                fn_00944c94(v10);
            }
            if (((T *)g_00b74434)->fn_007e6f20(*(s32 *)(a1 + 20)) != 0) {
                v3 = 0;
                return v3;
            }
            ((T *)self)->fn_005ab510(a1);
            v3 = ((T *)self)->fn_005aa680(a1, 0) != 0;
            return v3;
        }
        ((T *)self)->fn_005ab230(a1);
        v7 = 1;
        if (v10 != 0) {
            *(s32 *)(v10 + 10) = *(s32 *)(v10 + 2);
            v11 = ((T *)v10)->fn_0068d1b0();
            if (v11 != 0) {
                do {
                    if (((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(v11 + 20)) != 0) {
                        ((T *)g_00ae2c74)->fn_005c6570(v11, 0);
                    } else if (*(s8 *)(v11 + 58) == 9) {
                        ((T *)self)->fn_005abc30(v11);
                    } else {
                        if (((T *)g_00b74434)->fn_007e6f20(*(s32 *)(a1 + 20)) != 0) {
                            goto L39_l;
                        }
                        memcpy((s32 *)local_25c, (s32 *)v11, 79);
                        if (((T *)self)->fn_005abc30(v11) != 0) {
                            ((T *)self)->fn_005ab510((u32)local_25c);
                            ((T *)self)->fn_005aa680((u32)local_25c, 0);
                        }
                        ((T *)g_00ae2a58)->fn_005aac70((u32)local_25c, a1, 0);
                        v10 = *&local_100010;
                    }
                    v11 = ((T *)v10)->fn_0068d1b0();
                } while (v11 != 0);
            }
            ((T *)v10)->fn_0068d040();
            fn_00944c94(v10);
            v7 = 1;
        }
    }
L59_l:;
    ;
    if (*(s16 *)(a1 + 40) == *(s16 *)(self + 0x1130)) {
        v6 = fn_0048dd70(*(s32 *)(a1 + 20), a1);
        ((T *)self)->fn_005ab3c0(a1);
        if (fn_0053b900(*(s32 *)(a1 + 28)) != 0 && fn_0053b900(*(s32 *)(a1 + 32)) != 0 && *(s8 *)(a1 + 67) == -1) {
            v8 = *(s32 *)(a1 + 20);
            v9 = *(s32 *)v8;
            if (v9 != g_009cf794 && v9 != g_009cf798 && ((Bits0_2 *)(a1 + 78))->field == 0 && (((T *)g_00b74318)->fn_0076d940(v8) == 0 || ((T *)g_00ae2c74)->fn_005c6710(*(s32 *)(a1 + 20)) != 0)) {
                ((T *)g_00b74434)->fn_007e6720(a1);
            }
            ((T *)g_00b74318)->fn_0076bab0(a1);
        }
        if (v6 == 3 || v6 == 5) {
            ((T *)self)->fn_005ae9d0(a1);
        }
    } else {
        v6 = v7;
    }
    if ((s8)v7 == 0) {
        v5 = *(s16 *)(a1 + 40);
        if (v5 == *(s16 *)(self + 0x1130)) {
            v3 = ((T *)*(s32 *)(*(s32 *)(self + *(u16 *)(a1 + 42) * 12 + *(u8 *)(a1 + 63) * 4) + v6 * 4))->fn_0068d0d0(a1, 79) != 0;
            return v3;
        }
        v4 = *(s32 *)(self + 0x112c);
        if (v4 != 0) {
            if (*(s16 *)(v4 + 0x1130) != v5) {
                if (v4 != 0) {
                    ((T *)v4)->fn_005aa2d0(v5);
                } else {
                    goto L84_l;
                }
            }
        } else {
            goto L84_l;
        }
    L81_l:;
        ;
        ((T *)*(s32 *)(self + 0x112c))->fn_005aa680(a1, 0);
        goto L82_l;
    L84_l:;
        ;
        v1 = (u32)new fn_005a9cf0(*(s16 *)(a1 + 40), self, 0);
        *(s32 *)(self + 0x112c) = v1;
        if (v1 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 742);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            v3 = 0;
            return v3;
        }
        goto L81_l;
    }
L82_l:;
    ;
    v3 = 1;
    return v3;
}
