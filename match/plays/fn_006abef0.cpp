#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f18a4[];
extern "C" u8 g_00ae23bc[];
extern "C" u8 g_00ae24d0[];
extern "C" s32 g_00ae28f0;
extern "C" s32 g_00ae2c90;
extern "C" s32 g_00ae2c94;
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
struct T {
    s32 fn_00456740(s32, s32);
    void fn_00557000(s32, s32, s32, s32, s32, s32, s32, s32);
    s32 fn_0068d1b0();
    void fn_0068d1f0(s32);
    void fn_006abef0();
    void fn_006ac060(s32, s32, s32, s32, s32);
};

void T::fn_006abef0()
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s8 v6;
    *(s32 *)(*(s32 *)(self + 20) + 10) = *(s32 *)(*(s32 *)(self + 20) + 2);
    for (v1 = 0; v1 < *(s16 *)*(s32 *)(self + 20); v1 = v1 + 1) {
        v2 = ((T *)*(s32 *)(self + 20))->fn_0068d1b0();
        if (v2 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009f18a4, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x57f5);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)(v2 + 5))->fn_00456740(g_00ae2c90, g_00ae2c94) == 0) {
            v3 = *(s32 *)g_00ae23bc + *(s32 *)v2 * 110;
            if (*(s8 *)(v2 + 4) != 0) {
                v4 = v2 + 13;
                v5 = -v2 - 13;
                do {
                    v6 = *(s8 *)v4;
                    if (v6 > -1) {
                        ((T *)g_00ae28f0)->fn_00557000(*(s32 *)v3, v6, *(s8 *)(v2 + 17), *(s8 *)(v2 + 18), *(s16 *)(v2 + 19), *(s8 *)(v2 + 21), *(s16 *)(v2 + 22), *(s8 *)(v2 + 24));
                    }
                    v4 = v4 + 1;
                } while (v5 + v4 < 4);
            }
            ((T *)self)->fn_006ac060(v3, *(s8 *)(v2 + 4), *(s8 *)(v2 + 21), *(s16 *)(v2 + 22), *(s8 *)(v2 + 24));
            ((T *)*(s32 *)(self + 20))->fn_0068d1f0(v2);
        }
    }
}
