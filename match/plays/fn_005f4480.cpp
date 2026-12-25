#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cedd4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c410(s32);
    void fn_005f4480();
    s32 fn_006826d0(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_005f4480()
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
    s16 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s8 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    v3 = fn_00944e46(184);
    v26 = 0;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cedd4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 697);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v4 = fn_00944e46(184);
    if (v4 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009cedd4, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 705);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v28 = v3 + 4;
    *(s32 *)v3 = *(s32 *)*(s32 *)(self + 177);
    do {
        v27 = ((T *)*(s32 *)(*(s32 *)(self + 12) + v26))->fn_006826d0(0);
        v26 = v26 + 4;
        *(s32 *)v28 = *(s32 *)v27;
        v28 = v28 + 4;
    } while (v26 < 76);
    v24 = v3 + 84;
    v11 = 21;
    v23 = 0;
    *(s32 *)(v3 + 80) = *(s32 *)(*(s32 *)(self + 177) + 59);
    do {
        v25 = *(s32 *)(*(s32 *)(self + 12) + v23);
        if (*(s16 *)(v25 + 62) == 4) {
            v11 = v11 + 1;
            *(s32 *)v24 = *(s32 *)((T *)v25)->fn_006826d0(1);
            v24 = v24 + 4;
        }
        v23 = v23 + 4;
    } while (v23 < 76);
    v22 = fn_0090cfc0(20);
    v21 = v3 + v22 * 4;
    *(s32 *)(v3 + v11 * 4) = *(s32 *)(v3 + v22 * 4);
    v12 = 20;
    *(s32 *)v21 = *(s32 *)(*(s32 *)(self + 238) + *(s32 *)(self + 242) * 4 - 28);
    v20 = v4;
    do {
        v14 = fn_0090cfc0(20);
        v17 = fn_0090cfc0(20) + 20;
        if (*(s32 *)(v3 + v14 * 4) == 0) {
            do {
                v14 = v14 + 1;
                if (v14 > 19) {
                    v14 = 0;
                }
            } while (*(s32 *)(v3 + v14 * 4) == 0);
        }
        if (*(s32 *)(v3 + (s16)v17 * 4) == 0) {
            do {
                v17 = v17 + 1;
                if ((s16)v17 > 39) {
                    v17 = 20;
                }
            } while (*(s32 *)(v3 + (s16)v17 * 4) == 0);
        }
        if (fn_0090cfc0(2) != 0) {
            v13 = v3 + v14 * 4;
            *(s32 *)v20 = *(s32 *)(v3 + v14 * 4);
            v18 = (s16)v17;
            v19 = *(s32 *)(v3 + v18 * 4);
            v15 = v3 + v18 * 4;
        } else {
            v16 = (s16)v17;
            v15 = v3 + v16 * 4;
            *(s32 *)v20 = *(s32 *)(v3 + v16 * 4);
            v19 = *(s32 *)(v3 + v14 * 4);
            v13 = v3 + v14 * 4;
        }
        *(s32 *)(v20 + 4) = v19;
        *(s32 *)v15 = 0;
        *(s32 *)v13 = 0;
        v20 = v20 + 8;
        v12 = v12 - 1;
    } while (v12 != 0);
    v8 = *(s32 *)(self + 242);
    v7 = v8 - 6;
    if (v7 < v8) {
        v9 = v4 + v11 * 4 + 4;
        do {
            v10 = v9 + 4;
            *(s32 *)v9 = *(s32 *)(*(s32 *)(self + 238) + v7++ * 4);
            v9 = v10;
        } while (v7 < *(s32 *)(self + 242));
    }
    v2 = ((V3c_0 *)self)->call(19, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
    v5 = (u32)new fn_00522e00(self, 46, v4, *&(*(s32 *)(whole_frame + 8)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 19, 1, *&(*(s32 *)(whole_frame + 4)), 20, 0, 0, 0, 0);
    *(s32 *)(*(s32 *)(self + 12) + 76) = v5;
    fn_009452ca(v4);
    fn_009452ca(v3);
    fn_009452ca(v2);
    v1 = *(s32 *)(*(s32 *)(self + 12) + 76);
    if (v1 == 0) {
        {
            u8 file_name_3[256];
            u8 file_type_4[256];
            fn_00944cff((u32)g_009cedd4, 0, 0, (s32)file_name_3, (s32)file_type_4);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 782);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)v1)->fn_0051c410(0);
}
