#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_00a8b464[];
extern "C" u8 g_00ae2378[];
extern "C" u8 g_00ae23b4[];
extern "C" u8 g_00ae23d0[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
struct T {
    s32 fn_006827d0(s32);
    void fn_00687430(u8, s32, u8, s32);
    s32 fn_0088c9f0(s32, s32, s32, s32, s32, s32, s32);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0088c6d0_0088c990 : fn_00682200_00682300 { fn_0088c6d0_0088c990(s16, s32, s32, s32, s32, s32, s32, s8, s8, s32, s32, s32); virtual ~fn_0088c6d0_0088c990(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0088c6d0_0088c990::fn_0088c6d0_0088c990(s16 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s8 a8, s8 a9, s32 a10, s32 a11, s32 a12)
    : fn_00682200_00682300()
{
    s32 self = (s32)this;
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    *(s8 *)(self + 194) = a8;
    *(s8 *)(self + 195) = a9;
    v6 = 0;
    do {
        *(s8 *)(self + v6 + 197) = *(s8 *)(v6 + a10);
        v6 = v6 + 1;
    } while (v6 < 4);
    *(s32 *)(self + 190) = 0;
    *(s32 *)(self + 44) = 0;
    *(s32 *)(self + 48) = -1;
    *(s8 *)(self + 68) = -2;
    *(s16 *)(self + 60) = 0;
    *(s32 *)(self + 12) = 0;
    *(s32 *)(self + 8) = 0;
    *(s32 *)(self + 221) = 1;
    if (a7 >= 0 && a7 < *(s32 *)g_00ae2378) {
        *(s32 *)(self + 4) = a7 * 107 + *(s32 *)g_00ae23d0;
    } else {
        *(s32 *)(self + 4) = 0;
    }
    *(s16 *)(self + 62) = a1;
    v5 = fn_00944e46(a1 * 59);
    *(s32 *)(self + 177) = v5;
    if (v5 == 0) {
        {
            u8 file_name[256];
            u8 file_type[256];
            fn_00944cff((u32)g_00a8b464, 0, 0, (s32)file_name, (s32)file_type);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 86);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
    } else {
        v2 = *(s16 *)(self + 62);
        v4 = 0;
        if (v2 > 0) {
            v3 = 0;
            do {
                ((T *)self)->fn_00687430(v4, *(s32 *)g_00ae23b4 + *(s32 *)(a2 + v3 * 4) * 581, 0, 0);
                v4 = v4 + 1;
                v3 = v4;
            } while (v3 < v2);
        }
        v1 = ((T *)self)->fn_0088c9f0(a3, a4, a5, a6, a7, a11, a12);
        if (v1 == 0) {
            {
                u8 file_name_2[256];
                u8 file_type_2[256];
                fn_00944cff((u32)g_00a8b464, 0, 0, (s32)file_name_2, (s32)file_type_2);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_2, file_type_2, 99);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        if (((T *)self)->fn_006827d0(0) == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_3[256];
                fn_00944cff((u32)g_00a8b464, 0, 0, (s32)file_name_3, (s32)file_type_3);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_3, 104);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        goto L19_l;
    }
L19_l:;
    ;
}
