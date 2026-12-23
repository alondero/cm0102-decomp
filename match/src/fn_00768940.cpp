#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00dd7f00[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_00768940(s32, s32, s32);
    s8 fn_0086fab0(s32, s32);
    void fn_009302f0(s32, s32);
};
struct Va0_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void v26(); virtual void v27(); virtual void v28(); virtual void v29(); virtual void v30(); virtual void v31(); virtual void v32(); virtual void v33(); virtual void v34(); virtual void v35(); virtual void v36(); virtual void v37(); virtual void v38(); virtual void v39(); virtual void call(s32, s32); };

void T::fn_00768940(s32 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 local_254;
    s32 local_250;
    u8 local_24c[76];
    s8 v1;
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
    v11 = *(s32 *)(*(s32 *)g_00adadfc + a3 * 4);
    if (v11 == 0) {
        {
            u8 local_200[256];
            {
                u8 local_100[256];
                fn_00944cff((u32)g_00a5b26c, 0, 0, (u32)local_100, (u32)local_200);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 468);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    if (*(s8 *)(v11 + 67) != 2) {
        {
            u8 local_200_1[256];
            {
                u8 local_100_2[256];
                fn_00944cff((u32)g_00a5b26c, 0, 0, (u32)local_200_1, (u32)local_100_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_200_1, (u32)local_100_2, 475);
            }
        }
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
        return;
    }
    ((Va0_0 *)v11)->call((u32)&local_254, (u32)&local_250);
    if (((T *)*(s32 *)g_00dd7f00)->fn_0086fab0(*&local_254, *&local_250) != 3) {
        fn_009452ca(*&local_254);
        return;
    }
    v1 = 0;
    *(s16 *)local_24c = *(s16 *)(a1 + 2);
    do {
        v3 = *(s32 *)(*&local_254 + v1 * 4);
        v2 = *(s32 *)(v3 + 207);
        v10 = *(s32 *)(v2 + 4);
        if (v10 != 0) {
            v9 = *(s32 *)(v10 + 51);
        } else {
            v9 = -1;
        }
        v8 = *(s32 *)(v2 + 8);
        if (v8 != 0) {
            v7 = *(s32 *)(v8 + 51);
        } else {
            v7 = -1;
        }
        v6 = *(s32 *)(v2 + 12);
        if (v6 != 0) {
            v5 = *(s32 *)(v6 + 51);
        } else {
            v5 = -1;
        }
        v4 = *(s32 *)v3;
        if (v1 == 0) {
            *(s32 *)(local_24c + 2) = v9;
            *(s32 *)(local_24c + 6) = v7;
            *(s32 *)(local_24c + 10) = v5;
            *(s32 *)(local_24c + 22) = v4;
            *(s32 *)(local_24c + 14) = *(s32 *)v2;
        } else {
            if (v1 == 1) {
                *(s32 *)(local_24c + 26) = v9;
                *(s32 *)(local_24c + 30) = v7;
                *(s32 *)(local_24c + 34) = v5;
                *(s32 *)(local_24c + 46) = v4;
                *(s32 *)(local_24c + 38) = *(s32 *)v2;
            } else {
                *(s32 *)(local_24c + 50) = v9;
                *(s32 *)(local_24c + 54) = v7;
                *(s32 *)(local_24c + 58) = v5;
                *(s32 *)(local_24c + 70) = v4;
                *(s32 *)(local_24c + 62) = *(s32 *)v2;
            }
        }
        v1 = v1 + 1;
    } while (v1 < 3);
    ((T *)a2)->fn_009302f0((u32)local_24c, 1);
    fn_009452ca(*&local_254);
}
