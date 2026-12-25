#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4680[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    s32 fn_006826d0(s32);
    void fn_00684230();
    s32 fn_00913740();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

s32 T::fn_00913740()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_42c;
    s32 local_424;
    s32 local_420;
    u8 taken[10];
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
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    *(s8 *)&local_42c = 1;
    v19 = *(s8 *)(self + 238);
    *(s8 *)((u8 *)&local_42c + 1) = 1;
    *(s8 *)((u8 *)&local_42c + 2) = 0;
    *(s8 *)((u8 *)&local_42c + 3) = 0;
    if (v19 == 0) {
        *(s8 *)&local_42c = 2;
    }
    *(s32 *)taken = 0;
    *(s32 *)(taken + 4) = 0;
    *(s16 *)(taken + 8) = 0;
    v11 = fn_00944e46(20);
    v14 = 0;
    if (v11 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1241);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v17 = v11;
        do {
            v16 = fn_0090cfc0(10);
            v15 = (u32)taken + v16;
            v18 = v16 - 1;
            if (*(s8 *)v15 == 0) {
                if (v18 > -1) {
                    *(s32 *)v17 = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v18 * 4))->fn_006826d0(0);
                } else {
                    *(s32 *)v17 = *(s32 *)((T *)self)->fn_006826d0(0);
                }
                v14 = v14 + 1;
                v17 = v17 + 4;
                *(s8 *)v15 = 1;
            }
        } while (v14 < 5);
        v10 = ((V3c_0 *)self)->call(9, (u32)&local_420, (u32)&local_424, 0);
        v12 = (u32)new fn_0068b100(self, 5, v11, 2, *(s32 *)(self + 4), v10, *&local_420, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_42c, *(s16 *)(self + 64), 9, *&local_424, 15, 4, 0, 4, -1, 0, 2);
        *(s32 *)(*(s32 *)(self + 12) + 36) = v12;
        fn_009452ca(v11);
        fn_009452ca(v10);
        v9 = *(s32 *)(*(s32 *)(self + 12) + 36);
        if (v9 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1282);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v9)->fn_00684230();
            *(s32 *)(self + 48) = 9;
            v3 = fn_00944e46(20);
            if (v3 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_00ad4680, v3, v3, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1296);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            v8 = -1;
            v7 = v3;
            do {
                if ((s8)taken[v8 + 1] == 0) {
                    if (v8 > -1) {
                        *(s32 *)v7 = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v8 * 4))->fn_006826d0(0);
                    } else {
                        *(s32 *)v7 = *(s32 *)((T *)self)->fn_006826d0(0);
                    }
                    v7 = v7 + 4;
                }
                v8 = v8 + 1;
            } while (v8 * 4 < 36);
            v2 = ((V3c_0 *)self)->call(10, (u32)&local_420, (u32)&local_424, 0);
            v4 = (u32)new fn_0068b100(self, 5, v3, 2, *(s32 *)(self + 4), v2, *&local_420, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&local_42c, *(s16 *)(self + 64), 10, *&local_424, 15, 4, 0, 4, -1, 0, 2);
            *(s32 *)(*(s32 *)(self + 12) + 40) = v4;
            fn_009452ca(v3);
            fn_009452ca(v2);
            v1 = *(s32 *)(self + 12);
            if (*(s32 *)(v1 + 40) == 0) {
                {
                    u8 file_name_5[256];
                    u8 file_type_6[256];
                    fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name_5, (s32)file_type_6);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 1332);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            *(s32 *)(self + 48) = 10;
            ((T *)*(s32 *)(v1 + 40))->fn_00684230();
            return 1;
        }
    }
    return 0;
}
