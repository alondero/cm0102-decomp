#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009a7e5c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7f00;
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
    void fn_004c53d0();
    void fn_0051c410(s32);
    s32 fn_006826d0(s32);
    void fn_006827d0(s32);
    void fn_0086c1d0(s32, s32, s32, s32);
};
struct V40_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void call(s32, s32, s8, s32, s32); };
struct V68_1 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22(); virtual void v23(); virtual void v24(); virtual void v25(); virtual void call(s32, s32, s32, s32, s32); };
struct V0_2 {  virtual void call(s32); };
struct V3c_3 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_004c53d0()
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
    s8 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    v21 = 0;
    v6 = (u32)new fn_0068b100(self, 5, 0, 0, *(s32 *)(self + 4), 0, 0, *(s8 *)(self + 194), *(s8 *)(self + 195), 0, self + 197, self + 190, *(s16 *)(self + 64), -2, 0, 0, 1, 0, 2, -1, 0, 2);
    v30 = 0;
    do {
        if (v30 == 0) {
            memcpy((s32 *)*(s32 *)(v6 + 177), (s32 *)(*(s32 *)(self + 177) + 59), 59);
        } else {
            memcpy((s32 *)(v30 * 59 + *(s32 *)(v6 + 177)), (s32 *)(*(s32 *)(*(s32 *)(*(s32 *)(self + 12) + v30 * 4 - 4) + 177) + 59), 59);
        }
        v29 = v30 + 1;
        *(s32 *)(v30 * 59 + *(s32 *)(v6 + 177) + 9) = 0;
        v30 = v29;
    } while (v29 < 5);
    ((T *)v6)->fn_006827d0(0);
    v3 = fn_00944e46(32);
    if (v3 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009a7e5c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 584);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v24 = 0;
        v20 = 0;
        if (*(s8 *)(self + 190) > 0) {
            v25 = 0;
            v20 = 0;
            v27 = v3;
            do {
                v28 = v27 + 4;
                v26 = v25 + 59;
                *(s32 *)v27 = *(s32 *)(v25 + *(s32 *)(self + 177));
                v20 = v20 + 1;
                v24 = v24 + 1;
                v27 = v28;
                v25 = v26;
            } while (v24 < *(s8 *)(self + 190));
        }
        do {
            v23 = v3 + v20 * 4;
            for (v22 = 0; v22 < *(s8 *)(self + 190); v22 = v22 + 1) {
                *(s32 *)v23 = *(s32 *)((T *)*(s32 *)(v21 + *(s32 *)(self + 12)))->fn_006826d0(v22);
                v20 = v20 + 1;
                v23 = v23 + 4;
            }
            v21 = v21 + 4;
        } while (v21 < 16);
        v15 = 0;
        v19 = v3 + v20 * 4;
        do {
            *(s32 *)v19 = *(s32 *)((T *)v6)->fn_006826d0(v15);
            v19 = v19 + 4;
            v16 = -1;
            while (v16 < 4) {
                if (v16 == -1) {
                    v17 = self;
                } else {
                    v17 = *(s32 *)(*(s32 *)(self + 12) + v16 * 4);
                }
                v18 = ((T *)v6)->fn_006826d0(v15);
                if (*(s32 *)((T *)v17)->fn_006826d0(1) == *(s32 *)v18) {
                    *(s8 *)(v17 + 190) += 1;
                    *(s8 *)(((T *)v17)->fn_006826d0(1) + 55) = 6;
                    ((V40_0 *)self)->call(*(s32 *)((T *)v6)->fn_006826d0(v15), 6, v16, 0, 0);
                    break;
                }
                v16 = v16 + 1;
            }
            v15 = v15 + 1;
        } while (v15 < 3);
        v14 = 3;
        do {
            ((V68_1 *)self)->call(*(s32 *)((T *)v6)->fn_006826d0(v14), -1, 3, 3, 3);
            v14 = v14 + 1;
        } while (v14 < 5);
        v7 = -1;
        do {
            if (v7 == -1) {
                v8 = self;
            } else {
                v8 = *(s32 *)(*(s32 *)(self + 12) + v7 * 4);
            }
            v11 = 0;
            for (v9 = 0; v9 < *(s16 *)(v8 + 62); v9 = v9 + 1, v11 = v11 + 59) {
                v10 = *(s32 *)(v11 + *(s32 *)(v8 + 177));
                v12 = 0;
                v13 = v3;
                while (v12 < 8) {
                    if (*(s32 *)v13 == v10) {
                        goto L44_l;
                    }
                    v12 = v12 + 1;
                    v13 = v13 + 4;
                }
                ((T *)g_00dd7f00)->fn_0086c1d0(v10, *(s32 *)(self + 4), 1052, 40);
            L44_l:;
                ;
            }
            v7 = v7 + 1;
        } while (v7 < 4);
        if (v6 != 0) {
            ((V0_2 *)v6)->call(1);
        }
        v2 = ((V3c_3 *)self)->call(4, (u32)&(*(s32 *)(whole_frame + 8)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
        v4 = (u32)new fn_00522e00(self, 8, v3, *&(*(s32 *)(whole_frame + 8)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 4, 2, *&(*(s32 *)(whole_frame + 4)), 20, 0, 0, 0, 0);
        *(s32 *)(*(s32 *)(self + 12) + 16) = v4;
        fn_009452ca(v3);
        fn_009452ca(v2);
        v1 = *(s32 *)(*(s32 *)(self + 12) + 16);
        if (v1 == 0) {
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_009a7e5c, v1, v1, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 683);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
        } else {
            ((T *)v1)->fn_0051c410(0);
        }
    }
}
