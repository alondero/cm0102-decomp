#include "match.h"

extern "C" u8 g_0098b4c8[];
extern "C" u8 g_00ae2a28[];
extern "C" u8 g_00ae2a2c[];
extern "C" u8 g_00b74c4c[];
extern "C" u8 g_00b77c7a[];
u32 fn_0090c510();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 strcmp(s8 *, s8 *);
struct T {
    void fn_0055f300(s32, s32, s32, s32);
    void fn_00569610();
    void fn_005eed50(s32, s32);
};

void T::fn_00569610()
{
    s32 self = (s32)this;
    u8 local_104[260];
    s32 v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s32 v10;
    u32 v11;
    u32 v12;
    u32 v13;
    v11 = fn_0090c510();
    v13 = *(u32 *)g_00ae2a28;
    if (v11 >= v13 && v11 < v13 + 1000) {
        v10 = 0;
    } else {
        *(s32 *)g_00ae2a28 = v11;
        v10 = 1;
    }
    v12 = *(u32 *)g_00ae2a2c;
    if (v11 >= v12 && v11 < v12 + 100) {
        v5 = 0;
    } else {
        *(s32 *)g_00ae2a2c = v11;
        v5 = 1;
    }
    if (v10 != 0 || v5 != 0) {
        v1 = 0;
        if (*(s16 *)(self + 0x12e9a0) > 0) {
            do {
                v3 = self + 0xba9de + v1 * 396;
                v6 = *(s32 *)(v3 - 116);
                v2 = v3 - 128;
                if ((v6 & 2048) != 0 && v10 != 0) {
                    v9 = *(s8 *)v3;
                    v8 = 0;
                    v8 = 0;
                    while (v9 != 1) {
                        if (v9 == 0) {
                            break;
                        }
                        v9 = *(s8 *)(v3 + v8 + 1);
                        v8 = v8 + 1;
                    }
                    if (*(s8 *)(v3 + v8) == 1) {
                        *(s8 *)(v3 + v8) = 0;
                        v8 = v8 + 1;
                    }
                    v7 = v3 + v8;
                    fn_00944c9f((u32)local_104, (u32)g_0098b4c8, v7, 1, v3);
                    if (strcmp((s8 *)v3, (s8 *)v7) != 0) {
                        ((T *)v2)->fn_005eed50((u32)local_104, 0);
                        ((T *)self)->fn_0055f300(*(s32 *)(v2 + 16), *(s32 *)(v2 + 20), *(s32 *)(v2 + 24), *(s32 *)(v2 + 28));
                    }
                }
                if ((v6 & 0x1000) != 0 && v5 != 0) {
                    v4 = *(s16 *)(v2 + 114);
                    *(s16 *)(v2 + 114) = *(s16 *)(v2 + 120);
                    *(s16 *)(v2 + 120) = v4;
                    if (*(s32 *)(*(s32 *)((u32)g_00b74c4c + *(s16 *)g_00b77c7a * 768) + 0x12f545) != 0) {
                        ((T *)self)->fn_0055f300(*(s32 *)(v2 + 16), *(s32 *)(v2 + 20), *(s32 *)(v2 + 24), *(s32 *)(v2 + 28));
                    }
                }
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 0x12e9a0));
        }
    }
}
