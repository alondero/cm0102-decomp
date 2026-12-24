#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009873e8[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    void fn_00405ca0();
    void fn_00684640();
};
struct V34_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void call(s32); };
struct V40_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s32, s32, s32); };
struct V68_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };
struct V30_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void call(); };

void T::fn_00405ca0()
{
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
    ((V34_0 *)self)->call(0);
    v6 = *(s32 *)(*(s16 *)(self + 52) * 19 + *(s32 *)(self + 24) - 38);
    if (v6 != -1) {
        ((V40_1 *)self)->call(v6 * 581 + *(s32 *)g_00ae23b4, 3, -1, 0, 0);
        ((V68_2 *)self)->call(v6 * 581 + *(s32 *)g_00ae23b4, -2, 19, 19, 19);
    } else {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_009873e8, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 796);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    v4 = *(s32 *)(*(s16 *)(self + 52) * 19 + *(s32 *)(self + 24) - 19);
    if (v4 != -1) {
        ((V40_1 *)self)->call(v4 * 581 + *(s32 *)g_00ae23b4, 3, -1, 0, 0);
        ((V68_2 *)self)->call(v4 * 581 + *(s32 *)g_00ae23b4, -2, 20, 20, 20);
    } else {
        {
            u8 local_200_2[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_009873e8, 0, 0, (u32)local_200_2, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_2, (u32)local_100_2, 811);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    v1 = 0;
    if (*(s16 *)(self + 62) > 0) {
        do {
            v3 = v1 * 59;
            v10 = *(s32 *)(self + 177) + v3;
            if (*(s32 *)*(s32 *)v10 == v6) {
                *(s8 *)(v10 + 55) = 3;
            }
            v9 = *(s32 *)(self + 177) + v3;
            if (*(s32 *)*(s32 *)v9 == v4) {
                *(s8 *)(v9 + 55) = 3;
            }
            v8 = *(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v3;
            if (*(s32 *)*(s32 *)v8 == v6) {
                *(s8 *)(v8 + 55) = 3;
            }
            v7 = *(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v3;
            if (*(s32 *)*(s32 *)v7 == v4) {
                *(s8 *)(v7 + 55) = 3;
            }
            v5 = *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + v3;
            if (*(s32 *)*(s32 *)v5 == v6) {
                *(s8 *)(v5 + 55) = 3;
            }
            if (*(s32 *)*(s32 *)(v3 + *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177)) == v4) {
                *(s8 *)(v3 + *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 177) + 55) = 3;
            }
            v1 = v1 + 1;
        } while (v1 < *(s16 *)(self + 62));
    }
    ((T *)self)->fn_00684640();
    ((V30_3 *)*(s32 *)*(s32 *)(self + 12))->call();
}
