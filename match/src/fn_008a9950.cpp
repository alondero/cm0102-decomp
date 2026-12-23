#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009b75dc[];
extern "C" u8 g_00a1593c[];
extern "C" u8 g_00a8b62c[];
extern "C" u8 g_00a8b658[];
extern "C" u8 g_00a8b6e4[];
extern "C" u8 g_00a8b720[];
extern "C" u8 g_00a8b748[];
extern "C" u8 g_00a8b758[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00de1d08[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00951c50(s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
extern "C" s8 *strcpy(s8 *, s8 *);
struct T {
    s32 fn_00896570(s16, s32);
    u32 fn_008a9950(s16);
};

u32 T::fn_008a9950(s16 a1)
{
    s32 self = (s32)this;
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    if (a1 >= 0 && a1 < *(s32 *)(*(s32 *)g_00de1d08 + 1533)) {
        if (*(s32 *)(self + 3648) == 0) {
            v2 = self + 3652;
            memcpy((s32 *)(self + 0x4a63), (s32 *)v2, 0x3c1f);
            *(s32 *)(self + 0xc4de) = 1;
            memcpy((s32 *)v2, (s32 *)((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), 0x18e3);
            if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a8b758) == 0) {
                fn_0066f4e0(v2, (u32)g_00a8b758);
            } else {
                if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a8b748) == 0) {
                    fn_0066f4e0(v2, (u32)g_00a8b748);
                } else {
                    if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a8b720) == 0) {
                        fn_0066f4e0(v2, (u32)g_00a8b720);
                    } else {
                        if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a8b6e4) == 0) {
                            fn_0066f4e0(v2, (u32)g_00a8b6e4);
                        } else {
                            if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a1593c) == 0) {
                                fn_0066f4e0(v2, (u32)g_00a1593c);
                            } else {
                                if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a8b658) == 0) {
                                    fn_0066f4e0(v2, (u32)g_00a8b658);
                                } else {
                                    if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_00a8b62c) == 0) {
                                        fn_0066f4e0(v2, (u32)g_00a8b62c);
                                    } else {
                                        if (fn_00951c50(((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1), (u32)g_009b75dc) == 0) {
                                            fn_0066f4e0(v2, (u32)g_009b75dc);
                                        } else {
                                            v1 = ((T *)*(s32 *)g_00de1d08)->fn_00896570(a1, 1);
                                            strcpy((s8 *)v2, (s8 *)v1);
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(s32 *)(self + 0x4a5f) = 1;
            return 1;
        }
    } else {
        fn_00944cff((u32)g_00a8b94c, 0, 0, (u32)local_100, (u32)local_200);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x1845);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
}
