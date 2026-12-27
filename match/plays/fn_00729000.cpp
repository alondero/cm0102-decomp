#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00987da0[];
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009a7f28[];
extern "C" u8 g_00a17b88[];
extern "C" u8 g_00a17ba0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" s32 fn_00944cf1(s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" void fn_00945a09(s32);
extern "C" s32 fn_00945b00(s32, s32);
extern "C" s32 fn_00945ce6(s32, s32, s32, s32);
extern "C" s32 *memset(s32 *, s32, u32);
#pragma pack(push, 1)
struct Held { u8 head[287]; fn_00453c30_00453c10 sides[2]; u8 tail[17]; };
#pragma pack(pop)
struct T {
    s32 fn_00729000(s32, s32);
    s32 fn_0072aa80(s32);
};

s32 T::fn_00729000(s32 a1, s32 a2)
{
    u8 whole_frame[4768];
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
    s8 v10;
    s32 v11;
    Held held;
    v4 = 0;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[256])(whole_frame + 512))) != 0) {
            v10 = 0;
            if (*(s8 *)&(*(u8 (*)[256])(whole_frame + 512)) != 0) {
                v11 = (u32)(*(u8 (*)[256])(whole_frame + 512));
                do {
                    if (GetDriveTypeA(v11) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 768)), (u32)g_00987e00, v11, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 768)), (u32)(*(u8 (*)[276])(whole_frame + 1028)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 1028)));
                        } else {
                        L9_l:;
                            ;
                            if (a1 != 0 && ((T *)self)->fn_0072aa80(a1) != 0) {
                            } else {
                                *(s32 *)(self + 4) = a2;
                                v8 = fn_00944cf1(a2 * 12);
                                *(s32 *)self = v8;
                                if (v8 == 0) {
                                    {
                                        u8 file_name[256];
                                        u8 file_type[256];
                                        fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name, (s32)file_type);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 98);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    fn_005cc7d0();
                                    fn_005a8f60();
                                    fn_00945934(-1);
                                }
                                *(s32 *)(self + 28) = a2;
                                v6 = self + 8;
                                v3 = 4;
                                do {
                                    v7 = v6 + 4;
                                    v5 = v4 + a2;
                                    *(s32 *)v6 = v4 / 4;
                                    v3 = v3 - 1;
                                    v6 = v7;
                                    v4 = v5;
                                } while (v3 != 0);
                                v1 = fn_00945b00(fn_0090bde0((u32)g_00987da0, (u32)g_00a17b88), (u32)g_009a7f28);
                                if (v1 == 0) {
                                    {
                                        u8 file_name_1[256];
                                        u8 file_type_2[256];
                                        fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_1, (s32)file_type_2);
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 113);
                                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                        *(s32 *)g_00b67a34 = 0;
                                    }
                                    goto L27_l;
                                }
                                memset((s32 *)&held, 0, 3450);
                                for (v2 = 0; v2 < a2; v2 = v2 + 1) {
                                    if (fn_00945ce6((u32)&held, 3450, 1, v1) != 1) {
                                        {
                                            u8 file_name_3[256];
                                            u8 file_type_4[256];
                                            fn_00944cff((u32)g_00a17ba0, 0, 0, (s32)file_name_3, (s32)file_type_4);
                                            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 126);
                                            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                            *(s32 *)g_00b67a34 = 0;
                                        }
                                        fn_00945a09(v1);
                                        goto L27_l;
                                    }
                                }
                                fn_00945a09(v1);
                                *(s32 *)(self + 24) = 0;
                            L24_l:;
                                ;
                                goto L25_l;
                            L27_l:;
                                ;
                                goto L24_l;
                            }
                        L25_l:;
                            ;
                            return self;
                        }
                    }
                    v10 = v10 + 4;
                    v9 = v10;
                    v11 = (u32)(*(u8 (*)[256])(whole_frame + 512)) + v9;
                } while (*(s8 *)((u32)(*(u8 (*)[256])(whole_frame + 512)) + v9) != 0);
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 256)), (u32)g_00987dc4);
        fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 0)), (u32)(*(u8 (*)[256])(whole_frame + 256)), 1);
    }
    goto L9_l;
}
