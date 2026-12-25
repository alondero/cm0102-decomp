#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a5b26c[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
struct T {
    void fn_004178a0(s32, s32, float);
    void fn_00417a20(s32, s32, s32);
    void fn_00418320();
    void fn_007683c0(s32, s32, s32, s32, s32, s32, s32, s32, s8, s8);
    void fn_009302f0(s32, s32);
    s16 fn_00931ae0(s32, s32, s32, s32, s32, s32, s32, s32, s32);
};

#pragma optimize("p", on)
void T::fn_007683c0(s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s8 a9, s8 a10)
{
    u8 whole_frame[592];
    s32 self = (s32)this;



    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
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
    float v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    v3 = *(s32 *)(a2 + 31);
    v16 = 3;
    v2 = 3;
    if (v3 != 0) {
        v2 = *(u16 *)(v3 + 6);
        v16 = v2;
    }
    v17 = (s16)v16;
    v1 = fn_00944e46(v17 * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 171);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (a3 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_00a5b26c, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 178);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    if (((T *)a3)->fn_00931ae0(v1, v16, a4, a5, a6, a7, a8, a9, a10) >= (s16)v16) {
        if (v3 != 0) {
            ((T *)v3)->fn_00418320();
            if ((s16)v16 > 0) {
                v20 = v1;
                do {
                    v19 = *(s32 *)v20;
                    v23 = *(s32 *)g_00ae23bc;
                    v22 = *(s32 *)v19 * 110 + v23;
                    v21 = v22 + 57;
                    v24 = v22;
                    if (a9 == 0) {
                        v18 = (double)*(s16 *)(v19 + 8) / (double)*(s8 *)(v19 + 14);
                    } else if (a9 == 1) {
                        v18 = (double)*(s16 *)(v19 + 10) / (double)*(s8 *)(v19 + 14);
                    } else if (a9 == 2) {
                        v18 = (double)*(s16 *)(v19 + 12) / (double)*(s8 *)(v19 + 14);
                    } else {
                        v18 = (double)(*(s16 *)(v19 + 17) + *(s16 *)(v19 + 15) * 2) / (double)*(s8 *)(v19 + 14);
                    }
                    ((T *)v3)->fn_004178a0(v24, *(s32 *)v21, v18);
                    v20 = v20 + 4;
                    v17 = v17 - 1;
                } while (v17 != 0);
            }
            ((T *)v3)->fn_00417a20(a1, *(s32 *)(self + 19), *(s32 *)(a2 + 17));
        } else {
            v4 = 0;
            *(s16 *)(*(u8 (*)[76])(whole_frame + 4)) = *(s16 *)(a1 + 2);
            if ((s16)v16 > 0) {
                v7 = *(s32 *)g_00ae23bc;
                do {
                    v8 = -1;
                    v6 = *(s32 *)*(s32 *)(v1 + v4 * 4) * 110 + v7;
                    v9 = *(s32 *)(v6 + 57);
                    v5 = v6;
                    if (v9 != 0) {
                        v8 = *(s32 *)v9;
                    }
                    v15 = *(s32 *)(v5 + 4);
                    if (v15 != 0) {
                        v14 = *(s32 *)(v15 + 51);
                    } else {
                        v14 = -1;
                    }
                    v13 = *(s32 *)(v5 + 8);
                    if (v13 != 0) {
                        v12 = *(s32 *)(v13 + 51);
                    } else {
                        v12 = -1;
                    }
                    v11 = *(s32 *)(v5 + 12);
                    if (v11 != 0) {
                        v10 = *(s32 *)(v11 + 51);
                    } else {
                        v10 = -1;
                    }
                    if (v4 == 0) {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 2) = v14;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 6) = v12;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 10) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 22) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 14) = *(s32 *)v5;
                    } else if (v4 == 1) {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 26) = v14;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 30) = v12;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 34) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 46) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 38) = *(s32 *)v5;
                    } else {
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 50) = v14;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 54) = v12;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 58) = v10;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 70) = v8;
                        *(s32 *)((*(u8 (*)[76])(whole_frame + 4)) + 62) = *(s32 *)v5;
                    }
                    v4 = v4 + 1;
                } while (v4 < (s16)v2);
            }
            ((T *)a2)->fn_009302f0((u32)(*(u8 (*)[76])(whole_frame + 4)), 1);
        }
    }
    fn_009452ca(v1);
}
