#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf5ec[];
extern "C" u8 g_00a8b53c[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    s32 fn_006826d0(s32);
    void fn_0088f3e0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0088f3e0()
{
    s32 self = (s32)this;
    u8 frame[4];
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
    v2 = fn_00944e46(8);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b53c, v2, v2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 518);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
    } else {
        v9 = *(s16 *)(self + 62);
        v7 = 0;
        if (v9 > 0) {
            v8 = *(s32 *)(self + 177);
            v10 = v8 + 55;
            while (1) {
                if (*(s8 *)v10 != 1) {
                    v7 = v7 + 1;
                    v10 = v10 + 59;
                    if (v7 >= v9) {
                        break;
                    }
                } else {
                    *(s32 *)v2 = *(s32 *)(v8 + v7 * 59);
                    break;
                }
            }
        }
        v5 = *(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf5ec * 4);
        v6 = 0;
        if (*(s16 *)(v5 + 62) > 0) {
            while (1) {
                if (*(s8 *)(((T *)v5)->fn_006826d0(v6) + 55) != 2) {
                    v6 = v6 + 1;
                    if (v6 >= *(s16 *)(v5 + 62)) {
                        break;
                    }
                } else {
                    *(s32 *)(v2 + 4) = *(s32 *)((T *)v5)->fn_006826d0(v6);
                    break;
                }
            }
        }
        v1 = ((V3c_0 *)self)->call(0, (u32)&local_418, (u32)&local_414, 0);
        *(s32 *)*(s32 *)(self + 12) = (s32)(u32)new fn_00522e00(self, 2, v2, *&local_418, *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 0, 1, *&local_414, 20, 0, 0, 0, 0);
        fn_009452ca(v2);
        fn_009452ca(v1);
        ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0051c800(0);
        if (*(s32 *)*(s32 *)(self + 12) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8b53c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 558);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            *(s32 *)(self + 48) = 0;
        }
    }
}
