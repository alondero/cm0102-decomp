#include "match.h"
#include "classes.h"
void before() {}
struct fn_00453c30_00453c10 { u8 body[0x625]; fn_00453c30_00453c10(); ~fn_00453c30_00453c10(); };

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a15708[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae3138[];
extern "C" u8 g_00b67a34[];
extern "C" u8 g_00b67a54[];
extern "C" u8 g_00b6b7c0[];
extern "C" u8 g_00de2f70[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c94(s32);
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct New0 { u8 gap[0x11f]; fn_00453c30_00453c10 items[2]; u8 rest[0x11]; New0() {} };
struct T {
    u32 fn_006b5ce0(s32);
    void fn_006b97a0();
    s8 fn_006b98c0(s8);
    void fn_007293f0(s32, s32);
    void fn_0090d6b0(s32);
};

u32 T::fn_006b5ce0(s32 a1)
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s8 v8;
    s32 v9;
    s8 v10;
    s8 v11;
    s32 v12;
    s32 v13;
    v4 = 0;
    *(s32 *)g_00b67a54 += 1;
    if (*(s32 *)g_00b67a54 > 100) {
        *(s32 *)g_00b67a54 = 0;
    }
    if (a1 == 0) {
        v13 = *(s32 *)(*(s32 *)g_00ae3138 + 4);
        if ((v13 & 0x40000) != 0) {
            if (*(s32 *)g_00b67a54 % 3 > 0) {
                v1 = 0;
                return v1;
            }
            v4 = 0;
        }
        if ((v13 & 0x80000) != 0 && *(s32 *)g_00b67a54 % 6 > 0) {
            v1 = 0;
            return v1;
        }
    }
    v3 = *(s32 *)(self + 47);
    if (v3 < v4) {
        v1 = 0;
    } else {
        v2 = v3 * 105 + *(s32 *)(self + 25);
        v9 = *(s32 *)(v2 + 87);
        if (v9 == v4) {
            v1 = 0;
        } else {
            if (a1 != v4) {
                v10 = *(s8 *)(v2 + 103);
                while (v10 != 2) {
                    if (v10 == 8) {
                        break;
                    }
                    v11 = ((T *)*(s32 *)(v2 + 87))->fn_006b98c0(-1);
                    *(s8 *)(v2 + 103) = v11;
                    if (v11 == 2 || v11 == 8) {
                        *(s32 *)(self + 37) += 1;
                    }
                    v10 = *(s8 *)(v2 + 103);
                }
            } else {
                v8 = ((T *)v9)->fn_006b98c0(1);
                *(s8 *)(v2 + 103) = v8;
                if (v8 == 2 || v8 == 8) {
                    *(s32 *)(self + 37) += 1;
                }
            }
            v7 = *(s8 *)(v2 + 103);
            if (v7 != 2 && v7 != 8) {
                v1 = 0;
            } else {
                v6 = (u32)new New0;
                *(s32 *)(v2 + 95) = v6;
                if (v6 == v4) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_00a15708, v4, v4, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1811);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, v4);
                        *(s32 *)g_00b67a34 = v4;
                    }
                    v1 = 0;
                } else {
                    ((T *)*(s32 *)g_00b6b7c0)->fn_007293f0(*(s32 *)(v2 + 87), v6);
                    v5 = *(s32 *)(v2 + 87);
                    if (v5 != v4) {
                        ((T *)v5)->fn_006b97a0();
                        fn_00944c94(v5);
                    }
                    *(s32 *)(v2 + 87) = v4;
                    ((T *)*(s32 *)g_00de2f70)->fn_0090d6b0(v2 + 4);
                    v1 = 1;
                }
            }
        }
    }
    return v1;
}
