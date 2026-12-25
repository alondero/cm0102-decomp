#include "match.h"
#include "classes.h"
void before() {}
struct fn_007ae390_007ae4f0 { u8 body[0x2b0]; fn_007ae390_007ae4f0(); ~fn_007ae390_007ae4f0(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_00a7b094[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7110;
extern "C" s32 abs(s32);
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
void fn_007fc150(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 *memset(s32 *, s32, u32);
struct T {
    void fn_007ae570(s32);
    void fn_007ae640(s32);
    void fn_007ae6e0(s32);
    s32 fn_007f6760(s32);
    s32 fn_007f7bb0(s32);
};

s32 T::fn_007f6760(s32 a1)
{
    u8 whole_frame[1664];
    s32 self = (s32)this;





    u8 frame[4];
    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    v14 = self + 168;
    v13 = 16;
    do {
        *(s32 *)(v14 - 64) = 0;
        *(s32 *)v14 = 0;
        v14 = v14 + 4;
        v13 = v13 - 1;
    } while (v13 != 0);
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 4))) != 0) {
            v11 = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 4)) != 0) {
                v12 = (u32)(*(u8 (*)[200])(whole_frame + 4));
                do {
                    if (GetDriveTypeA(v12) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 860)), (u32)g_00987e00, v12, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        v5 = 0;
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 860)), (u32)(*(u8 (*)[276])(whole_frame + 1376)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1376)));
                        } else {
                        L11_l:;
                            ;
                            memset((s32 *)(self + 12), 0, 64);
                            if (a1 == 0 || abs(g_00dd7110) < 0x3e025 || ((T *)self)->fn_007f7bb0(a1) == 0) {
                                *(s32 *)(self + 8) = 160;
                                *(s32 *)(self + 100) = 0;
                                *(s32 *)(self + 96) = 0;
                                *(s32 *)(self + 92) = 0;
                                v8 = (u32)new fn_007ae390_007ae4f0[160];
                                v5 = 0;
                                *(s32 *)self = v8;
                                if (v8 == v5) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_00a7b094, v5, v5, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 101);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v5);
                                        *(s32 *)g_00b67a34 = v5;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                v2 = self + 76;
                                v1 = 16;
                                v7 = v5;
                                do {
                                    v6 = *(s32 *)g_00ae23bc + v7 * 110 + *(s32 *)g_00ae2364 * 110 - 1760;
                                    v3 = 0;
                                    do {
                                        v4 = v3 * 688 + v5 * 688 + *(s32 *)self;
                                        ((T *)v4)->fn_007ae570(v6);
                                        ((T *)v4)->fn_007ae640(v3);
                                        if (v3 == 0) {
                                            ((T *)v4)->fn_007ae6e0(1);
                                        } else if (v3 == 1) {
                                            ((T *)v4)->fn_007ae6e0(2);
                                        } else if (v3 == 2) {
                                            ((T *)v4)->fn_007ae6e0(3);
                                        } else {
                                            ((T *)v4)->fn_007ae6e0(4);
                                        }
                                        fn_007fc150(v3, v4 + 11, 100);
                                        v3 = v3 + 1;
                                    } while (v3 < 10);
                                    v7 = v7 + 1;
                                    *(s8 *)v2 = 1;
                                    v5 = v5 + 10;
                                    v2 = v2 + 1;
                                    v1 = v1 - 1;
                                } while (v1 != 0);
                            }
                            return self;
                        }
                    }
                    v11 = v11 + 4;
                    v10 = v11;
                    v12 = (u32)(*(u8 (*)[200])(whole_frame + 4)) + v10;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 4)) + v10) != 0);
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[200])(whole_frame + 204)), (u32)g_00987dc4);
        fn_005e8290((u32)(*(u8 (*)[200])(whole_frame + 404)), (u32)(*(u8 (*)[200])(whole_frame + 204)), 1);
    }
    goto L11_l;
}
