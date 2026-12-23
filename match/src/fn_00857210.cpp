#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf630[];
extern "C" u8 g_009cf634[];
extern "C" u8 g_009cf638[];
extern "C" u8 g_009cf7b8[];
extern "C" u8 g_00a828f8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    u32 fn_00857210(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00857210(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_42c;
    s32 local_414;
    s32 local_410;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s8 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v7 = self + 190;
    v9 = 0;
    *(s8 *)&local_42c = 0;
    *(s8 *)((u8 *)&local_42c + 1) = 4;
    *(s8 *)((u8 *)&local_42c + 2) = 1;
    *(s8 *)((u8 *)&local_42c + 3) = 3;
    v8 = 20;
    v3 = ((V3c_0 *)self)->call(a1, (u32)&local_410, (u32)&local_414, 0);
    if ((s8)a1 == 0) {
        v13 = *(s32 *)g_009cf630;
    } else {
        if ((s8)a1 == 1) {
            v13 = *(s32 *)g_009cf634;
        } else {
            v13 = *(s32 *)g_009cf638;
        }
    }
    v4 = fn_00944e46(80);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 673);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    v11 = *(s32 *)g_00ae23b4;
    v10 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        do {
            v12 = *(s32 *)(v11 + 87);
            if (v12 != 0) {
                v14 = *(s32 *)(v11 + 96);
                if (v14 != 0 && *(s32 *)v14 == v13 && *(s32 *)v12 == *(s32 *)g_009cf7b8) {
                    if (v9 >= 20) {
                        {
                            u8 file_name_1[256];
                            u8 file_type_2[256];
                            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name_1, (s32)file_type_2);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 690);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                        }
                        *(s32 *)(v11 + 87) = 0;
                    } else {
                        *(s32 *)(v4 + v9++ * 4) = v11;
                    }
                }
            }
            v10 = v10 + 1;
            v11 = v11 + 581;
        } while (v10 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        if (v9 == 19) {
            v8 = 19;
            v7 = (u32)&local_42c;
        }
    }
    if (v9 < v8) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 711);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    v5 = (u32)new fn_0068b100(self, v8, v4, 2, *(s32 *)(self + 4), v3, *&local_410, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, v7, *(s16 *)(self + 64), a1, *&local_414, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
    v2 = (s8)a1;
    *(s32 *)(*(s32 *)(self + 12) + v2 * 4) = v5;
    if (*(s32 *)(*(s32 *)(self + 12) + v2 * 4) == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_00a828f8, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 722);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    }
    fn_009452ca(v4);
    v1 = fn_009452ca(v3);
    *(s32 *)(self + 48) = v2;
    return v1;
    return v1;
}
