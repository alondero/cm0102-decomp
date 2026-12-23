#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b55ac[];
extern "C" u8 g_009b56b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_0051c020(s32);
};

u32 T::fn_0051c020(s32 a1)
{
    s32 self = (s32)this;
    u8 local_5e8[256];
    u8 local_4e8[256];
    u8 local_3e8[1000];
    s8 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s16 v11;
    s8 v12;
    s8 v13;
    s8 v14;
    s16 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s8 v21;
    s8 v22;
    if (a1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009b55ac, a1, a1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 2271);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, a1);
            *(s32 *)g_00b67a34 = a1;
        }
        return -1;
    }
    v15 = *(s16 *)(a1 + 56);
    if ((s8)(v15 & 16) != 0) {
        *(s8 *)(a1 + 61) = 1;
        *(s8 *)(a1 + 62) = 1;
    }
    v14 = *(s8 *)(a1 + 67);
    v22 = *(s8 *)(a1 + 68);
    if (v14 > v22) {
        if (*(s8 *)(a1 + 61) == 1) {
            *(s8 *)(a1 + 61) = 2;
        }
        if ((s16)(v15 & 0x2000) != 0) {
            *(s8 *)(a1 + 61) -= 3;
        }
        return 1;
    }
    if (v14 < v22) {
        if (*(s8 *)(a1 + 62) == 1) {
            *(s8 *)(a1 + 62) = 2;
        }
        if ((s16)(v15 & 0x2000) != 0) {
            *(s8 *)(a1 + 62) -= 3;
        }
        return 2;
    }
    if ((s8)(v15 & 2) != 0) {
        v20 = *(s8 *)(a1 + 71);
        v19 = *(s8 *)(a1 + 72);
        if (v20 > v19) {
            v21 = *(s8 *)(a1 + 61);
            if (v21 == 1) {
                *(s8 *)(a1 + 61) = 2;
                return 1;
            }
            if ((s16)(v15 & 0x2000) != 0) {
                *(s8 *)(a1 + 61) = v21 - 3;
                return 1;
            }
            *(s8 *)(a1 + 61) = 3;
            return 1;
        }
        if (v20 < v19) {
            v18 = *(s8 *)(a1 + 62);
            if (v18 == 1) {
                *(s8 *)(a1 + 62) = 2;
                return 2;
            }
            if ((s16)(v15 & 0x2000) != 0) {
                *(s8 *)(a1 + 62) = v18 - 3;
                return 2;
            }
            *(s8 *)(a1 + 62) = 3;
            return 2;
        }
    }
    if ((s8)(v15 & 33) != 0) {
        v13 = *(s8 *)(a1 + 73);
        v12 = *(s8 *)(a1 + 74);
        if (v13 > v12) {
            v17 = *(s8 *)(a1 + 61);
            if (v17 == 1) {
                *(s8 *)(a1 + 61) = 2;
                return 1;
            }
            if ((s16)(v15 & 0x2000) != 0) {
                *(s8 *)(a1 + 61) = v17 - 3;
                return 1;
            }
            *(s8 *)(a1 + 61) = ~v15 & 1 | 4;
            return 1;
        }
        if (v13 < v12) {
            v16 = *(s8 *)(a1 + 62);
            if (v16 == 1) {
                *(s8 *)(a1 + 62) = 2;
                return 2;
            }
            if ((s16)(v15 & 0x2000) != 0) {
                *(s8 *)(a1 + 62) = v16 - 3;
                return 2;
            }
            *(s8 *)(a1 + 62) = ~v15 & 1 | 4;
            return 2;
        }
        fn_00944c9f((u32)local_3e8, (u32)g_009b56b4, v14, *(s8 *)(a1 + 68), *(s8 *)(a1 + 71), *(s8 *)(a1 + 72), v13, v12);
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009b55ac, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 2430);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    }
    v11 = *(s16 *)(a1 + 56);
    if ((s16)(v11 & 2048) != 0) {
        *(s8 *)(a1 + 61) = 8;
        return 1;
    }
    if ((s16)(v11 & 0x1000) != 0) {
        *(s8 *)(a1 + 62) = 8;
        return 2;
    }
    if ((s16)(v11 & 0x2000) != 0) {
        v3 = 0;
        v1 = 0;
        v10 = *(s8 *)(a1 + 61) - 1;
        v9 = *(s8 *)(a1 + 62) - 1;
        *(s8 *)(a1 + 61) = v10;
        *(s8 *)(a1 + 62) = v9;
        if (v10 < v9) {
            return 1;
        }
if (v10 > v9) {
            return 2;
        }
            v5 = *(s16 *)(self + 62);
            if (v5 > 0) {
                v2 = *(s32 *)(self + 167);
                v8 = *(s32 *)(a1 + 28);
                v6 = *(s32 *)(a1 + 32);
                v4 = v5;
                do {
                    v7 = *(s32 *)v2;
                    if (v7 == v8) {
                        v3 = *(s8 *)(v2 + 4);
                    }
                    if (v7 == v6) {
                        v1 = *(s8 *)(v2 + 4);
                    }
                    v2 = v2 + 6;
                    v4 = v4 - 1;
                } while (v4 != 0);
                if (v3 < v1) {
                    return 1;
                }
            }
        return 2;
    }
    return 0;
}
