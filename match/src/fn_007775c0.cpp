#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b2a4[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2a58[];
extern "C" u8 g_00ae2c74[];
extern "C" u8 g_00b63df0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
#define PUT(i, x) *((i) + ((T *)((s32)this))->m36) = x
struct T {
    u8 pad[36];
    s8 *m36;
    s32 fn_005ae6a0(s32, s8, s8);
    s32 fn_005c6710(s32);
    s32 fn_0068d1b0();
    void fn_007775c0(s32);
};

void T::fn_007775c0(s32 a1)
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s8 v2;
    s32 v3;
    s32 v4;
    s8 v5;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    v8 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    if (*(s32 *)(((s32)this) + 36) == 0) {
        v22 = fn_00945501(v8, 1);
        *(s32 *)(((s32)this) + 36) = v22;
        if (v22 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a5b2a4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 0x2229);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
    }
    v18 = (u32)g_00b63df0;
    v1 = 33;
    do {
        v20 = *(s32 *)v18;
        if (v20 == 0 || *(s8 *)(v20 + 284) != 0) {
            v2 = 0;
            v19 = v18;
            do {
                v4 = ((T *)*(s32 *)g_00ae2a58)->fn_005ae6a0(a1, v2, *(s8 *)(v19 + 20));
                if (v4 != 0) {
                    *(s32 *)(v4 + 10) = *(s32 *)(v4 + 2);
                    v3 = ((T *)v4)->fn_0068d1b0();
                    if (v3 != 0) {
                        do {
                            if (*(s32 *)v18 == 0) {
                                if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(v3 + 20)) == 0) {
                                    v16 = *(s32 *)(v3 + 28);
                                    if (v16 != 0) {
                                        v17 = *(s32 *)(v16 + 83);
                                        if (v17 != 0 && *(s8 *)(v17 + 284) != 0) {
                                            v15 = *(s32 *)v16;
                                            if (v15 < v8) {
                                                PUT(v15, 3);
                                            }
                                        }
                                    }
                                    v13 = *(s32 *)(v3 + 32);
                                    if (v13 != 0) {
                                        v14 = *(s32 *)(v13 + 83);
                                        if (v14 != 0 && *(s8 *)(v14 + 284) != 0) {
                                            v12 = *(s32 *)v13;
                                            if (v12 < v8) {
                                                PUT(v12, 3);
                                            }
                                        }
                                    }
                                }
                            } else {
                                if (((T *)*(s32 *)g_00ae2c74)->fn_005c6710(*(s32 *)(v3 + 20)) == 0) {
                                    v10 = *(s32 *)(v3 + 28);
                                    if (v10 != 0) {
                                        v11 = *(s32 *)(v3 + 20);
                                        if (*(s32 *)(v10 + 87) == v11 || *(s32 *)(*(s32 *)(v3 + 32) + 96) == v11) {
                                            v5 = 1;
                                            goto L27_l;
                                        }
                                    }
                                    v5 = 2;
                                L27_l:;
                                    ;
                                    if (v10 != 0) {
                                        v9 = *(s32 *)v10;
                                        if (v9 < v8) {
                                            PUT(v9, v5);
                                        }
                                    }
                                    v7 = *(s32 *)(v3 + 32);
                                    if (v7 != 0) {
                                        v6 = *(s32 *)v7;
                                        if (v6 < v8) {
                                            PUT(v6, v5);
                                        }
                                    }
                                }
                            }
                            v3 = ((T *)v4)->fn_0068d1b0();
                        } while (v3 != 0);
                    }
                    v19 = v18;
                }
                v2 = v2 + 1;
            } while (v2 <= 2);
            v18 = v19;
        }
        v18 = v18 + 72;
        v1 = v1 - 1;
    } while (v1 != 0);
}
