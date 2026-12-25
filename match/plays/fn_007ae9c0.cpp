#include "match.h"

struct Words2 {
    u32 at[2];
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00a701e0[];
extern "C" u8 g_00a701f0[];
extern "C" u8 g_00a70200[];
extern "C" u8 g_00a70220[];
extern "C" u8 g_00a70240[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae2350[];
extern "C" s32 g_00ae2378;
extern "C" s32 g_00ae23a8;
extern "C" u8 g_00ae23bc[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
s32 fn_0053e990(s32, s32, s32, s32, s32);
void fn_005e8290(s32, s32, s32);
void fn_00616f20(s32, s32, s32, s32);
void fn_006181d0(s32, s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s16 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_009452ca(s32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_0048d500(s32);
    s32 fn_00549ef0(s32, s32);
    s32 fn_0054c5b0(s32, s32);
    s32 fn_0054c8e0(s32, s32);
    u32 fn_007ae9c0(s32, s8, s32, s32, s32);
    void fn_007b0050();
    void fn_00806450();
};

u32 T::fn_007ae9c0(s32 a1, s8 a2, s32 a3, s32 a4, s32 a5)
{
    u8 whole_frame[736];
    s32 self = (s32)this;





    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    v6 = *(s32 *)(self + 384);
    if (v6 > -1 && fn_0053e990(*(s32 *)g_00ae23bc + v6 * 110, *(s32 *)(self + 372), *(s32 *)(self + 376), *(s32 *)(self + 380), self + 388) != 0 && *(s32 *)g_00ae23bc + *(s32 *)(self + 384) * 110 != 0) {
        if (*(s8 *)(self + 10) != 4) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 398);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return 0;
        }
        if (a1 >= 0 && a1 < *(s32 *)g_00ae2350) {
            v5 = a1 * 290;
            fn_006181d0(v5 + g_00ae23a8, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
            fn_0066f4e0(self + 11, (u32)g_00a70240, *(s8 *)(v5 + g_00ae23a8 + 55), *(s8 *)(v5 + g_00ae23a8 + 55), (u32)(*(u8 (*)[200])(whole_frame + 24)));
            *(s32 *)(self + 396) = a1;
            *(s8 *)(self + 404) = -1;
            *(s32 *)(self + 405) = -1;
            {

                ((T *)(self + 429))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 12)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)(*(u8 (*)[8])(whole_frame + 4)), (s16)(fn_0090cfc0(3) + 1)));
            }
        } else if (a2 >= 1 && a2 <= 14) {
            fn_00616f20(a2, (u32)(*(u8 (*)[200])(whole_frame + 24)), 200, 1);
            fn_0066f4e0(self + 11, (u32)g_00a70220, 100, 100, (u32)(*(u8 (*)[200])(whole_frame + 24)));
            *(s32 *)(self + 396) = -1;
            *(s8 *)(self + 404) = a2;
            *(s32 *)(self + 405) = -1;
            {
                u8 local_2d4_1[8];
                ((T *)(self + 429))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)local_2d4_1, (s16)(fn_0090cfc0(3) + 1)));
            }
        } else if (a3 >= 0 && a3 < g_00ae2378) {
            v4 = g_00ae23d0 + a3 * 107;
            *(s32 *)(*(u8 (*)[8])(whole_frame + 4)) = (u32)(*(u8 (*)[200])(whole_frame + 24));
            strcpy((s8 *)*(s32 *)(*(u8 (*)[8])(whole_frame + 4)), (s8 *)(v4 + 4));
            fn_0066f4e0(self + 11, (u32)g_00a70200, *(s8 *)(v4 + 55), *(s8 *)(v4 + 55), (u32)(*(u8 (*)[200])(whole_frame + 24)));
            *(s32 *)(self + 396) = -1;
            *(s8 *)(self + 404) = -1;
            *(s32 *)(self + 405) = a3;
            v3 = ((T *)*(s32 *)(g_00adadfc + a3 * 4))->fn_0048d500((u32)&(*(s32 *)(whole_frame + 20)));
            v2 = self + 438;
            {
                u8 local_2d4_2[8];
                ((T *)v2)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)(u32)local_2d4_2)->fn_00549ef0(*(s16 *)(v3 + 12), *(s16 *)(v3 + 14)));
                ((T *)(self + 446))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)(u32)local_2d4_2)->fn_00549ef0(*(s16 *)(v3 + *&(*(s32 *)(whole_frame + 20)) * 20 - 8), *(s16 *)(v3 + *&(*(s32 *)(whole_frame + 20)) * 20 - 6)));
                fn_009452ca(v3);
                v1 = self + 429;
                ((T *)v1)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)local_2d4_2, (s16)(fn_0090cfc0(3) + 1)));
                *(Words2 *)(*(u8 (*)[8])(whole_frame + 4)) = *(Words2 *)((T *)v2)->fn_0054c8e0((u32)local_2d4_2, 2);
                if (date_later((u32)(*(u8 (*)[8])(whole_frame + 4)), v1) != 0) {
                    ((T *)v1)->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)v2)->fn_0054c8e0((u32)local_2d4_2, 2));
                    *(s8 *)(self + 437) = 0;
                    goto L27_l;
                }
            }
        } else if (a4 != 0) {
            fn_0066f4e0(self + 11, (u32)g_00a701f0);
            *(s32 *)(self + 396) = -1;
            *(s8 *)(self + 404) = -1;
            *(s32 *)(self + 405) = -1;
            *(s32 *)(self + 409) = a4;
            {
                u8 local_2d4_3[8];
                ((T *)(self + 429))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)local_2d4_3, (s16)(fn_0090cfc0(3) + 1)));
            }
        } else {
            if (a5 == 0) {
                {
                    u8 file_name_4[256];
                    u8 file_type_5[256];
                    fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name_4, (s32)file_type_5);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_4, file_type_5, 541);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return 0;
            }
            fn_0066f4e0(self + 11, (u32)g_00a701e0);
            *(s32 *)(self + 396) = -1;
            *(s8 *)(self + 404) = -1;
            *(s32 *)(self + 405) = -1;
            *(s32 *)(self + 413) = a5;
            {
                u8 local_2d4_6[8];
                ((T *)(self + 429))->fn_00417c10((u32)(*(u8 (*)[8])(whole_frame + 4)), ((T *)(u32)g_00ae2c90)->fn_0054c5b0((u32)local_2d4_6, 1));
            }
            *(s8 *)(self + 437) = 1;
            goto L27_l;
        }
        *(s8 *)(self + 437) = 0;
    L27_l:;
        ;
        ((T *)self)->fn_007b0050();
        ((T *)(self + 506))->fn_00806450();
        return 1;
    }
    return 0;
}
