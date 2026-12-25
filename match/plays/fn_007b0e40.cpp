#include "match.h"
#include "classes.h"
void before() {}
struct Held10 { u8 gap[0x10]; Date date; Held10() {} ~Held10() {} };
struct Held10n18 { Held10 part; Date date_18; Held10n18() {} ~Held10n18() {} };

struct Bits0_1 {
    u8 field : 1;
};
extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a701b0[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00b7433c;
s32 fn_00540a50(s32, s32, s32);
void fn_00541f90(s32, s32, s32);
s32 fn_00542740(s32);
void fn_005a8f60();
void fn_005cc7d0();
void fn_005e8290(s32, s32, s32);
void fn_007e4920(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
extern "C" __declspec(noreturn) void fn_00945934(s32);
extern "C" s32 fn_00946464(s32, s32, s32, s32, s32);
void fn_007bce50();
struct T {
    Date fn_00417c10(s32);
    s32 fn_00795750(s32, s32);
    u32 fn_007b0e40();
};

u32 T::fn_007b0e40()
{
    s32 self = (s32)this;
    u8 local_2d4__0[200];
    s32 v1;
    s8 v2;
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
    s64 v13;
    s32 v14;
    s32 v15;
    s64 v16;
    s32 v17;
    s8 unset8;
    Held10n18 o_frame_0;
    if ((*(s64 *)(self + 506) & 0x400000000000000i64) != 0) {
        v1 = 0;
    } else {
        v12 = *(s32 *)(*(s32 *)g_00ae23bc + *(s32 *)self * 110 + 57);
        if (v12 == 0) {
            v1 = 0;
        } else {
            v15 = fn_00540a50(v12, 0, 1);
            fn_00541f90(v12, (u32)local_2d4__0, 0);
            v2 = 0;
            while (v2 < 50) {
                v11 = *(s32 *)((u32)local_2d4__0 + v2 * 4);
                if (v11 != 0) {
                    if (fn_00542740(v12) != 0) {
                        v17 = self + 510;
                        v16 = *(s64 *)(v17 - 4);
                        if ((*(s64 *)(v17 - 4) & 0x1000000000000000i64) != 0 && (s8)(*(s8 *)(v11 + 94) & 2) != 0) {
                            goto L25_l;
                        }
                        if ((v16 & 0x2000000000000000i64) != 0 && ((Bits0_1 *)(v11 + 94))->field != 0) {
                            goto L25_l;
                        }
                    } else if (v15 != 0) {
                        v14 = self + 510;
                        v13 = *(s64 *)(v14 - 4);
                        if ((*(s64 *)(v14 - 4) & 0x1000000000000000i64) != 0 && *(s32 *)(v11 + 57) == v15 || (v13 & 0x2000000000000000i64) != 0 && *(s32 *)(v11 + 57) == v12) {
                            goto L25_l;
                        }
                    }
                    fn_007e4920(v11, (u32)(u8 *)&o_frame_0);
                    ((T *)(u32)((u8 *)&o_frame_0 + 24))->fn_00417c10((u32)g_00ae2c90);
                    v5 = ((T *)g_00b7433c)->fn_00795750(*(s32 *)g_00ae23bc + *(s32 *)self * 110, v11);
                    if (v5 != 0) {
                        v4 = *(u8 *)(v5 + 275);
                    } else {
                        v4 = 255;
                    }
                    v10 = *(s32 *)(self + 502);
                    if (v10 == 0 || fn_00946464((u32)(u8 *)&o_frame_0, *(s32 *)(self + 494), v10, 45, (u32)fn_007bce50) == 0) {
                        v9 = *(s32 *)(self + 498);
                        if (*(s32 *)(self + 502) == v9) {
                            v8 = v9 + 250;
                            *(s32 *)(self + 498) = v8;
                            v7 = fn_00945667(*(s32 *)(self + 494), v8 * 45);
                            *(s32 *)(self + 494) = v7;
                            if (v7 == 0) {
                                {
                                    u8 file_name[256];
                                    u8 file_type[256];
                                    fn_00944cff((u32)g_00a701b0, 0, 0, (s32)file_name, (s32)file_type);
                                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1760);
                                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                                    *(s32 *)g_00b67a34 = 0;
                                }
                                fn_005cc7d0();
                                fn_005a8f60();
                                fn_00945934(-1);
                            }
                        }
                        v6 = *(s32 *)(self + 502) * 45 + *(s32 *)(self + 494);
                        *(s32 *)v6 = *(s32 *)&o_frame_0;
                        *(s32 *)(v6 + 4) = *(s32 *)((u8 *)&o_frame_0 + 4);
                        *(s32 *)(v6 + 8) = *(s32 *)((u8 *)&o_frame_0 + 8);
                        *(s32 *)(v6 + 12) = *(s32 *)((u8 *)&o_frame_0 + 12);
                        ((T *)(v6 + 16))->fn_00417c10((u32)((u8 *)&o_frame_0 + 16));
                        ((T *)(v6 + 24))->fn_00417c10((u32)((u8 *)&o_frame_0 + 24));
                        *(s8 *)(v6 + 32) = 2;
                        *(s32 *)(v6 + 33) = 0;
                        *(s32 *)(v6 + 37) = 0;
                        *(s8 *)(v6 + 41) = 0;
                        *(s8 *)(v6 + 42) = 0;
                        *(s8 *)(v6 + 43) = unset8;
                        *(s8 *)(v6 + 44) = v4;
                        v3 = *(s32 *)(self + 502) += 1;
                        fn_00945333(*(s32 *)(self + 494), v3, 45, (u32)fn_007bce50);
                    }
                }
            L25_l:;
                ;
                v2 = v2 + 1;
            }
            v1 = 1;
        }
    }
    return v1;
}
