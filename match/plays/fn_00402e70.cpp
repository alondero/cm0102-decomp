#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009873c0[];
extern "C" u8 g_00ae24d0[];
extern "C" s16 g_00ae317e;
extern "C" u8 g_00b67a34[];
void fn_005e3730(s32, s32, s32, s32, s32, s32);
s32 fn_005e3dd0(s32, s32, s32, s32, s32);
void fn_005e42b0(s32);
void fn_005e5df0(s32, s32, s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00402e70(s32);
    void fn_00403350();
    void fn_00403c80();
    void fn_005ee590(s32);
};

void T::fn_00402e70(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s16 v1;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    if (*(s16 *)(self + 2934) == -1) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009873c0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 245);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        ((T *)self)->fn_00403350();
    }
    if (a1 != 0) {
        v21 = *(s32 *)(self + 512);
        if (v21 != 0) {
            fn_005e42b0(v21);
            *(s32 *)(self + 512) = 0;
        }
    }
    if (*(s16 *)(self + 526) != -1 && *(s32 *)(self + 512) == 0) {
        *(s32 *)(self + 512) = fn_005e3dd0(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8), *(s32 *)(self + 12), 0);
    }
    fn_005e5df0(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8), *(s32 *)(self + 12), *(s32 *)(self + 24), *(s16 *)(self + 524), 0);
    if ((*(s32 *)(self + 24) & 0x80000) != 0) {
        for (v18 = 1; v18 < (s16)*(u8 *)(self + 2988); v18 = v18 + 1) {
            v19 = *(s32 *)(self + 4);
            v20 = (*(s32 *)(self + 12) - v19 + 1) * (s16)v18 / *(u8 *)(self + 2988);
            fn_005e3730(*(s32 *)self, v20 + v19, *(s32 *)(self + 8), v20 + v19, 2, g_00ae317e);
        }
        v15 = 1;
        if (*(u8 *)(self + 2987) > 1) {
            do {
                v16 = *(s32 *)self;
                v17 = (*(s32 *)(self + 8) - v16 + 1) * (s16)v15 / *(u8 *)(self + 2987);
                fn_005e3730(v17 + v16, *(s32 *)(self + 4), v17 + v16, *(s32 *)(self + 12), 2, g_00ae317e);
                v15 = v15 + 1;
            } while ((s16)v15 < (s16)*(u8 *)(self + 2987));
            return;
        }
    } else {
        if (*(s32 *)(self + 3053) != 0 && *(s32 *)(self + 512) == 0) {
            *(s32 *)(self + 512) = fn_005e3dd0(*(s32 *)self, *(s32 *)(self + 4), *(s32 *)(self + 8) - 22, *(s32 *)(self + 12), 0);
        }
        v1 = *(s16 *)(self + 2934);
        v14 = 0;
        if (v1 < *(s16 *)(self + 2932)) {
            do {
                if (v14 != 0) {
                    break;
                }
                v7 = *(s32 *)(self + 520);
                v2 = self + v1 * 2 + 530;
                v8 = v7 + *(s16 *)v2 * 396;
                v6 = *(s32 *)(v8 + 36) - *(s32 *)(v7 + *(s16 *)(self + *(s16 *)(self + 2934) * 2 + 530) * 396 + 36);
                if (v6 <= *(u8 *)(self + 2988) - 1) {
                    v13 = *(s32 *)(v8 + 40);
                    v3 = *(s32 *)(v8 + 52);
                    v10 = *(s32 *)(v8 + 44);
                    v9 = *(s32 *)(v8 + 48);
                    if (v13 == 0) {
                        v12 = *(s32 *)(v8 + 32);
                        v11 = *(s32 *)self;
                        v13 = *(s32 *)(self + v12 * 4 + 28) + v11;
                        v10 = *(s32 *)(self + v12 * 4 + 268) + v11;
                    }
                    if (v9 == 0) {
                        v5 = *(s32 *)(self + 16) + v6;
                        v4 = *(s32 *)(self + 4);
                        v9 = *(s32 *)(self + v5 * 4 + 148) + v4;
                        v3 = *(s32 *)(self + v5 * 4 + 388) + v4;
                    }
                    *(s32 *)(v8 + 16) = v13;
                    *(s32 *)(v8 + 24) = v10;
                    *(s32 *)(v8 + 20) = v9;
                    *(s32 *)(v8 + 28) = v3;
                    ((T *)(*(s32 *)(self + 520) + *(s16 *)v2 * 396))->fn_005ee590(a1);
                } else {
                    v14 = 1;
                }
                v1 = v1 + 1;
            } while (v1 < *(s16 *)(self + 2932));
        }
        if (*(s32 *)(self + 3053) != 0) {
            ((T *)self)->fn_00403c80();
        }
    }
}
