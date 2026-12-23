#include "match.h"

extern "C" u8 g_009a7ff8[];
extern "C" u8 g_009a8108[];
extern "C" u8 g_009a8120[];
extern "C" u8 g_00a8d514[];
extern "C" u8 g_00a8ec74[];
extern "C" u8 g_00ae1050[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae26c4[];
extern "C" u8 g_00ae28bc[];
void fn_005e8290(s32, s32, s32);
void fn_0066f4e0(s32, s32, ...);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, s32, s32, s32, s32, s32);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
extern "C" s32 fn_00945667(s32, s32);
void fn_00778e90();
struct T {
    void fn_00417c10(s32, s32);
    s32 fn_004cf5a0(s32);
    s32 fn_0068d1b0();
    void fn_00842b00(s32, u8);
    void fn_008cb9a0(s32, s32);
};

void T::fn_008cb9a0(s32 a1, s32 a2)
{
    s32 self = (s32)this;
    u8 local_208[8];
    u8 local_200[256];
    u8 local_100[256];
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    v9 = *(s32 *)(self + 2340);
    if (*(s32 *)(self + 2344) == v9) {
        v10 = *(s32 *)(self + 2336);
        v8 = v9 + 10;
        *(s32 *)(self + 2340) = v8;
        if (v10 != 0) {
            v7 = fn_00945667(v10, v8 * 12);
        } else {
            v7 = fn_00944e46(v8 * 12);
        }
        *(s32 *)(self + 2336) = v7;
        if (v7 == 0) {
            fn_00944cff((u32)g_00a8d514, 0, 0, (u32)local_100, (u32)local_200);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009a8120, fn_0090d130(), (u32)local_100, (u32)local_200, 0x27c3, (u32)g_00a8ec74);
            fn_0066f4e0((u32)g_00ae28bc, (u32)g_009a8108);
            fn_0066f4e0((u32)g_00ae26c4, (u32)g_009a7ff8, (u32)g_00ae24d0);
            fn_005e8290((u32)g_00ae28bc, (u32)g_00ae26c4, 0);
            return;
        }
    }
    ((T *)(*(s32 *)(self + 2336) + *(s32 *)(self + 2344) * 12))->fn_00417c10((u32)local_208, a2);
    *(s32 *)(*(s32 *)(self + 2336) + *(s32 *)(self + 2344) * 12 + 8) = *(s32 *)(a1 + 32);
    v6 = *(s32 *)(self + 2336);
    v5 = *(s32 *)(self + 2344) += 1;
    fn_00945333(v6, v5, 12, (u32)fn_00778e90);
    v4 = *(s32 *)(a1 + 12);
    *(s8 *)(a1 + 45) = 1;
    *(s8 *)(a1 + 44) = 19;
    ((T *)*(s32 *)(self + 2134))->fn_00842b00(*(s32 *)g_00ae23bc + v4 * 110, 0);
    *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)(a1 + 12) * 8) | 16;
    v3 = ((T *)*(s32 *)g_00ae1050)->fn_004cf5a0(*(s32 *)g_00ae23bc + *(s32 *)(a1 + 12) * 110);
    if (v3 != 0 && *(s8 *)(v3 + 73) != 0) {
        *(s32 *)(v3 + 74) = *(s32 *)(a1 + 32);
    }
    v2 = *(s32 *)(a1 + 4);
    if (v2 != 0) {
        *(s32 *)(v2 + 10) = *(s32 *)(v2 + 2);
        v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
        if (v1 != 0) {
            do {
                ((T *)*(s32 *)(self + 2134))->fn_00842b00(*(s32 *)g_00ae23bc + *(s32 *)v1 * 110, 0);
                *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v1 * 8) = *(s8 *)(*(s32 *)(self + 2158) + *(s32 *)v1 * 8) | 16;
                v1 = ((T *)*(s32 *)(a1 + 4))->fn_0068d1b0();
            } while (v1 != 0);
        }
    }
}
