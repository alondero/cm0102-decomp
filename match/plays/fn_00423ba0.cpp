#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00989d04[];
extern "C" s32 g_009cf7d4;
extern "C" s32 g_009cf7d8;
extern "C" s32 g_009cf7dc;
extern "C" s32 g_009cf7e0;
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct fn_00522e00 { u8 body[0xb2]; fn_00522e00(s32, s16, s32, s32, s32, s32, u16, u8, u8, s32, u8, s32, s32, s32, s32); };
struct T {
    void fn_00423ba0();
    void fn_0051c800(s32);
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00423ba0()
{
    u8 whole_frame[1520];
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
    s16 v12;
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
    v19 = *(s32 *)g_00ae2350;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 12) = 1;
    v24 = *(s32 *)(self + 12);
    *(s8 *)(*(u8 (*)[20])(whole_frame + 4)) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 1) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 2) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 3) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 4) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 5) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 6) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 7) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 8) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 9) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 10) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 11) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 4)) + 13) = 1;
    v18 = *(s32 *)g_00ae235c - v19 * 2;
    v17 = 0;
    *(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) = *(s32 *)v24;
    v21 = *(s32 *)g_00ae23b4;
    *&(*(s32 *)(whole_frame + 0)) = 0;
    if (v18 > 0) {
        do {
            if (*(s32 *)(v21 + 83) != 0) {
                v23 = *(s32 *)(v21 + 87);
                if (v23 != 0) {
                    v22 = *(s32 *)v23;
                    if (v22 == g_009cf7d4 || v22 == g_009cf7d8 || v22 == g_009cf7dc || v22 == g_009cf7e0) {
                        *(s32 *)((u32)(*(u8 (*)[16])(whole_frame + 84)) + (s16)v17++ * 4) = v21;
                        if ((s16)v17 == 100) {
                            break;
                        }
                    }
                }
            }
            v21 = v21 + 581;
            v20 = *&(*(s32 *)(whole_frame + 0)) += 1;
        } while ((s16)v20 < v18);
        if ((s16)v17 >= 16) {
            fn_004afbd0((u32)(*(u8 (*)[16])(whole_frame + 84)), v17, 16);
            v16 = *(s32 *)((*(u8 (*)[16])(whole_frame + 84)) + 4);
            *(s32 *)(self + 238) = *(s32 *)*(s32 *)(*(u8 (*)[16])(whole_frame + 84));
            v15 = *(s32 *)((*(u8 (*)[16])(whole_frame + 84)) + 8);
            *(s32 *)(self + 242) = *(s32 *)v16;
            v14 = *(s32 *)((*(u8 (*)[16])(whole_frame + 84)) + 12);
            *(s32 *)(self + 246) = *(s32 *)v15;
            *(s32 *)(self + 250) = *(s32 *)v14;
            memcpy((s32 *)(*(u8 (*)[48])(whole_frame + 28)), (s32 *)(*(u8 (*)[384])(whole_frame + 100)), 48);
            v12 = *(s16 *)(self + 62);
            v1 = 0;
            if (v12 > 0) {
                v10 = *(s32 *)(self + 177);
                v8 = 0;
                v11 = v12;
                v13 = v10 + 55;
                v6 = 0;
                v9 = 0;
                do {
                    if (*(s8 *)v13 == 2) {
                        v9 = *(s32 *)(v8 + v10);
                    }
                    v7 = *(s32 *)(*(s32 *)((*(u8 (*)[20])(whole_frame + 4)) + 16) + 177) + v8;
                    if (*(s8 *)(v7 + 55) == 2) {
                        v6 = *(s32 *)v7;
                    }
                    v8 = v8 + 59;
                    v13 = v13 + 59;
                    v11 = v11 - 1;
                } while (v11 != 0);
                if (v9 != 0 && v6 != 0) {
                    *(s32 *)(whole_frame + 76) = v9;
                    *(s32 *)(whole_frame + 80) = v6;
                    v1 = 0;
                    v2 = ((V3c_0 *)self)->call(9, (u32)&(*(s32 *)(whole_frame + 24)), (u32)&(*(s32 *)(whole_frame + 0)), 0);
                    v4 = (u32)new fn_00522e00(self, 14, (u32)(*(u8 (*)[48])(whole_frame + 28)), *&(*(s32 *)(whole_frame + 24)), *(s32 *)(self + 4), v2, *(s16 *)(self + 64), 9, 1, *&(*(s32 *)(whole_frame + 0)), 20, 0, 0, 0, (u32)(*(u8 (*)[20])(whole_frame + 4)));
                    *(s32 *)(*(s32 *)(self + 12) + 36) = v4;
                    v3 = *(s32 *)(*(s32 *)(self + 12) + 36);
                    if (v3 == 0) {
                        {
                            u8 file_name[256];
                            u8 file_type[256];
                            fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name, (s32)file_type);
                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1656);
                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                            *(s32 *)g_00b67a34 = v1;
                        }
                        return;
                    }
                    ((T *)v3)->fn_0051c800(0);
                    fn_009452ca(v2);
                    *(s32 *)(self + 48) = 9;
                    return;
                }
                v1 = 0;
            }
            {
                u8 file_name_1[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00989d04, v1, v1, (s32)file_name_1, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 1642);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v1);
                *(s32 *)g_00b67a34 = v1;
            }
            return;
        }
    }
    {
        u8 file_name_3[256];
        u8 file_type_4[256];
        fn_00944cff((u32)g_00989d04, 0, 0, (s32)file_name_3, (s32)file_type_4);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 1610);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
