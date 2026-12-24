#include "match.h"
#include "classes.h"
void before() {}

extern "C" u8 g_009870e0[];
extern "C" u8 g_009870e8[];
extern "C" u8 g_009f1630[];
extern "C" u8 g_00ae24d0[];
extern "C" u8 g_00ae2c90[];
extern "C" u8 g_00ae2c92[];
extern "C" u8 g_00b67a34[];
void fn_005e8290(s32, s32, s32);
s32 fn_0090d130();
extern "C" void fn_00944c9f(s32, s32, ...);
extern "C" void fn_00944cff(s32, s32, s32, s32, s32);
extern "C" s32 fn_00944e46(s32);
extern "C" s32 *memcpy(s32 *, s32 *, u32);
struct T {
    void fn_006827d0(s32);
    s32 fn_006835c0();
    void fn_00687430(u8, s32, u8, s32);
};

struct fn_00682200_00682300 { virtual ~fn_00682200_00682300(); fn_00682200_00682300(); };
#pragma pack(push, 1)
struct fn_0068b100_0068b6a0 : fn_00682200_00682300 { fn_0068b100_0068b6a0(s32, s16, s32, s16, s32, s32, s16, s8, s8, s8, s32, s32, s16, s8, s16, s8, s8, s16, s16, s16, s32, s8); virtual ~fn_0068b100_0068b6a0(); virtual void fn_00685d30(); virtual void fn_00682760(); virtual void fn_0048ce10(); virtual void fn_00689ad0(); virtual void fn_006847c0(); virtual void fn_00687b10(); virtual void fn_006891c0(); virtual void fn_0048ceb0(); virtual void fn_0048cea0(); virtual void fn_005a8f60(); virtual void fn_0048ce70(); virtual void fn_00684640(); virtual void fn_00583470(); virtual void fn_0048cab0(); virtual void fn_00682650(); virtual void fn_00686670(); virtual void fn_00686940(); virtual void fn_0048c6d0(); virtual void fn_0048dfa0(); virtual void fn_0048e180(); virtual void fn_0068a3e0(); virtual void fn_0048e1c0(); virtual void fn_0068a850(); virtual void fn_0048e360(); virtual void fn_005bb550(); virtual void fn_0048e380(); virtual void fn_00583470_27(); virtual void fn_004011c0(); virtual void fn_004011d0(); virtual void fn_005dce00(); virtual void fn_0048f2d0(); virtual void fn_0068abd0(); virtual void fn_0068ac40(); virtual void fn_005dce00_34(); virtual void fn_006826f0(); virtual void fn_0068aad0(); virtual void fn_00684cd0(); virtual void fn_00684790(); virtual void fn_006847b0(); virtual void fn_00687a20(); virtual void fn_0068aa30(); virtual void fn_004011e0(); virtual void fn_004011f0(); virtual void fn_00689c20(); };
#pragma pack(pop)

fn_0068b100_0068b6a0::fn_0068b100_0068b6a0(s32 a1, s16 a2, s32 a3, s16 a4, s32 a5, s32 a6, s16 a7, s8 a8, s8 a9, s8 a10, s32 a11, s32 a12, s16 a13, s8 a14, s16 a15, s8 a16, s8 a17, s16 a18, s16 a19, s16 a20, s32 a21, s8 a22)
    : fn_00682200_00682300()
{
    u8 frame[4];
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    *(s16 *)(((s32)this) + 62) = a2;
    *(s16 *)(((s32)this) + 60) = a4;
    *(s32 *)(((s32)this) + 4) = a5;
    *(s16 *)(((s32)this) + 169) = a7;
    *(s8 *)(((s32)this) + 194) = a8;
    *(s8 *)(((s32)this) + 195) = a9;
    *(s8 *)(((s32)this) + 196) = a10;
    *(s8 *)(((s32)this) + 81) = a16;
    v9 = 0;
    do {
        *(s8 *)(v9 + ((s32)this) + 197) = *(s8 *)(v9 + a11);
        v9 = v9 + 1;
    } while (v9 < 4);
    v8 = 0;
    do {
        *(s8 *)(v8 + ((s32)this) + 190) = *(s8 *)(v8 + a12);
        v8 = v8 + 1;
    } while (v8 < 4);
    *(s16 *)(((s32)this) + 64) = a13;
    *(s32 *)(((s32)this) + 48) = -1;
    *(s32 *)(((s32)this) + 44) = -1;
    *(s32 *)(((s32)this) + 32) = -1;
    *(s32 *)(((s32)this) + 28) = -1;
    *(s8 *)(((s32)this) + 68) = a14;
    *(s8 *)(((s32)this) + 66) = a17;
    *(s16 *)(((s32)this) + 58) = a15;
    *(s8 *)(((s32)this) + 67) = 2;
    *(s16 *)(((s32)this) + 171) = a18;
    *(s16 *)(((s32)this) + 217) = a19;
    *(s16 *)(((s32)this) + 167) = a20;
    *(s8 *)(((s32)this) + 73) = *(s8 *)(a1 + 73);
    *(s8 *)(((s32)this) + 74) = *(s8 *)(a1 + 74);
    *(s32 *)(((s32)this) + 40) = a21;
    *(s8 *)(((s32)this) + 225) = a22;
    if (a6 != 0) {
        v7 = fn_00944e46(*(s16 *)(((s32)this) + 169) * 65);
        *(s32 *)(((s32)this) + 186) = v7;
        if (v7 == 0) {
            {
                u8 file_name[256];
                u8 file_type[256];
                fn_00944cff((u32)g_009f1630, 0, 0, (s32)file_name, (s32)file_type);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name, file_type, 96);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        memcpy((s32 *)v7, (s32 *)a6, *(s16 *)(((s32)this) + 169) * 65);
    } else {
        *(s32 *)(((s32)this) + 186) = 0;
    }
    v6 = fn_00944e46(*(s16 *)(((s32)this) + 62) * 59);
    *(s32 *)(((s32)this) + 177) = v6;
    if (v6 == 0) {
        {
            u8 file_name_1[256];
            u8 file_type_2[256];
            fn_00944cff((u32)g_009f1630, 0, 0, (s32)file_name_1, (s32)file_type_2);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_1, file_type_2, 111);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    v3 = *(s16 *)(((s32)this) + 62);
    v4 = 0;
    if (v3 > 0) {
        do {
            if (a3 != 0) {
                ((T *)((s32)this))->fn_00687430(v4, *(s32 *)(a3 + v4 * 4), 0, 0);
            } else {
                ((T *)((s32)this))->fn_00687430(v4, 0, 0, 0);
            }
            v4 = v4 + 1;
        } while (v4 < v3);
    }
    if (*(s32 *)(((s32)this) + 186) != 0) {
        v2 = ((T *)((s32)this))->fn_006835c0();
        if (v2 == 0) {
            {
                u8 file_name_3[256];
                u8 file_type_4[256];
                fn_00944cff((u32)g_009f1630, v2, v2, (s32)file_name_3, (s32)file_type_4);
                fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_3, file_type_4, 127);
                fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
                *(s32 *)g_00b67a34 = 0;
            }
            return;
        }
        goto L31_l;
    }
    v1 = fn_00944e46(65);
    *(s32 *)(((s32)this) + 186) = v1;
    if (v1 == 0) {
        {
            u8 file_name_5[256];
            u8 file_type_6[256];
            fn_00944cff((u32)g_009f1630, 0, 0, (s32)file_name_5, (s32)file_type_6);
            fn_00944c9f((u32)g_00ae24d0, (u32)g_009870e8, fn_0090d130(), file_name_5, file_type_6, 138);
            fn_005e8290((u32)g_009870e0, (u32)g_00ae24d0, 0);
            *(s32 *)g_00b67a34 = 0;
        }
        return;
    }
    *(s16 *)v1 = *(s16 *)g_00ae2c90;
    *(s16 *)(*(s32 *)(((s32)this) + 186) + 2) = *(s16 *)g_00ae2c92 - *(s16 *)(((s32)this) + 64);
    *(s8 *)(*(s32 *)(((s32)this) + 186) + 4) = 0;
    *(s16 *)(((s32)this) + 169) = 1;
    goto L31_l;
L31_l:;
    ;
    ((T *)((s32)this))->fn_006827d0(0);
    goto L32_l;
L32_l:;
    ;
}
