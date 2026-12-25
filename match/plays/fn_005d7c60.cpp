#include "match.h"
#include "classes.h"
void before() {}
// number 0x00800000

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009c382c[];
extern "C" u8 g_009cd25c[];
extern "C" u8 g_009cd2cc[];
extern "C" u8 g_009cd3a0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
extern "C" s32 g_00dd7eec;
void fn_005e8290(s32, s32, s32);
s32 fn_0090bde0(s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct fn_0084ca80 { u8 body[0x30]; fn_0084ca80(); };
struct T {
    u32 fn_005d7c60(u32);
    void fn_0084caf0();
    void fn_0084cb10();
    void fn_0084cbc0(s32, s32, s32);
};

u32 T::fn_005d7c60(u32 a1)
{
    s32 self = (s32)this;
    u8 local_210__0[260];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    if (a1 <= 0x8000) {
        if (a1 != 0x8000) {
            if (a1 <= 256) {
                if (a1 != 256) {
                    v8 = a1 - 1;
                    switch ((s32)v8) {
                    case 7:
                    case 15:
                        v2 = *(s32 *)(self + 4) & 0xffffffe7u;
                        goto L60_l;
                    case 31:
                    case 63:
                        *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xffffff9fu | a1;
                        goto L61_l;
                    case 0:
                    case 1:
                    case 3:
                        v2 = *(s32 *)(self + 4) & 0xfffffff8u;
                        goto L60_l;
                    case 127:
                        break;
                    default:
                        goto L58_l;
                    }
                }
                v5 = *(s32 *)(self + 4) & 0xfffffe7fu | a1;
                *(s32 *)(self + 4) = v5;
                v4 = g_00dd7eec;
                if ((s8)(v5 & 128) != 0 && v4 == 0) {
                    v6 = (u32)new fn_0084ca80();
                    g_00dd7eec = v6;
                    if (v6 != 0 && *(s32 *)(v6 + 44) != 0) {
                        ((T *)g_00dd7eec)->fn_0084cbc0(2, fn_0090bde0((u32)g_009c382c, (u32)g_009cd25c), 0);
                        goto L61_l;
                    }
                    fn_005e8290((u32)g_009870e0, (u32)g_009cd2cc, 0);
                    ((T *)self)->fn_005d7c60(256);
                    v3 = g_00dd7eec;
                    if (v3 == 0) {
                        goto L61_l;
                    }
                } else if ((v5 & 256) != 0 && v4 != 0) {
                    ((T *)v4)->fn_0084cb10();
                    v3 = g_00dd7eec;
                    if (v3 == 0) {
                        goto L19_l;
                    }
                } else {
                    goto L61_l;
                }
                ((T *)v3)->fn_0084caf0();
                fn_00944c94(v3);
            L19_l:;
                ;
                g_00dd7eec = 0;
                goto L61_l;
            }
            if (a1 <= 0x1000) {
                if (a1 != 0x1000) {
                    if (a1 != 512 && a1 != 1024 && a1 != 2048) {
                        goto L58_l;
                    }
                    *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xfffff1ffu | a1;
                    goto L61_l;
                }
            } else if (a1 != 0x2000) {
                if (a1 != 0x4000) {
                    goto L58_l;
                }
                goto L34_l;
            }
            v2 = *(s32 *)(self + 4) & 0xffffcfffu;
            goto L60_l;
        }
    L34_l:;
        ;
        *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xffff3fffu | a1;
        goto L61_l;
    }
    if (a1 <= 0x400000) {
        if (a1 != 0x400000) {
            if (a1 <= 0x80000) {
                if (a1 != 0x80000) {
                    if (a1 != 0x10000 && a1 != 0x20000) {
                        if (a1 != 0x40000) {
                            goto L58_l;
                        }
                    } else {
                        v2 = *(s32 *)(self + 4) & 0xfffcffffu;
                        goto L60_l;
                    }
                }
            } else if (a1 != 0x100000) {
                if (a1 != 0x200000) {
                    goto L58_l;
                }
                goto L54_l;
            }
            *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xffe3ffffu | a1;
            goto L61_l;
        }
    } else {
        if (a1 <= 0x4000000) {
            if (a1 != 0x4000000) {
                if (a1 != 0x800000) {
                    if (a1 != 0x1000000 && a1 != 0x2000000) {
                        goto L58_l;
                    }
                } else {
                    goto L54_l;
                }
            }
            *(s32 *)(self + 4) = *(s32 *)(self + 4) & 0xf8ffffffu | a1;
            goto L61_l;
        }
        if (a1 != 0x20000000 && a1 != 0x40000000) {
            goto L58_l;
        }
        v2 = *(s32 *)(self + 4) & 0x9fffffffu;
        goto L60_l;
    }
L54_l:;
    ;
    v2 = *(s32 *)(self + 4) & 0xff1fffffu;
    goto L60_l;
L58_l:;
    ;
    {
        u8 file_name[256];
        u8 file_type[256];
        fn_00944cff((u32)g_009cd3a0, 0, 0, (s32)file_name, (s32)file_type);
        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 597);
        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
        *(s32 *)g_00b67a34 = 0;
    }
    v1 = 0;
    return v1;
L60_l:;
    ;
    *(s32 *)(self + 4) = v2 | a1;
L61_l:;
    ;
    v1 = 1;
    return v1;
}
