#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b94c[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_005b2f30(s32, s32);
    u32 fn_008ab7e0(s8, s8, s32);
    void fn_008ac100(s32, s32);
};

u32 T::fn_008ab7e0(s8 a1, s8 a2, s32 a3)
{
    u8 whole_frame[512];
    s32 self = (s32)this;


    s32 v1;
    s32 v2;
    s8 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s8 v7;
    s32 v8;
    s8 v9;
    s8 v10;
    s8 v11;
    if (a1 < 0 || a1 > 19 || a2 < 0 || a2 > 19) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b94c, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 0x1e79);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else if (a3 == 0 || *(s32 *)(self + 3557) != 0) {
        v6 = *(s32 *)(self + 4);
        if (v6 != 0) {
            if (a3 != 0) {
                v5 = *(s8 *)(self + 3562) * 20;
                v8 = v6 + a1 * 446 + v5 * 446 + 0x4796;
                v4 = v6 + a2 * 446 + v5 * 446 + 0x4796;
            } else {
                v8 = self + a1 * 446 + 0x2735;
                v4 = self + a2 * 446 + 0x2735;
            }
            v10 = *(s8 *)(v8 + 25);
            if (v10 == -1) {
                v11 = *(s8 *)(v4 + 25);
                if (v11 >= 0 || v11 == -2) {
                    ((T *)self)->fn_008ac100(a1, a2);
                    return 1;
                }
            }
            if ((v10 >= 0 || v10 == -2) && *(s8 *)(v4 + 25) == -1) {
                ((T *)self)->fn_008ac100(a2, a1);
                return 1;
            }
            if (v10 >= 0 || v10 == -2) {
                v9 = *(s8 *)(v4 + 25);
                if (v9 >= 0 || v9 == -2) {
                    v2 = self + 3652;
                    memcpy((s32 *)(self + 0x4a63), (s32 *)v2, 0x3c1f);
                    *(s32 *)(self + 0xc4de) = 1;
                    v3 = *(s8 *)(v4 + 25);
                    if (v3 == -2) {
                        v3 = *(s8 *)(v4 + 26);
                    }
                    v7 = *(s8 *)(v8 + 25);
                    if (v7 == -2) {
                        v7 = *(s8 *)(v8 + 26);
                    }
                    ((T *)v2)->fn_005b2f30(v7, v3);
                    *(s32 *)(self + 0x4a5f) = 1;
                    return 1;
                }
            }
        } else if (a1 < 11 && a2 < 11) {
            v1 = self + 3652;
            memcpy((s32 *)(self + 0x4a63), (s32 *)v1, 0x3c1f);
            *(s32 *)(self + 0xc4de) = 1;
            ((T *)v1)->fn_005b2f30(a1, a2);
            *(s32 *)(self + 0x4a5f) = 1;
            return 1;
        }
    }
    return 0;
}
