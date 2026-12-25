#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf814;
extern "C" s32 g_009cf818;
extern "C" u8 g_00a78598[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct fn_0068b100 { u8 body[0xee]; fn_0068b100(s32, u16, s32, u16, s32, s32, s32, u8, u8, u8, s32, s32, u16, u8, s32, u8, u8, s32, u16, u16, s32, u8); };
void fn_007ca450();
struct T {
    void fn_006827d0(s32);
    s32 fn_00682f70(s32);
    s32 fn_0068ab70(s32, s32);
    void fn_007c9b60();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };
struct V0_1 {  virtual void call(s32); };

void T::fn_007c9b60()
{
    u8 whole_frame[544];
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
    s16 v15;
    s32 v16;
    s32 v17;
    s8 v18;
    s8 v19;
    s8 v20;
    s32 v21;
    v20 = 0;
    *(s8 *)&(*(s32 *)(whole_frame + 4)) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 1) = 0;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 2) = 2;
    *(s8 *)((u8 *)&(*(s32 *)(whole_frame + 4)) + 3) = 2;
    v5 = fn_00944e46(64);
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a78598, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 631);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v21 = 0;
        do {
            v21 = v21 + 59;
            *(s32 *)(v5 + v20 * 4) = *(s32 *)(v21 + *(s32 *)(self + 177) - 59);
            v18 = v20 + 2;
            *(s32 *)(v5 + (s8)(v20 + 1) * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v21 - 59);
            *(s32 *)(*(s32 *)(v21 + *(s32 *)(self + 177) - 59) + 96) = g_009cf814 * 107 + g_00ae23d0;
            *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v21 - 59) + 96) = g_009cf814 * 107 + g_00ae23d0;
            v20 = v18;
        } while (v21 < 236);
        v17 = 236;
        do {
            v17 = v17 + 59;
            *(s32 *)(v5 + v18 * 4) = *(s32 *)(v17 + *(s32 *)(self + 177) - 59);
            v19 = v18 + 2;
            *(s32 *)(v5 + (s8)(v18 + 1) * 4) = *(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v17 - 59);
            *(s32 *)(*(s32 *)(v17 + *(s32 *)(self + 177) - 59) + 96) = g_009cf818 * 107 + g_00ae23d0;
            *(s32 *)(*(s32 *)(*(s32 *)(*(s32 *)*(s32 *)(self + 12) + 177) + v17 - 59) + 96) = g_009cf818 * 107 + g_00ae23d0;
            v18 = v19;
        } while (v17 < 472);
        v9 = (u32)new fn_0068b100(self, 16, v5, 2, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, (u32)&(*(s32 *)(whole_frame + 4)), *(s16 *)(self + 64), 1, 0, 20, 1, 0, 3, 14, ((T *)self)->fn_00682f70(0x11170), 1);
        v3 = -1;
        *(s32 *)(*(s32 *)(self + 12) + 4) = v9;
        if (*(s16 *)(v9 + 62) > 0) {
            v10 = 0;
            do {
                v12 = v10 * 59 + *(s32 *)(v9 + 177);
                v11 = ((T *)self)->fn_0068ab70(*(s32 *)v12, 0);
                if (v11 == 0) {
                    v11 = ((T *)*(s32 *)*(s32 *)(self + 12))->fn_0068ab70(*(s32 *)v12, v11);
                    if (v11 == 0) {
                        goto L14_l;
                    }
                }
                *(s16 *)(v12 + 25) = (*(s16 *)(v11 + 25) + 1) / 2;
                v15 = (*(s16 *)(v11 + 39) + 1) / 2;
                v14 = *(s16 *)(v12 + 25) - v15;
                *(s16 *)(v12 + 39) = v15;
                *(s16 *)(v12 + 53) = v14;
                *(s8 *)(v12 + 18) = *(s8 *)(v11 + 18);
                *(s8 *)(v12 + 32) = *(s8 *)(v11 + 32);
                *(s8 *)(v12 + 46) = *(s8 *)(v11 + 46);
                *(s8 *)(v12 + 19) = *(s8 *)(v11 + 19);
                *(s8 *)(v12 + 33) = *(s8 *)(v11 + 33);
                *(s8 *)(v12 + 47) = *(s8 *)(v11 + 47);
                *(s8 *)(v12 + 20) = *(s8 *)(v11 + 20);
                *(s8 *)(v12 + 34) = *(s8 *)(v11 + 34);
                *(s8 *)(v12 + 48) = *(s8 *)(v11 + 48);
                *(s16 *)(v12 + 21) = *(s16 *)(v11 + 21);
                *(s16 *)(v12 + 35) = *(s16 *)(v11 + 35);
                *(s16 *)(v12 + 49) = *(s16 *)(v11 + 49);
                *(s16 *)(v12 + 23) = *(s16 *)(v11 + 23);
                *(s16 *)(v12 + 37) = *(s16 *)(v11 + 37);
                *(s16 *)(v12 + 51) = *(s16 *)(v11 + 51);
            L14_l:;
                ;
                v10 = v10 + 1;
            } while (v10 < *(s16 *)(v9 + 62));
            v3 = -1;
        }
        *(s32 *)(*(s32 *)(*(s32 *)(self + 12) + 4) + 163) = (u32)fn_007ca450;
        ((T *)*(s32 *)(*(s32 *)(self + 12) + 4))->fn_006827d0(0);
        *(s32 *)(self + 48) = 1;
        v6 = ((V3c_0 *)self)->call(1, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), 0);
        v7 = (u32)new fn_0068b100(self, 8, v5, 2, *(s32 *)(self + 4), v6, *&(*(s32 *)(whole_frame + 8)), *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 1, *&(*(s32 *)(whole_frame + 12)), 20, 1, 0, 3, v3, 0, 2);
        if (v7 != 0) {
            ((V0_1 *)v7)->call(1);
        }
        fn_009452ca(v6);
        v4 = ((V3c_0 *)self)->call(1, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 12)), 0);
        v1 = (u32)new fn_0068b100(self, 8, v5 + 32, 2, *(s32 *)(self + 4), v4, *&(*(s32 *)(whole_frame + 8)), *(s8 *)(self + 194), *(s8 *)(self + 195), *(s8 *)(self + 196), self + 197, self + 190, *(s16 *)(self + 64), 1, *&(*(s32 *)(whole_frame + 12)), 20, 1, 0, 3, v3, 0, 2);
        if (v1 != 0) {
            ((V0_1 *)v1)->call(1);
        }
    }
}
