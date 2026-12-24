#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
s8 fn_00544820(s32);
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_0069b650();
    void fn_0069b790(s32, s8, s8, s32);
    void fn_0069ba50(s32, s32);
};

void T::fn_0069b650()
{
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    v2 = *(s32 *)(((s32)this) + 4);
    if (v2 != 0) {
        v1 = 0;
        *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
        v3 = *(s32 *)(((s32)this) + 4);
        if (*(s16 *)v3 > 0) {
            do {
                v4 = ((T *)v3)->fn_0068d1b0();
                if (v4 != 0) {
                    v7 = *(s32 *)g_00ae23b4 + *(s32 *)(v4 + 2) * 581;
                    v5 = *(s32 *)(v7 + 207);
                    if (v5 == 0) {
                        ((T *)*(s32 *)(((s32)this) + 4))->fn_0068d1f0(v4);
                    } else {
                        ((T *)((s32)this))->fn_0069b790(v7, *(s8 *)v4, *(s8 *)(v4 + 1), 0);
                        if (fn_00544820(v7) != 0) {
                            ((T *)((s32)this))->fn_0069ba50(v7, v5);
                        }
                        ((T *)*(s32 *)(((s32)this) + 4))->fn_0068d1f0(v4);
                    }
                } else {
                    fn_00944cff((u32)g_009f18a4, 0, 0, (u32)local_100, (u32)local_200);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), (u32)local_100, (u32)local_200, 0x2b70);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                v3 = *(s32 *)(((s32)this) + 4);
                v1 = v1 + 1;
            } while (v1 < *(s16 *)v3);
            return;
        }
    }
    return;
}
