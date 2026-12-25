#include "match.h"
#include "classes.h"
void before() {}
struct fn_004568f0_005a53c0 { u8 body[0xd4]; fn_004568f0_005a53c0(); ~fn_004568f0_005a53c0() {} };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdc00[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae3184;
extern "C" s16 g_00aebdec;
extern "C" s16 g_00aebe04;
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c4c[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
void fn_0090ba90(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void fn_0055f990(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0055fba0(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

u32 fn_005ed300(s32 a1, s32 a2, s32 a3, s32 a4, u8 a5, s8 a6, s16 a7, s32 a8, s32 a9, s32 a10, s32 a11)
{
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
    s16 v13;
    s16 v14;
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
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    v7 = 0;
    if (a8 <= 0 || a9 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cdc00, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 193);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        v1 = 0;
    } else {
        v2 = (u32)new fn_004568f0_005a53c0[a8];
        v25 = v2;
        if (a8 > 0) {
            v26 = a8;
            v27 = v2;
            do {
                v28 = v27 + 212;
                v26 = v26 - 1;
                memcpy((s32 *)v27, (s32 *)(a9 + v27 - v2), 212);
                v27 = v28;
            } while (v26 != 0);
            v7 = 0;
            v25 = v2;
        }
        if (a11 != v7 && a8 - 1 > v7) {
            v24 = v25 + 212;
            do {
                v19 = v7 + 1;
                v18 = v19;
                v23 = v24;
                if (v19 < a8) {
                    do {
                        if (strcmp((s8 *)(v24 - 208), (s8 *)(v23 + 4)) > 0) {
                            fn_0090ba90(v24 - 212, v23, 212);
                            v20 = 1 << v7;
                            v22 = v20 & a10;
                            if (v22 != 0) {
                                v21 = 1 << v18;
                                if ((a10 & v21) == 0) {
                                    a10 = a10 + v21 - v20;
                                    goto L22_l;
                                }
                            }
                            if (v22 == 0) {
                                v17 = 1 << v18;
                                if ((a10 & v17) != 0) {
                                    a10 = a10 + v20 - v17;
                                }
                            }
                        L22_l:;
                            ;
                        }
                        v18 = v18 + 1;
                        v23 = v23 + 212;
                    } while (v18 < a8);
                }
                v24 = v24 + 212;
                v7 = v19;
            } while (v19 < a8 - 1);
            v7 = 0;
        }
        v11 = ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055fba0(a1, a2, a3, a4, a5, v7, a6, v7, 1, v7, -1);
        v4 = 0;
        v8 = 0;
        if (a8 > 0) {
            v12 = v2 + 2;
            v5 = 0;
            v6 = 0;
            v16 = 0;
            v9 = a8;
            v10 = v11;
            do {
                if (v5 % a5 == 0 && v9 < a5) {
                    v10 = (a3 - a5 * 2 - a1 + 3) / a5;
                    v8 = (a3 - (v10 + 2) * v9 - a1 + 3) / 2 + a1;
                    v7 = v10 + v8 - 1;
                }
                if ((a10 & 1 << v5) != 0) {
                    v13 = *(s16 *)v12;
                    if (v13 != 0) {
                        v15 = 2082;
                    } else {
                        v13 = g_00aebdec;
                        v15 = 2082;
                    }
                } else {
                    v13 = *(s16 *)v12;
                    if (v13 != 0) {
                        v15 = 34;
                    } else {
                        v13 = g_00ae3184;
                        v15 = 34;
                    }
                }
                v14 = *(s16 *)(v12 - 2);
                if (v14 == -1) {
                    v14 = a7;
                }
                ((T *)*(s32 *)((u32)g_00b74c4c + g_00b77c7a * 768))->fn_0055f990(2, v8, 0, v7, 0, v6, v16, v15, g_00aebe04, g_00aebe04, 12, v14, v13, v12 + 2, 0, *(s32 *)(v12 + 202), *(s32 *)(v12 + 206), v11);
                if (v8 != 0 && v7 != 0) {
                    v8 = v8 + v10 + 2;
                    v7 = v10 + v7 + 2;
                }
                v6 = v6 + 1;
                if (v6 == a5) {
                    v6 = 0;
                    v16 = v16 + 1;
                }
                v5 = v5 + 1;
                v9 = v9 - 1;
                v12 = v12 + 212;
            } while (v5 < a8);
            v4 = 0;
        }
        delete[] (fn_004568f0_005a53c0 *)v2;
        v1 = 1;
    }
    return v1;
}
