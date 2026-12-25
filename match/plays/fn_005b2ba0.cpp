#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005b73a0(s32, s32, s32);
void fn_005b7e60(s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_005b2ba0(s8, s16, s32);
    void fn_005b59a0();
};

s32 T::fn_005b2ba0(s8 a1, s16 a2, s32 a3)
{
    u8 whole_frame[544];
    s32 self = (s32)this;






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
    s32 v11;
    s32 v12;
    s16 v13;
    s8 v14;
    s32 v15;
    s32 v16;
    if (a1 < 0 || a1 > 10) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 287);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    if (a3 != 0) {
        *(s16 *)(self + a1 * 2 + 334) = a2;
        *(s32 *)((*(u8 (*)[6])(whole_frame + 22)) + 2) = 0;
        *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 8) = 0;
    } else {
        if (*(s16 *)(self + a1 * 2 + 301) != a2) {
            *(s16 *)(self + a1 * 2 + 301) = a2;
            ((T *)self)->fn_005b59a0();
            *(s8 *)(a1 + self + 323) = 1;
            v14 = 0;
            v15 = self + 323;
            v16 = self + 301;
            do {
                if (v14 != a1 && *(s16 *)v16 == a2) {
                    *(s8 *)v15 = 0;
                }
                v14 = v14 + 1;
                v16 = v16 + 2;
                v15 = v15 + 1;
            } while (v14 < 11);
        }
        *(s16 *)(self + a1 * 2 + 334) = a2;
        *(s32 *)((*(u8 (*)[6])(whole_frame + 22)) + 2) = 0;
        *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 8) = 0;
    }
    do {
        v5 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 8);
        v6 = 0;
        *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 12) = 0;
        *(s16 *)((*(u8 (*)[18])(whole_frame + 4)) + 4) = *(s16 *)((*(u8 (*)[6])(whole_frame + 22)) + 2);
        while (1) {
            v10 = *(s16 *)(self + a1 * 2 + 301);
            v13 = *(s16 *)(self + a1 * 2 + 334);
            *(s16 *)((*(u8 (*)[18])(whole_frame + 4)) + 6) = *(s16 *)((*(u8 (*)[18])(whole_frame + 4)) + 12);
            if (v10 == v13) {
                fn_005b7e60(v10, 0, *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 4), (u32)(*(u8 (*)[18])(whole_frame + 4)));
                v11 = v6 + v5 * 4 + a1 * 24;
                v12 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 4);
                *(s32 *)(self + v11 * 4 + 356) = *(s32 *)(*(u8 (*)[18])(whole_frame + 4));
                fn_005b7e60(*(s16 *)(self + a1 * 2 + 301), 1, v12, (u32)(*(u8 (*)[18])(whole_frame + 4)));
                *(s32 *)(self + v11 * 4 + 404) = *(s32 *)(*(u8 (*)[18])(whole_frame + 4));
            } else {
                fn_005b73a0(v10, (u32)&(*(s16 *)(whole_frame + 28)), (u32)&(*(s16 *)(whole_frame + 30)));
                fn_005b73a0(*(s16 *)(self + a1 * 2 + 334), (u32)(*(u8 (*)[6])(whole_frame + 22)), (u32)&(*(s16 *)(whole_frame + 30)));
                if (*(s16 *)(*(u8 (*)[6])(whole_frame + 22)) >= *&(*(s16 *)(whole_frame + 28))) {
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 301), 0, *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 4), (u32)(*(u8 (*)[18])(whole_frame + 4)));
                    v8 = v6 + v5 * 4 + a1 * 24;
                    v9 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 4);
                    *(s32 *)(self + v8 * 4 + 356) = *(s32 *)(*(u8 (*)[18])(whole_frame + 4));
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 334), 1, v9, (u32)(*(u8 (*)[18])(whole_frame + 4)));
                    *(s32 *)(self + v8 * 4 + 404) = *(s32 *)(*(u8 (*)[18])(whole_frame + 4));
                } else {
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 334), 0, *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 4), (u32)(*(u8 (*)[18])(whole_frame + 4)));
                    v4 = v6 + v5 * 4 + a1 * 24;
                    v7 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 4);
                    *(s32 *)(self + v4 * 4 + 356) = *(s32 *)(*(u8 (*)[18])(whole_frame + 4));
                    fn_005b7e60(*(s16 *)(self + a1 * 2 + 301), 1, v7, (u32)(*(u8 (*)[18])(whole_frame + 4)));
                    *(s32 *)(self + v4 * 4 + 404) = *(s32 *)(*(u8 (*)[18])(whole_frame + 4));
                }
            }
            v3 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 12) + 1;
            v6 = v6 + 1;
            *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 12) = v3;
            if ((s16)v3 >= 4) {
                break;
            }
            v5 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 8);
        }
        v1 = *(s32 *)((*(u8 (*)[6])(whole_frame + 22)) + 2) + 1;
        v2 = *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 8) + 1;
        *(s32 *)((*(u8 (*)[6])(whole_frame + 22)) + 2) = v1;
        *(s32 *)((*(u8 (*)[18])(whole_frame + 4)) + 8) = v2;
    } while ((s16)v1 < 3);
    *(s32 *)(self + 0x187f) = 0;
    return 1;
}
