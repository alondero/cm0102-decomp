#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c4900[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s8 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_00586330();
    s32 fn_006826d0(s32);
    void fn_007e9180(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00586330()
{
    u8 whole_frame[1048];
    s32 self = (s32)this;

    u8 frame[4];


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
    s8 v11;
    s8 v12;
    s32 v13;
    s8 v14;
    s32 v15;
    s8 v16;
    s8 v17;
    s8 v18;
    v5 = fn_00945501(8, 4);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009c4900, v5, v5, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1890);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v12 = fn_0090cfc0(4);
    do {
        v16 = fn_0090cfc0(4);
    } while (v16 == v12);
    v14 = fn_0090cfc0(4);
    while (1) {
        if (v14 != v12) {
            v11 = v12;
            v17 = v12;
            v18 = v14;
            if (v14 != v16) {
                break;
            }
        }
        v14 = fn_0090cfc0(4);
    }
    while (v11 == v17 || v11 == v16 || v11 == v18) {
        v11 = fn_0090cfc0(4);
        v18 = v14;
        v17 = v12;
    }
    *(s32 *)v5 = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v17 * 4 + 32))->fn_006826d0(0);
    v15 = v16 * 4 + 32;
    *(s32 *)(v5 + 4) = *(s32 *)((T *)*(s32 *)(v15 + *(s32 *)(self + 12)))->fn_006826d0(1);
    *(s32 *)(v5 + 8) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v17 * 4 + 32))->fn_006826d0(1);
    *(s32 *)(v5 + 12) = *(s32 *)((T *)*(s32 *)(v15 + *(s32 *)(self + 12)))->fn_006826d0(0);
    v13 = v14 * 4 + 32;
    *(s32 *)(v5 + 16) = *(s32 *)((T *)*(s32 *)(v13 + *(s32 *)(self + 12)))->fn_006826d0(0);
    v10 = v11 * 4 + 32;
    *(s32 *)(v5 + 20) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v10))->fn_006826d0(1);
    *(s32 *)(v5 + 24) = *(s32 *)((T *)*(s32 *)(v13 + *(s32 *)(self + 12)))->fn_006826d0(1);
    *(s32 *)(v5 + 28) = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v10))->fn_006826d0(0);
    v8 = 8;
    v9 = v5;
    do {
        ((T *)*(s32 *)(*(s32 *)g_00ae28f0 + *(s8 *)(self + 80) * 4))->fn_007e9180(*(s32 *)v9);
        v9 = v9 + 4;
        v8 = v8 - 1;
    } while (v8 != 0);
    v4 = ((V3c_0 *)self)->call(12, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
    v6 = (u32)new fn_00522e00(self, 8, v5, *&(*(s32 *)(whole_frame + 0)), *(s32 *)(self + 4), v4, *(s16 *)(self + 64), 12, 2, *&(*(s32 *)(whole_frame + 4)), 20, 1, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 48) = v6;
    fn_009452ca(v5);
    fn_009452ca(v4);
    if (*(s32 *)(*(s32 *)(self + 12) + 48) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009c4900, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1930);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = 32;
    v1 = 4;
    do {
        *(s32 *)(*(s32 *)((T *)*(s32 *)(v3 + *(s32 *)(self + 12)))->fn_006826d0(2) + 475) = -1;
        v2 = ((T *)*(s32 *)(v3 + *(s32 *)(self + 12)))->fn_006826d0(3);
        v3 = v3 + 4;
        v1 = v1 - 1;
        *(s32 *)(*(s32 *)v2 + 475) = -1;
    } while (v1 != 0);
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 48))->fn_0051c800(0);
    *(s32 *)(self + 48) = 12;
}
