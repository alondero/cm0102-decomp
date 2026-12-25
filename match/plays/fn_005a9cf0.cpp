#include "match.h"
#include "classes.h"
void before() {}

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" s8 g_00b64738;
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
s32 fn_0054cfe0(s32);
void fn_005aee90();
void fn_005af390();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct fn_0068d020 { u8 body[0xe]; fn_0068d020(); };
struct T {
    s32 fn_005a9cf0(s32, s32, s8);
    void fn_005ac3b0();
};

s32 T::fn_005a9cf0(s32 a1, s32 a2, s8 a3)
{
    u8 whole_frame[1776];
    s32 self = (s32)this;





    u8 frame[4];
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s8 v12;
    s8 v13;
    s32 v14;
    s8 v15;
    s32 v16;
    if (a2 == 0) {
        if (a3 != 0) {
            while (1) {
                if (GetLogicalDriveStringsA(200, (u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4)) != 0) {
                    v15 = 0;
                    if (*(s8 *)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4) != 0) {
                        v16 = (u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4);
                        do {
                            if (GetDriveTypeA(v16) == 5) {
                                fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 972)), (u32)g_00987e00, v16, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                                if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 972)), (u32)(*(u8 (*)[276])(whole_frame + 1488)), 0) != 0) {
                                    fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1488)));
                                } else {
                                    goto L11_l;
                                }
                            }
                            v15 = v15 + 4;
                            v14 = v15;
                            v16 = (u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4) + v14;
                        } while (*(s8 *)((u32)((u8 *)&(*(u8 (*)[204])(whole_frame + 0)) + 4) + v14) != 0);
                    }
                }
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 460)), (u32)g_00987df4);
                fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 204)), (u32)g_00987dc4);
                fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 460)), (u32)(*(u8 (*)[256])(whole_frame + 204)), 1);
            }
        }
    L11_l:;
        ;
        *(s32 *)(self + 0x112c) = 0;
    } else {
        *(s32 *)(self + 0x112c) = a2;
    }
    *(s32 *)(self + 0x1128) = 0;
    *(s8 *)(self + 0x1183) = a3;
    if (a3 != 0) {
        fn_005aee90();
        if (abs(g_00dd7110) >= 0x3e030) {
            fn_005af390();
        }
    }
    *(s16 *)(self + 0x1130) = a1;
    if (fn_0054cfe0(a1) != 0) {
        v1 = 0;
        *(s8 *)(self + 0x1132) = 1;
        v12 = g_00b64738;
    } else {
        v1 = 0;
        *(s8 *)(self + 0x1132) = 0;
        v12 = g_00b64738;
    }
    while (1) {
        v4 = self + v1 * 12;
        *(s32 *)v4 = fn_00944e46(v12 * 4);
        *(s32 *)(v4 + 4) = fn_00944e46(g_00b64738 * 4);
        v11 = fn_00944e46(g_00b64738 * 4);
        *(s32 *)(v4 + 8) = v11;
        if (*(s32 *)v4 == 0 || *(s32 *)(v4 + 4) == 0 || v11 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 175);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return self;
        }
        for (v2 = 0; v2 < g_00b64738; v2 = v2 + 1) {
            v9 = (u32)new fn_0068d020();
            v3 = v2 * 4;
            *(s32 *)(*(s32 *)v4 + v3) = v9;
            v7 = (u32)new fn_0068d020();
            *(s32 *)(v3 + *(s32 *)(v4 + 4)) = v7;
            v5 = (u32)new fn_0068d020();
            *(s32 *)(*(s32 *)(v4 + 8) + v3) = v5;
            if (*(s32 *)(*(s32 *)v4 + v3) == 0 || *(s32 *)(v3 + *(s32 *)(v4 + 4)) == 0 || *(s32 *)(*(s32 *)(v4 + 8) + v3) == 0) {
                {
                    u8 file_name_1[256];
                    u8 file_type_2[256];
                    fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name_1, (s32)file_type_2);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 186);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                return self;
            }
        }
        v1 = v1 + 1;
        if (v1 >= 366) {
            break;
        }
        v13 = g_00b64738;
        v12 = v13;
    }
    ((T *)self)->fn_005ac3b0();
    ;
    return self;
}
