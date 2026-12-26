#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009cc208[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_0048dd70(s32, s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 memcmp(s32 *, s32 *, u32);
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s32); };
struct T {
    void fn_005aa2d0(s16);
    u32 fn_005ac7a0(s32);
    s32 fn_0068d1b0();
};

u32 T::fn_005ac7a0(s32 a1)
{
    s32 self = (s32)this;
    u8 local_210__0[260];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s16 v6;
    if (a1 != 0) {
        while (1) {
            v6 = *(s16 *)(a1 + 40);
            if (v6 != *(s16 *)(self + 0x1130)) {
                v5 = *(s32 *)(self + 0x112c);
                if (v5 != 0) {
                    if (*(s16 *)(v5 + 0x1130) != v6) {
                        if (v5 != 0) {
                            ((T *)v5)->fn_005aa2d0(v6);
                            self = *(s32 *)(self + 0x112c);
                            continue;
                        }
                    } else {
                        goto L11_l;
                    }
                }
                v3 = (u32)new fn_005a9cf0(*(s16 *)(a1 + 40), self, 0);
                *(s32 *)(self + 0x112c) = v3;
                if (v3 == 0) {
                    {
                        u8 file_name[256];
                        u8 file_type[256];
                        fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                        fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1999);
                        fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                        *(s32 *)g_00b67a34 = 0;
                    }
                    goto L17_l;
                }
            L11_l:;
                ;
                self = *(s32 *)(self + 0x112c);
            } else {
                break;
            }
        }
        v2 = *(s32 *)(*(s32 *)(self + *(u16 *)(a1 + 42) * 12 + *(u8 *)(a1 + 63) * 4) + fn_0048dd70(*(s32 *)(a1 + 20), a1) * 4);
        *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
        v1 = ((T *)v2)->fn_0068d1b0();
        if (v1 != 0) {
            do {
                if (memcmp((s32 *)v1, (s32 *)a1, 79) == 0) {
                    return v1;
                }
                v1 = ((T *)v2)->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
L17_l:;
    ;
    v1 = 0;
    return v1;
}
