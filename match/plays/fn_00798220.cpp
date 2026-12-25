#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" s32 g_009cf224;
extern "C" s32 g_009cf2f8;
extern "C" s32 g_009cf3f4;
extern "C" s32 g_009cf4b4;
extern "C" s32 g_009cf89c;
extern "C" s32 g_009cfa18;
extern "C" u8 g_00a6a068[];
extern "C" u8 g_00ae2350[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" s32 g_00ae23d0;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_004afbd0(s32, s32, s32);
s32 fn_004afd80(s32, s32);
s32 fn_0053d900(s32);
s32 fn_0053d940(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    u32 fn_00798220();
};

u32 T::fn_00798220()
{
    u8 whole_frame[992];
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
    v12 = 0;
    *(s32 *)(self + 242) = 8;
    v6 = 0;
    v23 = fn_00944e46(32);
    *(s32 *)(self + 238) = v23;
    if (v23 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a6a068, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 775);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return 0;
    }
    v15 = fn_004afd80(g_009cf89c * 107 + g_00ae23d0, 0);
    v19 = *(s32 *)g_00ae23b4;
    v18 = 0;
    if (*(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2 > 0) {
        v13 = 0;
        v14 = 0;
        v16 = 0;
        v17 = 0;
        do {
            v20 = *(s32 *)(v19 + 83);
            if (v20 != 0) {
                v22 = *(s32 *)(v20 + 113);
                if (v22 != 0 && *(s32 *)v22 == g_009cfa18) {
                    v21 = *(s32 *)v20;
                    if (v21 == g_009cf3f4 && (s16)v16 < 20) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 0)) + (s16)v16++ * 4) = v19;
                    } else if (v21 == g_009cf224 && (s16)v17 < 20) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 400)) + (s16)v17++ * 4) = v19;
                    } else if (v21 == g_009cf4b4 && (s16)v13 < 20) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 160)) + (s16)v13++ * 4) = v19;
                    } else if (v21 == g_009cf2f8 && (s16)v14 < 20) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 80)) + (s16)v14++ * 4) = v19;
                    } else if (fn_0053d900(v20) != 0 && (s16)v12 < 20) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 240)) + (s16)v12++ * 4) = v19;
                    } else if (fn_0053d940(*(s32 *)(v19 + 83)) != 0 && (s16)v6 < 20) {
                        *(s32 *)((u32)(*(u8 (*)[80])(whole_frame + 320)) + (s16)v6++ * 4) = v19;
                    }
                }
            }
            v18 = v18 + 1;
            v19 = v19 + 581;
        } while (v18 < *(s32 *)g_00ae235c - *(s32 *)g_00ae2350 * 2);
    } else {
        v13 = 0;
        v14 = 0;
        v16 = 0;
        v17 = 0;
    }
    if (v15 == 0) {
        fn_004afbd0((u32)(*(u8 (*)[80])(whole_frame + 400)), v17, 1);
        v15 = *(s32 *)(*(u8 (*)[80])(whole_frame + 400));
    }
    fn_004afbd0((u32)(*(u8 (*)[80])(whole_frame + 0)), v16, 1);
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)*(s32 *)(self + 238) = v15;
        *(s32 *)(*(s32 *)(self + 238) + 16) = *(s32 *)(*(u8 (*)[80])(whole_frame + 0));
    } else {
        *(s32 *)(*(s32 *)(self + 238) + 16) = v15;
        *(s32 *)*(s32 *)(self + 238) = *(s32 *)(*(u8 (*)[80])(whole_frame + 0));
    }
    fn_004afbd0((u32)(*(u8 (*)[80])(whole_frame + 80)), v14, 1);
    fn_004afbd0((u32)(*(u8 (*)[80])(whole_frame + 160)), v13, 1);
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)(*(u8 (*)[80])(whole_frame + 80));
        *(s32 *)(*(s32 *)(self + 238) + 20) = *(s32 *)(*(u8 (*)[80])(whole_frame + 160));
    } else {
        *(s32 *)(*(s32 *)(self + 238) + 20) = *(s32 *)(*(u8 (*)[80])(whole_frame + 80));
        *(s32 *)(*(s32 *)(self + 238) + 4) = *(s32 *)(*(u8 (*)[80])(whole_frame + 160));
    }
    fn_004afbd0((u32)(*(u8 (*)[80])(whole_frame + 240)), v12, 2);
    v11 = (s16)v12;
    v7 = 0;
    v10 = 0;
    v7 = 0;
    v10 = 0;
    if (v11 > 0) {
        v9 = (u32)(*(u8 (*)[80])(whole_frame + 240));
        do {
            if (v10 == 0) {
                v10 = *(s32 *)v9;
            } else if (v7 == 0) {
                v8 = *(s32 *)v9;
                if (*(s32 *)(v8 + 83) != *(s32 *)(v10 + 83)) {
                    v7 = v8;
                }
            }
            v9 = v9 + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)(*(s32 *)(self + 238) + 8) = v10;
        *(s32 *)(*(s32 *)(self + 238) + 24) = v7;
    } else {
        *(s32 *)(*(s32 *)(self + 238) + 24) = v10;
        *(s32 *)(*(s32 *)(self + 238) + 8) = v7;
    }
    fn_004afbd0((u32)(*(u8 (*)[80])(whole_frame + 320)), v6, 2);
    v5 = (s16)v6;
    v1 = 0;
    v4 = 0;
    v1 = 0;
    v4 = 0;
    if (v5 > 0) {
        v3 = (u32)(*(u8 (*)[80])(whole_frame + 320));
        do {
            if (v4 == 0) {
                v4 = *(s32 *)v3;
            } else if (v1 == 0) {
                v2 = *(s32 *)v3;
                if (*(s32 *)(v2 + 83) != *(s32 *)(v4 + 83)) {
                    v1 = v2;
                }
            }
            v3 = v3 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    if (fn_0090cfc0(2) != 0) {
        *(s32 *)(*(s32 *)(self + 238) + 12) = v4;
        *(s32 *)(*(s32 *)(self + 238) + 28) = v1;
        return 1;
    }
    *(s32 *)(*(s32 *)(self + 238) + 28) = v4;
    *(s32 *)(*(s32 *)(self + 238) + 12) = v1;
    return 1;
}
