#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc3dc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    u32 fn_005b50d0(s32);
};

u32 T::fn_005b50d0(s32 a1)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    u32 v2;
    if (a1 <= 512) {
        if (a1 != 512) {
            if (a1 <= 32) {
                if (a1 != 32) {
                    v2 = a1 - 1;
                    switch ((s32)v2) {
                    case 0:
                    case 1:
                    case 3:
                    case 7:
                        v1 = *(s32 *)(self + 1412) & 0xfffffff0u;
                        goto L28_l;
                    case 15:
                        break;
                    default:
                        goto L26_l;
                    }
                }
            } else {
                switch (a1) {
                case 128:
                case 256:
                    v1 = *(s32 *)(self + 1412) & 0xfffffe7fu;
                    goto L28_l;
                case 64:
                    break;
                default:
                    goto L26_l;
                }
            }
            v1 = *(s32 *)(self + 1412) & 0xffffff8fu;
            goto L28_l;
        }
    } else {
        if (a1 <= 0x4000) {
            if (a1 != 0x4000) {
                if (a1 <= 0x1000) {
                    if (a1 != 0x1000) {
                        if (a1 != 1024) {
                            if (a1 != 2048) {
                                goto L26_l;
                            }
                        } else {
                            goto L19_l;
                        }
                    }
                    v1 = *(s32 *)(self + 1412) & 0xffffe7ffu;
                    goto L28_l;
                }
                if (a1 != 0x2000) {
                    goto L26_l;
                }
            }
            v1 = *(s32 *)(self + 1412) & 0xffff9fffu;
            goto L28_l;
        }
        if (a1 != 0x8000 && a1 != 0x10000 && a1 != 0x20000) {
            goto L26_l;
        }
        v1 = *(s32 *)(self + 1412) & 0xfffc7fffu;
        goto L28_l;
    }
L19_l:;
    ;
    v1 = *(s32 *)(self + 1412) & 0xfffff9ffu;
    goto L28_l;
L26_l:;
    ;
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cc3dc, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1661);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    return 0;
L28_l:;
    ;
    *(s32 *)(self + 0x187f) = 0;
    *(s32 *)(self + 1412) = v1 | a1;
    return 1;
}
