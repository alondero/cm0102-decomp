#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cdab0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afb40(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_0051c410(s32);
    void fn_005e9850();
    s32 fn_006826d0(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_005e9850()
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
    v6 = 0;
    v3 = fn_00944e46(88);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 677);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v9 = -1;
        v10 = v3;
        do {
            if (v9 == -1) {
                *(s32 *)v10 = *(s32 *)(*(s32 *)(self + 177) + 59);
            } else {
                *(s32 *)v10 = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v9 * 4))->fn_006826d0(1);
            }
            v6 = v6 + 1;
            v10 = v10 + 4;
            v9 = v9 + 1;
        } while (v9 < 10);
        v7 = -1;
        v8 = v3 + v6 * 4;
        do {
            if (v7 == -1) {
                *(s32 *)v8 = *(s32 *)*(s32 *)(self + 177);
            } else {
                *(s32 *)v8 = *(s32 *)((T *)*(s32 *)(*(s32 *)(self + 12) + v7 * 4))->fn_006826d0(0);
            }
            v6 = v6 + 1;
            v8 = v8 + 4;
            v7 = v7 + 1;
        } while (v7 < 10);
        fn_004afb40(v3 + 44, (s16)(v6 - 11));
        v2 = ((V3c_0 *)self)->call(10, (u32)&(*(s32 *)(whole_frame + 4)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
        v4 = (u32)new fn_00522e00(self, 22, v3, *&(*(s32 *)(whole_frame + 4)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 10, 1, *&(*(s32 *)(whole_frame + 0)), 20, 0, 0, 0, 0);
        *(s32 *)(*(s32 *)(self + 12) + 40) = v4;
        fn_009452ca(v3);
        fn_009452ca(v2);
        v1 = *(s32 *)(*(s32 *)(self + 12) + 40);
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009cdab0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 723);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v1)->fn_0051c410(0);
        }
    }
}
