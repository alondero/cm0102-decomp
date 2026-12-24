#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009874ec[];
extern "C" u8 g_009cf654[];
extern "C" u8 g_00adadfc[];
extern "C" u8 g_00adae04[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
void fn_0048f410();
void fn_0048f450();
struct T {
    void fn_00408910();
    void fn_0051c800(s32);
};
struct V34_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void call(s32); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00408910()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 local_418;
    s32 local_414;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    v6 = *(s32 *)(*(s32 *)(self + 12) + 12);
    v1 = fn_00944e46(8);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009874ec, v1, v1, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1031);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((V34_0 *)*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4))->call(0);
    *(s32 *)v1 = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4) + 24) + 323) * 581;
    for (v11 = 0; v11 < *(s16 *)(v6 + 62); v11 = v11 + 1) {
        if (*(s8 *)(*(s32 *)(v6 + 167) + v11 * 6 + 5) == 2) {
            *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(v6 + 167) + v11 * 6);
            break;
        }
    }
    v8 = ((V3c_1 *)self)->call(4, (u32)&local_414, (u32)&local_418, 0);
    v9 = (u32)new fn_00522e00(self, 2, v1, *&local_414, *(s32 *)(self + 4), v8, *(s16 *)(self + 64), 4, 1, *&local_418, 20, 1, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 16) = v9;
    if (*(s32 *)(*(s32 *)(self + 12) + 16) == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009874ec, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1067);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 16))->fn_0051c800(0);
    fn_009452ca(v8);
    *(s32 *)v1 = *(s32 *)g_00ae23b4 + *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)g_00adadfc + *(s32 *)g_009cf654 * 4) + 24) + 304) * 581;
    *(s8 *)g_00adae04 = 2;
    fn_00945333(*(s32 *)(self + 24), *(s16 *)(self + 52), 19, (u32)fn_0048f450);
    for (v7 = 0; v7 < *(s16 *)(self + 52); v7 = v7 + 1) {
        for (v5 = 0; v5 < *(s16 *)(v6 + 62); v5 = v5 + 1) {
            if (*(s32 *)*(s32 *)(*(s32 *)(v6 + 167) + v5 * 6) == *(s32 *)(v7 * 19 + *(s32 *)(self + 24)) && *(s8 *)(*(s32 *)(v6 + 167) + v5 * 6 + 5) != 1 && *(s8 *)(*(s32 *)(v6 + 167) + v5 * 6 + 5) != 2) {
                if (v5 >= *(s16 *)(v6 + 62)) {
                    break;
                }
                *(s32 *)(v1 + 4) = *(s32 *)(*(s32 *)(v6 + 167) + v5 * 6);
                goto L27_l;
            }
        }
    }
L27_l:;
    ;
    fn_00945333(*(s32 *)(self + 24), *(s16 *)(self + 52), 19, (u32)fn_0048f410);
    v2 = ((V3c_1 *)self)->call(5, (u32)&local_414, (u32)&local_418, 0);
    *(s32 *)(*(s32 *)(self + 12) + 20) = (s32)(u32)new fn_00522e00(self, 2, v1, *&local_414, *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 5, 1, *&local_418, 20, 1, 0, 0, 0);
    if (*(s32 *)(*(s32 *)(self + 12) + 20) == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009874ec, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1130);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)*(s32 *)(*(s32 *)(self + 12) + 20))->fn_0051c800(0);
    fn_009452ca(v2);
    fn_009452ca(v1);
    *(s32 *)(self + 48) = 5;
}
