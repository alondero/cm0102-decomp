#include "match.h"

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_00a8278c[];
extern "C" s32 g_00adadfc;
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b74318;
extern "C" s32 g_00dd7118;
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090cfc0(s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_009452ca(s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
struct T {
    s32 fn_00775790(s32);
    s32 fn_0084b940(s32);
    void fn_0084c510(s32);
};

s32 T::fn_0084b940(s32 a1)
{
    u8 whole_frame[1248];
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
    s32 v34;
    s8 v35;
    s32 v36;
    v5 = 0;
    if (g_00dd7118 == 0) {
        while (1) {
            if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 512))) != 0) {
                v35 = 0;
                if (*(s8 *)(*(u8 (*)[200])(whole_frame + 512)) != 0) {
                    v36 = (u32)(*(u8 (*)[200])(whole_frame + 512));
                    do {
                        if (GetDriveTypeA(v36) == 5) {
                            fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 712)), (u32)g_00987e00, v36, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                            if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 712)), (u32)(*(u8 (*)[276])(whole_frame + 972)), 0) != 0) {
                                fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 972)));
                            } else {
                                goto L9_l;
                            }
                        }
                        v35 = v35 + 4;
                        v34 = v35;
                        v36 = (u32)(*(u8 (*)[200])(whole_frame + 512)) + v34;
                    } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 512)) + v34) != 0);
                }
            }
            fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00987df4);
            fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00987dc4);
            fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)(*(u8 (*)[256])(whole_frame + 0)), 1);
        }
    }
L9_l:;
    ;
    if (a1 != 0) {
        ((T *)self)->fn_0084c510(a1);
        return self;
    }
    v1 = fn_00944e46(*(s32 *)g_00ae235c * 4);
    if (v1 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8278c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 73);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        fn_005cc7d0();
        fn_005a8f60();
        fn_00945934(-1);
    }
    if (*(s32 *)g_00ae235c > 0) {
        v32 = *(s32 *)g_00ae23b4 + 96;
        v27 = 0;
        v29 = v1;
        do {
            v33 = *(s32 *)(v32 - 9);
            if (v33 == 0 || *(s32 *)(g_00adadfc + *(s32 *)v33 * 4) == 0) {
                v31 = *(s32 *)v32;
                if ((v31 == 0 || *(s32 *)(g_00adadfc + *(s32 *)v31 * 4) == 0) && ((T *)g_00b74318)->fn_00775790(v27 * 581 + *(s32 *)g_00ae23b4) == 0) {
                    v5 = v5 + 1;
                    v30 = v29 + 4;
                    *(s32 *)v29 = *(s32 *)(v27 * 581 + *(s32 *)g_00ae23b4);
                    v29 = v30;
                }
            }
            v27 = v27 + 1;
            v32 = v32 + 581;
        } while (v27 < *(s32 *)g_00ae235c);
    }
    v26 = v5 / 16;
    v4 = v5 % 16;
    *(s32 *)self = v26;
    if (v4 != 0) {
        *(s32 *)self = v26 + 1;
    }
    v12 = v5;
    if (v5 - 1 > 0) {
        v19 = 1;
        v23 = v1;
        v12 = v5;
        do {
            v18 = v19;
            if (v19 < v12) {
                v24 = v23 + 4;
                v20 = v12 - v19;
                v22 = v23;
                do {
                    v21 = *(s32 *)v22;
                    v25 = *(s32 *)v24;
                    if (*(s16 *)(*(s32 *)g_00ae23b4 + v21 * 581 + 128) < *(s16 *)(*(s32 *)g_00ae23b4 + v25 * 581 + 128)) {
                        *(s32 *)v23 = v25;
                        *(s32 *)v24 = v21;
                    }
                    v24 = v24 + 4;
                    v20 = v20 - 1;
                    v22 = v23;
                } while (v20 != 0);
                v18 = v19;
                v12 = v5;
            }
            v19 = v18 + 1;
            v23 = v23 + 4;
        } while (v18 < v12 - 1);
    }
    v11 = v12 / 2;
    if (v11 > 0) {
        v14 = fn_0090cfc0(v12);
        while (1) {
            v17 = v12 / 150;
            v16 = v14 - fn_0090cfc0(v17);
            v15 = v16 + fn_0090cfc0(v17);
            if (v15 >= 0 && v15 < v5) {
                v11 = v11 - 1;
                v13 = *(s32 *)(v1 + v14 * 4);
                *(s32 *)(v1 + v14 * 4) = *(s32 *)(v1 + v15 * 4);
                *(s32 *)(v1 + v15 * 4) = v13;
                if (v11 == 0) {
                    break;
                }
                v14 = fn_0090cfc0(v5);
                v12 = v5;
            } else {
                v12 = v5;
            }
        }
    }
    *(s32 *)(self + 4) = fn_00944e46(*(s32 *)self * 68);
    v9 = 0;
    for (v2 = 0; v2 < *(s32 *)self; v2 = v2 + 1) {
        v3 = 0;
        v7 = v1 + v9 * 4;
        *(s32 *)(v2 * 68 + *(s32 *)(self + 4)) = 0;
        while (v3 < 16) {
            if (v9 == v5) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_00a8278c, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 149);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
            }
            v8 = v7 + 4;
            *(s32 *)(*(s32 *)(self + 4) + *(s32 *)(v2 * 68 + *(s32 *)(self + 4)) * 4 + v2 * 17 * 4 + 4) = *(s32 *)v7;
            v9 = v9 + 1;
            *(s32 *)(*(s32 *)(self + 4) + v2 * 68) += 1;
            if (v4 != 0 && v2 < -v4 + 16 && v3 == 14) {
                break;
            }
            v3 = v3 + 1;
            v7 = v8;
        }
    }
    fn_009452ca(v1);
    return self;
}
