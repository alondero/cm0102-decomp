#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987a40[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, s16, s32, u8); };
struct T {
    void fn_0040c110();
    void fn_00684230();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0040c110()
{
    u8 whole_frame[1088];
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
    s16 v10;
    s16 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    v2 = 0;
    v14 = 0;
    v10 = *(s16 *)(self + 62);
    v15 = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 3) = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 0)) = 1;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 1) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 2) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 0)) + 3) = 0;
    v2 = 0;
    v14 = 0;
    if (v10 > 0) {
        v17 = (u32)((*(u8 (*)[20])(whole_frame + 16)) + 4);
        while (1) {
            if (v14 < 4) {
                v16 = *(s32 *)(self + 167) + v15 * 6;
                if (*(s8 *)(v16 + 5) == 1) {
                    v14 = v14 + 1;
                    *(s32 *)v17 = *(s32 *)v16;
                    v17 = v17 + 4;
                }
                v15 = v15 + 1;
                if (v15 >= v10) {
                    v2 = 0;
                    break;
                }
                v2 = 0;
            } else {
                break;
            }
        }
    }
    v11 = 0;
    if (v10 > (s16)v2) {
        v13 = (u32)((*(u8 (*)[20])(whole_frame + 16)) + 4) + v14 * 4;
        while (1) {
            if (v14 < 8) {
                v12 = *(s32 *)(*(s32 *)*(s32 *)(self + 12) + 167) + v11 * 6;
                if (*(s8 *)(v12 + 5) == 1) {
                    v14 = v14 + 1;
                    *(s32 *)v13 = *(s32 *)v12;
                    v13 = v13 + 4;
                }
                v11 = v11 + 1;
                if (v11 >= v10) {
                    v2 = 0;
                    break;
                }
                v2 = 0;
            } else {
                break;
            }
        }
    }
    v7 = ((V3c_0 *)self)->call(1, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), v2);
    v8 = (u32)new fn_0068b100(self, 4, (u32)((*(u8 (*)[20])(whole_frame + 16)) + 4), 1, *(s32 *)(self + 4), v7, *&(*(s32 *)(whole_frame + 12)), 3, 1, 8, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), *(s16 *)(self + 64), 1, *&(*(s32 *)(whole_frame + 8)), *(s8 *)(self + 81), 2, v2, 40, -1, v2, 2);
    *(s32 *)(*(s32 *)(self + 12) + 4) = v8;
    fn_009452ca(v7);
    v6 = *(s32 *)(*(s32 *)(self + 12) + 4);
    if (v6 == v2) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00987a40, v2, v2, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 926);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    ((T *)v6)->fn_00684230();
    v3 = ((V3c_0 *)self)->call(2, (u32)&(*(s32 *)(whole_frame + 12)), (u32)&(*(s32 *)(whole_frame + 8)), v2);
    v4 = (u32)new fn_0068b100(self, 4, (u32)(*(u8 (*)[16])(whole_frame + 36)), 1, *(s32 *)(self + 4), v3, *&(*(s32 *)(whole_frame + 12)), 3, 1, 8, (u32)&(*(s32 *)(whole_frame + 0)), (u32)&(*(s32 *)(whole_frame + 4)), *(s16 *)(self + 64), 2, *&(*(s32 *)(whole_frame + 8)), *(s8 *)(self + 81), 1, v2, 40, -1, v2, 2);
    *(s32 *)(*(s32 *)(self + 12) + 8) = v4;
    fn_009452ca(v3);
    v1 = *(s32 *)(*(s32 *)(self + 12) + 8);
    if (v1 == v2) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00987a40, v2, v2, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 948);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v2);
            *(s32 *)g_00b67a34 = v2;
        }
        return;
    }
    ((T *)v1)->fn_00684230();
    *(s32 *)(self + 48) = 2;
}
