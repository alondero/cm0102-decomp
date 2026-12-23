#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf780[];
extern "C" u8 g_00ad4680[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c800(s32);
    void fn_00913d50();
    s32 fn_0091def0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00913d50()
{
    s32 self = (s32)this;
    u8 frame__4[4];
    u8 frame__0[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    v6 = *(s32 *)(*(s32 *)(self + 12) + 44);
    v2 = fn_00944e46(8);
    if (v2 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4680, v2, v2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name, (s32)file_type, 1425);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
    } else {
        v5 = 0;
        if (*(s16 *)(v6 + 62) > 0) {
            while (v5 < *(s16 *)(v6 + 62)) {
                if (*(s8 *)(self + 238) == 1) {
                    if (*(s8 *)(*(s32 *)(v6 + 167) + v5 * 6 + 5) == 2) {
                        goto L9_l;
                    }
                } else {
                    if (*(s8 *)(*(s32 *)(v6 + 167) + v5 * 6 + 5) == 1) {
                        goto L9_l;
                    }
                }
                v5 = v5 + 1;
            }
            goto L10_l;
        L9_l:;
            ;
            *(s32 *)v2 = *(s32 *)(*(s32 *)(v6 + 167) + v5 * 6);
        }
    L10_l:;
        ;
        *(s32 *)(v2 + 4) = ((T *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf780 * 4))->fn_0091def0();
        v1 = ((V3c_0 *)self)->call(12, (u32)(u8 *)&frame__0, (u32)(u8 *)&frame__4, 0);
        *(s32 *)(*(s32 *)(self + 12) + 48) = (s32)(u32)new fn_00522e00(self, 2, v2, *(s32 *)&frame__0, *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 12, 4, *(s32 *)&frame__4, 20, 0, 0, 0, 0);
        fn_009452ca(v2);
        fn_009452ca(v1);
        if (*(s32 *)(*(s32 *)(self + 12) + 48) == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad4680, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (s32)file_name_2, (s32)file_type_2, 1470);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)*(s32 *)(*(s32 *)(self + 12) + 48))->fn_0051c800(0);
            *(s32 *)(self + 48) = 12;
        }
    }
}
