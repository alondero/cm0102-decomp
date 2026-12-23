#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea654[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    s32 fn_0051c800(s32);
    u32 fn_00653e90();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

u32 T::fn_00653e90()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_41c;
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
    s32 v10;
    *(s8 *)&local_41c = 4;
    *(s8 *)((u8 *)&local_41c + 1) = 1;
    *(s8 *)((u8 *)&local_41c + 2) = 3;
    *(s8 *)((u8 *)&local_41c + 3) = 2;
    v4 = fn_00944e46(16);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea654, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 630);
            v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return v1;
    } else {
        *(s32 *)v4 = *(s32 *)(*(s32 *)(self + 177) + 236);
        *(s32 *)(v4 + 4) = *(s32 *)(*(s32 *)(self + 177) + 59);
        *(s32 *)(v4 + 8) = *(s32 *)(*(s32 *)(self + 177) + 177);
        *(s32 *)(v4 + 12) = *(s32 *)(*(s32 *)(self + 177) + 118);
        v7 = ((V3c_0 *)self)->call(0, (u32)&local_414, (u32)&local_418, 0);
        *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_00522e00(self, *(s8 *)(self + 191), v4, *&local_414, *(s32 *)(self + 4), v7, *(s16 *)(self + 64), 0, 1, *&local_418, 20, 0, 0, 0, (u32)&local_41c);
        v8 = *(s32 *)*(s32 *)(self + 12);
        if (v8 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009ea654, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_1, (s32)file_type_2, 650);
                v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return v1;
        } else {
            ((T *)v8)->fn_0051c800(0);
            fn_009452ca(v7);
            v3 = ((V3c_0 *)self)->call(1, (u32)&local_414, (u32)&local_418, 0);
            *(s32 *)v4 = *(s32 *)(*(s32 *)(self + 177) + 944);
            *(s32 *)(v4 + 4) = *(s32 *)(*(s32 *)(self + 177) + 767);
            *(s32 *)(v4 + 8) = *(s32 *)(*(s32 *)(self + 177) + 885);
            *(s32 *)(v4 + 12) = *(s32 *)(*(s32 *)(self + 177) + 826);
            *(s8 *)&local_41c = 16;
            *(s8 *)((u8 *)&local_41c + 1) = 13;
            *(s8 *)((u8 *)&local_41c + 2) = 15;
            *(s8 *)((u8 *)&local_41c + 3) = 14;
            *(s32 *)(*(s32 *)(self + 12) + 4) = (s32)(u32)new fn_00522e00(self, *(s8 *)(self + 191), v4, *&local_414, *(s32 *)(self + 4), v3, *(s16 *)(self + 64), 1, 1, *&local_418, 20, 0, 0, 0, (u32)&local_41c);
            fn_009452ca(v4);
            fn_009452ca(v3);
            v2 = *(s32 *)(*(s32 *)(self + 12) + 4);
            if (v2 == 0) {
                {
                    u8 file_name_3[256];
                    u8 file_type_4[256];
                    fn_00944cff((u32)g_009ea654, 0, 0, (s32)file_name_3, (s32)file_type_4);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_3, (s32)file_type_4, 685);
                    v1 = fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return v1;
            } else {
                v1 = ((T *)v2)->fn_0051c800(0);
                *(s32 *)(self + 48) = 1;
                return v1;
            }
        }
    }
    return v1;
}
