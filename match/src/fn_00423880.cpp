#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989d04[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_00423880();
    void fn_0051c800(s32);
};
struct V40_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };
struct V3c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00423880()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_230;
    s32 local_22c;
    u8 local_228[28];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    s16 v9;
    s16 v10;
    s16 v11;
    s16 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s16 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    v17 = 0;
    v4 = *(s32 *)*(s32 *)(self + 12);
    v17 = 0;
    if (*(s16 *)(self + 62) > 0) {
        v19 = *(s32 *)(self + 177) + 55;
        v18 = *(s16 *)(self + 62);
        do {
            if (*(s8 *)v19 == 1) {
                v17 = v17 + 1;
            }
            v19 = v19 + 59;
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    for (v16 = 0; v16 < *(s16 *)(self + 62); v16 = v16 + 1) {
        if (v17 >= 3) {
            break;
        }
        if (*(s8 *)(*(s32 *)(self + 177) + v16 * 59 + 55) == -1) {
            *(s8 *)(*(s32 *)(self + 177) + v16 * 59 + 55) = 1;
            v17 = v17 + 1;
            ((V40_0 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + v16 * 59), 1, *(s8 *)(self + 68), 0, 0);
            ((V68_1 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + v16 * 59), *(s8 *)(self + 68), 2, 2, 7);
        }
    }
    v13 = 0;
    v13 = 0;
    if (*(s16 *)(v4 + 62) > 0) {
        v15 = *(s32 *)(v4 + 177) + 55;
        v14 = *(s16 *)(v4 + 62);
        do {
            if (*(s8 *)v15 == 1) {
                v13 = v13 + 1;
            }
            v15 = v15 + 59;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    for (v12 = 0; v12 < *(s16 *)(v4 + 62); v12 = v12 + 1) {
        if (v13 >= 3) {
            break;
        }
        if (*(s8 *)(v12 * 59 + *(s32 *)(v4 + 177) + 55) == -1) {
            v13 = v13 + 1;
            *(s8 *)(v12 * 59 + *(s32 *)(v4 + 177) + 55) = 1;
            ((V40_0 *)self)->call(*(s32 *)(v12 * 59 + *(s32 *)(v4 + 177)), 1, *(s8 *)(self + 68), 0, 0);
            ((V68_1 *)self)->call(*(s32 *)(v12 * 59 + *(s32 *)(v4 + 177)), *(s8 *)(self + 68), 2, 2, 7);
        }
    }
    v8 = *(s16 *)(self + 62);
    for (v9 = 0, v10 = 0; v9 < v8; v9 = v9 + 1) {
        if (v10 >= 6) {
            break;
        }
        if (*(s8 *)(v9 * 59 + *(s32 *)(self + 177) + 55) == 1) {
            v11 = v10 + 2;
            *(s32 *)((u32)local_228 + v10 * 4) = *(s32 *)(v9 * 59 + *(s32 *)(self + 177));
            v10 = v11;
        }
    }
    v6 = 5;
    for (v5 = 0; v5 < *(s16 *)(v4 + 62); v5 = v5 + 1) {
        if ((s16)v6 <= 0) {
            break;
        }
        if (*(s8 *)(v5 * 59 + *(s32 *)(v4 + 177) + 55) == 1) {
            
            *(s32 *)((u32)local_228 + (s16)v6 * 4) = *(s32 *)(v5 * 59 + *(s32 *)(v4 + 177));
            v6 -= 2;
        }
    }
    *(s32 *)(local_228 + 24) = *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)(self + 28) * 4) + 177) + 885);
    v1 = ((V3c_2 *)self)->call(8, (u32)&local_230, (u32)&local_22c, 0);
    *(s32 *)(*(s32 *)(self + 12) + 32) = (s32)(u32)new fn_00522e00(self, 7, (u32)local_228, *&local_230, *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 8, 1, *&local_22c, 20, 1, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 32) == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1553);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        ((T *)*(s32 *)(*(s32 *)(self + 12) + 32))->fn_0051c800(0);
        fn_009452ca(v1);
        *(s32 *)(self + 48) = 8;
    }
}
