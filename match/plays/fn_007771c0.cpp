#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf260;
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005409b0(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_00778e90();
void fn_00778ef0();
struct Plain { s16 day, year; s32 leap; Plain fn_0054c8e0(s32); };
struct T {
    Date fn_00417c10(s32);
    Date fn_0054c8e0(s32);
    void fn_007771c0(s32, s32, s32);
};

void T::fn_007771c0(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 local_100010;
    s8 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    v6 = 0;
    v9 = 0;
    Date o_frame_0;
    v19 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    fn_00945333(a1 + 215, 50, 4, (u32)fn_00778ef0);
    if (a3 != 0) {
        ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(Date(*(s16 *)(a3 + 42), *(s16 *)(a3 + 40))));
        if (fn_005409b0(a1) != 0 || a2 != 0) {
            ((T *)(u32)(u8 *)&o_frame_0)->fn_00417c10((u32)&(((Plain *)(u32)(u8 *)&o_frame_0)->fn_0054c8e0(1)));
        }
        v1 = 0;
        while (v1 < 50) {
            v7 = *(s32 *)(a1 + v1 * 4 + 215);
            *&local_100010 = v7;
            if (v7 != 0 && *(s32 *)v7 < *(s32 *)g_00ae2364) {
                v20 = v7 + 94;
                if (a2 == 0) {
                    if ((s8)(*(s8 *)v20 & 8) == 0) {
                    } else {
                        goto L32_l;
                    }
                } else if ((s8)(*(s8 *)v20 & 4) != 0) {
                    goto L32_l;
                }
                if (*(s32 *)(v7 + 57) == v6) {
                    if (v6 != 0) {
                        v9 = (u8)(v9 + 1);
                        goto L32_l;
                    }
                } else if (v6 != 0) {
                    v5 = *(s32 *)v6;
                    if (v5 < v19 && v5 >= 0) {
                        v18 = *(s32 *)(v6 + 83);
                        if (v18 != 0 && *(s8 *)(v18 + 284) != 0 && *(s32 *)v18 != g_009cf260) {
                            v8 = *(s32 *)(self + 32);
                            v4 = v5 * 6 + v8;
                            v13 = *(s8 *)(v4 + 5);
                            v3 = v4;
                            v14 = 0;
                            if (v13 > 0) {
                                v15 = *(s32 *)v3;
                                v17 = *(s16 *)((u8 *)&o_frame_0 + 2);
                                while (1) {
                                    v16 = v14 * 9 + v15;
                                    if (v17 == *(s16 *)(v16 + 2) && *(s16 *)&o_frame_0 == *(s16 *)v16) {
                                        break;
                                    }
                                    v14 = v14 + 1;
                                    if (v14 < v13) {
                                    } else {
                                        v7 = *&local_100010;
                                        goto L28_l;
                                    }
                                }
                                v7 = *&local_100010;
                                *(s8 *)(v14 * 9 + v15 + 8) += v9;
                                goto L31_l;
                            }
                        L28_l:;
                            ;
                            v12 = *(s8 *)(v3 + 4);
                            if (v13 == v12) {
                                v11 = v12 + 3;
                                *(s8 *)(v3 + 4) = v11;
                                v10 = fn_00945667(*(s32 *)v3, v11 * 9);
                                *(s32 *)v3 = v10;
                                if (v10 == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x21c8);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    break;
                                }
                            }
                            ((T *)(*(s8 *)(v3 + 5) * 9 + *(s32 *)v3))->fn_00417c10((u32)(u8 *)&o_frame_0);
                            *(s8 *)(*(s8 *)(v3 + 5) * 9 + *(s32 *)v3 + 8) = v9;
                            v2 = *(s8 *)(v3 + 5) += 1;
                            fn_00945333(*(s32 *)v3, v2, 9, (u32)fn_00778e90);
                        }
                    }
                }
            L31_l:;
                ;
                v6 = *(s32 *)(v7 + 57);
                v9 = 1;
            }
        L32_l:;
            ;
            v1 = v1 + 1;
        }
    }
}
