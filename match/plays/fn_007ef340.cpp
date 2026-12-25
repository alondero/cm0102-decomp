#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf5dc;
extern "C" u8 g_00a7ade4[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    s32 fn_006826d0(s32);
    void fn_007ef340();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_007ef340()
{
    u8 whole_frame[1056];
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
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 3) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 4;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 0;
    v3 = fn_00944e46(12);
    v1 = 0;
    v9 = 0;
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a7ade4, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 734);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = v1;
        }
        return;
    }
    v8 = 0;
    if (*(s16 *)(self + 62) > 0) {
        v12 = v3;
        do {
            v10 = *(s32 *)(self + 177) + v9 * 59;
            if (*(s8 *)(v10 + 55) == 1) {
                v8 = v8 + 1;
                *(s32 *)v12 = *(s32 *)v10;
                v12 = v12 + 4;
            }
            v9 = v9 + 1;
        } while (v9 < *(s16 *)(self + 62));
        if (v8 == 2) {
            v6 = *(s32 *)(g_00adadfc + g_009cf5dc * 4);
            v7 = 0;
            if (*(s16 *)(v6 + 62) > 0) {
                do {
                    if (*(s8 *)(((T *)v6)->fn_006826d0(v7) + 55) == 2) {
                        v1 = 0;
                        *(s32 *)(v3 + 8) = *(s32 *)((T *)v6)->fn_006826d0(v7);
                        v2 = ((V3c_0 *)self)->call(0, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), 0);
                        v4 = (u32)new fn_0068b100(self, 3, v3, 1, *(s32 *)(self + 4), v2, *&(*(s32 *)(whole_frame + 12)), 3, 1, 5, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), *(s16 *)(self + 64), 0, *&(*(s32 *)(whole_frame + 8)), 20, 1, 0, 34, -1, 0, 2);
                        *(s32 *)*(s32 *)(self + 12) = v4;
                        fn_009452ca(v3);
                        fn_009452ca(v2);
                        if (*(s32 *)*(s32 *)(self + 12) == 0) {
                            {
                                u8 file_name_1[256];
                                u8 file_type_2[256];
                                fn_00944cff((u32)g_00a7ade4, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 782);
                                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                *(s32 *)g_00b67a34 = v1;
                            }
                            return;
                        }
                        return;
                    }
                    v7 = v7 + 1;
                } while (v7 < *(s16 *)(v6 + 62));
            }
            return;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_00a7ade4, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 749);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
