#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf218;
extern "C" s32 g_009cf360;
extern "C" u8 g_009f15f4[];
extern "C" s32 g_00ad9da8;
extern "C" s32 g_00ad9dac;
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae2c90;
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b63d75[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7ef0;
s32 fn_004b0700(s32);
void fn_005e8290(s32, s32, s32);
s8 fn_00669470(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    Date fn_00417c10(s32);
    void fn_00442e80(s32);
    void fn_00447430(s32, s32);
    void fn_004a19f0();
    void fn_004a2450();
    Date fn_0054c5b0(s32);
    Date fn_0054c770(s32);
    void fn_00683ee0(s32);
    s8 fn_006847c0(s32, s32);
    void fn_00685640(s32);
    void fn_00859e20(s32, s32, s32);
};
struct V14_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void call(s32, s32); };
struct V94_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void call(); };
struct V10_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void call(s32, s32); };
struct V10_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual s8 call(s32, s32); };
struct V28_4 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void call(); };
struct V30_5 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void call(); };

inline void *operator new(unsigned int, void *place) { return place; }

s8 T::fn_006847c0(s32 a1, s32 a2)
{
    u8 record_30[40];
    s32 self = (s32)this;
    u8 frame__60[16];
    s8 v1;
    s32 v2;
    s32 v3;
    s16 v4;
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
    s16 v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s32 v20;
    s32 v21;
    u16 v22;
    s8 v23;
    s32 v24;
    s32 v25;
    s16 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    v30 = *(s32 *)(a1 + 4);
    Date o_frame_10 = *(Date *)(s32 *)a1;
    if (*(s8 *)(self + 181) == 0 && *(s32 *)(self + 69) != 0) {
        if (*(s16 *)(self + 167) == -1) {
            v29 = *(s16 *)(self + 62);
            if (v29 > 0) {
                *(s16 *)(self + 167) = (v29 - 1) * *(s16 *)(self + 60);
            }
        }
        v28 = *(s32 *)(self + 177);
        if (v28 != 0 && *(s8 *)(v28 + 17) == 0) {
            if (*(s8 *)(self + 68) == -1) {
                if (a2 != 0) {
                    v25 = *(s32 *)(self + 209);
                    v27 = *(s32 *)(self + 213);
                    *(s32 *)&(*(u8 (*)[32])(record_30 + 8)) = v25;
                    v26 = *(s16 *)(a1 + 2);
                    *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 4) = v27;
                    if (*(s16 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 2) != v26 || (s16)v25 != *(s16 *)a1) {
                        v24 = *(s32 *)(self + 4);
                        if (*(s32 *)(v24 + 93) != 0) {
                            v23 = fn_00669470(v24);
                            v22 = *(s16 *)((u32)g_00b63d75 + v23 * 72) + 1;
                            if (v22 > 364) {
                                v22 = 0;
                            }
                            if (v22 == g_00ae2c90 && *(s16 *)(self + 64) == *(u16 *)g_00ae2c92) {
                                ((T *)self)->fn_00683ee0(0);
                            }
                        }
                    }
                }
            } else {
                goto L20_l;
            }
        }
        if (*(s8 *)(self + 68) == -1) {
            for (v21 = 0; v21 <= *(s32 *)(self + 48); v21 = v21 + 1) {
                ((V14_0 *)*(s32 *)(*(s32 *)(self + 12) + v21 * 4))->call(a1, a2);
            }
        }
    L20_l:;
        ;
        v18 = *(s32 *)(self + 201);
        v19 = *(s16 *)g_00ae2c92;
        v20 = *(s32 *)(self + 205);
        *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 8) = v18;
        *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 12) = v20;
        if (*(s16 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 10) == v19 && (s16)v18 == g_00ae2c90 && *(s32 *)(self + 221) == 0) {
            *(s32 *)(self + 173) = 0;
            ((V94_1 *)self)->call();
        }
        if (*(s8 *)(self + 68) == -1) {
            if (*(s32 *)(self + 177) != 0) {
                v15 = *(s32 *)(self + 209);
                v17 = *(s32 *)(self + 213);
                *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 16) = v15;
                v16 = *(s16 *)(a1 + 2);
                *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 20) = v17;
                if (*(s16 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 18) != v16 || (s16)v15 != *(s16 *)a1) {
                    ((V10_2 *)self)->call(0, 0);
                    if (*(s32 *)(self + 221) == 1) {
                        for (v14 = 0; v14 <= *(s32 *)(self + 48); v14 = v14 + 1) {
                            if (((V10_3 *)*(s32 *)(*(s32 *)(self + 12) + v14 * 4))->call(0, 1) == 0) {
                                goto L42_l;
                            }
                        }
                        if (*(s32 *)(self + 48) < *(s32 *)(self + 44) - 1) {
                            ((V28_4 *)self)->call();
                        } else if (*(s32 *)(self + 76) == 0) {
                            ((T *)g_00ad9da8)->fn_00442e80(self);
                            if (fn_004b0700(*(s32 *)*(s32 *)(self + 4)) != 0) {
                                ((T *)g_00ad9dac)->fn_00447430(self, 1);
                            }
                            if (*(s32 *)(self + 230) != 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_009f15f4, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1868);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                            }
                            ((V30_5 *)self)->call();
                            v13 = *(s32 *)(self + 8);
                            if (v13 != 0) {
                                ((T *)v13)->fn_004a19f0();
                            }
                            *(s32 *)(self + 76) = 1;
                        }
                    }
                L42_l:;
                    ;
                    if (fn_004b0700(*(s32 *)*(s32 *)(self + 4)) != 0) {
                        ((T *)g_00ad9dac)->fn_00447430(self, 0);
                    }
                    v12 = *(s32 *)(self + 8);
                    if (v12 != 0) {
                        ((T *)v12)->fn_004a2450();
                    }
                }
            } else {
                goto L50_l;
            }
        }
        if (*(s32 *)(self + 177) != 0) {
            if (a2 != 0) {
                if (*(s32 *)(self + 221) == 0) {
                    ;
                    ((T *)self)->fn_00685640((u32)(u8 *)(u32)&(((T *)(u32)(u8 *)&o_frame_10)->fn_0054c770(4)));
                }
            } else {
                goto L73_l;
            }
        }
    L50_l:;
        ;
        if (a2 != 0) {
            if ((s8)(*(s8 *)(self + 82) & 2) != 0 && *(s8 *)(self + 68) == -1) {
                v10 = *(s32 *)(self + 209);
                v11 = *(s32 *)(self + 213);
                *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 24) = v10;
                *(s32 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 28) = v11;
                if ((*(s16 *)((u8 *)&(*(u8 (*)[32])(record_30 + 8)) + 26) != *(s16 *)(a1 + 2) || (s16)v10 != *(s16 *)a1) && *(s32 *)(self + 221) == 0 && *(s8 *)(*(s32 *)(self + 177) + 17) == 0) {
                    Date o_frame_0(*(s16 *)*(s32 *)(self + 186), (s16)(*(s16 *)(*(s32 *)(self + 186) + 2) + *(s16 *)(self + 64)));
                    v6 = *(s32 *)(self + 4);
                    if (v6 != 0 && (v9 = *(s32 *)(v6 + 93), v9 != 0 && *(s32 *)v9 == g_009cf218)) {
                        v8 = *(s32 *)&o_frame_0;
                        *(s32 *)&frame__60 = v8;
                        *(s32 *)((u8 *)&frame__60 + 4) = *(s32 *)((u8 *)&o_frame_0 + 4);
                        Date o_frame_18 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(5);
                        v7 = (u32)&o_frame_18;
                        if (*(s16 *)((u8 *)&frame__60 + 2) == *(s16 *)(v7 + 2) && (s16)v8 == *(s16 *)v7) {
                            ((T *)g_00dd7ef0)->fn_00859e20(self, 0, 0);
                            goto L72_l;
                        }
                        goto L72_l;
                    }
                    if (v6 != 0) {
                        v5 = *(s32 *)(v6 + 93);
                        if (v5 != 0 && *(s32 *)v5 == g_009cf360) {
                            v3 = *(s32 *)&o_frame_0;
                            *(s32 *)((u8 *)&frame__60 + 8) = v3;
                            *(s32 *)((u8 *)&frame__60 + 12) = *(s32 *)((u8 *)&o_frame_0 + 4);
                            Date &o_frame_30 = *new (record_30) Date(((T *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(20));
                            v2 = (u32)&o_frame_30;
                            v4 = *(s16 *)((u8 *)&frame__60 + 10);
                            goto L68_l;
                        }
                    }
                    v3 = *(s32 *)&o_frame_0;
                    {
                    {
                    Date o_frame_8 = *(Date *)(s32 *)&o_frame_0;
                    {
                    {
                    Date o_frame_28 = ((T *)(u32)(u8 *)&o_frame_10)->fn_0054c5b0(14);
                    v2 = (u32)&o_frame_28;
                    }
                    v4 = *(s16 *)((u8 *)&o_frame_8 + 2);
                    }
                    }
                    }
                L68_l:;
                    ;
                    if (v4 == *(s16 *)(v2 + 2) && (s16)v3 == *(s16 *)v2) {
                        ((T *)g_00dd7ef0)->fn_00859e20(self, 0, 0);
                    }
                }
            }
        L72_l:;
            ;
            ((T *)(self + 209))->fn_00417c10(a1);
        }
    L73_l:;
        ;
        v1 = 1;
    } else {
        v1 = 0;
    }
    return v1;
}
