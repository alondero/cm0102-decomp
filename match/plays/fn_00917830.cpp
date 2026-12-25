#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00ad4850[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, s32, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    s32 fn_006826d0(s32);
    void fn_00917830();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00917830()
{
    u8 whole_frame[1064];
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
    s8 v11;
    s8 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s8 v19;
    v12 = *(s8 *)(self + 48);
    v19 = 3 - *(s8 *)(self + 186);
    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) = v12;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 3;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 0;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 1) = 0;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 2) = 0;
    *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 3) = 0;
    v11 = v12 - 3;
    *(s8 *)(*(u8 (*)[8])(whole_frame + 8)) = v19;
    v3 = fn_00944e46(24);
    v16 = 0;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1827);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v10 = v11;
        v18 = v3;
        do {
            v17 = ((T *)*(s32 *)(*(s32 *)(self + 12) + v10 * 4))->fn_006826d0(v16);
            v16 = v16 + 1;
            *(s32 *)v18 = *(s32 *)v17;
            v18 = v18 + 4;
        } while (v16 < 2);
        v13 = 0;
        v15 = v3 + 8;
        do {
            v14 = ((T *)*(s32 *)(*(s32 *)(self + 12) + v10 * 4 + 4))->fn_006826d0(v13);
            v13 = v13 + 1;
            *(s32 *)v15 = *(s32 *)v14;
            v15 = v15 + 4;
        } while (v13 < 2);
        v7 = 0;
        v9 = v3 + 16;
        do {
            v8 = ((T *)*(s32 *)(*(s32 *)(self + 12) + v10 * 4 + 8))->fn_006826d0(v7);
            v7 = v7 + 1;
            *(s32 *)v9 = *(s32 *)v8;
            v9 = v9 + 4;
        } while (v7 < 2);
        v6 = *(s32 *)((*(u8 (*)[8])(whole_frame + 8)) + 4);
        v2 = ((V3c_0 *)self)->call(v6, (u32)&(*(s32 *)(whole_frame + 16)), (u32)&(*(s32 *)(whole_frame + 20)), 0);
        v4 = (u32)new fn_0068b100(self, 6, v3, 2, *(s32 *)(self + 4), v2, *&(*(s32 *)(whole_frame + 16)), 3, 1, 10, (u32)&(*(s32 *)(whole_frame + 0)), (u32)(*(u8 (*)[8])(whole_frame + 8)), *(s16 *)(self + 64), v6, *&(*(s32 *)(whole_frame + 20)), 20, 4, 0, 36, -1, 0, 2);
        v1 = *(s8 *)((*(u8 (*)[8])(whole_frame + 8)) + 4) * 4;
        *(s32 *)(*(s32 *)(self + 12) + v1) = v4;
        fn_009452ca(v3);
        fn_009452ca(v2);
        if (*(s32 *)(*(s32 *)(self + 12) + v1) == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00ad4850, 0, 0, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1858);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        }
    }
}
