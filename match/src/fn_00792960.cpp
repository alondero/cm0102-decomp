#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf408[];
extern "C" u8 g_009cf6c0[];
extern "C" u8 g_009cf6c4[];
extern "C" u8 g_009cf6c8[];
extern "C" u8 g_009cf6cc[];
extern "C" u8 g_009cf6d0[];
extern "C" u8 g_009cf6d4[];
extern "C" u8 g_009cf6d8[];
extern "C" u8 g_009cf6dc[];
extern "C" u8 g_009cf6e0[];
extern "C" u8 g_00a6977c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct T {
    s32 fn_006826d0(s32);
    void fn_006830b0(s32, s32, s32);
    void fn_006831a0(s32, s32, s32);
    s32 fn_00792960();
};

s32 T::fn_00792960()
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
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
    v8 = 0;
    v2 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf6c0 * 4);
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        fn_00944cff((u32)g_00a6977c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 587);
        v15 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return v15;
    }
    v11 = *(s32 *)g_00ae23b4;
    v10 = 0;
    if (*(s32 *)g_00ae235c > 0) {
        do {
            v14 = *(s32 *)(v11 + 87);
            if (v14 != 0) {
                v12 = *(s32 *)(v11 + 83);
                if (v12 != 0) {
                    v13 = *(s32 *)v14;
                    if ((v13 == *(s32 *)g_009cf6c4 || v13 == *(s32 *)g_009cf6c8 || v13 == *(s32 *)g_009cf6cc || v13 == *(s32 *)g_009cf6d0 || v13 == *(s32 *)g_009cf6d4 || v13 == *(s32 *)g_009cf6d8 || v13 == *(s32 *)g_009cf6dc || v13 == *(s32 *)g_009cf6e0) && *(s32 *)v12 == *(s32 *)g_009cf408) {
                        v9 = v8 + 1;
                        *(s32 *)(v1 + (s16)v8 * 4) = v11;
                        v8 = v9;
                    }
                }
            }
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < *(s32 *)g_00ae235c);
        if ((s16)v8 != 0) {
            fn_004afbd0(v1, v8, 4);
            v6 = 4;
            v7 = v1;
            do {
                ((T *)self)->fn_006830b0(*(s32 *)v7, *(s32 *)g_009cf6c0 * 107 + *(s32 *)g_00ae23d0, 1);
                v7 = v7 + 4;
                v6 = v6 - 1;
            } while (v6 != 0);
            v3 = 0;
            if (*(s16 *)(v2 + 62) > 0) {
                do {
                    if (*(s8 *)(((T *)v2)->fn_006826d0(v3) + 55) == 3) {
                        v5 = *(s32 *)g_009cf6c4;
                        ((T *)self)->fn_006831a0(*(s32 *)((T *)v2)->fn_006826d0(v3), v5 * 107 + *(s32 *)g_00ae23d0, 1);
                    }
                    v3 = v3 + 1;
                } while (v3 < *(s16 *)(v2 + 62));
            }
        }
    }
    return fn_009452ca(v1);
}
