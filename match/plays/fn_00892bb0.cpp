#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf4a8;
extern "C" s32 g_009cf6ac;
extern "C" u8 g_00a8b5b0[];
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
    void fn_0051c800(s32);
    void fn_00892bb0();
};
struct V3c_0 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual s32 call(s32, s32, s32, s32); };

void T::fn_00892bb0()
{
    u8 whole_frame[2744];
    s32 self = (s32)this;

    u8 frame[4];






    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s8 v5;
    s32 v6;
    s16 v7;
    s32 v8;
    s32 v9;
    s16 v10;
    s8 v11;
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
    v20 = *(s32 *)g_00ae23b4;
    v18 = *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2;
    v17 = 0;
    v11 = 2;
    *(s8 *)(*(u8 (*)[20])(whole_frame + 8)) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 1) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 2) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 3) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 4) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 5) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 6) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 7) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 8) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 9) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 10) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 11) = 2;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 12) = 1;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 13) = 1;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 14) = 1;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 15) = 1;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 16) = 1;
    *(s8 *)((*(u8 (*)[20])(whole_frame + 8)) + 17) = 1;
    *&(*(s32 *)(whole_frame + 4)) = 0;
    if (v18 > 0) {
        do {
            v21 = *(s32 *)(v20 + 83);
            if (v21 != 0) {
                v22 = *(s32 *)(v20 + 87);
                if (v22 != 0) {
                    if (*(s32 *)v22 == g_009cf6ac && *(s32 *)v21 == g_009cf4a8) {
                        *(s32 *)((u32)(*(u8 (*)[48])(whole_frame + 1132)) + (s16)v17++ * 4) = v20;
                        if ((s16)v17 == 400) {
                            v11 = 2;
                            break;
                        }
                    }
                    v11 = 2;
                }
            }
            v20 = v20 + 581;
            v19 = *&(*(s32 *)(whole_frame + 4)) += 1;
        } while ((s16)v19 < v18);
        if ((s16)v17 >= 24) {
            fn_004afbd0((u32)(*(u8 (*)[48])(whole_frame + 1132)), v17, 24);
            v15 = self + 238;
            v12 = 12;
            v13 = (u32)(*(u8 (*)[48])(whole_frame + 1132));
            do {
                v14 = v13 + 4;
                v16 = v15 + 4;
                v12 = v12 - 1;
                *(s32 *)v15 = *(s32 *)*(s32 *)v13;
                v13 = v14;
                v15 = v16;
            } while (v12 != 0);
            v5 = -1;
            memcpy((s32 *)((*(u8 (*)[56])(whole_frame + 32)) + 4), (s32 *)(*(u8 (*)[1552])(whole_frame + 1180)), 48);
            v6 = 255;
            do {
                if (v5 == -1) {
                    v9 = self;
                } else {
                    v9 = *(s32 *)(*(s32 *)(self + 12) + v5 * 4);
                }
                v10 = *(s16 *)(v9 + 62);
                v7 = 0;
                if (v10 > 0) {
                    v8 = *(s32 *)(v9 + 177);
                    do {
                        if (*(s8 *)(v7 * 59 + v8 + 55) == v11) {
                            *(s32 *)((u32)(*(u8 (*)[20])(whole_frame + 88)) + (s8)v6 * 4) = *(s32 *)(v8 + v7 * 59);
                            break;
                        }
                        v7 = v7 + 1;
                    } while (v7 < v10);
                    v5 = v6;
                }
                v5 = v5 + 1;
                v6 = (u8)v5;
            } while (v5 < 5);
            v1 = ((V3c_0 *)self)->call(6, (u32)&(*(s32 *)(whole_frame + 28)), (u32)&(*(s32 *)(whole_frame + 4)), 0);
            v3 = (u32)new fn_00522e00(self, 18, (u32)((*(u8 (*)[56])(whole_frame + 32)) + 4), *&(*(s32 *)(whole_frame + 28)), *(s32 *)(self + 4), v1, *(s16 *)(self + 64), 6, 1, *&(*(s32 *)(whole_frame + 4)), 20, 0, 0, 0, (u32)(*(u8 (*)[20])(whole_frame + 8)));
            *(s32 *)(*(s32 *)(self + 12) + 24) = v3;
            v2 = *(s32 *)(*(s32 *)(self + 12) + 24);
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 831);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return;
            }
            ((T *)v2)->fn_0051c800(0);
            fn_009452ca(v1);
            *(s32 *)(self + 48) = 6;
            return;
        }
    }
    {
        u8 file_name_1[256];
        u8 file_type_2[256];
        fn_00944cff((u32)g_00a8b5b0, 0, 0, (s32)file_name_1, (s32)file_type_2);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 787);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
}
