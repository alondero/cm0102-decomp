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
struct fn_005a9cf0 { u8 body[0x1184]; fn_005a9cf0(u16, s32, s8); };
struct T {
    void fn_005aa2d0(s16);
    u32 fn_005abc30(s32);
    s32 fn_0068d1f0(s32);
};

u32 T::fn_005abc30(s32 a1)
{
    s32 self = (s32)this;
    u8 local_210__0[260];
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    if (*(s16 *)(a1 + 40) != *(s16 *)(self + 0x1130)) {
        do {
            v4 = *(s32 *)(self + 0x112c);
            if (v4 != 0) {
                if (*(s16 *)(v4 + 0x1130) != *(s16 *)(a1 + 40)) {
                    if (v4 != 0) {
                        ((T *)v4)->fn_005aa2d0(*(s16 *)(a1 + 40));
                        goto L9_l;
                    }
                } else {
                    goto L9_l;
                }
            }
            v2 = (u32)new fn_005a9cf0(*(s16 *)(a1 + 40), self, 0);
            *(s32 *)(self + 0x112c) = v2;
            if (v2 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_009cc208, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 1519);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v1 = 0;
                return v1;
            }
        L9_l:;
            ;
            self = *(s32 *)(self + 0x112c);
        } while (*(s16 *)(a1 + 40) != *(s16 *)(self + 0x1130));
    }
    v1 = ((T *)*(s32 *)(*(s32 *)(self + *(u16 *)(a1 + 42) * 12 + *(u8 *)(a1 + 63) * 4) + fn_0048dd70(*(s32 *)(a1 + 20), a1) * 4))->fn_0068d1f0(a1) != 0;
    return v1;
}
