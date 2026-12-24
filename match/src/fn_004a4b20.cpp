#include "match.h"

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_0099ca94[];
extern "C" s32 g_00adae10;
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" void fn_00945333(s32, s32, s32, s32);
void fn_004ad1a0();
struct T {
    void fn_00448170(s32);
    float fn_004a2ec0(s32, s8);
    u32 fn_004a4b20(s8, s32, s32);
};

#pragma pack(push, 1)
struct E00448170_20 { u8 x[20]; E00448170_20 &operator=(const E00448170_20 &o) { ((T *)this)->fn_00448170((s32)&o); return *this; } };
struct R {
    s32 m0;
    s8 m4;
    s8 m5;
    s32 m6;
    s8 m10[5];
    s8 m15[5];
    s8 m20[5];
    E00448170_20 m25;
    E00448170_20 m45;
    E00448170_20 m65;
    E00448170_20 m85;
    s8 m105;
    s8 m106;
    s8 m107;
    s8 m108;
    s8 m109;
    s8 m110;
    s8 m111;
    s8 m112;
    s8 m113;
    s8 m114;
    s8 m115;
    s8 m116;
    s8 m117;
};
#pragma pack(pop)
u32 T::fn_004a4b20(s8 a1, s32 a2, s32 a3)
{
    s32 self = (s32)this;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v5;
    s32 v10;
    s32 v11;
    s32 v12;
    if (*(s32 *)(self + 12) == 0) {
        *(s32 *)a2 = 0;
    } else {
        if (a3 < 0) {
            a3 = *(s32 *)(self + 20);
        }
        if (*(s8 *)(self + 24) != a1) {
            *(s8 *)(self + 24) = a1;
            g_00adae10 = self;
            fn_00945333(*(s32 *)(self + 12), *(s32 *)(self + 20), 118, (u32)fn_004ad1a0);
        }
        v12 = *(s32 *)(self + 20);
        if (v12 >= a3) {
            v12 = a3;
        }
        *(s32 *)a2 = v12;
        if ((a1 == 4 || a1 == 5 || a1 == 3 || v12 <= 0) == 0) {
            do {
                if (((T *)self)->fn_004a2ec0(*(s32 *)(self + 12) + *(s32 *)a2 * 118 - 118, a1) == 0.0f) {
                    v11 = *(s32 *)a2 -= 1;
                } else {
                    break;
                }
            } while (v11 > 0);
        }
        v10 = *(s32 *)a2;
        if (v10 != 0) {
            v1 = fn_00944e46(v10 * 118);
            if (v1 == 0) {
                {
                    u8 file_name[256];
                    u8 file_type[256];
                    fn_00944cff((u32)g_0099ca94, 0, 0, (s32)file_name, (s32)file_type);
                    fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 3436);
                    fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                    *(s32 *)g_00b67a34 = 0;
                }
                *(s32 *)a2 = 0;
                return 0;
            }
            for (v2 = 0; v2 < *(s32 *)a2; v2 = v2 + 1) {
                ((R *)v1)[v2] = (*(R **)(self + 12))[v2];
            }
            return v1;
        }
    }
    return 0;
}
