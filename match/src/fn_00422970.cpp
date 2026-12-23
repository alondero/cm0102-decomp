#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989d04[];
extern "C" u8 g_009cf5a8[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    u32 fn_00422970();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00422970()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_414;
    s32 local_410;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    v6 = 0;
    v2 = ((V3c_0 *)self)->call(0, (u32)&local_414, (u32)&local_410, 0);
    v3 = fn_00944e46(*(s16 *)(self + 62) * 4);
    if (v3 == 0) {
        {
            u8 local_40c[256];
            {
                u8 local_30c[256];
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 728);
                    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v1;
            }
        }
    } else {
        v8 = *(s32 *)g_00ae23b4;
        v7 = 0;
        v9 = v3;
        if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
            do {
                v10 = *(s32 *)(v8 + 87);
                if (v10 != 0) {
                    v11 = *(s32 *)(v8 + 96);
                    if (v11 != 0 && *(s32 *)v11 == *(s32 *)g_009cf5a8 && v10 == *(s32 *)(self + 4)) {
                        if (v6 >= *(s16 *)(self + 62)) {
                            {
                                u8 local_40c_2[256];
                                {
                                    u8 local_30c_2[256];
                                    fn_00944cff((u32)g_00989d04, 0, 0, (u32)local_30c_2, (u32)local_40c_2);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_30c_2, (u32)local_40c_2, 745);
                                }
                            }
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = 0;
                            *(s32 *)(v8 + 87) = 0;
                            v9 = v3;
                        } else {
                            *(s32 *)(v9 + v6++ * 4) = v8;
                        }
                    }
                }
                v7 = v7 + 1;
                v8 = v8 + 581;
            } while (v7 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
        }
        if (v6 < *(s16 *)(self + 62)) {
            {
                u8 local_40c_3[256];
                {
                    u8 local_30c_3[256];
                    {
                        u8 file_name_2[256];
                        u8 file_type_2[256];
                        fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name_2, (s32)file_type_2);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 758);
                        v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    return v1;
                }
            }
        } else {
            *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_0068b100(self, *(s16 *)(self + 62), v3, 2, *(s32 *)(self + 4), v2, *&local_414, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 0, *&local_410, *(s8 *)(self + 81), 1, 0, *(s16 *)(self + 217), -1, 0, 2);
            if (*(s32 *)*(s32 *)(self + 12) == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_3[256];
                    fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name_3, (s32)file_type_3);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_3, 769);
                    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v1;
            } else {
                fn_009452ca(v3);
                v1 = fn_009452ca(v2);
                *(s32 *)(self + 48) = 0;
                return v1;
            }
        }
    }
    return v1;
}
