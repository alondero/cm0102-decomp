#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009ea204[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, u16, u8, u8, u8, s32, s32, u16, s8, u16, u8, u8, u16, u16, s16, s32, u8); };
struct T {
    void fn_0051c410(s32);
    void fn_0063dc10();
    void fn_006827d0(s32);
};
struct V0_0 {  virtual void call(s32); };
struct V3c_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_0063dc10()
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
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    *(s8 *)(*(u8 (*)[12])(whole_frame + 0)) = 1;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 1) = 2;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 2) = 3;
    *(s8 *)((*(u8 (*)[12])(whole_frame + 0)) + 3) = 0;
    v10 = (u32)new fn_0068b100(self, 16, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, (u32)(*(u8 (*)[12])(whole_frame + 0)), self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2);
    v21 = 0;
    do {
        if (v21 == 0) {
            memcpy((s32 *)*(s32 *)(v10 + 177), (s32 *)(*(s32 *)(self + 177) + 59), 59);
        } else {
            memcpy((s32 *)(v21 * 59 + *(s32 *)(v10 + 177)), (s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v21 * 4 - 4) + 177) + 59), 59);
        }
        v22 = v21 * 59;
        v21 = v21 + 1;
        *(s32 *)(*(s32 *)(v10 + 177) + v22 + 9) = 0;
        *(s32 *)(*(s32 *)(v10 + 177) + v22 + 5) = 0;
    } while (v21 < 16);
    ((T *)v10)->fn_006827d0(0);
    v19 = fn_00944e46(128);
    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) = v19;
    if (v19 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009ea204, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 698);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v20 = 0;
    do {
        if (v20 == 0) {
            *(s32 *)v19 = *(s32 *)*(s32 *)(self + 177);
        } else {
            *(s32 *)(v19 + v20 * 4) = *(s32 *)*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v20 * 4 - 4) + 177);
        }
        v20 = v20 + 1;
    } while (v20 < 16);
    v11 = 0;
    v18 = v19 + 64;
    *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8) = 0;
    do {
        v12 = 0;
        *(s32 *)v18 = *(s32 *)(v11 + *(s32 *)(v10 + 177));
        while (1) {
            if (v12 == 0) {
                v13 = self;
            } else {
                v13 = *(s32 *)(*(s32 *)(self + 12) + v12 * 4 - 4);
            }
            v15 = *(s16 *)(v13 + 62);
            v17 = *(s32 *)(v13 + 177);
            for (v14 = 0; v14 < v15; v14 = v14 + 1) {
                if (*(s32 *)v17 == *(s32 *)(v11 + *(s32 *)(v10 + 177))) {
                    *(s8 *)(v13 + 190) = 2;
                    v12 = 16;
                    *(s8 *)(v14 * 59 + *(s32 *)(v13 + 177) + 55) = 6;
                    break;
                }
                v17 = v17 + 59;
            }
            v12 = v12 + 1;
            if (v12 >= 16) {
                break;
            }
            v11 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8);
        }
        v18 = v18 + 4;
        v11 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 8) += 59;
    } while (v11 < 354);
    if (v10 != 0) {
        ((V0_0 *)v10)->call(1);
    }
    v6 = 0;
    v9 = 22;
    if (*(s32 *)(self + 242) > 0) {
        v8 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4) + 88;
        do {
            if (v9 >= 32) {
                break;
            }
            v7 = *(s32 *)(*(s32 *)(self + 238) + v6 * 4);
            if (v7 != 0) {
                *(s32 *)v8 = v7;
                v9 = v9 + 1;
                v8 = v8 + 4;
                *(s32 *)(*(s32 *)(self + 238) + v6 * 4) = 0;
            }
            v6 = v6 + 1;
        } while (v6 < *(s32 *)(self + 242));
    }
    v2 = ((V3c_1 *)self)->call(15, (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 20)), 0);
    v4 = (u32)new fn_00522e00(self, 32, *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4), *&(*(s32 *)(whole_frame + 24)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 15, 1, *&(*(s32 *)(whole_frame + 20)), 20, 0, 0, 0, 0);
    v3 = *(s32 *)((*(u8 (*)[12])(whole_frame + 0)) + 4);
    *(s32 *)(*(s32 *)(self + 12) + 60) = v4;
    fn_009452ca(v3);
    fn_009452ca(v2);
    v1 = *(s32 *)(*(s32 *)(self + 12) + 60);
    if (v1 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009ea204, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 772);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    ((T *)v1)->fn_0051c410(0);
}
