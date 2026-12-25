#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4180[];
extern "C" s32 g_009cf2e4;
extern "C" s32 g_009cf5c4;
extern "C" s32 g_009cf5c8;
extern "C" s32 g_009cf69c;
extern "C" s32 g_009cf764;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s16, s16);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004b0810();
void fn_0053fd40();
struct T {
    u32 fn_0056b730();
};

u32 T::fn_0056b730()
{
    s32 self = (s32)this;
    u8 local_278[120];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s16 v3;
    s8 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s16 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    *(s32 *)(self + 182) = 56;
    v2 = 0;
    v27 = fn_00944e46(224);
    *(s32 *)(self + 178) = v27;
    if (v27 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4180, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 588);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v24 = *(s32 *)g_00ae23b4;
    for (v23 = 0; v23 < *(s32 *)g_00ae235c; v23 = v23 + 1, v24 = v24 + 581) {
        v26 = *(s32 *)(v24 + 87);
        if (v26 != 0) {
            v25 = *(s32 *)v26;
            if (v25 == g_009cf5c4 || v25 == g_009cf5c8) {
                v2 = v2 + 1;
                *(s32 *)(*(s32 *)(self + 178) + v2 * 4 - 4) = v24;
            }
        }
        if (v2 == *(s32 *)(self + 182)) {
            break;
        }
    }
    v12 = *(s32 *)g_00ae23b4;
    for (v20 = 0; v20 < *(s32 *)g_00ae235c; v20 = v20 + 1, v12 = v12 + 581) {
        v22 = *(s32 *)(v12 + 87);
        if (v22 != 0) {
            v21 = *(s32 *)(v12 + 91);
            if (v21 != 0) {
                if (*(s32 *)v22 == g_009cf69c && *(s32 *)v21 == g_009cf5c8) {
                    v2 = v2 + 1;
                    *(s32 *)(*(s32 *)(self + 178) + v2 * 4 - 4) = v12;
                    break;
                }
            }
        }
        if (v2 == *(s32 *)(self + 182)) {
            break;
        }
    }
    if ((s8)(*(s8 *)(*(s32 *)(*(s32 *)(self + 4) + 93) + 284) & 4) != 0) {
        v16 = 6;
        if (v2 < *(s32 *)(self + 182)) {
            do {
                v15 = *(s32 *)g_00ae23b4;
                for (v14 = 0; v14 < *(s32 *)g_00ae235c; v14 = v14 + 1, v15 = v15 + 581) {
                    if (v2 >= *(s32 *)(self + 182)) {
                        break;
                    }
                    v19 = *(s32 *)(v15 + 91);
                    if (v19 != 0) {
                        v17 = g_009cf69c;
                        if (*(s32 *)v19 == v17) {
                            v18 = *(s32 *)(v15 + 87);
                            if (v18 != 0 && *(s32 *)v18 == v17 && ((s8)v16 == 6 && *(s8 *)(v15 + 95) <= (s8)v16 || *(s8 *)(v15 + 95) == (s8)v16) && v15 != 0 && v15 != v12) {
                                v2 = v2 + 1;
                                *(s32 *)(*(s32 *)(self + 178) + v2 * 4 - 4) = v15;
                            }
                        }
                    }
                }
                v16 = (u8)(v16 + 1);
            } while (v2 < *(s32 *)(self + 182));
        }
    } else {
        v11 = *(s32 *)g_00ae23b4;
        v10 = 0;
        if (*(s32 *)g_00ae235c > 0) {
            v4 = 0;
            do {
                v13 = *(s32 *)(v11 + 87);
                if (v13 != 0) {
                    if (*(s32 *)v13 == g_009cf69c && v12 != v11) {
                        *(s32 *)((u32)local_278 + v4++ * 4) = v11;
                        if (v4 == 30) {
                            break;
                        }
                    }
                }
                v10 = v10 + 1;
                v11 = v11 + 581;
            } while (v10 < *(s32 *)g_00ae235c);
        } else {
            v4 = 0;
        }
        if (v4 < *(s32 *)(self + 182) - v2) {
            v7 = *(s32 *)g_00ae23b4;
            v5 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
            for (v6 = 0; v6 < v5; v6 = v6 + 1) {
                v9 = *(s32 *)(v7 + 83);
                if (v9 != 0 && *(s32 *)v9 == g_009cf2e4) {
                    v8 = *(s32 *)(v7 + 87);
                    if (v8 == 0 || *(s32 *)v8 != g_009cf764) {
                        *(s32 *)((u32)local_278 + v4++ * 4) = v7;
                        if (v4 == 30) {
                            break;
                        }
                    }
                }
                v7 = v7 + 581;
            }
        }
        fn_004afbd0((u32)local_278, v4, (s16)(*(s16 *)(self + 182) - v2));
        v3 = 0;
        if (v2 < *(s32 *)(self + 182)) {
            do {
                v2 = v2 + 1;
                *(s32 *)(*(s32 *)(self + 178) + v2 * 4 - 4) = *(s32 *)((u32)local_278 + v3++ * 4);
            } while (v2 < *(s32 *)(self + 182));
        }
    }
    v1 = *(s32 *)(self + 182);
    if (v2 != v1) {
        return 0;
    }
    fn_00945333(*(s32 *)(self + 178), v1, 4, (u32)fn_0053fd40);
    fn_00945333(*(s32 *)(self + 178), *(s32 *)(self + 182) / 2, 4, (u32)fn_004b0810);
    fn_00945333(*(s32 *)(self + 178) + *(s32 *)(self + 182) / 2 * 4, *(s32 *)(self + 182) / 2, 4, (u32)fn_004b0810);
    return 1;
}
