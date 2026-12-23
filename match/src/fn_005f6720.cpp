#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cee08[];
extern "C" u8 g_009cf568[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, s16, s32, s16, s32, s32, s32, u8, u8, u8, s32, s32, s16, u8, s32, u8, u8, s16, s16, s16, s32, u8); };
struct T {
    void fn_005f6720();
    s32 fn_006826d0(s32);
};
struct V40_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s8, s32, s32, s32); };
struct V3c_2 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_005f6720()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_420;
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v11;
    s32 v12;
    s32 v16;
    s32 v18;
    *(s8 *)&local_420 = 4;
    *(s8 *)((u8 *)&local_420 + 1) = 1;
    *(s8 *)((u8 *)&local_420 + 2) = 2;
    *(s8 *)((u8 *)&local_420 + 3) = 0;
    v18 = 0;
    for (v16 = 0; v16 < *(s16 *)(self + 62); v16++) {
        if (*(s8 *)(*(s32 *)(self + 177) + v16 * 59 + 55) == 1) {
            v18++;
        }
    }
    for (v16 = 0; v16 < *(s16 *)(self + 62); v16++) {
        if (v18 >= 6) {
            break;
        }
        if (*(s8 *)(*(s32 *)(self + 177) + v16 * 59 + 55) == -1) {
            *(s8 *)(*(s32 *)(self + 177) + v16 * 59 + 55) = 1;
            v18++;
            ((V40_0 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + v16 * 59), 1, *(s8 *)(self + 68), 0, 0);
            ((V68_1 *)self)->call(*(s32 *)(*(s32 *)(self + 177) + v16 * 59), *(s8 *)(self + 68), 2, 2, 7);
        }
    }
    v2 = fn_00944e46(32);

    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cee08, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 681);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v9 = 0;
        for (v16 = 0; v16 < *(s16 *)(self + 62); v16++) {
            if (v9 >= 6) {
                break;
            }
            if (*(s8 *)(*(s32 *)(self + 177) + v16 * 59 + 55) == 1) {
                ((s32 *)v2)[v9++] = *(s32 *)(*(s32 *)(self + 177) + v16 * 59);
            }
        }
        v11 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf568 * 4);
        for (v12 = 0; v9 < 8; v12++) {
            if (*(s8 *)(((T *)v11)->fn_006826d0(v12) + 55) == 2) {
                ((s32 *)v2)[v9++] = *(s32 *)((T *)v11)->fn_006826d0(v12);
            }
        }
        { s32 t = ((s32 *)v2)[7]; ((s32 *)v2)[7] = ((s32 *)v2)[0]; ((s32 *)v2)[0] = t; }
        v5 = ((V3c_2 *)self)->call(4, (u32)&local_414, (u32)&local_418, 0);
        *(s8 *)(self + 193) = 0;
        *(s32 *)(*(s32 *)(self + 12) + 16) = (s32)(u32)new fn_0068b100(self, 4, v2, 2, *(s32 *)(self + 4), v5, *&local_414, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), (u32)&local_420, self + 190, *(s16 *)(self + 64), 4, *&local_418, 20, 1, 0, 34, -1, 0, 2);
        fn_009452ca(v5);
        v1 = ((V3c_2 *)self)->call(5, (u32)&local_414, (u32)&local_418, 0);
        *(s32 *)(*(s32 *)(self + 12) + 20) = (s32)(u32)new fn_0068b100(self, 4, v2 + 16, 2, *(s32 *)(self + 4), v1, *&local_414, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), (u32)&local_420, self + 190, *(s16 *)(self + 64), 5, *&local_418, 20, 1, 0, 34, -1, 0, 2);
        fn_009452ca(v2);
        fn_009452ca(v1);
        if (*(s32 *)(*(s32 *)(self + 12) + 16) == 0 || *(s32 *)(*(s32 *)(self + 12) + 20) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cee08, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 742);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            *(s32 *)(self + 48) = 5;
        }
    }
}
