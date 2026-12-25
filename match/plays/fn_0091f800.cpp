#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cf778[];
extern "C" u8 g_00ad4afc[];
extern "C" s32 g_00adadfc;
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
    void fn_0091f800();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s8, s32, s32, s32); };

void T::fn_0091f800()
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    v2 = 0;
    v10 = *(s32 *)(g_00adadfc + *(s32 *)g_009cf778 * 4);
    v4 = fn_00944e46(8);
    if (v4 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1027);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    v15 = *(s32 *)(*(s32 *)(self + 12) + 4);
    v13 = 0;
    v16 = *(s16 *)(v15 + 62);
    v7 = 0;
    if (v16 > 0) {
        v14 = *(s32 *)(v15 + 167);
        v17 = v14 + 5;
        do {
            if (*(s8 *)v17 == 1) {
                v7 = 1;
                *(s32 *)v4 = *(s32 *)(v14 + v13 * 6);
                goto L8_l;
            }
            v13 = v13 + 1;
            v17 = v17 + 6;
        } while (v13 < v16);
        v7 = 0;
    }
L8_l:;
    ;
    v8 = 0;
    v11 = *(s16 *)(v10 + 62);
    if (v11 > 0) {
        v9 = *(s32 *)(v10 + 177);
        v12 = v9 + 55;
        do {
            if (*(s8 *)v12 == 1) {
                v7 = v7 + 1;
                *(s32 *)(v4 + v7 * 4 - 4) = *(s32 *)(v9 + v8 * 59);
                break;
            }
            v8 = v8 + 1;
            v12 = v12 + 59;
        } while (v8 < v11);
    }
    if (v7 != 2) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1055);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_009452ca(v4);
        return;
    }
    v3 = ((V3c_0 *)self)->call(*(s8 *)(self + 48), (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
    v2 = 0;
    v5 = (u32)new fn_00522e00(self, 2, v4, *&(*(s32 *)(whole_frame + 8)), *(s32 *)(self + 4), v3, *(s16 *)(self + 64), *(s8 *)(self + 48), 4, *&(*(s32 *)(whole_frame + 4)), 20, 0, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 48) * 4) = v5;
    fn_009452ca(v4);
    fn_009452ca(v3);
    v1 = *(s32 *)(*(s32 *)(self + 12) + *(s32 *)(self + 48) * 4);
    if (v1 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_00ad4afc, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1073);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    ((T *)v1)->fn_0051c800(0);
}
