#include "match.h"
#include "classes.h"
void before() {}
struct fn_0068d020_0068d040 { u8 body[0xe]; fn_0068d020_0068d040(); ~fn_0068d020_0068d040(); };

extern "C" __declspec(dllimport) s32 __stdcall GetLogicalDriveStringsA(s32, s32);
extern "C" __declspec(dllimport) s32 __stdcall GetDriveTypeA(s32);
extern "C" u8 g_00987dc4[];
extern "C" u8 g_00987df4[];
extern "C" u8 g_00987e00[];
extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d440[];
extern "C" u8 g_00a8d484[];
extern "C" u8 g_00a8d4cc[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00ae235c[];
extern "C" u8 g_00ae2364[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
s32 fn_004c0aa0(s32, s32, s32);
void fn_004c0c10(s32);
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00945501(s32, s32);
struct fn_00839a80 { u8 body[0xe0]; fn_00839a80(s32); };
struct T {
    Date fn_00417c10(s32);
    s32 fn_008bc020(s32);
    void fn_008c6e60();
    void fn_008d26b0();
};

#pragma pack(push, 1)
struct fn_008bba30 { u8 gap_0[0x18]; fn_0068d020_0068d040 m_18[150]; u8 gap_84c[0x1]; Date m_84d; u8 gap_855[0x1d]; List m_872; u8 gap_880[0xac]; List m_92c; fn_008bba30(s32); };
#pragma pack(pop)

fn_008bba30::fn_008bba30(s32 a1)
{
    u8 whole_frame[1264];
    s32 self = (s32)this;





    s32 local_100018;
    u8 local_10000c[12];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    s32 v7;
    while (1) {
        if (GetLogicalDriveStringsA(200, (u32)(*(u8 (*)[200])(whole_frame + 516))) != 0) {
            v6 = 0;
            if (*(s8 *)&(*(u8 (*)[200])(whole_frame + 516)) != 0) {
                v7 = (u32)(*(u8 (*)[200])(whole_frame + 516));
                do {
                    if (GetDriveTypeA(v7) == 5) {
                        fn_00944c9f((u32)(*(u8 (*)[260])(whole_frame + 716)), (u32)g_00987e00, v7, 99, 109, 48, 49, 48, 50, 46, 101, 120, 101);
                        if (fn_004c0aa0((u32)(*(u8 (*)[260])(whole_frame + 716)), (u32)(*(u8 (*)[276])(whole_frame + 976)), 0) != 0) {
                            fn_004c0c10((u32)(*(u8 (*)[276])(whole_frame + 976)));
                        } else {
                        L9_l:;
                            ;
                            *(s32 *)self = 0;
                            *(s32 *)(self + 8) = 0;
                            *(s32 *)(self + 4) = 0;
                            *(s32 *)(self + 12) = 0;
                            *(s32 *)(self + 20) = 0;
                            *(s32 *)(self + 16) = 0;
                            *(s32 *)(self + 2146) = 0;
                            *(s32 *)(self + 2154) = 0;
                            *(s32 *)(self + 2150) = 0;
                            *(s32 *)(self + 2176) = 0;
                            *(s32 *)(self + 2184) = 0;
                            *(s32 *)(self + 2180) = 0;
                            *(s32 *)(self + 2188) = 0;
                            *(s32 *)(self + 2196) = 0;
                            *(s32 *)(self + 2192) = 0;
                            *(s32 *)(self + 2200) = 0;
                            *(s32 *)(self + 2208) = 0;
                            *(s32 *)(self + 2204) = 0;
                            *(s32 *)(self + 2336) = 0;
                            *(s32 *)(self + 2344) = 0;
                            *(s32 *)(self + 2340) = 0;
                            *(s32 *)(self + 2362) = 0;
                            *(s32 *)(self + 2366) = 0;
                            *(s32 *)(self + 2370) = 0;
                            *(s32 *)(self + 2374) = 0;
                            *(s8 *)(self + 2124) = 0;
                            ((T *)(self + 2125))->fn_00417c10((u32)&(Date(0, 0)));
                            *(s8 *)(self + 2133) = 0;
                            ((T *)self)->fn_008d26b0();
                            v4 = fn_00945501(*(s32 *)g_00ae2364, 8);
                            *(s32 *)(self + 2158) = v4;
                            if (v4 == 0) {
                                fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)));
                                fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)), 163, (u32)g_00a8d4cc);
                            } else {
                                v3 = fn_00945501(*(s32 *)g_00ae235c, 16);
                                *(s32 *)(self + 2332) = v3;
                                if (v3 == 0) {
                                    fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)));
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)), 171, (u32)g_00a8d484);
                                } else {
                                    *(s32 *)(self + 2142) = -1;
                                    if (a1 != 0 && ((T *)self)->fn_008bc020(a1) != 0) {
                                        goto L27_l;
                                    }
                                    v1 = (u32)new fn_00839a80(0);
                                    *(s32 *)(self + 2134) = v1;
                                    if (v1 == 0) {
                                        fn_00944cff((u32)g_00a8d514, 0, 0, (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)));
                                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)(*(u8 (*)[256])(whole_frame + 4)), 192, (u32)g_00a8d440);
                                    } else {
                                        ((T *)self)->fn_008c6e60();
                                        goto L27_l;
                                    }
                                }
                            }
                            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
                            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
                            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
                        L27_l:;
                            ;
                            return;
                        }
                    }
                    v6 = v6 + 4;
                    v5 = v6;
                    v7 = (u32)(*(u8 (*)[200])(whole_frame + 516)) + v5;
                } while (*(s8 *)((u32)(*(u8 (*)[200])(whole_frame + 516)) + v5) != 0);
            }
        }
        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)g_00987df4);
        fn_0066f4e0((u32)(*(u8 (*)[256])(whole_frame + 260)), (u32)g_00987dc4);
        fn_005e8290((u32)(*(u8 (*)[256])(whole_frame + 4)), (u32)(*(u8 (*)[256])(whole_frame + 260)), 1);
    }
    goto L9_l;
}
