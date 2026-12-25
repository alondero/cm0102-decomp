#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b908[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b74c26[];
extern "C" s16 g_00b77c7a;
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_00896fe0(s32, s32, s32, s32);
    s32 fn_008982b0(s32, s32);
};

u32 T::fn_00896fe0(s32 a1, s32 a2, s32 a3, s32 a4)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b908, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 981);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return 0;
    }
    v12 = ((T *)self)->fn_008982b0(a1, a2);
    if (v12 == -1) {
        return 0;
    }
    if (a4 == 0) {
        v26 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (v26 != 0 && a3 != 0) {
            v25 = *(s32 *)g_00ae2364 - *(s32 *)v26 - 1;
            if (v25 >= 0 && v25 < 16) {
                v24 = v25 * 92 + self;
                v23 = v24;
                if (*(s32 *)(v24 + 56) == 0) {
                    *(s8 *)(self + 1520) += 1;
                }
                v20 = v12 * 9;
                *(s32 *)(v23 + 48) = a1;
                v19 = v20 * 16;
                *(s32 *)(v23 + 52) = a2;
                *(s32 *)(v23 + 56) = 1;
                v18 = v19 + v12;
                v17 = 0;
                v21 = v23 + 60;
                do {
                    v22 = v21 + 4;
                    v16 = v17 + 4;
                    *(s32 *)v21 = *(s32 *)(*(s32 *)(self + 1537) + v17 + v18 + 2);
                    v21 = v22;
                    v17 = v16;
                } while (v16 < 80);
            }
        }
        v15 = v12 * 145;
        v14 = 0;
        do {
            v13 = v14 + 4;
            *(s32 *)(*(s32 *)(self + 1537) + v14 + v15 + 2) = -1;
            v14 = v13;
        } while (v13 < 80);
        return 1;
    }
    if (a3 != 0) {
        v6 = *(s32 *)((u32)g_00b74c26 + g_00b77c7a * 768);
        if (v6 != 0) {
            v5 = *(s32 *)g_00ae2364 - *(s32 *)v6 - 1;
            if (v5 >= 0 && v5 < 16) {
                v4 = v5 * 92 + self;
                v3 = v4;
                if (*(s32 *)(v4 + 56) != 0 && *(s32 *)(v3 + 48) == a1 && *(s32 *)(v3 + 52) == a2) {
                    v9 = v3 + 60;
                    v11 = v12 * 145;
                    v8 = 0;
                    do {
                        v7 = v8 + 4;
                        v10 = v9 + 4;
                        *(s32 *)(*(s32 *)(self + 1537) + v8 + v11 + 2) = *(s32 *)v9;
                        v8 = v7;
                        v9 = v10;
                    } while (v7 < 80);
                }
                if (*(s32 *)(v3 + 56) != 0) {
                    *(s8 *)(self + 1520) -= 1;
                }
                *(s32 *)(v3 + 56) = 0;
                return 1;
            }
        }
    } else if (*(s8 *)(self + 1520) != 0) {
        v2 = self + 56;
        v1 = 16;
        do {
            if (*(s32 *)v2 != 0 && *(s32 *)(v2 - 8) == a1 && *(s32 *)(v2 - 4) == a2) {
                *(s32 *)v2 = 0;
                *(s8 *)(self + 1520) -= 1;
            }
            v2 = v2 + 92;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    return 1;
}
